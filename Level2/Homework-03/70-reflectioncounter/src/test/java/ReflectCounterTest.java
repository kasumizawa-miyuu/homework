import org.junit.Test;

import static org.junit.Assert.assertEquals;

public class ReflectCounterTest {

    // 示例1：正常水平移动路径
    @Test
    public void testHorizontalMovement() {
        int[][] grid = {
                {1,0,0,1,0},
                {0,1,0,1,0},
                {1,0,1,0,1},
                {0,1,0,1,0},
                {1,0,0,1,0}
        };
        assertEquals(2, ReflectCounter.getReflectCounter(5,5,2,2,1,0,3,grid));
    }

    // 测试场景：初始位置在左上角并多次反射
    @Test
    public void testCornerStartWithMultipleReflections() {
        int[][] grid = {
                {1,0,0},
                {0,1,0},
                {0,0,1}
        };
        assertEquals(5, ReflectCounter.getReflectCounter(3,3,0,0,1,1,4,grid));
    }

    // 测试场景：全零矩阵的特殊情况
    @Test
    public void testAllZeroGrid() {
        int[][] grid = new int[5][5]; // 全0初始化
        assertEquals(0, ReflectCounter.getReflectCounter(5,5,2,2,1,-1,10,grid));
    }

    // 测试场景：速度分量为零的垂直移动
    @Test
    public void testZeroHorizontalSpeed() {
        int[][] grid = {
                {1},
                {0},
                {1},
                {0},
                {1}
        };
        assertEquals(3, ReflectCounter.getReflectCounter(1,5,0,2,0,1,4,grid));
    }

    // 测试场景：t=0时只计算初始位置
    @Test
    public void testZeroTimeCondition() {
        int[][] grid = {
                {0,0,0},
                {0,1,0},
                {0,0,0}
        };
        assertEquals(1, ReflectCounter.getReflectCounter(3,3,1,1,1,1,0,grid));
    }

    // 测试场景：负速度下的反向移动
    @Test
    public void testNegativeVelocityMovement() {
        int[][] grid = {
                {1,0,1},
                {0,1,0},
                {1,0,1}
        };
        assertEquals(4, ReflectCounter.getReflectCounter(3,3,2,2,-1,-1,3,grid));
    }


}
