#include <stdio.h>
#include <conio.h>
#include <graphics.h>
#include <dos.h>

int main()
{
    int gd = DETECT, gm;
    int i;
    char str[10];

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    setbkcolor(BLACK);

    for(i = 30; i >= 0; i--)
    {
        cleardevice();

        setcolor(YELLOW);
        settextstyle(3, 0, 4);

        outtextxy(150, 100, "COUNTDOWN TIMER");

        setcolor(GREEN);
        settextstyle(3, 0, 6);

        sprintf(str, "%02d", i);
        outtextxy(280, 200, str);

        delay(1000);
    }

    cleardevice();

    setcolor(RED);
    settextstyle(3, 0, 4);
    outtextxy(200, 200, "TIME UP!");

    getch();
    closegraph();

    return 0;
}
