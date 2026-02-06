/*
** EPITECH PROJECT, 2025
** setting_up
** File description:
** main
*/

#include <stddef.h>
#include "../include/my.h"
#include "../include/setting.h"

static void show_map(char **map)
{
    int i = 1;
    int len = 0;

    if (map[1] != NULL)
        len = my_strlen(map[1]);
    while (map[i] != NULL) {
        write(1, map[i], len);
        write(1, "\n", 1);
        i++;
    }
}

static char **get_map(int ac, char **av)
{
    char *buff;

    if (ac == 3)
        return generate_map(av[1], av[2]);
    if (ac == 2) {
        buff = readfile(av[1]);
        if (buff == NULL)
            return NULL;
        return map1(buff);
    }
    return NULL;
}

int main(int ac, char **av)
{
    char **map;

    if (ac != 2 && ac != 3)
        return 84;
    map = get_map(ac, av);
    if (map == NULL)
        return 84;
    map = convert_map_to_bits(map);
    map = indienprocess(map);
    map = highmap(map);
    show_map(map);
    return 0;
}
