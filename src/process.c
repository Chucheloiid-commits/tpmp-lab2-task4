#include <stdio.h>
#include "../include/process.h"

void process_file(const char *input, const char *output)
{
    FILE *in = fopen(input, "r");
    FILE *out = fopen(output, "w");

    State s;

    while (fscanf(in, "%s %s %s %ld %lf %s %s %s",
                  s.name,
                  s.capital,
                  s.language,
                  &s.population,
                  &s.area,
                  s.currency,
                  s.system,
                  s.head) == 8)
    {
        if (s.population > 20000000)
        {
            fprintf(out,
                    "%s %s %s %ld %lf %s %s %s\n",
                    s.name,
                    s.capital,
                    s.language,
                    s.population,
                    s.area,
                    s.currency,
                    s.system,
                    s.head);
        }
    }

    fclose(in);
    fclose(out);
}
