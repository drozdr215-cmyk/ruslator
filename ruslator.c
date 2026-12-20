#include <stdio.h>
int main(void)
{
    while(1)
        {
            float a = 0;
            float b = 0;
            scanf("%f", &a);
            char op;
            scanf(" %c", &op);
            scanf("%f", &b);
            float result;
            if (op == '+')
            {
                result = a + b;
            }
            else if (op == '-')
            {
                result = a - b;
            }
            else if (op == ':')
            {
                result = a / b;
            }
            else if (op == '*')
            {
                result = a * b;
            }
            printf("%.2f\n", result);
        }
}
