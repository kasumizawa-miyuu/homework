package memory.cache.cacheReplacementStrategy;

import memory.cache.Cache;

/**
 * TODO 最近不经常使用算法
 */
public class LFUReplacement implements ReplacementStrategy {

    @Override
    public void hit(int rowNO) {
        Cache.getCache().addVisited(rowNO);
    }

    @Override
    public int replace(int start, int end, char[] addrTag, byte[] input) {
        Cache cache = Cache.getCache();
        int minVisited = cache.getVisited(start);
        int minVisitedRow = start;

        for (int rowNO = start + 1; rowNO < end; rowNO++){
            if (cache.getVisited(rowNO) < minVisited){
                minVisited = cache.getVisited(rowNO);
                minVisitedRow = rowNO;
            }
        }

        cache.update(minVisitedRow, addrTag, input);
        return minVisitedRow;
    }

}
