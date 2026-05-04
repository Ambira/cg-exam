#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void main()
{
    int gd = DETECT, gm;

    int x1 = 100, y1 = 100;
    int x2 = 200, y2 = 150;

    float shx;

    int sx1, sy1, sx2, sy2, sx3, sy3, sx4, sy4;

    clrscr();
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    /* Set background to white */
    setbkcolor(WHITE);
    cleardevice();

    /* Draw original rectangle */
    setcolor(BLUE);   // blue rectangle for contrast
    rectangle(x1, y1, x2, y2);
    setcolor(BLACK);  // black text on white background
    outtextxy(100, 80, "Original Rectangle");

    printf("Enter X-shear factor (try 1 or 2): ");
    scanf("%f", &shx);

    /* X-shear transformation */
    sx1 = x1 + shx * y1;   sy1 = y1;
    sx2 = x2 + shx * y1;   sy2 = y1;
    sx3 = x2 + shx * y2;   sy3 = y2;
    sx4 = x1 + shx * y2;   sy4 = y2;

    /* Draw sheared rectangle */
    setcolor(RED);   // red sheared rectangle
    line(sx1, sy1, sx2, sy2);
    line(sx2, sy2, sx3, sy3);
    line(sx3, sy3, sx4, sy4);
    line(sx4, sy4, sx1, sy1);

    setcolor(BLACK);
    outtextxy(300, 80, "Sheared Rectangle");

    /* Signature */
    setcolor(GREEN); // green for your name
    outtextxy(20, 50, "Ambira Pradhan");

    getch();
    closegraph();
}
