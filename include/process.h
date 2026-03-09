#ifndef PROCESS_H
#define PROCESS_H

typedef struct {
    char name[50];
    char capital[50];
    char language[50];
    long population;
    double area;
    char currency[20];
    char system[50];
    char head[50];
} State;

void process_file(const char *input, const char *output);

#endif
