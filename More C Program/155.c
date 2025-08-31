/* This code requires the <graphics.h> library */

#include <graphics.h>
#include <stdio.h>

int main() {
    int gd = DETECT, gm;
    
    // Initialize graphics driver
    initgraph(&gd, &gm, (char*) "");
    
    // Draw a circle at coordinates (200, 200) with a radius of 50
    circle(200, 200, 50);
    
    // Wait for a key press
    getch();
    
    // Close the graphics window
    closegraph();
    
    return 0;
}