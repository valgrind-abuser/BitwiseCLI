#include "stdio.h"
#include "stdint.h"


void print_bits(uint32_t n) {
    for (int i = 31; i >= 0; i--) {
        printf("%d", (n >> i) & 1);
        if ((i % 8) == 0) {
            printf(" ");
        }
    }
    printf("\n");
}

int count_ones(uint32_t n) {
    unsigned counter = 0;
    for (int i = 31; i >= 0; i--) {
        if (((n >> i) & 1) == 1) {
            counter++;
        }
    }
    return counter;
}

int count_zeros(uint32_t n) {
     unsigned counter = 0;
    for (int i = 31; i >= 0; i--) {
        if (((n >> i) & 1) == 0) {
            counter++;
        }
    }
    return counter;
}

int clear_bit(uint32_t n, unsigned pos) {
   return (n = n & ~(1u << pos));
}

int set_bit(uint32_t n, unsigned pos) {
    return (n = n | (1u << pos));
}

int main(int argc, char* argv[]) {

    print_bits(120);
    printf("%d", count_ones(120));
    printf("\n");
    print_bits(clear_bit(120, 4));
    printf("\n");
    print_bits(set_bit(120, 9));
    return 0;
}