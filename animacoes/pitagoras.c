#include "oo.h"
void pitagoras()
{
        curs_set(0);
        keypad(stdscr, TRUE);
        int Xall=(COLS/2)-40, Yall=3;

        wattron(stdscr,10);
        int i=LINES-1,j=0,k;
        for(i=0,j=(rand()%100);i<0;i--)
        {
            k=(rand()%COLS);
            mvwprintw(stdscr,i+k,4+j,"##");
        }
}