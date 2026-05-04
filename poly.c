#include <graphics.h>
#include <conio.h>

void main()
{
    int gd=DETECT,gm,y;

    initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");

    // Draw rectangle
    rectangle(200,150,400,300);

    // Fill
    for(y=150;y<=300;y++)
    {
        line(200,y,400,y);
    }

    outtextxy(10,10,"Polygon Fill");
    outtextxy(10,30,"Ambira Pradhan");

    getch();
    closegraph();
}