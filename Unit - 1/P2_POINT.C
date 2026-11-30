/* Practical 2: Draw Point */
#include <graphics.h>
#include <conio.h>

void main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    putpixel(200, 150, WHITE);
    putpixel(210, 150, WHITE);
    putpixel(220, 150, WHITE);
    getch();
    closegraph();
}