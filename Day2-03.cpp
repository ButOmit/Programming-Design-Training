#include <graphics.h>
#include <conio.h>
int main(){
	BYTE diamond[8]={0x10,0x38,0x7c,0xfe,0x7c,0x38,0x10,0x00};
	IMAGE img;
	initgraph(640, 480);
	setbkcolor(WHITE);
	cleardevice();
	loadimage(&img,_T("E:\\p\\Pafufu.jpg"));
	
	setcolor(RED);
	setlinestyle(PS_SOLID,3);
	circle(200,240,80);
	setfillstyle(diamond);
	settextcolor(BLUE);
	floodfill(200,240,RED);
	
	setfillstyle(BS_DIBPATTERN,0,&img);
	fillcircle(450,240,80);
	
	getch();
	closegraph();
	return 0;
}