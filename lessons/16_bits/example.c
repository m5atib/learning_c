#include <inttypes.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

int main(void) {
    const uint32_t read_permission = UINT32_C(1) << 0;
    const uint32_t write_permission = UINT32_C(1) << 1;
    const uint32_t execute_permission = UINT32_C(1) << 2;
    uint32_t permissions = read_permission | write_permission; // 0011
    bool can_write = (permissions & write_permission) != 0;    // true
    printf("Can write: %s\n", can_write ? "yes" : "no");
    permissions |= execute_permission; // Set a bit. 0111
    permissions &= ~write_permission;  // Clear a bit. 0101
    permissions ^= read_permission;    // Toggle a bit. 0101^0001 => 0100
    printf("Final permission mask: %" PRIu32 "\n", permissions);

    putchar('\n');

    putchar('\n');

    const uint32_t x = 10;

    uint32_t even_bits = x & 0xAAAAAAAA;
    uint32_t odd_bits = x & 0x55555555;

    even_bits = even_bits >> 1;
    odd_bits = odd_bits << 1;

    const uint32_t result = even_bits | odd_bits;

    printf("0x%" PRIX32 "\n", result);

    uint32_t number = result;
    int bits[32];

    unsigned int pp = 5;

    printf("%b\n", pp);   // 101
    printf("%08b\n", pp); // 00000101

    for (int i = 0; i < 32; i++) {
        bits[i] = number % 2;
        number = number / 2;
    }

    for (int i = 31; i >= 0; i--) {
        printf("%d", bits[i]);
    }

    putchar('\n');

    int s = 10;
    int k = 15;
    printf("%d , %d\n", s, k);
    k = s;
    k = 20;

    printf("%d , %d\n", s, k);

    return 0;
}
