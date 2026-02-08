#include"game.h"

void Initboard(char board[ROW][COL], int row, int col) {
	for (int i = 0; i < ROW; i++) {
		for (int j = 0; j < COL; j++) {
			board[i][j] = ' ';
		}
	}
}

void Displayboard(char board[ROW][COL], int row, int col) {
	for (int i = 0; i < ROW ; i++) {
		for (int j = 0; j < col; j++) {
			printf("  %c", board[i][j]);
			if (j < col - 1) {
				printf("|");
			}
		}
		printf("\n");
		if (i < row - 1) {
			int j = 0;
			for (j; j < col; j++) {
				printf("---");
				if (j < col - 1) {
					printf("|");
				}
			}
			printf("\n");
		}
	}	
}

void PlayerMove(char board[ROW][COL], int row, int col) {
	printf("玩家下棋:\n");
	int x = 0;
	int y = 0;
	while (1)
	{
		printf("请输入坐标:>\n");
		scanf_s("%d %d", &x, &y);
		if (x - 1 <= row && y - 1 <= col && x - 1 >= 0 && y - 1 >= 0) {
			if (board[x - 1][y - 1] == ' ') {
				board[x - 1][y - 1] = '*';
				break;
			}
			else {
				printf("该坐标已经有棋子了\n");
			}
		}
		else
			printf("输入不合法,最小坐标为 1 1\n");
	}
}

void ComputerMove(char board[ROW][COL], int row, int col) {
	printf("电脑下棋\n");
	int x = 0;
	int y = 0;
	do {
		x = rand() % row;
		y = rand() % col;
	} while (board[x][y] == '*' && board[x][y] != ' ');
	board[x][y] = 'O';
}


//棋盘是否已满
int IsFull(char board[ROW][COL], int row, int col) {
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < col; j++) {
			if (board[i][j] == ' ') {
				return 0;
			}
		}
	}
	return 1;
}
char IsWin(char board[ROW][COL], int row, int col) {
	//行
	for (int i = 0; i < row; i++) {
		if (board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][0] != ' ') {
			return board[i][0];
		}
	}
	//列
	for (int j = 0; j < col; j++) {
		if (board[0][j] == board[1][j] && board[1][j] == board[2][j] && board[0][j] != ' ') {
			return board[0][j];
		}
	}
	//对角
	if (board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[1][1] != ' ' || board[0][2] == board[1][1] && board[1][1] == board[2][0] && board[1][1] != ' ') {
		return board[1][1];
	}
	//平局
	if (IsFull(board,row,col)) {
		return 'F';
	}
	return 'C';
}
