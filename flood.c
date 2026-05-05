#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void floodFill(int x, int y, int oldColor, int newColor)
{
    if(getpixel(x,y) == oldColor)
    {
        putpixel(x,y,newColor);

        floodFill(x+1,y,oldColor,newColor);
        floodFill(x-1,y,oldColor,newColor);
        floodFill(x,y+1,oldColor,newColor);
        floodFill(x,y-1,oldColor,newColor);
    }
}

void main()
{
    int gd = DETECT, gm;
    int x, y;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Draw a closed shape (rectangle)
    rectangle(200,150,400,300);

    printf("Enter seed point (inside rectangle): ");
    scanf("%d%d",&x,&y);

    floodFill(x, y, 0, GREEN); // 0 = BLACK (background)

    outtextxy(10,10,"Flood Fill Algorithm");

    getch();
    closegraph();
}