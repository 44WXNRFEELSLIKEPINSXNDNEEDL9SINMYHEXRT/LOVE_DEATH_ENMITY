#include <stdio.h>
#include <string.h>
#include <windows.h>

#pragma comment(lib, "advapi32.lib")

void exploit_me(char* input) {
    char buffer[128];

    RegOpenKeyA(0, 0, 0);

    int len = (int)strlen(input);
    printf("[DEBUG] buffer    = %p\n", buffer);
    printf("[DEBUG] input len = %d\n", len);
    if (len > 139) {
        printf("[DEBUG] bytes 136-139: %02X %02X %02X %02X\n",
            (unsigned char)input[136], (unsigned char)input[137],
            (unsigned char)input[138], (unsigned char)input[139]);
        printf("[DEBUG] bytes 156-159: %02X %02X %02X %02X\n",
            (unsigned char)input[156], (unsigned char)input[157],
            (unsigned char)input[158], (unsigned char)input[159]);
    }
    fflush(stdout);
    strcpy(buffer, input);
    printf("[DEBUG] after strcpy - still alive!\n");
    fflush(stdout);
}

int main(int argc, char* argv[]) {
    if (argc > 1) exploit_me(argv[1]);
    return 0;
}
