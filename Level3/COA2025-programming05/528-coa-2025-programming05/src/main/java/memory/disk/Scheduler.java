package memory.disk;

import java.util.ArrayList;
import java.util.Arrays;

public class Scheduler {

    /**
     * 先来先服务算法
     *
     * @param start   磁头初始位置
     * @param request 请求访问的磁道号
     * @return 平均寻道长度
     */
    public double FCFS(int start, int[] request) {
        //TODO
        double length = 0;

        for (int r : request){
            length += Math.abs(start - r);
            start = r;
        }
        return length / request.length;
    }

    /**
     * 最短寻道时间优先算法
     *
     * @param start   磁头初始位置
     * @param request 请求访问的磁道号
     * @return 平均寻道长度
     */
    public double SSTF(int start, int[] request) {
        //TODO
        double length = 0;
        boolean[] isValid = new boolean[request.length];
        Arrays.fill(isValid, true);

        for (int i = 0; i < request.length; i++){
            int minLength = Integer.MAX_VALUE;
            int minIndex = -1;
            for (int j = 0; j < request.length; j++){
                if (isValid[j] && Math.abs(start - request[j]) < minLength){
                    minLength = Math.abs(start - request[j]);
                    minIndex = j;
                }
            }

            length += minLength;
            start = request[minIndex];
            isValid[minIndex] = false;
        }
        return length / request.length;
    }

    /**
     * 扫描算法
     *
     * @param start     磁头初始位置
     * @param request   请求访问的磁道号
     * @param direction 磁头初始移动方向，true表示磁道号增大的方向，false表示磁道号减小的方向
     * @return 平均寻道长度
     */
    public double SCAN(int start, int[] request, boolean direction) {
        //TODO
        double length = 0;
        Arrays.sort(request);
        int startIndex = request.length;
        for (int i = 0; i < request.length; i++) {
            if (request[i] >= start){
                startIndex = i;
                break;
            }
        }

        if (direction){
            for (int i = startIndex; i < request.length; i++) {
                length += request[i] - start;
                start = request[i];
            }
            if (startIndex > 0){
                length += Disk.TRACK_NUM - 1 - start;
                start = Disk.TRACK_NUM - 1;
                for (int i = startIndex - 1; i >= 0; i--) {
                    length += start - request[i];
                    start = request[i];
                }
            }
        } else {
            for (int i = startIndex - 1; i >= 0; i--) {
                length += start - request[i];
                start = request[i];
            }
            if (startIndex < request.length){
                length += start - 0;
                start = 0;
                for (int i = startIndex; i < request.length; i++) {
                    length += request[i] - start;
                    start = request[i];
                }
            }
        }
        return length / request.length;
    }

    /**
     * C-SCAN算法：默认磁头向磁道号增大方向移动
     *
     * @param start     磁头初始位置
     * @param request   请求访问的磁道号
     * @return 平均寻道长度
     */
    public double CSCAN(int start,int[] request){
        //TODO
        double length = 0;
        Arrays.sort(request);
        int startIndex = request.length;
        for (int i = 0; i < request.length; i++) {
            if (request[i] >= start){
                startIndex = i;
                break;
            }
        }

        for (int i = startIndex; i < request.length; i++) {
            length += request[i] - start;
            start = request[i];
        }
        if (startIndex > 0){
            length += (Disk.TRACK_NUM - 1 - start) + Disk.TRACK_NUM - 1;
            start = 0;
            for (int i = 0; i < startIndex; i++) {
                length += request[i] - start;
                start = request[i];
            }
        }
        return length / request.length;
    }

    /**
     * LOOK算法
     *
     * @param start     磁头初始位置
     * @param request   请求访问的磁道号
     * @param direction 磁头初始移动方向，true表示磁道号增大的方向，false表示磁道号减小的方向
     * @return 平均寻道长度
     */
    public double LOOK(int start,int[] request,boolean direction){
        //TODO
        double length = 0;
        Arrays.sort(request);
        int startIndex = request.length;
        for (int i = 0; i < request.length; i++) {
            if (request[i] >= start){
                startIndex = i;
                break;
            }
        }

        if (direction){
            for (int i = startIndex; i < request.length; i++) {
                length += request[i] - start;
                start = request[i];
            }
            for (int i = startIndex - 1; i >= 0; i--) {
                length += start - request[i];
                start = request[i];
            }
        } else {
            for (int i = startIndex - 1; i >= 0; i--) {
                length += start - request[i];
                start = request[i];
            }
            for (int i = startIndex; i < request.length; i++) {
                length += request[i] - start;
                start = request[i];
            }
        }
        return length / request.length;
    }

    /**
     * C-LOOK算法：默认磁头向磁道号增大方向移动
     *
     * @param start     磁头初始位置
     * @param request   请求访问的磁道号
     * @return 平均寻道长度
     */
    public double CLOOK(int start,int[] request){
        //TODO
        double length = 0;
        Arrays.sort(request);
        int startIndex = request.length;
        for (int i = 0; i < request.length; i++) {
            if (request[i] >= start){
                startIndex = i;
                break;
            }
        }

        for (int i = startIndex; i < request.length; i++) {
            length += request[i] - start;
            start = request[i];
        }
        if (startIndex > 0){
            length += start - request[0];
            start = request[0];
            for (int i = 0; i < startIndex; i++) {
                length += request[i] - start;
                start = request[i];
            }
        }
        return length / request.length;
    }

}

