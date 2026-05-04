#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void main()
{
    int gd=DETECT,gm;
    int x[10],y[10],n,i;

    initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter x%d y%d: ",i,i);
        scanf("%d%d",&x[i],&y[i]);
    }

    for(i=0;i<n-1;i++)
    {
        line(x[i],y[i],x[i+1],y[i+1]);
    }

    line(x[n-1],y[n-1],x[0],y[0]);

    outtextxy(10,10,"Polygon Drawing");
    outtextxy(10,30,"Ambira Pradhan");

    getch();
    closegraph();
}