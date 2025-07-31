#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>
double calculate_words(string Text);
double calculate_letters(string Text);
double calculate_sentences(string Text);
int coleman_index(string text);

int main(void)
{
    string input = get_string("input your text");
     //printf("count of words in your text is :%f\n",calculate_words(input));
     //printf("count of letters in your text is :%f\n",calculate_letters(input));
     //printf("count of sentences in your text is :%f\n",calculate_sentences(input));
     //printf("Coleman-Liau index :%i\n",coleman_index(input));

    //If the resulting index number is 16 or higher (equivalent to or greater than a senior
    //undergraduate reading level),
    //  your program should output “Grade 16+” instead of outputting an exact index number. If the
    //  index number is less than 1, your program should output “Before Grade 1”.
    if (coleman_index(input) > 16)
    {
        printf("Grade 16+\n");
    }
    else if (coleman_index(input) < 1)
    {
        printf("Before Grade 1\n");
    }
    else
    {
        printf("Grade %i\n", coleman_index(input));
    }

    return 0;
}

double calculate_words(string Text)
{
    double count = 1;
    for (int i = 0; i < strlen(Text); i++)
    {
        if (Text[i] == ' ')
        {
            count++;
        }
    }
    return count;
}

double calculate_letters(string Text)
{
    double count = 0;
    for (int i = 0; i <= strlen(Text); i++)
    {
        if ((Text[i] >= 65 && Text[i] <= 90) || (Text[i] >= 97 && Text[i] <= 122))
        {
            count++;
        }
    }
    return count;
}

double calculate_sentences(string Text)
{
    double count = 0;
    for (int i = 0; i < strlen(Text); i++)
    {
        if (Text[i] == '.' || Text[i] == '!' || Text[i] == '?')// || Text[i] == ','
        {
            count++;
        }
    }
    return count;
}

// Coleman-Liau index
// index = 0.0588 * L - 0.296 * S - 15.8
// L is the average number of letters per 100 words in the text: that is, the number of letters
// divided by the number of words, all multiplied by 100. S is the average number of sentences per
// 100 words in the text: that is, the number of sentences divided by the number of words, all
// multiplied by 100.
int coleman_index(string text)
{

     float avrletperword = calculate_letters(text)/calculate_words(text) * 100;
     float avrwordpersent = calculate_sentences(text)/calculate_words(text) * 100;

    float index = round((0.0588 * avrletperword) - (0.296  * avrwordpersent) - 15.8);

    return index;
}
//One fish. Two fish. Red fish. Blue fish.



//Congratulations! Today is your day. You're off to Great Places! You're off and away!
