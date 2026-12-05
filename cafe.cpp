#ifndef CAFE_H
#define CAFE_H
#include <graphics.h>

void drawCafe() {
    // Cafe building
    setfillstyle(SOLID_FILL, LIGHTGRAY);
    bar(350, 300, 700, 500);
    // Roof
    setfillstyle(SOLID_FILL, BROWN);
    int roof[] = {300, 300, 525, 180, 750, 300, 300, 300};
    fillpoly(4, roof);
    // Cafe signboard
    setfillstyle(SOLID_FILL, BROWN);
    bar(480, 230, 600, 265);
    setcolor(WHITE);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);
    outtextxy(495, 240, "CAFE");




      // Cafe stairs
    setfillstyle(SOLID_FILL, DARKGRAY);
    bar(450, 500, 590, 520);   // First step
    bar(430, 520, 610, 540);   // Second step
    bar(410, 540, 630, 560);   // Third step
    // Door
    setfillstyle(SOLID_FILL, BROWN);
    bar(480, 390, 560, 500);
    // Door handle
    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, YELLOW);
    fillellipse(535, 420, 5, 5);







}
#endif