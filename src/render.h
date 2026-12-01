#include "cube.h"

#define COLOR_U "\x1b[1;37m"
#define COLOR_F "\x1b[0;32m"
#define COLOR_R "\x1b[0;31m"
#define COLOR_D "\x1b[1;33m"
#define COLOR_L "\x1b[38;5;208m"
#define COLOR_B "\x1b[0;34m"
#define COLOR_RES "\x1b[0m"

const char *get_color(char sticker);

void render_3d(Cube *cube, char center_face);