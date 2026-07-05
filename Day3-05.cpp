#include <conio.h> 
#include <graphics.h>
int main()
{
	int i,ibKcolor=BLACK,iTime=200,iAdd=6,x0,y0;
	initgraph(600, 600);
	x0=getwidth()/2;y0=getheight()/2;
	IMAGE img;
	setbkcolor(ibKcolor);
	cleardevice();
	for(i=1;i<=100;i++)
	{
		if(i%2==2)loadimage(&img,_T("E:/SchoolCourseCode/EasyX/Pafufu02.jpg"),iAdd*i,iAdd*i,true);
		else loadimage(&img,_T("E:/SchoolCourseCode/EasyX/Pafufu03.jpg"),iAdd*i,iAdd*i,true);
		putimage(x0-iAdd*i/2,y0-iAdd*i/2,&img);
		Sleep(iTime);
	}
	getch();
    closegraph();
    return 0;
}