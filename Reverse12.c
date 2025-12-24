#include <stdio.h>
#include <stdlib.h> 
#include <string.h>   

int main() {
    
    const char *article = "The Psychology of Money by Morgan Housel explores the often irrational relationship people have with personal finance. It s a compelling read that suggests success with money isn't necessarily about what you know about finance, but rather how you behave.\n\nHousel emphasizes that financial decisions are rarely driven purely by math. Instead, they are deeply influenced by personal history, unique experiences, and emotional biases. Understanding these innate human tendencies is crucial for long-term financial success.\n\nKey themes in the book include the idea that enough is a critical concept, the power of compounding over time, and the importance of being reasonable rather than strictly rational with investments.\n\nThe central takeaway is that mastering personal finance requires a blend of financial knowledge and self-awareness. It teaches readers that controlling emotions, avoiding unnecessary risk, and maintaining a long-term perspective are far more valuable than simply chasing high returns.";
    
    
    int length = strlen(article);
    
    char *text = (char *)malloc((length + 1) * sizeof(char));
    
    if (text == NULL) {
        printf("Memory allocation failed!\n");
        return 1; 
    }

    strcpy(text, article);
    
    printf("Article added:\n\n%s\n", text);
    printf("\nTotal number of characters: %d\n", length);

    printf("\nReversed text:\n\n");
    for (int i = length - 1; i >= 0; i--) {
        putchar(text[i]);
    }
    printf("\n");

    free(text); 

    return 0;
}
