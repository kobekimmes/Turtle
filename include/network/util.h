#ifndef UTIL_H
#define UTIL_H

int swap_endianess(int swap);

int display_to_network(int is_ipv6, char* display, int* network);

int network_to_display(int is_ipv6, char* display, int* network);

#endif // UTIL_H