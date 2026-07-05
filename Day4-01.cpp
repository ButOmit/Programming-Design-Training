#include <conio.h> 
#include <graphics.h>
int main()
{
	initgraph(640,480);
	int iBkColor=WHITE,x,y=200,iTime=50;
	int iColor=GREEN,iRadius=15;
	setbkcolor(WHITE);
	cleardevice();
	for(x=0;x<=250;x++){
		setfillcolor(iColor);
		solidcircle(40+x,y,iRadius);
		solidcircle(600-x,y,iRadius);
		Sleep(iTime);
		setfillcolor(iBkColor);
		solidcircle(600-x,y,iRadius);
	}
	for(x=0;x<=250;x++){
		setfillcolor(iColor);
		solidcircle(290-x,y,iRadius);
		solidcircle(350+x,y,iRadius);
		Sleep(iTime);
		setfillcolor(iBkColor);
		solidcircle(290-x,y,iRadius);
		solidcircle(350+x,y,iRadius);
	}
    closegraph();
    return 0;
}