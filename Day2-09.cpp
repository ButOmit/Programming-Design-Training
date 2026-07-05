#include <graphics.h>
#include <conio.h>
int main()
{
	MOUSEMSG m;
	initgraph(640, 480);
	setfillcolor(RED);
	while(true){
		if(MouseHit()){
			m = GetMouseMsg();
			switch(m.uMsg){
				case WM_MOUSEMOVE:
					putpixel(m.x, m.y, RED);
					break;
				case WM_LBUTTONDOWN:
					circle(m.x,m.y,10);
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