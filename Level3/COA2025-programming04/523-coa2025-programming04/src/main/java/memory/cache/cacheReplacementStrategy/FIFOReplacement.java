package memory.cache.cacheReplacementStrategy;

import memory.Memory;
import memory.cache.Cache;

/**
 * TODO 先进先出算法
 */
public class FIFOReplacement implements ReplacementStrategy {

    @Override
    public void hit(int rowNO) {
        // do nothing
    }

    @Override
    public int replace(int start, int end, char[] addrTag, byte[] input) {
        Cache cache = Cache.getCache();
        Long minTimeStamp = cache.getTimeStamp(start);
        int minTimeStampRow = start;

        for (int rowNO = start + 1; rowNO < end; rowNO++){
            if (cache.getTimeStamp(rowNO) < minTimeStamp){
                minTimeStamp = cache.getTimeStamp(rowNO);
                minTimeStampRow = rowNO;
            }
        }

        cache.update(minTimeStampRow, addrTag, input);
        return minTimeStampRow;
    }

}
