#include <stdio.h>
#include <string.h>

int isPalindrome(char* s) {
    int left = 0;
    int right = strlen(s) - 1;
    
    while (left < right) {
        if (s[left] != s[right]) {
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}

char* firstPalindrome(char** words, int wordsSize) {
    for (int i = 0; i < wordsSize; i++) {
        if (isPalindrome(words[i])) {
            return words[i];
        }
    }
    return "";
}

int main() {
    // Example 1
    char* words1[] = {"abc", "car", "ada", "racecar", "cool"};
    printf("Input: [\"abc\",\"car\",\"ada\",\"racecar\",\"cool\"]\n");
    printf("Output: \"%s\"\n\n", firstPalindrome(words1, 5));
    
    // Example 2
    char* words2[] = {"notapalindrome", "racecar"};
    printf("Input: [\"notapalindrome\",\"racecar\"]\n");
    printf("Output: \"%s\"\n\n", firstPalindrome(words2, 2));
    
    // Example 3
    char* words3[] = {"def", "ghi"};
    printf("Input: [\"def\",\"ghi\"]\n");
    printf("Output: \"%s\"\n", firstPalindrome(words3, 2));
    
    return 0;
}