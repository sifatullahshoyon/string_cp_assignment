#include <stdio.h>
#include <string.h>
int main()
{
    char s[10001];
    scanf("%s", s);

    int length_s = strlen(s);

    int counter[10001] = {0};

    for (int i = 0; i < length_s; i++)
    {
        counter[s[i]]++;
    }

    for (int i = 97; i <= 122; i++)
    {
        if (counter[i] > 0)
        {
            printf("%c - %d\n", i, counter[i]);
        }
    }

    return 0;
}