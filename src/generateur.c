/*
** EPITECH PROJECT, 2026
** G-CPE-110-STG-1-1-settingup-6
** File description:
** generateur
*/

#include <stdlib.h>
#include "../include/setting.h"

int my_strlen_gen(char *str)
{
    int i = 0;

    while (str[i] != '\0')
        i++;
    return i;
}

int my_getnbr_gen(char *str)
{
    int nb = 0;
    int i = 0;

    while (str[i] != '\0') {
        nb = nb * 10 + (str[i] - '0');
        i++;
    }
    return nb;
}

void fill_pattern(char *line, int size, char *pat, int *k)
{
    int i = 0;
    int len = my_strlen_gen(pat);

    while (i < size) {
        line[i] = pat[*k % len];
        (*k)++;
        i++;
    }
    line[size] = '\0';
}

char **generate_map(char *nb, char *pat)
{
    int size = my_getnbr_gen(nb);
    char **map;
    int i = 1;
    int k = 0;

    if (size <= 0)
        return NULL;
    map = malloc(sizeof(char *) * (size + 2));
    if (map == NULL)
        return NULL;
    map[0] = malloc(1);
    map[0][0] = '\0';
    while (i <= size) {
        map[i] = malloc(size + 1);
        fill_pattern(map[i], size, pat, &k);
        i++;
    }
    map[i] = NULL;
    return map;
}
