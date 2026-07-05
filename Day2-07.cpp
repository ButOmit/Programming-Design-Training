#include <graphics.h>
#include <conio.h>
#include <time.h>
int main(){
	initgraph(640, 480);
	int iColor,iBKColor=WHITE,r,x,y;
	setbkcolor(iBKColor);
	cleardevice();
	srand(time(NULL));
	setcolor(RED);
	rectangle(160,120,480,360);
	while(!kbhit())
	{
		r=rand()%30;
		iColor=RGB(rand()%256,rand()%256,rand()%256);
		x=160+rand()%320;
		y=120+rand()%240;
		setfillcolor(iColor);
		solidcircle(x,y,r);
		Sleep(200);
		setfillcolor(iBKColor);
		solidcircle(x,y,r);
	}
	
	getch();
	closegraph();
	return 0;
}