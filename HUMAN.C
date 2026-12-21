#include <graphics.h>
#include <conio.h>

int main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    setbkcolor(BLACK);
    cleardevice();

    setcolor(BLUE);

    circle(150, 150, 48);


    line(150, 198, 150, 225);
    line(150, 225, 150, 375);


    line(150, 225, 105, 265);
    line(150, 225, 195, 265);


    line(150, 375, 105, 420);
    line(150, 375, 195, 420);


    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);
    outtextxy(260, 450,"HI, This is Computer Graphics");

    getch();
    closegraph();

    return 0;
}
