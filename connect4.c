//Nicholas Cordeiro
//Checks the next move in a connect 4 game and returns the results of the game (Game is ongoing, x wins, o wins, tie)

#include <stdio.h>
#include <stdbool.h>

bool checkWin(char board[6][7], char player){
  int winCond = 0;
  //check horizontal
  for(int a=0; a<6; a++){
    winCond = 0;
    for(int b=0; b<7; b++){
      if(board[a][b] == player){
        winCond += 1;
        if(winCond == 4){
          printf("%c wins", player);
          return true;
        }
      }else{
        winCond = 0;
      }
    }
  }
  //check vertical
  for(int b=0; b<7; b++){
    winCond = 0;
    for(int a=0; a<6; a++){
      if(board[a][b] == player){
        winCond += 1;
        if(winCond == 4){
          printf("%c wins", player);
          return true;
        }
      }else{
        winCond = 0;
      }
    }
  }
  //check diagonals
  for(int a=0; a<6; a++){
    for(int b=0; b<7; b++){
      winCond = 0;
      for(int c=0; (b+c)<7 && (a+c)<6; c++){
        if(board[a+c][b+c] == player){
          winCond += 1;
          if(winCond == 4){
            printf("%c wins", player);
            return true;
          }
        }else{
          winCond = 0;
        }
      }
    }
  }
  for(int a=0; a<6; a++){
    for(int b=0; b<7; b++){
      winCond = 0;
      for(int c=0; (b-c)<7 && (b-c)>0 && (a+c)<6; c++){
        if(board[a+c][b-c] == player){
          winCond += 1;
          if(winCond == 4){
            printf("%c wins", player);
            return true;
          }
        }else{
          winCond = 0;
        }
      }
    }
  }
  return false;
}

int main(void) {
  char turn;
  int row;
  int ROWS = 7;
  int COLS = 6;
  bool xWin = false;
  bool oWin = false;
  //creates grid
  char grid[COLS][ROWS];
    printf("Enter the symbol and the row: ");
    scanf(" %c" "%d", &turn, &row);

  printf("Enter the current position");
  for(int i = 5; i >= 0; i--){
    for(int j = 0; j < 7; j++){
      scanf(" %c", &grid[i][j]);
    }
  }
    //checks if move is legal
    if(row > 7 || (grid[5][row] != '.')){
      printf("Illegal move");
    }else{
      //adds players move to the grid
      for(int z = 0; z < 7; z++){
        if(grid[z][row] == '.'){
          grid[z][row] = turn;
          break;
        }
      }
      //checks if player has won
      if (turn == 'X'){
        xWin = checkWin(grid, 'X');
      }else{
        oWin = checkWin(grid, 'O');
      }
      bool end = true;
      if(xWin == false && oWin == false){
        for(int b=0; b<7; b++){
          for(int a=0; a<6; a++){
            if(grid[a][b] == '.'){
              printf("Ongoing game\n");
              end = false;
              break;
            }
          }
          if(end == false)
            break;
        }
        if(end==true){
          printf("Tie game\n");
        }
      }
    }
  return 0;
}
/*
Correct possible input
O 0
.XOOOXO
XOXXXOX
OXOOOXO
XOXXXOX
OOXOOXO
XXOXXOX

Will result with a tie
  */