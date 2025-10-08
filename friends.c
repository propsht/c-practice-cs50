#include <stdio.h>
#include <cs50.h>


int main(void)
{
    // Name
    string name = get_string("Waht is your name? ");

    // Age
    int age = get_int("What is your age? ");

    //Hometown
    string hometown = get_string("Waht is your home town? ");

    // Phone
    string phone = get_string("What is your phone? ");

    printf("My new friend's name is %s, %i, they are from %s and their phone number is %s\n", name, age, hometown, phone);


}
