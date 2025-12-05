#include <stdio.h>
#include <string.h>

int isVowel(char c) {
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') return 1;
    if (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') return 1;
    return 0;
}

char* reverseVowels(char* s) {
    int left = 0;
    int right = strlen(s) - 1;
    
    while (left < right) {
        if (!isVowel(s[left])) {
            left++;
            continue;
        }
        
        if (!isVowel(s[right])) {
            right--;
            continue;
        }
        
        // swap
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        
        left++;
        right--;
    }
    
    return s;
}

int main() {
    char s1[] = "IceCreAm";
    printf("Input:  %s\n", s1);
    reverseVowels(s1);
    printf("Output: %s\n\n", s1);
    
    char s2[] = "leetcode";
    printf("Input:  %s\n", s2);
    reverseVowels(s2);
    printf("Output: %s\n", s2);
    
    return 0;
}