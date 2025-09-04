
#include <network/address_info.h>
#include <stdlib.h>

AddressInfo* address_info_init(char* domain, int ip) {
    AddressInfo* ai = (AddressInfo*) malloc(sizeof(AddressInfo));

    if (ai == NULL) {
        perror("Failed to create AddressInfo...");
        exit(1);
    }

    ai->domain = domain;
    ai->ip = ip;

    return ai;
}

void address_info_free(AddressInfo* ai) {
    ai->domain = NULL;
    free(ai);
}