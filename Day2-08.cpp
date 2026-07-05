#include <graphics.h>
#include <conio.h>
#include <time.h>
int main(){
	initgraph(640, 480);
	int iColor,iBKColor=BLACK,r,x,y;
	setbkcolor(iBKColor);
	cleardevice();
	srand(time(NULL));
	setcolor(RED);
	rectangle(160,120,480,360);
	while(!kbhit())
	{
		r=3;
		x=160+rand()%320;
		y=120+rand()%240;
		setfillcolor(iColor=YELLOW);
		Sleep(2);
		solidcircle(x,y,r);
		solidcircle(x,y,r);
	}
	
	getch();
	closegraph();
	return 0;
}