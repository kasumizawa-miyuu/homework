public class Battery {

    //add the attributes for class Battery
    double power;
    double cRate;
    double rRate;

    //No Parameter Constructor
    //set the attributes with default value
    public Battery(){
        this.power = 0;
        this.cRate = 0.1;
        this.rRate = 0.2;
    }

    /**
     *
     * @param cRate 用电效率
     * @param rRate 充电效率
     */
    public Battery(double cRate,double rRate){
        this.power = 0;
        this.cRate = cRate;
        this.rRate = rRate;
    }

    public double getConsumptionRate(){
        return cRate;
    }

    public double getProductionRate(){
        return rRate;
    }

    //充 p 电量
    //charge power which amount is p
    public void chargeBattery(double p){
        power += p;
        if (power > 1) power = 1;
    }
    //如果剩余电量》=p，使用 p电量，返回true，否则剩余电量=0，返回false
    //if the remaining power amount is larger than p, consume the p power and return true;
    //else the remaining power become 0 and return false;
    public boolean useBattery(double p){
        if (power >= p) {
            power -= p;
            return true;
        } else {
            power = 0;
            return false;
        }
    }

}
