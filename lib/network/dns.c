
#include <network/dns.h>
#include <stdlib.h>

AddressInfo* resolve_domain(const char* domain) {

    int result1 = 0;
    int success1 = display_to_network(0, "1.0.1.0", &result1);
    printf("%d\n", result1);

    char result2[16];
    int a = 16777472;
    int success2 = network_to_display(0, result2, &a);

    printf("%s\n", result2);
    
    
    return NULL;

}