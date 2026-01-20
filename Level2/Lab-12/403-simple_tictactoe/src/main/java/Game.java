public class Game {

    String lineSeparator = System.getProperty("line.separator");

    //游戏主方法playGame
    //输入为对弈双方轮番落子的位置，以英文逗号为间隔，X先走
    public Result playGame(String s){
        String[] moves = s.split(",");
        char[][] board = new char[3][3];
        for (int i = 0; i < 3; i++){
            for (int j = 0; j < 3; j++){
                board[i][j] = '_';
            }
        }
        StringBuilder boards = new StringBuilder();
        for (int i = 0; i < moves.length; i++) {
            board[moves[i].charAt(1) - '1'][moves[i].charAt(0) - 'A'] =
                    i % 2 == 0 ? 'X' : 'O';
            boards.append(Print(board));
        }
        System.out.print(boards);

        for (int i = 0; i < 3; i++){
            if (board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][0] != '_')
                return board[i][0] == 'X' ? Result.X_WIN : Result.O_WIN;
        }
        for (int i = 0; i < 3; i++){
            if (board[0][i] == board[1][i] && board[1][i] == board[2][i] && board[0][i] != '_')
                return board[0][i] == 'X' ? Result.X_WIN : Result.O_WIN;
        }
        if ((board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[0][0] != '_') ||
                (board[0][2] == board[1][1] && board[1][1] == board[2][0] && board[0][2] != '_')){
            return board[1][1] == 'X' ? Result.X_WIN : Result.O_WIN;
        }

		for (int i = 0; i < 3; i++){
            for (int j = 0; j < 3; j++){
                if (board[i][j] == '_'){
                    return Result.GAMING;
                }
            }
        }
        return Result.DRAW;
    }

    public StringBuilder Print(char[][] board){
        StringBuilder step = new StringBuilder("  A B C" + lineSeparator);
        for (int i = 0; i < 3; i++){
            step.append(i + 1 + " " + board[i][0] + " " + board[i][1] + " " + board[i][2] + lineSeparator);
        }
        return step;
    }
    
    public static void main(String[] args){
        Game game = new Game();
        Result result = game.playGame("B2,C2,C1,A3,B3,B1,A2,B2,C3,A1,A3,B3,C2,B1,B2,A2,A1,C1,C3");
        System.out.println(result);
    }
}
