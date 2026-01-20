
import java.util.*;

public class Dispatcher {
    private final Map<String, Elevator> elevators; // Ensure the map is parameterized with Elevator
    private final SharedElevator shared;

    public Dispatcher(Map<String, Elevator> elevators, SharedElevator shared) {
        this.elevators = elevators;
        this.shared = shared;
    }

    public void process(Request request) {
        // TODO: 此处实现调度逻辑
        // TODO: 筛选出可响应者
        Elevator executor = null;
        int distance = Integer.MAX_VALUE;
        for (Elevator elevator : elevators.values()) {
            if (elevator.canExecute(request)){
                if (elevator.distance(request.from) < distance){
                    distance = elevator.distance(request.from);
                    executor = elevator;
                }
                elevator.moveTo(request.from);
            }
            else if (elevator.canReach(request.from)){
                elevator.moveTo(request.from);
            }
        }

        if (shared.getAll().get(0).canReach(request.from)){
            Elevator executorShared = null;
            int dis = Integer.MAX_VALUE;
            for (Elevator elevator : shared.getAll()){
                if (elevator.distance(request.from) < dis){
                    dis = elevator.distance(request.from);
                    executorShared = elevator;
                }
            }
            if (executorShared != null) {
                executorShared.moveTo(request.from);
                if (executorShared.canReach(request.to) && executor != null){
                    if (dis < distance) executor = executorShared;
                    else if (dis == distance){
                        if (executorShared.getId().charAt(0) < executor.getId().charAt(0)){
                            executor = executorShared;
                        }
                    }
                }
            }
        }

        if (executor != null) executor.moveTo(request.to);
        // TODO: 筛选出可执行者
        // TODO: 选出最优电梯作为最终执行者
        // TODO: 执行handleRequest调用
    }

    public List<Elevator> getAllElevators() {
        return new ArrayList<>(elevators.values());
    }
}
