#include <graphics.h>
#include <conio.h>
int main(){
	initgraph(640, 480);
	setbkcolor(LIGHTGREEN);
	cleardevice();
	setcolor(BLUE);
	setlinestyle(PS_SOLID,3);
	rectangle(150,90,450,290);
	setfillcolor(RED);
	setfillstyle(BS_HATCHED,HS_FDIAGONAL,NULL);
	floodfill(155,95,BLUE);
	getch();
	
	closegraph();
	return 0;
}
