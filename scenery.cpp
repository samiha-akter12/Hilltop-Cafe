#ifndef SCENERY_H
#define SCENERY_H
#include <graphics.h>

void drawScenery() {
     // Sky
    setfillstyle(SOLID_FILL, LIGHTCYAN);
    bar(0, 0, 1000, 700);
    // Sun
    setfillstyle(SOLID_FILL, YELLOW);
    fillellipse(850, 100, 50, 50);

     // Clouds
    setcolor(WHITE);
    setfillstyle(SOLID_FILL, WHITE);
    fillellipse(300, 90, 30, 18);
    fillellipse(330, 80, 35, 22);
    fillellipse(360, 90, 30, 18);
    fillellipse(700, 110, 30, 18);
    fillellipse(730, 100, 35, 22);
    fillellipse(760, 110, 30, 18);

      // Back hill
    setfillstyle(SOLID_FILL, GREEN);
    int hill1[] = {0, 450, 250, 200, 500, 450, 0, 450};
    fillpoly(4, hill1);
    // Front hill
    setfillstyle(SOLID_FILL, DARKGRAY);
    int hill2[] = {300, 450, 650, 150, 1000, 450, 300, 450};
    fillpoly(4, hill2);

     // Tree trunk
    setfillstyle(SOLID_FILL, BROWN);
    bar(180, 390, 200, 500);
    // Tree leaves
    setfillstyle(SOLID_FILL, GREEN);
    fillellipse(190, 370, 45, 45);
    fillellipse(160, 390, 30, 30);
    fillellipse(220, 390, 30, 30);
// Ground
    setfillstyle(SOLID_FILL, GREEN);
    bar(0, 450, 1000, 700);
    // Walking path
    setfillstyle(SOLID_FILL, LIGHTGRAY);
    int path[] = {
        450, 500,
        600, 500,
        850, 700,
        650, 700,
        450, 500
    };
    fillpoly(4, path);
    
}
#endif