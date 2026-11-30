/* Practical 3: Draw Circle and Fill Color */
#include <graphics.h>
#include <conio.h>

void main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    setcolor(WHITE);
    circle(250, 200, 100);
    setfillstyle(SOLID_FILL, RED);
    floodfill(250, 200, WHITE);
    getch();
    closegraph();
}