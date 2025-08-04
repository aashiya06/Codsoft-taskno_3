/* 
Build a simple console-based Tic-Tac-Toe game that allows two players to play against each other

Game Board: Create a 3x3 grid as the game board.
Players: Assign "X" and "O" to two players.
Display Board: Show the current state of the board.
Player Input: Prompt the current player to enter their move.
Update Board: Update the game board with the player's move.
Check for Win: Check if the current player has won.
Check for Draw: Determine if the game is a draw.
Switch Players: Alternate turns between "X" and "O"players.
Display Result: Show the result of the game (win, draw, or ongoing).
Play Again: Ask if the players want to play another game.
*/

#include<bits/stdc++.h>
using namespace std;

class TicTacToe {

private:
    char board[3][3];
    
    
public:
    char currentPlayer;
    char player_1, player_2;

    TicTacToe() {

        cout<<"TIC-TAC-TOE!"<<endl;
        cout<<"\n";
        cout<<"RULES: "<<endl;
        cout<<"\n";
        cout<<"1. This game is a 2 player game and is played on a 3x3 grid and you get to choose between 'X' and 'O' to start the game."<<endl;
        cout<<"2. The player who choses 'X' moves first."<<endl;
        cout<<"3. Players take turns placing their marks in empty squares."<<endl; 
        cout<<"4. The first player to get 3 of their marks in a row (vertically, horizontally, or diagonally) wins the game."<<endl;
        cout<<"5. If all squares are filled and no player has 3 in a row, the game is a draw."<<endl;
        cout<<"\n";
        cout<<"Let's start the game!"<<endl;
        cout<<"\n";
        cout<<"Choose your symbols!"<<endl;
        cout<<"\n";
        cout<<"PLayer 1, please choose between 'X' and 'O': ";
        cin>>player_1;
        cout<<"\n";

        if (player_1 == 'X' || player_1 == 'x') {
            player_2 = 'O';
            currentPlayer = player_1;
        } else {
            player_2 = 'X';
            currentPlayer = player_2;
        }

        cout<<"Player 1 is: " <<player_1<<endl;
        cout<<"Player 2 is: " <<player_2<<endl;
        cout<<"\n";

        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){
                board[i][j] = ' ';
            }
        }
        }

    void displayBoard() {

        cout<<"\n";
        cout<<"Current Board: " <<endl;
        cout<<"\n";
        
        for(int i = 0; i < 3; i++) {
            for(int j = 0; j < 3; j++) {
                cout << board[i][j];
                if(j < 2) cout << " | ";
            }
            cout<<endl;
            if(i < 2) cout << "---------\n";
        }
        cout<<"\n";
    }

    void switchPlayer() {
        currentPlayer = (currentPlayer == player_1) ? player_2 : player_1;
    }

    void makeMove(int row, int col) {

        if(row < 0 || row >= 3 || col < 0 || col >= 3) {
            cout<<"Invalid move! Please try again."<<endl;
            return;
        }

        if(board[row][col] != ' ') {
            cout<<"Cell already taken! Please try again."<<endl;
            return;
        }

        board[row][col] = currentPlayer;
    }

    bool checkWin(){
        for(int i = 0; i < 3; i++) {
            
            if(board[i][0] == currentPlayer && board[i][1] == currentPlayer && board[i][2] == currentPlayer){
                return true;
            }
            
            if(board[0][i] == currentPlayer && board[1][i] == currentPlayer && board[2][i] == currentPlayer){
                return true;
            }
        }
        
        if(board[0][0] == currentPlayer && board[1][1] == currentPlayer && board[2][2] == currentPlayer){
            return true;
        }

        if(board[0][2] == currentPlayer && board[1][1] == currentPlayer && board[2][0] == currentPlayer){
            return true;
        }

    return false;
    }

    bool checkDraw() {

        for(int i = 0; i < 3; i++) {
            for(int j = 0; j < 3; j++) {
                if(board[i][j] == ' ') {
                    return false;
                }
            }
        }
        return true;
    }

};

int main() {

    TicTacToe game;
    int row, col;  
    char again;
       
    while(true) {

        game.displayBoard();

        cout<<"\n";
        cout<<"Current Player: "<<game.currentPlayer<<endl;
        cout<<"\n";
        cout<<"Enter your move (row and column): ";
        cout<<"\n";
        cin>>row>>col;
        cout<<"\n";

        game.makeMove(row - 1, col - 1); 

        if(game.checkWin()) {
            cout<<"Player "<<game.currentPlayer<<" wins!"<<endl;
            break;
        }
        
        if(game.checkDraw()) {
            cout<<"It's a draw!"<<endl;
            break;
        }

        game.switchPlayer();
    }

        cout<<"Do you wish to play another game? (Y/N)";
        cin>>again;

    if (again == 'Y' || again == 'y'){
        main();
    } else{
        cout<<"Exiting the game! GOODBYE!"<<endl;
    }

    return 0;
}
    
