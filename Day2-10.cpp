#include <graphics.h>
#include <conio.h>

int main()
{
	MOUSEMSG m;
	initgraph(640, 480);
	setfillcolor(RED);
	while(!kbhit()){
		if(MouseHit()){
			m = GetMouseMsg();
			switch(m.uMsg){
				case WM_MOUSEMOVE:
					fillcircle(m.x,m.y,2);
					break;
				case WM_LBUTTONDOWN:
					fillrectangle(m.x,m.y,m.x+20,m.y+20);
					break;
				case WM_RBUTTONUP:
					FlushMouseMsgBuffer();
					closegraph();
					return 0;
			}
		}
	}
	getch();
}