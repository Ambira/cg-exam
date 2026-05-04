#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <stdio.h>

void main()
{
    int gd = DETECT, gm;
    int x1, y1, x2, y2, steps, i;
    float dx, dy, x, y, xInc, yInc;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    printf("Enter x1 y1: ");
    scanf("%d%d",&x1,&y1);
    printf("Enter x2 y2: ");
    scanf("%d%d",&x2,&y2);

    dx = x2 - x1;
    dy = y2 - y1;

    steps = abs(dx) > abs(dy) ? abs(dx) : abs(dy);

    xInc = dx/(float)steps;
    yInc = dy/(float)steps;

    x = x1; y = y1;

    for(i=0;i<=steps;i++)
    {
        putpixel((int)(x+0.5),(int)(y+0.5),YELLOW);
        x += xInc;
        y += yInc;
    }

    outtextxy(10,10,"DDA Line");
    outtextxy(10,30,"Ambira Pradhan");

    getch();
    closegraph();
}