// Libraries
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Encrypt
char *Encrypt(const char *Data)
{
    int len = strlen(Data);
    char *Result = malloc(len + 1);

    for (int init = 0; init < strlen(Data); init++)
    {
        Result[init] = (char)Data[init] + 3;
    }
    Result[len] = '\0';
    
    return Result;
}

// Decrypt
char *Decrypt(const char *Data)
{
    int len = strlen(Data);
    char *Result = malloc(len + 1);
    
    for (int init = 0; init < strlen(Data); init++)
    {
        Result[init] = (char)Data[init] - 3;
    }
    Result[len] = '\0';

    return Result;
}

// Main
int main(int argc, char *argv[]) {

    char *Parameter = "Deneme";
    if (argc > 1)
        Parameter = argv[1];

    const char *Cipher = Encrypt(Parameter);
    const char *Plain = Decrypt(Cipher);

    printf("Cipher: %s\nPlain: %s", Cipher, Plain);

    return 0;

}
