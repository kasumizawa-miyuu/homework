package cpu.controller;

import cpu.alu.ALU;
import memory.Memory;
import util.DataType;

import java.util.Arrays;

public class Controller {
    // general purpose register
    char[][] GPR = new char[32][32];
    // program counter
    char[] PC = new char[32];
    // instruction register
    char[] IR = new char[32];
    // memory address register
    char[] MAR = new char[32];
    // memory buffer register
    char[] MBR =  new char[32];
    char[] ICC = new char[2];

    // 单例模式
    private static final Controller controller = new Controller();

    private Controller(){
        //规定第0个寄存器为zero寄存器
        GPR[0] = new char[]{'0','0','0','0','0','0','0','0',
                '0','0','0','0','0','0','0','0',
                '0','0','0','0','0','0','0','0',
                '0','0','0','0','0','0','0','0'};
        ICC = new char[]{'0','0'}; // ICC初始化为00
    }

    public static Controller getController(){
        return controller;
    }

    public void reset(){
        PC = new char[32];
        IR = new char[32];
        MAR = new char[32];
        GPR[0] = new char[]{'0','0','0','0','0','0','0','0',
                '0','0','0','0','0','0','0','0',
                '0','0','0','0','0','0','0','0',
                '0','0','0','0','0','0','0','0'};
        ICC = new char[]{'0','0'}; // ICC初始化为00
        interruptController.reset();
    }

    public InterruptController interruptController = new InterruptController();
    public ALU alu = new ALU();

    public void tick(){
        // TODO
        if (ICC[0] == '0'){
            if (ICC[1] == '0') getInstruct();
            else findOperand();
        } else {
            if (ICC[1] == '0') operate();
            else interrupt();
        }
    }

    public char[] getFromMemory(String pAddr){
        byte[] tmp = Memory.getMemory().read(pAddr,4);
        char[] data = new char[32];
        for(int i = 0;i < tmp.length;i++){
            for (int j = 0;j < 8;j++){
                data[i*8+j] = (char)(((tmp[i] & (int)Math.pow(2,7-j)) > 0 ? 1:0)+'0');
            }
        }
        return data;
    }

    private int getRegister(char[] rs){
        return Integer.valueOf(String.valueOf(rs),2);
    }

    /** 执行取指操作 */
    private void getInstruct(){
        // TODO
        System.arraycopy(PC, 0, MAR, 0, 32);

        String marStr = new String(MAR);
        char[] memoryData = getFromMemory(marStr);
        System.arraycopy(memoryData, 0, MBR, 0, 32);

        int pcVal = Integer.parseInt(new String(PC), 2) + 4;
        String newPcStr = String.format("%32s", Integer.toBinaryString(pcVal)).replace(' ', '0');
        for (int i = 0; i < 32; i++){
            PC[i] = newPcStr.charAt(i);
        }

        System.arraycopy(MBR, 0, IR, 0, 32);

        String opcode = new String(IR, 0, 7);
        if (opcode.equals("1101110")) {
            ICC[0] = '0';
            ICC[1] = '1';
        } else {
            ICC[0] = '1';
            ICC[1] = '0';
        }
    }

    /** 执行间址操作 */
    private void findOperand(){
        // TODO
        char[] rs2 = new char[5];
        System.arraycopy(IR, 7, rs2, 0, 5);
        int rs2Index = getRegister(rs2);
        System.arraycopy(GPR[rs2Index], 0, MAR, 0, 32);

        String marStr = new String(MAR);
        char[] memoryData = getFromMemory(marStr);
        System.arraycopy(memoryData, 0, GPR[rs2Index], 0, 32);

        ICC[0] = '1';
        ICC[1] = '0';
    }

    /** 执行周期 */
    private void operate(){
        // TODO
        String opcode = new String(IR, 0, 7);

        switch(opcode){
            case "1100110":
                add();
                break;
            case "1100100":
                addi();
                break;
            case "1110110":
                lui();
                break;
            case "1100000":
                lw();
                break;
            case "1110011":
                jalr();
                break;
            case "1100111":
                ecall();
                break;
            default:
                ICC[0] = '0';
                ICC[1] = '0';
                break;
        }
    }

    private void add(){
        char[] rd = new char[5];
        char[] rs1 = new char[5];
        char[] rs2 = new char[5];

        System.arraycopy(IR, 7, rd, 0, 5);
        System.arraycopy(IR, 15, rs1, 0, 5);
        System.arraycopy(IR, 20, rs2, 0, 5);

        int rdIndex = getRegister(rd);
        int rs1Index = getRegister(rs1);
        int rs2Index = getRegister(rs2);

        String result = alu.add(
                new DataType(new String(GPR[rs1Index])),
                new DataType(new String(GPR[rs2Index]))
        ).toString();
        for (int i = 0; i < 32; i++){
            GPR[rdIndex][i] = result.charAt(i);
        }

        ICC[0] = '0';
        ICC[1] = '0';
    }

