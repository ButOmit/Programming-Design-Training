#include <graphics.h>
#include <conio.h>
int main(){
	initgraph(640, 480);
	BYTE diamond[8]={0x10,0x38,0x7c,0xfe,0x7c,0x38,0x10,0x00};
	setcolor(RED);
	setlinestyle(PS_SOLID,3);
	circle(200,240,80);
	setfillstyle(diamond);
	settextcolor(BLUE);
	floodfill(200,240,RED);
	getch();
	closegraph();
	return 0;
}