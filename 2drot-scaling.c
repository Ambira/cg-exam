// Simulation of 2D transformation; Rotation and Scaling
#include <graphics.h>
#include <math.h>
#include <conio.h>

int main()
{
    int gd = DETECT, gm;

    /* Original triangle coordinates */
    float x1, y1, x2, y2, x3, y3;

    /* Rotation variables */
    float angle, rad;
    float rx1, ry1, rx2, ry2, rx3, ry3;

    /* Scaling variables */
    float sx, sy;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    /* Set background to white */
    setbkcolor(WHITE);
    cleardevice();

    /* Triangle points (from Apekshya’s version) */
    x1 = 150; y1 = 200;
    x2 = 200; y2 = 150;
    x3 = 200; y3 = 100;

    /* Title */
    setcolor(BLUE);
    outtextxy(20, 20, "Ambira Pradhan");

    /* Draw Original Object */
    setcolor(BLUE);
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);
    outtextxy(20, 40, "Original Object");

    /* Rotation */
    angle = 35;   // changed from 45 to 35
    rad = angle * 3.14159 / 180;

    rx1 = x1 * cos(rad) - y1 * sin(rad);
    ry1 = x1 * sin(rad) + y1 * cos(rad);

    rx2 = x2 * cos(rad) - y2 * sin(rad);
    ry2 = x2 * sin(rad) + y2 * cos(rad);

    rx3 = x3 * cos(rad) - y3 * sin(rad);
    ry3 = x3 * sin(rad) + y3 * cos(rad);

    setcolor(RED);
    line(rx1, ry1, rx2, ry2);
    line(rx2, ry2, rx3, ry3);
    line(rx3, ry3, rx1, ry1);
    outtextxy(20, 60, "Rotated Object (35 deg)");

    /* Scaling */
    sx = 1.5;
    sy = 1.5;

    setcolor(GREEN);
    line(x1 * sx, y1 * sy, x2 * sx, y2 * sy);
    line(x2 * sx, y2 * sy, x3 * sx, y3 * sy);
    line(x3 * sx, y3 * sy, x1 * sx, y1 * sy);
    outtextxy(20, 80, "Scaled Object");

    getch();
    closegraph();
    return 0;
}
