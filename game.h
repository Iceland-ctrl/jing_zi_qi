#pragma once
#include<stdlib.h>
#define ROW 3
#define COL 3
//初始化棋盘
void Displayboard(char board[ROW][COL], int row, int col);
//打印棋盘
void Initboard(char board[ROW][COL], int row, int col);
//玩家操作
void PlayerMove(char board[ROW][COL],int row, int col);
//电脑操作
//空白位随机下
void ComputerMove(char board[ROW][COL], int row, int col);
//结果
//玩家赢 '*'
//电脑赢 'O'
//平局   'F'
//继续   'C'
char IsWin(char board[ROW][COL], int row, int col );
//棋盘未满 '0'
//棋盘已满 '1'													  
int IsFull(char board[ROW][COL], int row, int col);