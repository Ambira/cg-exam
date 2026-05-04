#include <graphics.h>
#include <conio.h>
#include <math.h>

int main()
{
    int gd = DETECT, gm;
    float x[4], y[4];
    float xt, yt, t;

    initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");

    // Display Name
    outtextxy(10,10,"Name: Ambira Pradhan");

    // Control points
    x[0]=100; y[0]=300;
    x[1]=150; y[1]=100;
    x[2]=300; y[2]=100;
    x[3]=350; y[3]=300;

    // Draw control polygon
    line(x[0],y[0],x[1],y[1]);
    line(x[1],y[1],x[2],y[2]);
    line(x[2],y[2],x[3],y[3]);

    // Bezier curve generation
    for(t=0; t<=1; t+=0.001)
    {
        xt = pow(1-t,3)*x[0] +
             3*t*pow(1-t,2)*x[1] +
             3*t*t*(1-t)*x[2] +
             t*t*t*x[3];

        yt = pow(1-t,3)*y[0] +
             3*t*pow(1-t,2)*y[1] +
             3*t*t*(1-t)*y[2] +
             t*t*t*y[3];

        putpixel(xt, yt, WHITE);
    }

    getch();
    closegraph();
    return 0;
}
