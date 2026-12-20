
#include <stdio.h>
#include <string.h>

int main(void)
{
    int stack[100];
    int stack_size = 0;
    int command_count;
    char command[16];

    if (scanf("%d", &command_count) != 1)
        return 0;

    for (int index = 0; index < command_count; index++)
    {
        if (scanf("%15s", command) != 1)
            break;

        if (strcmp(command, "push") == 0)
        {
            int value;
            if (scanf("%d", &value) != 1)
                break;

            if (stack_size < 100)
                stack[stack_size++] = value;
        }
        else if (strcmp(command, "pop") == 0)
        {
            if (stack_size == 0)
                puts("EMPTY");
            else
                printf("%d\n", stack[--stack_size]);
        }
        else if (strcmp(command, "top") == 0)
        {
            if (stack_size == 0)
                puts("EMPTY");
            else
                printf("%d\n", stack[stack_size - 1]);
        }
    }

    return 0;
}
