#include <graphics.h>
#include <math.h>
#include <conio.h>
#include <stdio.h>
int main()
{
    int gd = DETECT, gm;
    /* Original line endpoints */
    float x1 = 200, y1 = 200;
    float x2 = 300, y2 = 200;
    /* Transformed coordinates */
    float tx1, ty1, tx2, ty2;
    float rx1, ry1, rx2, ry2;
    float sx1, sy1, sx2, sy2;
    /* Transformation parameters */
    float dx = 50, dy = 40;     
    float angle = 45;           
    float sx = 1.5, sy = 1.5;   
    float rad;
    char text[50];
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    /* ---------- ORIGINAL LINE ---------- */
    setcolor(WHITE);
    line(x1,y1,x2,y2);
    outtextxy(20,20,"Original Line");
    sprintf(text,"A(%.0f,%.0f)",x1,y1);
    outtextxy(x1-40,y1-15,text);
    sprintf(text,"B(%.0f,%.0f)",x2,y2);
    outtextxy(x2+5,y2-15,text);
    /* ---------- TRANSLATION ---------- */
    tx1 = x1 + dx;   ty1 = y1 + dy;
    tx2 = x2 + dx;   ty2 = y2 + dy;
    setcolor(YELLOW);
    line(tx1,ty1,tx2,ty2);
    outtextxy(20,40,"Translated Line");
    sprintf(text,"A'(%.0f,%.0f)",tx1,ty1);
    outtextxy(tx1-40,ty1-15,text);
    sprintf(text,"B'(%.0f,%.0f)",tx2,ty2);
    outtextxy(tx2+5,ty2-15,text);
    /* ---------- ROTATION ---------- */
    rad = angle * 3.14159 / 180;
    rx1 = x1*cos(rad) - y1*sin(rad);
    ry1 = x1*sin(rad) + y1*cos(rad);
    rx2 = x2*cos(rad) - y2*sin(rad);
    ry2 = x2*sin(rad) + y2*cos(rad);
    setcolor(RED);
    line(rx1,ry1,rx2,ry2);
    outtextxy(20,60,"Rotated Line");
    sprintf(text,"A''(%.0f,%.0f)",rx1,ry1);
    outtextxy(rx1-40,ry1-15,text);
    sprintf(text,"B''(%.0f,%.0f)",rx2,ry2);
    outtextxy(rx2+5,ry2-15,text);
    /* ---------- SCALING ---------- */
    sx1 = x1 * sx;   sy1 = y1 * sy;
    sx2 = x2 * sx;   sy2 = y2 * sy;
    setcolor(GREEN);
    line(sx1,sy1,sx2,sy2);
    outtextxy(20,80,"Scaled Line");

    sprintf(text,"A'''(%.0f,%.0f)",sx1,sy1);
    outtextxy(sx1-40,sy1-15,text);
    sprintf(text,"B'''(%.0f,%.0f)",sx2,sy2);
    outtextxy(sx2+5,sy2-15,text);
    printf("\nName: Ambira Pradhan");
    getch();
    closegraph();
    return 0;
}
