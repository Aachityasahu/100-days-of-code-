//Find the longest word in a sentence.
#include <stdio.h>
#include <string.h>

int main()
{
    char sentence[1000], word[100];
    int i, j = 0, max_length = 0, current_length = 0;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    for(i = 0; sentence[i] != '\0'; i++)
    {
        if(sentence[i] != ' ')
        {
            word[current_length] = sentence[i];
            current_length++;
        }
        else
        {
            word[current_length] = '\0';
            if(current_length > max_length)
            {
                max_length = current_length;
            }
            current_length = 0;
        }
    }

    printf("Longest word in the sentence is: %s", word);

    return 0;
}