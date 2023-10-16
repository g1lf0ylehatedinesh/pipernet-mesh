#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {
    int port = (argc > 1) ? atoi(argv[1]) : 9001;
    printf("[pipernet] initializing zero-trust mesh node on port %d\n", port);
    printf("[pipernet] central authority: none\n");
    printf("[pipernet] node ready.\n");
    return 0;
}
