/*
** EPITECH PROJECT, 2025
** G-CPE-110-STG-1-1-settingup-6
** File description:
** readfile
*/

#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>
#include <stdlib.h>
#include "../include/my.h"

char *readfile(char *argv)
{
    struct stat st;
    int fd;
    char *buff;

    if (stat(argv, &st) == -1)
        return NULL;
    buff = malloc(st.st_size + 1);
    fd = open(argv, O_RDONLY);
    if (fd == -1 || buff == NULL)
        return NULL;
    read(fd, buff, st.st_size);
    buff[st.st_size] = '\0';
    close(fd);
    return buff;
}

char **map1(char *c)
{
    return my_str_to_word_array(c);
}
