package cn.edu.nju.TicTacToe;

import java.util.ArrayList;

public class GameChessStrategy_2 extends GameChessStrategy{

    ArrayList<String> stepsX = new ArrayList<>();
    ArrayList<String> stepsO = new ArrayList<>();

    public Result putChess(char[][] cells, Player currentPlayer, String chessPos) {
        int i = chessPos.charAt(1) - '1';
        int j = chessPos.charAt(0) - 'A';
        if (cells[i][j] != '_') return Result.ERROR;

        cells[i][j] = currentPlayer == Player.X ? 'X' : 'O';
        if (currentPlayer == Player.X) {
            if (stepsX.size() == 5){
                cells[stepsX.get(0).charAt(1) - '1'][stepsX.get(0).charAt(0) - 'A'] = '_';
                stepsX.remove(0);
            }
            stepsX.add(chessPos);
        }
        if (currentPlayer == Player.O) {
            if (stepsO.size() == 5){
                cells[stepsO.get(0).charAt(1) - '1'][stepsO.get(0).charAt(0) - 'A'] = '_';
                stepsO.remove(0);
            }
            stepsO.add(chessPos);
        }
        return null;
    }
}
