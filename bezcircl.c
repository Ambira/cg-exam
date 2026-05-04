#include <graphics.h>
#include <conio.h>

int main()
{
    int gd = DETECT, gm;
    int x = 300, y = 200;
    int r = 100;
    int i;

    initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");

    // Display Name
    outtextxy(10,10,"Name: Ambira Pradhan");

    // Outer circle
    circle(x, y, r);

    // Horizontal arcs
    for(i = -r; i <= r; i += 20)
    {
        ellipse(x, y, 0, 360, r, r/2 + i/4);
    }

    // Vertical arcs
    for(i = -r; i <= r; i += 20)
    {
        ellipse(x, y, 90, 270, r/2 + i/4, r);
    }

    getch();
    closegraph();
    return 0;
}
