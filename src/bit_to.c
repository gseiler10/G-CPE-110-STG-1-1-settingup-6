/*
** EPITECH PROJECT, 2025
** G-CPE-110-STG-1-1-settingup-6
** File description:
** bit_to
*/
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#include "../include/my.h"
#include "../include/setting.h"

void convert_line(char **map, int y)
{
    int x = 0;

    while (map[y][x] != '\0') {
        if (map[y][x] == '.') {
            map[y][x] = '1';
        } else {
            map[y][x] = '0';
        }
        x++;
    }
}

char **convert_map_to_bits(char **map)
{
    int y = 1;

    while (map[y] != NULL) {
        convert_line(map, y);
        y++;
    }
    return map;
}

static void clean_cell(char *c)
{
    if (*c == '0') {
        *c = 'o';
    } else if (*c != 'x') {
        *c = '.';
    }
}

static void finalize_map(char **map, int r, int c, int size)
{
    int i = 0;
    int j = 0;

    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            map[r - i][c - j] = 'x';
        }
    }
    i = 1;
    while (map[i] != NULL) {
        j = 0;
        while (map[i][j] != '\0') {
            clean_cell(&map[i][j]);
            j++;
        }
        i++;
    }
}

char **highmap(char **map)
{
    int max = -1;
    int pos[2] = {0, 0};
    int y = 1;
    int x = 0;

    while (map[y] != NULL) {
        if (map[y][x] == '\0') {
            y++;
            x = 0;
            continue;
        }
        if (map[y][x] > max) {
            max = map[y][x];
            pos[0] = y;
            pos[1] = x;
        }
        x++;
    }
    finalize_map(map, pos[0], pos[1], max - '0');
    return map;
}
