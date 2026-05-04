#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <math.h>

void drawCube(int x, int y)
{
    rectangle(x,y,x+100,y+100);
    rectangle(x+40,y-40,x+140,y+60);

    line(x,y,x+40,y-40);
    line(x+100,y,x+140,y-40);
    line(x+100,y+100,x+140,y+60);
    line(x,y+100,x+40,y+60);
}

void main()
{
    int gd = DETECT, gm;
    int tx,ty;

    clrscr();
    initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");

    setbkcolor(WHITE);

    /* Original cube */
    setcolor(BLUE);
    drawCube(200,250);

    /* Translation */
    printf("Enter translation Tx Ty: ");
    scanf("%d%d",&tx,&ty);

    setcolor(RED);
    drawCube(200+tx,250+ty);

    /* Scaling example */
    setcolor(GREEN);
    rectangle(50,200,150*2,300*3);

    /* Name */
    setcolor(GREEN);
    outtextxy(20,20,"Ambira Pradhan");

    getch();
    closegraph();
}
