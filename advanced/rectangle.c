#include <stdio.h>

typedef struct {
    int width;
    int height;
} Rectangle;

//multiply both r->width and r->height by factor.
void rectangle_scale(Rectangle *r, int factor) {
    r->width = r->width*factor;
    r->height = r->height*factor;
}

//return the rectangle's area (width times height).
int rectangle_area(Rectangle *r) {
    return r->width * r->height;
}

//return the rectangle's perimeter (2 * (width + height)).
int rectangle_perimeter(Rectangle *r) {
    return (2* (r->width + r->height));
}

int main(void) {
    int w, h, factor;
    scanf("%d %d %d", &w, &h, &factor);

    Rectangle rect = {w, h};
    rectangle_scale(&rect, factor);

    printf("Area: %d\n", rectangle_area(&rect));
    printf("Perimeter: %d\n", rectangle_perimeter(&rect));

    return 0;
}
