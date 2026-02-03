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
    char **new;

    if (ac < 2 || ac > 3)
        return 84;
    str = readfile(av[1]);
    map = map1(str);
    map = convert_map_to_bits(map);
    new = indienprocess(map);
    new = highmap(map);
    for (int i = 0; map[i] != NULL; i++)
        printf("%s\n", new[i]);
}
