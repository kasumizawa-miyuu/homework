

public interface Elevator {
    String getId();
    int getCurrentFloor();
    boolean canReach(int floor);
    boolean canExecute(Request request);
    void moveTo(int floor);
    int distance(int from);
    void handleRequest(Request request, boolean isExecutor);
    String getPathString();
}