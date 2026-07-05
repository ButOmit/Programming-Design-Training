#include <graphics.h>
#include <conio.h>
void DrawBall(int x,int y)
{
	setfillstyle(BS_SOLID);
	setfillcolor(RED);
	solidcircle(100+x,100+y,50);
	setfillcolor(GREEN);
	solidrectangle(30+x,150+y,170+x,200+y);
}
int main()
{
	int x,y=100,iTime=5;
	initgraph(640, 480);
	setbkcolor(WHITE);
	cleardevice();
	while(!kbhit())
	{
		for(x=0;x<360;x++)
		{	DrawBall(x,y);		Sleep(iTime);	cleardevice();
		}
		for(x=0;x<360;x++)
		{	DrawBall(360-x,y); 	Sleep(iTime); 	cleardevice();
	    }
	}

    closegraph();
    return 0;
}