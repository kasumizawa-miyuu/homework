
public class Asteroid {
    public int[] asteroidCollision(int[] asteroids) {
        for (int i = 0; i < asteroids.length; i++){
            if (asteroids[i] < 0){
                for (int j = i; j >= 0; j--){
                    if (asteroids[j] > 0){
                        if (asteroids[i] + asteroids[j] == 0){
                            asteroids[i] = 0;
                            asteroids[j] = 0;
                        } else if (asteroids[i] + asteroids[j] < 0){
                            asteroids[j] = 0;
                        } else {
                            asteroids[i] = 0;
                            break;
                        }
                    }
                }
            }
        }

        int count = 0;
        for (int i = 0; i < asteroids.length; i++){
            if (asteroids[i] != 0) count++;
        }
        int[] result = new int[count];
        int j = 0;
        for (int i = 0; i < asteroids.length; i++){
            if (asteroids[i] != 0) result[j++] = asteroids[i];
        }
        return result;
    }

}
