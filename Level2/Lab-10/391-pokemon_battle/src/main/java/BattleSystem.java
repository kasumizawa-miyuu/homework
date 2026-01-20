public class BattleSystem {
    // 战斗，返回赢家
    public static Pokemon battle(Pokemon p1, Pokemon p2) {
        // todo add code here
        while (p1.isAlive() && p2.isAlive()) {
            if (p1.isAlive()) p1.attack(p2);
            if (p2.isAlive()) p2.attack(p1);
        }
        return p1.isAlive() ? p1 : p2;
    }

    public static void main(String[] args) {
        Pokemon charizard = new Charizard("喷火龙", 10);
        Pokemon pikachu = new Pikachu("皮卡丘", 8);
        Pokemon winner = battle(charizard, pikachu);
        System.out.printf("赢家是: %s%n", winner.name);
    }
}
