#include <graphics.h>
#include <conio.h>
#include "scenery.h"
#include "cafe.h" 
int main() {
    initwindow(1000, 700, "Hilltop Cafe");
    drawScenery();
    drawCafe();
    getch();
    closegraph();
    return 0;
}