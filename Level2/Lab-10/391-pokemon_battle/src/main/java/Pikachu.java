public class Pikachu extends Pokemon {
    // 取值0-3
    private int chargeLevel;

    public Pikachu(String name, int level) {
        super(name, level, PokemonType.ELECTRIC);
        this.chargeLevel = 0;
    }

    public int getChargeLevel() {
        // 测试用，请不要删除该方法
        return chargeLevel;
    }

    @Override
    public void attack(Pokemon opponent) {
        if (this.chargeLevel == 3) {
            int damage = (int)(this.attack * this.typeAdvantage(opponent) * 3);
            int defense = opponent.defense;
            opponent.takeDamage(damage > defense ? damage - defense : 0);
            this.chargeLevel = 0;
        } else {
            int damage = (int)(this.attack * this.typeAdvantage(opponent));
            int defense = opponent.defense;
            opponent.takeDamage(damage > defense ? damage - defense : 0);
            this.chargeLevel++;
        }
        // todo add code here
    }
}