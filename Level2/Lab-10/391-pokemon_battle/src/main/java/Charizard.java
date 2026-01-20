public class Charizard extends Pokemon {
    private boolean isFlying;

    public Charizard(String name, int level) {
        super(name, level, PokemonType.FIRE);
        this.isFlying = false;
    }

    public void fly() {
        if (!this.isFlying) this.isFlying = true;
        // todo add code here
    }

    public void land() {
        if (this.isFlying) this.isFlying = false;
        // todo add code here
    }

    @Override
    public void attack(Pokemon opponent) {
        int damage = (int)(this.attack * (this.isFlying ? 1.5 : 1) * this.typeAdvantage(opponent));
        int defense = opponent.defense;
        opponent.takeDamage(damage > defense ? damage - defense : 0);
        // todo add code here
    }
}
