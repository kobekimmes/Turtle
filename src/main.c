
#include <network/network.h>
#include <stdio.h>

void usage() {
    perror("Usage: turtle <domain>");
}

int main(int argc, char** argv) {
    
    if (argc < 2 || argc > 2) {
        usage();
        exit(1);
    }

    const char* domain = argv[1];

    AddressInfo* resolved_domain = resolve_domain("hi");
    
    printf("Hello! This project is going to be a simple browser. The name comes from 'Browser' -> 'Bowser' -> 'Turtle'\n");
    return 0;


}