#include <stdio.h>
// #include <windows.h> // this is for windows
#include <unistd.h> // linux/mac

int main() {

    // for loop = repeated some comde a limited no of times

    for (int i = 0; i <= 50; i++) {
        sleep(1); //for linux
        // Sleep(1000) // for windows
        printf("%d\n", i);
    }

    return 0;
}