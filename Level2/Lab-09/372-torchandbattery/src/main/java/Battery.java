public class Battery {
	private double power;
	private double consumptionRate;
	private double productionRate;
	
	//No Parameter Constructor
	//set the attributes with default value
	public Battery(){
		power = 0.0;
		consumptionRate = 0.1;
		productionRate = 0.2;
	}
	
	public Battery(double cRate,double rRate){
		power = 0.0;
		consumptionRate = cRate;
		productionRate = rRate;
	}
	
	public double getConsumptionRate(){
		return consumptionRate;
	}
	
	public double getProductionRate(){
		return productionRate;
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
