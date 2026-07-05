#include <graphics.h>
#include <conio.h>
int main(){
	initgraph(640, 480);
	char c;
	while(!kbhit())
	{
		c=getch();
		switch(c)
		{
			case 'a':
				outtextxy(200,160,"a");
				break;
			case 'A':
				outtextxy(200,160,"A");
				break;
			case 27://ESC
			    outtextxy(200,160,"退出");
			    Sleep(500);
			    return 0;
			default:
				outtextxy(200,260,"按键错误！");
		}
	}
	
	getch();
	closegraph();
	return 0;
}