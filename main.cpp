#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

void opponentTurn(char board[3][3]) {
  std::cout << "Opponent Turn called" << endl;
  int x = rand() % 3;
  int y = rand() % 3;
  if (board[x][y] != '0') {
    board[x][y] = 'X';
  } else
    opponentTurn(board);
  std::cout << "Opponent Move:" << x << y << endl;
};

int checkForWin(char board[3][3]) {
  std::cout << "Check For Win Called" << endl;
  for (int i = 0; i < 3; i++) {
    if ((board[i][0] == board[i][1]) && (board[i][1] == board[i][2])) {
      if (board[i][0] == 'X') {
        return 1;
      } else if (board[i][0] == 'O') {
        return 2;
      } else {
        return 3;
      }
    };
    if (board[0][i] == board[1][i] && board[1][i] == board[2][i]) {
      if (board[0][i] == 'X') {
        return 1;
      } else if (board[0][i] == 'O') {
        return 2;
      } else {
        return 3;
      }
    }
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2]) {
      if (board[0][0] == 'X') {
        return 1;
      } else if (board[0][0] == 'O') {
        return 2;
      } else {
        return 3;
      }
    }
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0]) {
      if (board[0][0] == 'X') {
        return 1;
      } else if (board[0][0] == 'O') {
        return 2;
      } else {
        return 3;
      }
    }
  }
  return 3;
}

void printBoard(char board[3][3]) {
  std::cout << "Print Board Called" << endl;
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      std::cout << board[i][j] << "\t";
    }
    std::cout << endl;
  }
}

int main() {
  int iter = 0;
  char board[3][3];
  bool gameOver = false;
  int x, y;

  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      board[i][j] = '*';
    }
  }

  while (gameOver == false) {
    std::cout << "Loop Iteration: " << iter << endl;
    std::cout << "Make A Move:" << endl;
    std::cin >> x >> y;

    if ((x > 3) || (y >> 3)) {
      x = 0;
      y = 0;
      std::cout << "Invalid Move" << endl;
    } else {
      board[x][y] = 'O';
    }

    
    std::cout << "Opponent Turn" << endl;
    opponentTurn(board);

    int isGameOver = checkForWin(board);

    if (isGameOver == 1) {
      std::cout << "X Wins" << endl;
      gameOver = true;
      std::cout << "Game Over" << endl;
      printBoard(board);
      break;
    } else if (isGameOver == 2) {
      std::cout << "O Wins" << endl;
      gameOver = true;
      std::cout << "Game Over" << endl;
      printBoard(board);
      break;
    } else if (isGameOver == 3) {
      iter++;
    }

    printBoard(board);
  };
};