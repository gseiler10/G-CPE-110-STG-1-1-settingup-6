/*
** EPITECH PROJECT, 2025
** G-CPE-110-STG-1-1-settingup-6
** File description:
** algo
*/

#include <stdlib.h>
#include <stdio.h>

int find_min(int a, int b, int c)
{
    int min = a;

    if (b < min)
        min = b;
    if (c < min)
        min = c;
    return min;
}

void process_cell(char **map, int y, int x)
{
    int tl;
    int t;
    int l;
    int min;

    if (map[y][x] == 'o') {
        map[y][x] = '0';
        return;
    }
    tl = map[y - 1][x - 1] - '0';
    t = map[y - 1][x] - '0';
    l = map[y][x - 1] - '0';
    min = find_min(tl, t, l);
    map[y][x] = '0' + min + 1;
}

void process_line(char **map, int y)
{
    int x = 1;

    while (map[y][x] != '\0' && map[y][x] != '\n') {
        if (map[y][x] == '.' || map[y][x] == 'o')
            process_cell(map, y, x);
        x++;
    }
}

char **indienprocess(char **map)
{
    int y = 1;

    while (map[y] != NULL) {
        process_line(map, y);
        y++;
    }
    return map;
}
