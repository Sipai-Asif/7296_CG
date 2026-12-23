#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void main()
{
    int gd = DETECT, gm;
    int x1[4] = {2,10,7,2};
    int y1[4] = {5,9,2,2};

    int x2[4] = {5,17,14,5};
    int y2[4] = {10,18,4,4};

    int i, x, y;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    cleardevice();

    /* Original Graph */

    line(50,250,350,250);
    line(80,280,80,40);

    outtextxy(65,255,"0");
    outtextxy(350,245,"X");
    outtextxy(75,30,"Y");

    for(i=0;i<4;i++)
    {
        x = 80 + x1[i]*20;
        y = 250 - y1[i]*20;

        if(i<3)
        {
            line(x,y,
            80+x1[i+1]*20,
            250-y1[i+1]*20);
        }
    }

    outtextxy(115,140,"A");
    outtextxy(285,65,"B");
    outtextxy(225,205,"C");
    outtextxy(115,205,"D");

    outtextxy(100,20,"ORIGINAL GRAPH");

    /* Scaled Graph */

    line(50,470,550,470);
    line(80,480,80,270);

    outtextxy(65,455,"0");
    outtextxy(550,455,"X");
    outtextxy(75,265,"Y");

    for(i=0;i<4;i++)
    {
        x = 80 + x2[i]*20;
        y = 470 - y2[i]*10;

        if(i<3)
        {
            line(x,y,
            80+x2[i+1]*20,
            470-y2[i+1]*10);
        }
    }

    outtextxy(170,365,"A'");
    outtextxy(420,285,"B'");
    outtextxy(365,420,"C'");
    outtextxy(170,420,"D'");

    getch();
    closegraph();
}
