public class Squirtle extends Pokemon{
    private int waterPressure;

    public Squirtle(String name, int level) {
        super(name, level, PokemonType.WATER);
        this.waterPressure = 0;
    }

    public int getWaterPressure() {
        // 测试用，请不要删除该方法
        return waterPressure;
    }

    @Override
    public void attack(Pokemon opponent) {
        if (this.waterPressure >= 50) {
            int damage = (int)(this.attack * this.typeAdvantage(opponent) * 2);
            int defense = opponent.defense;
            opponent.takeDamage(damage > defense ? damage - defense : 0);
            this.waterPressure -= 30;
        } else {
            int damage = (int)(this.attack * this.typeAdvantage(opponent) * 0.7);
            int defense = opponent.defense;
            opponent.takeDamage(damage > defense ? damage - defense : 0);
            this.waterPressure += 10;
        }
        // todo add code here
    }
}
