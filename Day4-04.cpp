//时钟
#include <graphics.h>
#include <conio.h>
#include <math.h>
#define	PI	3.1415926
#define	iRadius 160	//钟的大小

int main()
{
	initgraph(640,480);
	int r1,r2;
	double x=0,y=0,z;
	char Str[15];
	MOUSEMSG m;
	rectangle(100,100,200,200);outtextxy(102,142,"单击输入半径");
	rectangle(100,250,200,350);outtextxy(102,292,"单击输入半径");
	rectangle(100,400,156,430);outtextxy(110,408,"数据1");
	rectangle(300,400,356,430);outtextxy(310,408,"数据2");
	rectangle(500,400,540,430);outtextxy(512,408,"加");
	if(MouseHit()){
		m=GetMouseMsg();
		switch(m.uMsg) {
			case WM_LBUTTONDOWN:
				if(m.x>=100&&m.x<=200&& m.y>=100 &&m.y<=200){
					InputBox(Str, 10,"请输入半径","输入窗");
					r1=(int)atof(Str);
					setcolor(GREEN);
					circle(300, 150,r1); }
				if(m.x>=100&&m.x<=156&& m.y>=400 &&m.y<=430){
					InputBox(Str,10,"数据1","输入窗");
					outtextxy(160,408,Str);x=atof(Str);}
				if(m.x>=500 && m.x<=540 &&m.y>=400 &&m.y<=430){
					z=x+y;
					_gcvt(z,6,Str);
					outtextxy(560,410,Str); }
				}
			}
			getch();
	closegraph();
	return 0;
}
