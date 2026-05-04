#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <math.h>

void main()
{
    int gd = DETECT, gm;
    int x1,y1,x2,y2,dx,dy,p,x,y;

    initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");

    printf("Enter x1 y1: ");
    scanf("%d%d",&x1,&y1);
    printf("Enter x2 y2: ");
    scanf("%d%d",&x2,&y2);

    dx = abs(x2-x1);
    dy = abs(y2-y1);

    x = x1; y = y1;
    p = 2*dy - dx;

    while(x <= x2)
    {
        putpixel(x,y,WHITE);

        if(p < 0)
            p += 2*dy;
        else
        {
            y++;
            p += 2*dy - 2*dx;
        }
        x++;
    }

    outtextxy(10,10,"Bresenham Line");
    outtextxy(10,30,"Ambira Pradhan");

    getch();
    closegraph();
}