/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** my
*/

#include <stdbool.h>
#include <dirent.h>
#include <sys/stat.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <time.h>
#include <grp.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdarg.h>
#ifndef SETTING_H_
    #define SETTING_H_

void my_putstr(const char *str);
char *readfile(char *argv);
char **map1(char *c);
char **convert_map_to_bits(char **map);
char **indienprocess(char **map);
char **highmap(char **map);
char **generate_map(char *nb, char *pat);

#endif
