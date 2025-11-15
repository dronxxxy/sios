OUTPUT_ARCH(i8086)
OUTPUT_FORMAT(binary)
ENTRY(_start)

_vma = 0x7c00;

MEMORY {
  MBR (rwx) : org = _vma, len = 510
  MAGIC (rwx) : org = _vma + 510, len = 2
}

SECTIONS {
  .text _vma : {
    *(.boot)    
    *(.text*)    
  } > MBR

  .data : { *(.data*) } > MBR
  .rodata : { *(.rodata*) } > MBR
  .bss : { *(.bss*) } > MBR
  /DISCARD/ : { *(*) }

  .magic : { SHORT(0xaa55) } > MAGIC
}
