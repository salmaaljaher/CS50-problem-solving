#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

bool Allalphabitic(string input);
bool NotRepeated(string input);
int Count(string input);
bool ValidKey(string input);
string mapping(string input, string Key);

int main(int argc, string argv[])
{

    if (argc < 2 || NotRepeated(argv[1]) == false || argc > 2 || Count(argv[1]) != 26 ||
        Allalphabitic(argv[1]) == false)
    {

        printf("Key invalid ");
        return 1;
    }
    else if (argc == 2 && ValidKey(argv[1]))
    {
        string input = get_string("plaintext: ");
        printf("ciphertext: %s\n", mapping(input, argv[1]));
        return 0;
    }
}

bool Allalphabitic(string input)
{
    bool Allalpha = true;
    int i = 0;
    do
    {
        if (!isalpha(input[i]))
        {
            return false;
            break;
        }
        else
        {
            i++;
        }
    }
    while (Allalpha == true && i < strlen(input));

    return Allalpha;
}

bool NotRepeated(string input)
{
    bool notRepeated = true;
    for (int i = 0; i < strlen(input); i++)
    {
        for (int j = strlen(input) - 1; j > i; j--)
        {

            if (input[i] == input[j] || input[i] == input[j] + 32 || input[i] == input[j] - 32)
            {
                notRepeated = false;
                break;
            }
            else
            {
                continue;
            }
        }
    }
    return notRepeated;
}

int Count(string input)
{
    return strlen(input);
}

bool ValidKey(string input)
{
    bool Valid;
    if (Allalphabitic(input) && NotRepeated(input) && Count(input) == 26)
    {
        Valid = true;
    }
    else
    {
        Valid = false;
    }
    return Valid;
}

string mapping(string input, string Key)
{
    int z = 0;
    char d = ' ';
    // string output[strlen(input)];
    for (int i = 0; i < strlen(input); i++)
    {
        if (isupper(input[i]))
        {
            z = input[i] - 'A';
            z = Key[z];
            d = z;
            if (islower(d))
            {
                d -= 32;
                input[i] = d;
            }
            else
            {
                input[i] = d;
            }
        }
        else if (islower(input[i]))
        {
            z = input[i] - 'a';
            z = Key[z];
            d = z;
            if (isupper(d))
            {
                d += 32;
                input[i] = d;
            }
            else
            {
                input[i] = d;
            }
        }
    }
    return input;
}


