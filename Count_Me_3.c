#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    scanf("%d", &n);

    char s[10001];

    for (int i = 0; i < n; i++)
    {
        scanf("%s", s);

        int large = 0;
        int small = 0;
        int digit = 0;

        for (int j = 0; s[j] != '\0'; j++)
        {
            char result = s[j];
            if (result >= 65 && result <= 90)
            {
                large += 1;
            }
            else if (result >= 97 && result <= 122)
            {
                small += 1;
            }
            else if (result >= 48 && result <= 57)
            {
                digit += 1;
            }
        }
        printf("%d %d %d\n", large, small, digit);
    }

    return 0;
}
