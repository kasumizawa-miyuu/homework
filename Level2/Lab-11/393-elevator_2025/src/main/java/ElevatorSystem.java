

import java.util.*;

public class ElevatorSystem {
    public static List<String> runSimulation(String initState, String[] tasks){
        // TODO: 解析输入
        // TODO: 电梯和调度器的初始化
        Set<Integer> FloorsA = new HashSet<>();
        FloorsA.add(1);
        for (int i = 4; i <= 9; i++){
            FloorsA.add(i);
        }
        Set<Integer> FloorsB = new HashSet<>();
        Set<Integer> FloorsC = new HashSet<>();
        Set<Integer> FloorsD = new HashSet<>();
        Set<Integer> FloorsE = new HashSet<>();
        FloorsE.add(-2);
        FloorsE.add(-1);
        Set<Integer> FloorsF = new HashSet<>();
        FloorsF.add(-2);
        FloorsF.add(-1);
        for (int i = 1; i <= 16; i++){
            FloorsB.add(i);
            FloorsC.add(i);
            FloorsD.add(i);
            FloorsE.add(i);
            FloorsF.add(i);
        }

        String[] elevatorInit = initState.split(";");
        String[] init = new String[elevatorInit.length];
        for (int i = 0; i < elevatorInit.length; i++){
            String[] parts = elevatorInit[i].split(":");
            init[i] = parts[1];
        }

        ElevatorB B = new ElevatorB("B", Integer.parseInt(init[1]), FloorsB);
        ElevatorC C = new ElevatorC("C", Integer.parseInt(init[2]), FloorsC);
        ElevatorD D = new ElevatorD("D", Integer.parseInt(init[3]), FloorsD);
        SharedElevator shared = new SharedElevator(Arrays.asList(B, C, D));

        Map<String, Elevator> elevatorMap = new HashMap<>();
        elevatorMap.put("A", new ElevatorA("A", Integer.parseInt(init[0]), FloorsA));
        elevatorMap.put("E", new ElevatorE("E", Integer.parseInt(init[4]), FloorsE));
        elevatorMap.put("F", new ElevatorF("F", Integer.parseInt(init[5]), FloorsF));

        Dispatcher dispatcher = new Dispatcher(elevatorMap, shared);

        // TODO: 调度任务
        for (String task : tasks){
            String[] parts = task.split(":");
            Request request = new Request(Integer.parseInt(parts[0]), Integer.parseInt(parts[1]));
            dispatcher.process(request);
        }

        // TODO: 返回记录
        List<String> paths = new ArrayList<>();
        paths.add(elevatorMap.get("A").getPathString());
        for (Elevator elevator : shared.getAll()){
            paths.add(elevator.getPathString());
        }
        paths.add(elevatorMap.get("E").getPathString());
        paths.add(elevatorMap.get("F").getPathString());
        return paths;
    }
    
}
