#include"math.h"
#define PI 3.1415926
#include <graphics.h>
#include <conio.h>
int main(){
	initgraph(640, 480);
	setbkcolor(WHITE);
	cleardevice();
	TCHAR s[]=_T("显示文字");
	settextstyle(50,0,_T("宋体"));
	setcolor(RED);
	outtextxy(100,100,s);
	_tcscpy(s,_T("文字变化"));
	settextstyle(100,50,_T("隶书"));
	setcolor(BROWN);
	outtextxy(100,200,s);
	getch();
	closegraph();
	return 0;
}