#include <graphics.h>
#include <conio.h>
#include <dos.h>

void drawCar(int x)
{
    rectangle(50+x,350,150+x,400);
    circle(75+x,400,15);
    circle(125+x,400,15);

    line(50+x,350,80+x,320);
    line(80+x,320,120+x,320);
    line(120+x,320,150+x,350);
}

void main()
{
    int gd = DETECT, gm;
    int i;

    clrscr();
    initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");

    setbkcolor(WHITE);

    for(i=0;i<400;i+=5)
    {
        cleardevice();

        setcolor(BLUE);
        drawCar(i);

        setcolor(GREEN);
        outtextxy(20,20,"Ambira Pradhan");
        delay(50);
    }
    getch();
    closegraph();
}
