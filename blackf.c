#include <graphics.h>
#include <conio.h>
#include <stdio.h>

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Triangle points
    int x1=200, y1=150;
    int x2=300, y2=150;
    int x3=250, y3=250;

    // Compute determinant (2D back-face check)
    int value = (x2-x1)*(y3-y1) - (y2-y1)*(x3-x1);

    if(value < 0)
    {
        setcolor(GREEN);
        line(x1,y1,x2,y2);
        line(x2,y2,x3,y3);
        line(x3,y3,x1,y1);
        outtextxy(200,100,"Visible Face");
    }
    else
    {
        outtextxy(200,100,"Back Face Hidden");
    }

    outtextxy(10,10,"Back Face Detection");
    outtextxy(10,30,"Ambira Pradhan");

    getch();
    closegraph();
}