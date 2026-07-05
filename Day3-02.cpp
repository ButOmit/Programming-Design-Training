#include <conio.h> 
#include <graphics.h>
int main()
{
	initgraph(640,480);
	loadimage(NULL,_T("E:\\SchoolCourseCode\\EasyX\\Pafufu.jpg"));
	Sleep(1000);
	IMAGE img[4];
	loadimage(&img[0],_T("E:\\SchoolCourseCode\\EasyX\\Pafufu.jpg"));
	loadimage(&img[1],_T("E:\\SchoolCourseCode\\EasyX\\Pafufu.jpg"),100,200,true);
	loadimage(&img[2],_T("E:\\SchoolCourseCode\\EasyX\\Pafufu.jpg"),150,100,true);
	putimage(0,0,&img[0]);
	putimage(310,10,&img[1]);
	putimage(420,10,&img[2]);
	setcolor(RED);
	rectangle(120,2,250,140);
	getimage(&img[3],120,2,130,138);
	putimage(420,150,&img[3]);
	putimage(420,320,&img[3]);
	getch();
    closegraph();
    return 0;
}