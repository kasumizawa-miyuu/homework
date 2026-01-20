public class TortoiseHareRace {
    public void game(int hareSpeed, int hareSleepDuration, int tortoiseSpeed, int distance){
        //add some codes here
        Hare hare = new Hare(hareSpeed, hareSleepDuration);
        Tortoise tortoise = new Tortoise(tortoiseSpeed);
        if (hare.race(distance) < tortoise.race(distance)){
            hare.win();
        }
        else if (tortoise.race(distance) < hare.race(distance)){
            tortoise.win();
        }
        else System.out.print("Draw!");
    }
}
