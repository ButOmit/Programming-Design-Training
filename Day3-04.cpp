#include <conio.h> 
#include <graphics.h>
int main()
{
	initgraph(1024,640);
	int i,iTime=150;
	IMAGE img[5];
	loadimage(&img[1],_T("E:\\SchoolCourseCode\\EasyX\\Pafufu.jpg"));
	loadimage(&img[2],_T("E:\\SchoolCourseCode\\EasyX\\1.jpg"));
	loadimage(&img[3],_T("E:\\SchoolCourseCode\\EasyX\\2.jpg"));
	loadimage(&img[4],_T("E:\\SchoolCourseCode\\EasyX\\3.jpg"));
	while(!kbhit()){
		for(i=1;i<=4;i++){
			putimage(200,0,&img[i]);
			Sleep(iTime);
		}
	}
    closegraph();
    return 0;
}