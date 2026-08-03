// This file will create the editor pane in the terminal for the user.
// The plan is to allow the user to type a line, and it will be saved into .txt file
#include <stdio.h>
void clearScreen() {
    printf("\033[1,1H\033[2J");
}

int main(void){
    clearScreen(); // ClearScreen Function
}