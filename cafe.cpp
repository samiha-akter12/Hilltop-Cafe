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




     // Window
    setfillstyle(SOLID_FILL, LIGHTBLUE);
    bar(380, 340, 450, 400);
    // Window frame
    setcolor(WHITE);
    rectangle(380, 340, 450, 400);
    line(415, 340, 415, 400);
    line(380, 370, 450, 370);
    // Window glass
    setfillstyle(SOLID_FILL, LIGHTCYAN);
    bar(610, 330, 680, 390);
    setcolor(WHITE);
    line(645, 330, 645, 390);
    line(610, 360, 680, 360);



     // Outdoor table
    setfillstyle(SOLID_FILL, BROWN);
    bar(650, 470, 750, 485);  // Table top
    bar(665, 485, 675, 530);  // Table leg
    bar(725, 485, 735, 530);  // Table leg
    // Chair 1
    setfillstyle(SOLID_FILL, DARKGRAY);
    bar(610, 470, 640, 480);
    bar(610, 480, 620, 515);
    bar(630, 480, 640, 515);
    // Chair 2
    bar(760, 470, 790, 480);
    bar(760, 480, 770, 515);
    bar(780, 480, 790, 515);
    // Coffee cup
    setfillstyle(SOLID_FILL, WHITE);
    bar(690, 445, 715, 470);
    // Coffee inside
    setfillstyle(SOLID_FILL, BROWN);
    bar(693, 448, 712, 453);
    // Cup handle
    setcolor(WHITE);
    circle(718, 458, 6);



      // Interior counter
    setfillstyle(SOLID_FILL, BROWN);
    bar(360, 445, 465, 475);
    setcolor(WHITE);
    rectangle(360, 445, 465, 475);
    // Coffee machine
    setfillstyle(SOLID_FILL, DARKGRAY);
    bar(390, 395, 430, 420);
    setcolor(WHITE);
    rectangle(390, 395, 430, 420);
    // Coffee machine nozzle
    setfillstyle(SOLID_FILL, DARKGRAY);
    bar(405, 420, 415, 428);
    // Interior chair
    setfillstyle(SOLID_FILL, LIGHTBLUE);
    bar(570, 455, 595, 465);
    bar(570, 465, 577, 490);
    bar(588, 465, 595, 490);
    // Interior table
    setfillstyle(SOLID_FILL, BROWN);
    bar(605, 455, 670, 465);
    bar(613, 465, 620, 490);
    bar(655, 465, 662, 490);
    // Interior label
    setcolor(YELLOW);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(365, 430, "Coffee Counter");
    // Coffee cup animation
    for (int i = 0; i <= 12; i++) {
        // Draw coffee cup
        setfillstyle(SOLID_FILL, WHITE);
        bar(398, 430, 422, 445);
        setcolor(WHITE);
        rectangle(398, 430, 422, 445);
        // Coffee filling
        setfillstyle(SOLID_FILL, BROWN);
        bar(400, 445 - i, 420, 444);
        // Coffee pouring stream
        setfillstyle(SOLID_FILL, BROWN);
        bar(408, 426, 412, 430);
        delay(150);
    }
    // Project title
    setcolor(WHITE);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);
    outtextxy(300, 570, "Welcome to Hilltop Cafe!");





}
#endif