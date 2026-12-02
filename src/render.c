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

void print_upper_face_row(char first_color, char second_color, char third_color)
{
    printf("/");
    printf("%s%c%c%c%c%c%c%c%c%c%c%c" COLOR_RES "/", get_color(first_color), first_color, first_color, first_color, first_color, first_color, first_color, first_color, first_color, first_color, first_color, first_color, first_color);
    printf("%s%c%c%c%c%c%c%c%c%c%c%c" COLOR_RES "/", get_color(second_color), second_color, second_color, second_color, second_color, second_color, second_color, second_color, second_color, second_color, second_color, second_color);
    printf("%s%c%c%c%c%c%c%c%c%c%c%c" COLOR_RES "/", get_color(third_color), third_color, third_color, third_color, third_color, third_color, third_color, third_color, third_color, third_color, third_color, third_color);
}

void print_front_face_row(char first_color, char second_color, char third_color)
{
    printf("|");
    printf("%s%c%c%c%c%c%c%c%c%c%c%c" COLOR_RES "|", get_color(first_color), first_color, first_color, first_color, first_color, first_color, first_color, first_color, first_color, first_color, first_color, first_color, first_color);
    printf("%s%c%c%c%c%c%c%c%c%c%c%c" COLOR_RES "|", get_color(second_color), second_color, second_color, second_color, second_color, second_color, second_color, second_color, second_color, second_color, second_color, second_color);
    printf("%s%c%c%c%c%c%c%c%c%c%c%c" COLOR_RES "|", get_color(third_color), third_color, third_color, third_color, third_color, third_color, third_color, third_color, third_color, third_color, third_color, third_color);
}

