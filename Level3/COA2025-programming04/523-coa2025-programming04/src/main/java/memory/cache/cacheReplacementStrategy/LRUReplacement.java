package memory.cache.cacheReplacementStrategy;

import memory.cache.Cache;

/**
 * TODO 最近最少用算法
 */
public class LRUReplacement implements ReplacementStrategy {

    @Override
    public void hit(int rowNO) {
        Cache.getCache().setTimeStamp(rowNO);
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





























