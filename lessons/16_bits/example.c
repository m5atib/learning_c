#include <inttypes.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

int main(void) {
    const uint32_t read_permission = UINT32_C(1) << 0;
    const uint32_t write_permission = UINT32_C(1) << 1;
    const uint32_t execute_permission = UINT32_C(1) << 2;
    uint32_t permissions = read_permission | write_permission;
    bool can_write = (permissions & write_permission) != 0;
    printf("Can write: %s\n", can_write ? "yes" : "no");
    permissions |= execute_permission; // Set a bit.
    permissions &= ~write_permission;  // Clear a bit.
    permissions ^= read_permission;    // Toggle a bit.
    printf("Final permission mask: %" PRIu32 "\n", permissions);
    return 0;
}
