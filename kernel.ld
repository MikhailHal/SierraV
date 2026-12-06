/* specify the entry function */
ENTRY(boot)

SECTIONS {
  /* kernel base address */
  . = 0x80200000;

  /* the .text section includes code, which contains machine instructions like add, mov */
  .text : {
    /* keep the .text.boot section from being discarded */
    KEEP(*(.text.boot));

    /* merge all remaining .text and .text.* input sections
       into the .text output section */
    *(.text .text.*);
  }

  /* the .rodata section includes constant data, which is read-only
     MEMO : the "ro" means "read only" */
  .rodata : ALIGN(4) {
    *(.rodata .rodata.*);
  }

  /* the .bss section includes r/w zero-initialized data */
  .bss : ALIGN(4) {
    /* mark the start of the bss section */
    __bss = .;

    *(.bss .bss.* .sbss .sbss.*);

    /* mark the end of the bss section */
    __bss_end = .;
  }

  /* round up to a 16-byte boundary */
  . = ALIGN(16);

  /* reserve memory spaces for the kernel stack */
  . += 128 * 1024;

  /* mark the initial sp address */
  __stack_top = .;
}
