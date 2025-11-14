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

int convert_map_to_bits2(char **map, int *y, int *x)
{
    int cmpt = 0;

    if (map[*y][*x] == '\0'){
        *x = 0;
        if (*y == cmpt){
            return 1;
        }
    }
    return 0;
}

void for1(char **map, int *x, int *y)
{
    for (*x = 0; map[*y][*x] != '\0'; (*x)++){
        if (map[*y][*x] == '.'){
            map[*y][*x] = '1';
            continue;
        }
        map[*y][*x] = '0';
    }
}

char **convert_map_to_bits(char **map)
{
    int y = 1;
    int cmpt = 0;
    int x = 0;

    for (; map[cmpt] != NULL; cmpt++);
    for (; y < cmpt; y++){
        for1(map, &x, &y);
        if (convert_map_to_bits2(map, &y, &x))
            break;
    }
    return map;
}
