#include<stdio.h>
#include"game.h"
static void menu() {
	printf("**********************\n");
	printf("****  1.开始游戏  ****\n");
	printf("****  0.退出游戏  ****\n");
	printf("**********************\n");
}

void game() {
	int ret = 0;
	char board[ROW][COL] = { 0 };
	Initboard(board, ROW, COL);
	Displayboard(board, ROW, COL);
	do {
		PlayerMove(board,ROW,COL);
		ret = IsWin(board, ROW, COL);
		if (ret != 'C')
			break;
		Displayboard(board, ROW, COL);
		ComputerMove(board,ROW,COL);
		ret = IsWin(board, ROW,  COL);
		if (ret != 'C')
			break;
		Displayboard(board, ROW, COL);
	} while (1);
	switch (ret) {
	case '*':
		printf("玩家赢\n");
		Displayboard(board, ROW, COL);
		break;
	case 'O':
		printf("电脑赢\n");
		Displayboard(board, ROW, COL);
		break;
	case 'F':
		printf("平局\n");
		Displayboard(board, ROW, COL);
		break;
	default:
		printf("出现错误\n");
		Displayboard(board, ROW, COL);
		break;
	}
}

int main() {
	int input = 0;
	srand((unsigned)time(NULL));
	do {
		menu();
		printf("请选择:>");
		scanf_s("%d", &input);
		switch(input){
			case 1:
				printf("三子棋\n");
				game();
				break;
			case 0:
				printf("退出游戏\n");
				break;
			default:
				printf("输入错误，请重试\n");
				break;
		}
	} while (input);
	return 0;
}