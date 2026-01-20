public class Tortoise extends AnimalRacer{

    Tortoise(int s){
        //add some codes here
        this.speed = s;
    }

    //add codes here
    public double race(int distance) {
        return (double)distance / speed;
    }

    //add codes here
    public void win() {
        System.out.print("Tortoise Win!");
    }
}
