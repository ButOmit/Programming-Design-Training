#include <conio.h> 
#include <graphics.h>
#include <stdio.h>
int main()
{
	int iBkColor=WHITE,x,y=200,iTime=300;
	int iStart=100,iEnd=500;
	char Str[15];
	float fDenote;
	initgraph(640,480);
	setbkcolor(iBkColor);
	cleardevice();
	setlinestyle(PS_SOLID,20);
	setcolor(BLUE);
	line(iStart,y,iEnd,y);
	for(x=iStart;x<=iEnd;x=x+10){
		setcolor(RED);
		line(iStart,y,x,y);
		fDenote=((float)(x-iStart)/(iEnd-iStart)*100);
		gcvt((int)fDenote,3,Str);
		outtextxy(x,y-30,Str);
		Sleep(iTime);
		setcolor(iBkColor);
		outtextxy(x,y-30,Str);
		snprintf(Str, sizeof(Str), "%.0f", fDenote);//格式控制直接取整，不强制转换
		snprintf(Str, sizeof(Str), "%.0f%%", fDenote);//加 %
 		snprintf(Str, sizeof(Str), "进度%.0f%%", fDenote);//加进度
	}
    closegraph();
    return 0;
}