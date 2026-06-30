#include <stdio.h>

int main() {
    char str[100];
    char *start, *end;
    int is_palindrome = 1;

    printf("Enter a string: ");
    scanf("%[^\n]", str); 

    end = str;
    while (*end != '\0') {
        end++;
    }
    end--; 

    start = str;

    while (start < end) {
        if (*start != *end) {
            is_palindrome = 0;
            break;
        }
        start++;
        end--;
    }

    if (is_palindrome) {
        printf("\"%s\" is a palindrome.\n", str);
    } else {
        printf("\"%s\" is not a palindrome.\n", str);
    }

    return 0;
}
