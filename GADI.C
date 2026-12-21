#include <graphics.h>
#include <conio.h>
#include <dos.h>
#include <math.h>

void drawFerrari(int x, int angle)
{
    int y = 300;
    int i;
    float a;


    setcolor(RED);
    setfillstyle(SOLID_FILL, RED);

    line(x+10,y-35,x+45,y-45);
    line(x+45,y-45,x+90,y-105);
    line(x+90,y-105,x+185,y-105);
    line(x+185,y-105,x+235,y-50);
    line(x+235,y-50,x+290,y-40);
    line(x+290,y-40,x+300,y-10);
    line(x+300,y-10,x+285,y);
    line(x+285,y,x+25,y);
    line(x+25,y,x+5,y-15);
    line(x+5,y-15,x+10,y-35);


    setcolor(WHITE);
    line(x+75,y-65,x+105,y-95);
    line(x+105,y-95,x+145,y-95);
    line(x+145,y-95,x+145,y-65);
    line(x+155,y-95,x+180,y-95);
    line(x+180,y-95,x+215,y-55);


    setcolor(YELLOW);
    line(x+285,y-35,x+300,y-30);

    setcolor(WHITE);
    line(x+10,y-30,x+20,y-30);


    setcolor(WHITE);
    circle(x+75,y,27);
    circle(x+235,y,27);

    setcolor(LIGHTGRAY);
    circle(x+75,y,12);
    circle(x+235,y,12);


    setcolor(YELLOW);

    for(i=0;i<4;i++)
    {
	a=(angle+i*90)*3.14159/180;

	line(x+75,y,
	x+75+(int)(23*cos(a)),
	y+(int)(23*sin(a)));

	line(x+235,y,
	x+235+(int)(23*cos(a)),
	y+(int)(23*sin(a)));
    }


    setcolor(WHITE);
    line(x+155,y-35,x+205,y-35);
}

int main()
{
    int gd=DETECT,gm;
    int frame=0;
    int road;

    initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");

    while(!kbhit())
    {
	cleardevice();


	setcolor(WHITE);
	line(0,330,640,330);
	line(0,390,640,390);


	for(road=0;road<8;road++)
	{
	    int pos=(road*100-frame*8)%640;

	    if(pos<0)
		pos+=640;

	    line(pos,360,pos+45,360);
	}


	drawFerrari(frame*5-300,frame*15);

	frame++;

	if(frame>190)
	    frame=0;

	delay(40);
    }

    closegraph();
    return 0;
}
