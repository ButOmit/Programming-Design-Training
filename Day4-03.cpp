//时钟
#include <graphics.h>
#include <conio.h>
#include <math.h>
#define	PI	3.1415926
#define	iRadius 160	//钟的大小

int main()
{
	int i=0,iColor=BLUE,iBkColor=WHITE,x0,y0,x,y,iTime=500;
	int iSecongLength=iRadius*0.85,iMinuteLength=iRadius*0.75,iHourLength=iRadius*0.6;
	int T_Second,T_Minute,T_Hour;      //读取: 时、分、秒
	double a_Hour, a_Minute, a_Second; // 时、分、秒针的弧度值
	int x_Hour, y_Hour, x_Minute, y_Minute, x_Second, y_Second;	// 时、分、秒针的位置
	SYSTEMTIME sTime;
	initgraph(640, 480);
	setbkcolor(iBkColor);
	cleardevice();
	setcolor(iColor);
	x0=getwidth()/2;y0=getheight()/2;
	circle(x0, y0, iRadius);
	iColor=GREEN;
	setfillcolor(iColor);
	for (i=0; i<60; i++){
		x = x0 + int(iRadius*0.9*sin(PI*2*i/60));
		y = y0 + int(iRadius*0.9*cos(PI*2*i/60));
		if (i%15==0)		rectangle(x-3,y-3,x+3,y+3);
		else if (i%5==0)	circle(x,y,2);
		else				solidcircle(x,y,1);
	}
	setlinestyle(PS_SOLID,3);
	while(!kbhit()){
		GetLocalTime(&sTime);
		T_Second=sTime.wSecond;
		T_Minute=sTime.wMinute;
		T_Hour=sTime.wHour;
		a_Second=T_Second*2*PI/60;
		a_Minute=T_Minute*2*PI/60 + a_Second/60;
		a_Hour=T_Hour*2*PI/12 + a_Minute/12;
		x_Second=int(iSecongLength*sin(a_Second));
		y_Second=int(iSecongLength*cos(a_Second));
		x_Minute=int(iMinuteLength*sin(a_Minute));
		y_Minute=int(iMinuteLength*cos(a_Minute));
		x_Hour=int(iHourLength*sin(a_Hour));
		y_Hour=int(iHourLength*cos(a_Hour));
		setlinecolor(RED);
		line(x0 + x_Second, y0 -y_Second,x0 - x_Second/5, y0+y_Second/5 );
		setlinecolor(BLUE);
		line(x0 + x_Minute, y0 -y_Minute,x0 - x_Minute/5, y0+y_Minute/5 );
		setlinecolor(GREEN);
		line(x0 + x_Hour, y0 -y_Hour,x0 - x_Hour/5, y0+y_Hour/5 );
		setfillcolor(RED);
		solidcircle(x0, y0, 5);
		Sleep(iTime);
		setlinecolor(iBkColor);
		line(x0 + x_Second, y0 -y_Second,x0 - x_Second/5, y0+y_Second/5 );
		line(x0 + x_Minute, y0 -y_Minute,x0 - x_Minute/5, y0+y_Minute/5 );
		line(x0 + x_Hour, y0 -y_Hour,x0 - x_Hour/5, y0+y_Hour/5 );
	}
	closegraph();
	return 0;
}