void render_3d(Cube *cube)
{
    // TODO: Make it clean
    const char *s = cube->stickers;
    printf("         + - - - - - + - - - - - + - - - - - +\n");
    printf("        ");
    print_upper_face_row(s[0], s[1], s[2]);
    printf("|\n");

    printf("       + - - - - - + - - - - - + - - - - - +%s%c" COLOR_RES "|\n", get_color(s[11]), s[11]);
    printf("      ");
    print_upper_face_row(s[3], s[4], s[5]);
    printf("|%s%c" COLOR_RES "|\n", get_color(s[11]), s[11]);
    printf("     ");
    print_upper_face_row(s[3], s[4], s[5]);
    printf("%s%c" COLOR_RES "|%s%c" COLOR_RES "|\n", get_color(s[10]), s[10], get_color(s[11]), s[11]);

    printf("    + - - - - - + - - - - - + - - - - - +%s%c%c" COLOR_RES "|%s%c" COLOR_RES "+\n", get_color(s[10]), s[10], s[10], get_color(s[11]), s[11]);
    printf("   ");
    print_upper_face_row(s[6], s[7], s[8]);
    printf("|%s%c%c" COLOR_RES "|/|\n", get_color(s[10]), s[10], s[10]);
    printf("  ");
    print_upper_face_row(s[6], s[7], s[8]);
    printf("%s%c" COLOR_RES "|%s%c%c" COLOR_RES "+%s%c" COLOR_RES "|\n", get_color(s[9]), s[9], get_color(s[10]), s[10], s[10], get_color(s[14]), s[14]);
    printf(" ");
    print_upper_face_row(s[6], s[7], s[8]);
    printf("%s%c%c" COLOR_RES "|%s%c" COLOR_RES "/|%s%c" COLOR_RES "|\n", get_color(s[9]), s[9], s[9], get_color(s[10]), s[10], get_color(s[14]), s[14]);

    printf("+ - - - - - + - - - - - + - - - - - +%s%c%c%c" COLOR_RES "|/%s%c" COLOR_RES "|%s%c" COLOR_RES "|\n", get_color(s[9]), s[9], s[9], s[9], get_color(s[13]), s[13], get_color(s[14]), s[14]);
    print_front_face_row(s[18], s[19], s[20]);
    printf("%s%c%c%c" COLOR_RES "+%s%c%c" COLOR_RES "|%s%c" COLOR_RES "+\n", get_color(s[9]), s[9], s[9], s[9], get_color(s[13]), s[13], s[13], get_color(s[14]), s[14]);
    print_front_face_row(s[18], s[19], s[20]);
    printf("%s%c%c" COLOR_RES "/|%s%c%c" COLOR_RES "|/|\n", get_color(s[9]), s[9], s[9], get_color(s[13]), s[13], s[13]);
    print_front_face_row(s[18], s[19], s[20]);
    printf("%s%c" COLOR_RES "/%s%c" COLOR_RES "|%s%c%c" COLOR_RES "+%s%c" COLOR_RES "|\n", get_color(s[9]), s[9], get_color(s[12]), s[12], get_color(s[13]), s[13], s[13], get_color(s[17]), s[17]);
    print_front_face_row(s[18], s[19], s[20]);
    printf("/%s%c%c" COLOR_RES "|%s%c" COLOR_RES "/|%s%c" COLOR_RES "|\n", get_color(s[12]), s[12], s[12], get_color(s[13]), s[13], get_color(s[17]), s[17]);

    printf("+ - - - - - + - - - - - + - - - - - +%s%c%c%c" COLOR_RES "|/%s%c" COLOR_RES "|%s%c" COLOR_RES "|\n", get_color(s[12]), s[12], s[12], s[12], get_color(s[16]), s[16], get_color(s[17]), s[17]);
    print_front_face_row(s[21], s[22], s[23]);
    printf("%s%c%c%c" COLOR_RES "+%s%c%c" COLOR_RES "|%s%c" COLOR_RES "+\n", get_color(s[12]), s[12], s[12], s[12], get_color(s[16]), s[16], s[16], get_color(s[17]), s[17]);
    print_front_face_row(s[21], s[22], s[23]);
    printf("%s%c%c" COLOR_RES "/|%s%c%c" COLOR_RES "|/\n", get_color(s[12]), s[12], s[12], get_color(s[16]), s[16], s[16]);
    print_front_face_row(s[21], s[22], s[23]);
    printf("%s%c" COLOR_RES "/%s%c" COLOR_RES "|%s%c%c" COLOR_RES "+\n", get_color(s[12]), s[12], get_color(s[15]), s[15], get_color(s[16]), s[16], s[16]);
    print_front_face_row(s[21], s[22], s[23]);
    printf("/%s%c%c" COLOR_RES "|%s%c" COLOR_RES "/\n", get_color(s[15]), s[15], s[15], get_color(s[16]), s[16]);

    printf("+ - - - - - + - - - - - + - - - - - +%s%c%c%c" COLOR_RES "|/\n", get_color(s[15]), s[15], s[15], s[15]);
    print_front_face_row(s[24], s[25], s[26]);
    printf("%s%c%c%c" COLOR_RES "+\n", get_color(s[15]), s[15], s[15], s[15]);
    print_front_face_row(s[24], s[25], s[26]);
    printf("%s%c%c" COLOR_RES "/\n", get_color(s[15]), s[15], s[15]);
    print_front_face_row(s[24], s[25], s[26]);
    printf("%s%c" COLOR_RES "/\n", get_color(s[15]), s[15]);
    print_front_face_row(s[24], s[25], s[26]);
    printf("/\n");

    printf("+ - - - - - + - - - - - + - - - - - +\n");

    // printf("         + - - - - - + - - - - - + - - - - - +\n"
    //        "        /           /           /           /|\n"
    //        "       + - - - - - + - - - - - + - - - - - + |\n"
    //        "      /           /           /           /| |\n"
    //        "     /           /           /           / | |\n"
    //        "    + - - - - - + - - - - - + - - - - - +  | +\n"
    //        "   /           /           /           /|  |/|\n"
    //        "  /           /           /           / |  + |\n"
    //        " /           /           /           /  | /| |\n"
    //        "+ - - - - - + - - - - - + - - - - - +   |/ | |\n"
    //        "|           |           |           |   +  | +\n"
    //        "|           |           |           |  /|  |/|\n"
    //        "|           |           |           | / |  + |\n"
    //        "|           |           |           |/  | /| |\n"
    //        "+ - - - - - + - - - - - + - - - - - +   |/ | |\n"
    //        "|           |           |           |   +  | +\n"
    //        "|           |           |           |  /|  |/\n"
    //        "|           |           |           | / |  +\n"
    //        "|           |           |           |/  | /\n"
    //        "+ - - - - - + - - - - - + - - - - - +   |/\n"
    //        "|           |           |           |   +\n"
    //        "|           |           |           |  /\n"
    //        "|           |           |           | /\n"
    //        "|           |           |           |/\n"
    //        "+ - - - - - + - - - - - + - - - - - +\n");
}