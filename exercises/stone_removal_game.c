#include <stdio.h>

int canAliceWin(int n){
    int alice = 10;
    int bob = 10;
    do
    {
        if (alice < n)
        {
            n =- alice;
            bob = alice - 1;
        }else
        {
            return -1;
        }
        if (bob < n)
        {
            n =- bob;
            alice = bob - 1;
        }else
        {
            return 1;
        }
    } while (1);
}

int main(void){
    int result = canAliceWin(1);
    if (result == 1)
    {
        printf("%s", "Alice Wins:True");
    }else
    {
        printf("%s", "Alice Lost:False");
    }
}