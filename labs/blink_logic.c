/* blink_logic.c - host-side LED state logic exercise; NOT firmware.
 * Pure ASCII on purpose so Windows console / MSVC code pages cannot garble it.
 * Typical Blue Pill (active low): PC13=0 -> LED=ON; PC13=1 -> LED=OFF.
 * gcc: gcc -std=c11 -Wall -Wextra -O2 -o blink_logic blink_logic.c
 * MSVC: cl /nologo /W4 /std:c11 /utf-8 blink_logic.c
 */
#include <stdio.h>

int main(void) {
    int pc13 = 1; /* reset output high -> LED off */
    for (int tick = 0; tick < 12; ++tick) {
        pc13 = !pc13; /* toggle once per simulated 500 ms */
        printf("t=%4d ms  PC13=%d  LED=%s\n", tick * 500, pc13, pc13 == 0 ? "ON" : "OFF");
    }
    return 0;
}
