/*
** EPITECH PROJECT, 2025
** setting_up
** File description:
** main
*/

#include "../include/my.h"
#include "../include/setting.h"

int main(int ac, char **av)
{
    char *str;
    char **map;

    if (ac < 2 || ac > 3)
        return 84;
    str = readfile(av[1]);
    map = map1(str);
    map = convert_map_to_bits(map);
    map = indienprocess(map);
    for (int i = 0; map[i] != NULL; i++)
        my_printf("%d %s\n", i, map[i]);
}
