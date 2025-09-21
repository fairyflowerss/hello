#include <cs50.h>
#include <stdio.h>

int main(void)
{
    string name = get_string("What's your name? "); //retrieves name from user
    printf("Hello, %s\n", name); //prints greeting with user's inputted name
}
