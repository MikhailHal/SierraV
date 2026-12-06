//
// Created by Haruto K. on 2026/12/07.
//
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef uint32_t size_t;

/* declare the use of the linker's symbols */
extern char __bss[], __bss_end[], __stack_top[];

/**
 * fill the first n bytes of the specified address with the specified byte value.
 * @param buf the start of the address that is filled with c
 * @param c the byte data to fill the buf
 * @param n the size indicating that you want to fill with c
 * @return the address filled with c
 */
void *memset(void *buf, char c, size_t n) {
    uint8_t *p = (uint8_t *)buf;
    while (n--)
        *p++ = c;
    return buf;
}

void kernel_main(void) {
    memset(__bss, 0, (size_t)__bss_end - (size_t)__bss);

    for (;;);
}

__attribute__((section(".text.boot")))
__attribute__((naked))
void boot(void) {
    __asm__ volatile (
        "mv sp, %[stack_top]\n"
        "j kernel_main\n"
        :
        : [stack_top] "r" (__stack_top)
    );
}