    private void addi(){
        char[] rd = new char[5];
        char[] rs1 = new char[5];
        char[] imm = new char[12];

        System.arraycopy(IR, 7, rd, 0, 5);
        System.arraycopy(IR, 15, rs1, 0, 5);
        System.arraycopy(IR, 20, imm, 0, 12);

        int rdIndex = getRegister(rd);
        int rs1Index = getRegister(rs1);

        String immStr = new String(imm);
        if (immStr.charAt(0) == '1') immStr = "11111111111111111111" + immStr;
        else immStr = "00000000000000000000" + immStr;

        String result = alu.add(
                new DataType(new String(GPR[rs1Index])),
                new DataType(immStr)
        ).toString();
        for (int i = 0; i < 32; i++){
            GPR[rdIndex][i] = result.charAt(i);
        }

        ICC[0] = '0';
        ICC[1] = '0';
    }

    private void lui(){
        char[] rd = new char[5];
        char[] imm = new char[20];

        System.arraycopy(IR, 7, rd, 0, 5);
        System.arraycopy(IR, 12, imm, 0, 20);

        int rdIndex = getRegister(rd);

        String immStr = new String(imm) + "000000000000";

        for (int i = 0; i < 32; i++){
            GPR[rdIndex][i] = immStr.charAt(i);
        }

        ICC[0] = '0';
        ICC[1] = '0';
    }

    private void lw(){
        char[] rd = new char[5];
        char[] rs1 = new char[5];
        char[] imm = new char[12];

        System.arraycopy(IR, 7, rd, 0, 5);
        System.arraycopy(IR, 15, rs1, 0, 5);
        System.arraycopy(IR, 20, imm, 0, 12);

        int rdIndex = getRegister(rd);
        int rs1Index = getRegister(rs1);

        String immStr = new String(imm);
        if (immStr.charAt(0) == '1') immStr = "11111111111111111111" + immStr;
        else immStr = "00000000000000000000" + immStr;

        String addr = alu.add(
                new DataType(new String(GPR[rs1Index])),
                new DataType(immStr)
        ).toString();
        char[] data = getFromMemory(addr);

        System.arraycopy(data, 0, GPR[rdIndex], 0, 32);

        ICC[0] = '0';
        ICC[1] = '0';
    }

    private void jalr(){
        char[] rd = new char[5];
        char[] rs1 = new char[5];
        char[] imm = new char[12];

        System.arraycopy(IR, 7, rd, 0, 5);
        System.arraycopy(IR, 15, rs1, 0, 5);
        System.arraycopy(IR, 20, imm, 0, 12);

        int rdIndex = getRegister(rd);
        int rs1Index = getRegister(rs1);

        String immStr = new String(imm);
        if (immStr.charAt(0) == '1') immStr = "11111111111111111111" + immStr;
        else immStr = "00000000000000000000" + immStr;

        System.arraycopy(PC, 0, GPR[rdIndex], 0, 32);

        String addr = alu.add(
                new DataType(new String(GPR[rs1Index])),
                new DataType(immStr)
        ).toString();
        System.arraycopy(addr.toCharArray(), 0, PC, 0, 32);

        ICC[0] = '0';
        ICC[1] = '0';
    }

    private void ecall(){
        System.arraycopy(PC, 0, GPR[1], 0, 32);
        interruptController.signal = true;

        ICC[0] = '1';
        ICC[1] = '1';
    }

    /** 执行中断操作 */
    private void interrupt(){
        // TODO
        interruptController.handleInterrupt();
        interruptController.signal = false;

        ICC[0] = '0';
        ICC[1] = '0';
    }

    public class InterruptController{
        // 中断信号：是否发生中断
        public boolean signal;
        public StringBuffer console = new StringBuffer();
        /** 处理中断 */
        public void handleInterrupt(){
            console.append("ecall ");
        }
        public void reset(){
            signal = false;
            console = new StringBuffer();
        }
    }

    // 以下一系列的get方法用于检查寄存器中的内容进行测试，请勿修改

    // 假定代码程序存储在主存起始位置，忽略系统程序空间
    public void loadPC(){
        PC = GPR[0];
    }

    public char[] getRA() {
        //规定第1个寄存器为返回地址寄存器
        return GPR[1];
    }

    public char[] getGPR(int i) {
        return GPR[i];
    }
}
