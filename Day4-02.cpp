#include <graphics.h> 
#include<conio.h>
#include<math.h>
#define PI 3.1415926
int main()
{
	int i=0,iColor=BLUE,iBkColor=WHITE,iTime=30;
	int x0,y0,x1,y1,x2,y2,iLength=200;
	double dAngle;
	initgraph(640, 480);
	setbkcolor(iBkColor);
	cleardevice();
	x0=getwidth()/2;y0=getheight()/2;
	setfillcolor(RED);
	setlinestyle(PS_SOLID,3);
	for (dAngle=0; dAngle<=2*PI; dAngle=dAngle+0.01)
	{
	x1=x0 + int(iLength*0.8*sin(dAngle));
	y1=y0 - int(iLength*0.8*cos(dAngle));
	x2=x0 -int(iLength*0.2*sin(dAngle));
	y2=y0 + int(iLength*0.2*cos(dAngle));
	setlinecolor(iColor);
	line(x1, y1, x2, y2 );
	solidcircle(x0, y0, 3);
	Sleep(iTime);
	setlinecolor(iBkColor);
	line(x1, y1, x2, y2 );
	solidcircle(x0, y0, 3);
	}
	getch();
    closegraph();
    return 0;
}