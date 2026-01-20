package cn.edu.nju.TicTacToe;

public abstract class GameChessStrategy {
    public abstract Result putChess(char[][] cells, Player currentPlayer, String chessPos);
}
