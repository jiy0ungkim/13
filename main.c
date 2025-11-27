#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

struct point{
       int     x;
       int     y;
};

int main(int argc, char *argv[])
{
    struct point p1, p2;
    int xdiff, ydiff;
    double dist;
    
    printf("Input p1 coordinate (x, y): ");
    scanf("%i %i", &p1.x, &p1.y);
    
    printf("Input p2 coordinate (x, y): ");
    scanf("%i %i", &p2.x, &p2.y);
    
    xdiff = p2.x - p1.x;
    ydiff = p2.y - p1.y;
    
    dist = sqrt(xdiff*xdiff + ydiff*ydiff);
    
    printf("Distance: %f\n", dist);
  
    system("PAUSE");	
    return 0;
}
