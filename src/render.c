#include <stdio.h>
#include "render.h"

const char *get_color(char sticker)
{
    switch (sticker)
    {
    case 'U':
        return COLOR_U;
    case 'F':
        return COLOR_F;
    case 'R':
        return COLOR_R;
    case 'D':
        return COLOR_D;
    case 'L':
        return COLOR_L;
    case 'B':
        return COLOR_B;
    default:
        return COLOR_RES;
    }
};

void render_3d(Cube *cube, char center_face)
{
    printf("");
}