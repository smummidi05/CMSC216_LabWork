#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sysexits.h>

#define MAX_STR_LEN 80

/* compile by: gcc -o simple_calc simple_calc.c */
/* execute by: ./simple_calc commands.txt */

int intadd(int a, int b)
{
    return a + b;
}

double add(double a, double b)
{
    return a + b;
}

long factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}

void process_command(char* line)
{
    char command[MAX_STR_LEN];
    char arg1[MAX_STR_LEN], arg2[MAX_STR_LEN];

    if (sscanf(line, "%s %s %s", command, arg1, arg2) >= 1) {
        if (strcmp(command, "intadd") == 0) {
            int a, b, cmd_len;
            cmd_len = strlen(command);
            if (sscanf(line + cmd_len, "%d %d", &a, &b) == 2) {
                int result = intadd(a, b);
                printf("intadd %d %d => %d\n", a, b, result);
            } else {
                printf("Invalid arguments for intadd\n");
            }
        } else if (strcmp(command, "add") == 0) {
            double a, b;
            int cmd_len;
            cmd_len = strlen(command);
            if (sscanf(line + cmd_len, "%lf %lf", &a, &b) == 2) {
                double result = add(a, b);
                printf("add %.2f %.2f => %.2f\n", a, b, result);
            } else {
                printf("Invalid arguments for add\n");
            }
        } else if (strcmp(command, "factorial") == 0) {
            int n, cmd_len;
            cmd_len = strlen(command);
            if (sscanf(line + cmd_len, "%d", &n) == 1) {
                long result = factorial(n);
                printf("factorial %d => %ld\n", n, result);
            } else {
                printf("Invalid argument for factorial\n");
            }
        } else {
            printf("Unknown command: %s\n", command);
        }
    }
}

int main(int argc, char* argv[])
{
    char line[MAX_STR_LEN + 1];
    FILE* file;
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <input_file>\n", argv[0]);
        return EX_USAGE;
    }

    file = fopen(argv[1], "r");
    if (file == NULL) {
        perror("Error opening file");
        return EX_NOINPUT;
    }

    while (fgets(line, sizeof(line), file)) {
        size_t len = strlen(line);
        if (len > 0 && line[len - 1] == '\n') {
            line[len - 1] = '\0'; /* remove newline character */
        }
        process_command(line);
    }

    fclose(file);
    return EXIT_SUCCESS;
}