
#include <network/util.h>
#include <stdio.h>
#include <stdlib.h>

int swap_endianess(int swap) {

    unsigned char b0, b1, b2, b3;

    int mask = 0xFF;

    b0 = (swap >> 24) & mask;
    b1 = (swap >> 16) & mask;
    b2 = (swap >> 8) & mask;
    b3 = (swap) & mask;

    return b3 | b2 | b1 | b0;
}

int display_to_network(int is_ipv6, char* display, int* network) {
    unsigned char segments[4];
    unsigned int temp[4];

   if (sscanf(display, "%u.%u.%u.%u", &temp[0], &temp[1], &temp[2], &temp[3]) != 4) {
        perror("Invalid IPv4 formatted address");
        return -1;
   }

    for (int i = 0; i < 4; i++) {
        if (segments[i] < 0 || segments[i] > 255) {
            perror("Invalid IP. Out of range");
            return -1;
        }
        segments[i] = (unsigned char) temp[i];
    }

    *network = (segments[0] << 24) | (segments[1] << 16) | (segments[2] << 8) | (segments[3]);

    return 0;
}

int network_to_display(int is_ipv6, char* display, int* network) {
    unsigned char segments[4];

    int mask = 0xFF;

    for (int i = 0; i < 4; i++) {
        segments[i] = (*network >> ((3-i) * 8)) & mask;
    }

    snprintf(display, 16, "%u.%u.%u.%u", segments[0], segments[1], segments[2], segments[3]);

    return 0;
}
