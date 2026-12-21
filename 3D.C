#include <graphics.h>
#include <conio.h>
#include <stdio.h>

int main()
{
    int gd = DETECT, gm;
    int x, y, z;
    int tx, ty, tz;
    int x1, y1, z1;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    x = 100;
    y = 100;
    z = 50;


    tx = 50;
    ty = 40;
    tz = 30;

    x1 = x + tx;
    y1 = y + ty;
    z1 = z + tz;

    setcolor(WHITE);

    outtextxy(50, 30, "Before Translation");
    circle(x, y, 5);


    setcolor(GREEN);
    outtextxy(250, 30, "After Translation");
    circle(x1 + 150, y1, 5);


    setcolor(YELLOW);
    outtextxy(50, 180, "Original Coordinates:");
    outtextxy(50, 200, "(100, 100, 50)");

    outtextxy(250, 180, "Translated Coordinates:");
    outtextxy(250, 200, "(150, 140, 80)");

    getch();
    closegraph();

    return 0;
}

