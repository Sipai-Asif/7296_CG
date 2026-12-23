

#include <iostream.h>
#include <conio.h>
#include <dos.h>
#include <time.h>
#include <stdio.h>

void main()
{
    time_t now;
    struct tm *t;

    char *day[] = {
        "Sun","Mon","Tue","Wed",
        "Thu","Fri","Sat"
    };

    char *month[] = {
        "Jan","Feb","Mar","Apr",
        "May","Jun","Jul","Aug",
        "Sep","Oct","Nov","Dec"
    };

    while(1)
    {
        time(&now);
        t = localtime(&now);

        textbackground(BLACK);
        textcolor(WHITE);
        clrscr();

        gotoxy(10,12);

        textbackground(WHITE);
        textcolor(RED);

        cprintf(" %s %s %02d %02d:%02d:%02d %04d ",
        day[t->tm_wday],
        month[t->tm_mon],
        t->tm_mday,
        t->tm_hour,
        t->tm_min,
        t->tm_sec,
        1900+t->tm_year);

        delay(1000);
    }
}
