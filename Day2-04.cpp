#include"math.h"
#define PI 3.1415926
#include <graphics.h>
#include <conio.h>
int main(){
	initgraph(640, 480);
	float x,y,x0=100,y0=200;
	
	for(x=0;x<=2*PI;x=x+0.01)
	{
		y=sin(x);
		putpixel(x,y,BLUE);
	}
	getch();
	closegraph();
	return 0;
}