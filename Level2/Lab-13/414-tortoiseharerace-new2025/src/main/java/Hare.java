public class Hare extends AnimalRacer {
    int sleepDuration;

    Hare(int s, int d ){
        //add some codes here
        this.sleepDuration = d;
        this.speed = s;
    }

    //add codes here
    public double race(int distance) {
        return (double)distance / speed + sleepDuration;
    }

    //add codes here
    public void win() {
        System.out.print("Hare Win!");
    }
}