// 上面未注释掉的代码是完全模拟磁头移动的过程的正确实现
// 在写的时候突然想到，如果只需要返回平均寻址长度的话，为什么不直接一步到位呢？
// 所以重构了以下的数学实现，但是很可惜，这个实现只有94分，而且我懒得找bug了...
//package memory.disk;
//
//import java.util.ArrayList;
//import java.util.Arrays;
//
//public class Scheduler {
//
//    /**
//     * 先来先服务算法
//     *
//     * @param start   磁头初始位置
//     * @param request 请求访问的磁道号
//     * @return 平均寻道长度
//     */
//    public double FCFS(int start, int[] request) {
//        //TODO
//        double length = 0;
//
//        for (int r : request){
//            length += Math.abs(start - r);
//            start = r;
//        }
//        return length / request.length;
//    }
//
//    /**
//     * 最短寻道时间优先算法
//     *
//     * @param start   磁头初始位置
//     * @param request 请求访问的磁道号
//     * @return 平均寻道长度
//     */
//    public double SSTF(int start, int[] request) {
//        //TODO
//        double length = 0;
//        boolean[] isValid = new boolean[request.length];
//        Arrays.fill(isValid, true);
//
//        for (int i = 0; i < request.length; i++){
//            int minLength = Integer.MAX_VALUE;
//            int minIndex = -1;
//            for (int j = 0; j < request.length; j++){
//                if (isValid[j] && Math.abs(start - request[j]) < minLength){
//                    minLength = Math.abs(start - request[j]);
//                    minIndex = j;
//                }
//            }
//
//            length += minLength;
//            start = request[minIndex];
//            isValid[minIndex] = false;
//        }
//        return length / request.length;
//    }
//
//    /**
//     * 扫描算法
//     *
//     * @param start     磁头初始位置
//     * @param request   请求访问的磁道号
//     * @param direction 磁头初始移动方向，true表示磁道号增大的方向，false表示磁道号减小的方向
//     * @return 平均寻道长度
//     */
//    public double SCAN(int start, int[] request, boolean direction) {
//        //TODO
//        double length = 0;
//        Arrays.sort(request);
//        int startIndex = request.length;
//        for (int i = 0; i < request.length; i++) {
//            if (request[i] >= start){
//                startIndex = i;
//                break;
//            }
//        }
//
//        if (direction){
//            if (startIndex < request.length){
//                length += request[request.length - 1] - start;
//            }
//            if (startIndex > 0){
//                length += Disk.TRACK_NUM - 1 - request[request.length - 1] +
//                        Disk.TRACK_NUM - 1 - request[0];
//            }
//        } else {
//            if (startIndex > 0){
//                length += start - request[0];
//            }
//            if (startIndex < request.length){
//                length += request[0] + request[request.length - 1];
//            }
//        }
//        return length / request.length;
//    }
//
//    /**
//     * C-SCAN算法：默认磁头向磁道号增大方向移动
//     *
//     * @param start     磁头初始位置
//     * @param request   请求访问的磁道号
//     * @return 平均寻道长度
//     */
//    public double CSCAN(int start,int[] request){
//        //TODO
//        double length = 0;
//        Arrays.sort(request);
//        int startIndex = request.length;
//        for (int i = 0; i < request.length; i++) {
//            if (request[i] >= start){
//                startIndex = i;
//                break;
//            }
//        }
//
//        if (startIndex < request.length){
//            length += request[request.length - 1] - start;
//        }
//        if (startIndex > 0){
//            length += Disk.TRACK_NUM - 1 - request[request.length - 1] +
//                    Disk.TRACK_NUM - 1 + request[startIndex - 1];
//
//        }
//        return length / request.length;
//    }
//
//    /**
//     * LOOK算法
//     *
//     * @param start     磁头初始位置
//     * @param request   请求访问的磁道号
//     * @param direction 磁头初始移动方向，true表示磁道号增大的方向，false表示磁道号减小的方向
//     * @return 平均寻道长度
//     */
//    public double LOOK(int start,int[] request,boolean direction){
//        //TODO
//        double length = 0;
//        Arrays.sort(request);
//        int startIndex = request.length;
//        for (int i = 0; i < request.length; i++) {
//            if (request[i] >= start){
//                startIndex = i;
//                break;
//            }
//        }
//
//        if (direction){
//            if (startIndex < request.length){
//                length += request[request.length - 1] - start;
//            }
//            if (startIndex > 0){
//                length += request[request.length - 1] - request[0];
//            }
//        } else {
//            if (startIndex > 0){
//                length += start - request[0];
//            }
//            if (startIndex < request.length){
//                length += request[request.length - 1] - request[0];
//            }
//        }
//        return length / request.length;
//    }
//
//    /**
//     * C-LOOK算法：默认磁头向磁道号增大方向移动
//     *
//     * @param start     磁头初始位置
//     * @param request   请求访问的磁道号
//     * @return 平均寻道长度
//     */
//    public double CLOOK(int start,int[] request){
//        //TODO
//        double length = 0;
//        Arrays.sort(request);
//        int startIndex = request.length;
//        for (int i = 0; i < request.length; i++) {
//            if (request[i] >= start){
//                startIndex = i;
//                break;
//            }
//        }
//
//        if (startIndex < request.length){
//            length += request[request.length - 1] - start;
//        }
//        if (startIndex > 0){
//            length += request[request.length - 1] - request[0] +
//                    request[startIndex - 1] - request[0];
//
//        }
//        return length / request.length;
//    }
//
//}
