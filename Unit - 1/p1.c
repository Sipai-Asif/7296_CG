/* Practical 1: Introduction to graphics.h */
#include <graphics.h>
#include <conio.h>

void main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TC\\BGI");
    outtextxy(100, 100, "Graphics.h Library - Introduction");
    outtextxy(100, 130, "initgraph, closegraph, putpixel, line, circle");
    getch();
    closegraph();
}