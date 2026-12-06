.syntax unified
.cpu arm946e-s
.arm

/* ARM BL with implicit REL addend -8, and legacy DSD relocation. */
.macro legacy_bl target
    .inst 0xebfffffe
    .reloc .-4, R_ARM_PC24, \target
.endm
.text
.balign 4
.global Entry
.type Entry, %function
Entry:
.L_02000800:
    mov	ip, #67108864
.L_02000804:
    str	ip, [ip, #520]
.L_02000808:
    ldrh	r0, [ip, #6]
.L_0200080c:
    cmp	r0, #0
.L_02000810:
    bne .L_02000808
.L_02000814:
    legacy_bl func_02000a78
.L_02000818:
    mov	r0, #19
.L_0200081c:
    msr	CPSR_c, r0
.L_02000820:
    ldr	r0, .L_02000918
.L_02000824:
    add	r0, r0, #16320
.L_02000828:
    mov	sp, r0
.L_0200082c:
    mov	r0, #18
.L_02000830:
    msr	CPSR_c, r0
.L_02000834:
    ldr	r0, .L_02000918
.L_02000838:
    add	r0, r0, #16320
.L_0200083c:
    sub	r0, r0, #64
.L_02000840:
    sub	sp, r0, #4
.L_02000844:
    tst	sp, #4
.L_02000848:
    subeq	sp, sp, #4
.L_0200084c:
    ldr	r1, .L_0200091c
.L_02000850:
    sub	r1, r0, r1
.L_02000854:
    mov	r0, #31
.L_02000858:
    msr	CPSR_fsxc, r0
.L_0200085c:
    sub	sp, r1, #4
.L_02000860:
    tst	sp, #4
.L_02000864:
    subne	sp, sp, #4
.L_02000868:
    mov	r0, #0
.L_0200086c:
    ldr	r1, .L_02000918
.L_02000870:
    mov	r2, #16384
.L_02000874:
    legacy_bl func_0200093c
.L_02000878:
    mov	r0, #0
.L_0200087c:
    ldr	r1, .L_02000920
.L_02000880:
    mov	r2, #1024
.L_02000884:
    legacy_bl func_0200093c
.L_02000888:
    mov	r0, #512
.L_0200088c:
    ldr	r1, .L_02000924
.L_02000890:
    mov	r2, #1024
.L_02000894:
    legacy_bl func_0200093c
.L_02000898:
    ldr	r1, .L_02000928
.L_0200089c:
    ldr	r0, [r1, #20]
.L_020008a0:
    legacy_bl func_02000950
.L_020008a4:
    legacy_bl func_020009fc
.L_020008a8:
    ldr	r0, .L_02000928
.L_020008ac:
    ldr	r1, [r0, #12]
.L_020008b0:
    ldr	r2, [r0, #16]
.L_020008b4:
    mov	r3, r1
.L_020008b8:
    mov	r0, #0
.L_020008bc:
    cmp	r1, r2
.L_020008c0:
    strcc	r0, [r1], #4
.L_020008c4:
    bcc .L_020008bc
.L_020008c8:
    bic	r1, r3, #31
.L_020008cc:
    mcr p15, 0, r0, c7, c10, 4
.L_020008d0:
    mcr p15, 0, r1, c7, c5, 1
.L_020008d4:
    mcr p15, 0, r1, c7, c14, 1
.L_020008d8:
    add	r1, r1, #32
.L_020008dc:
    cmp	r1, r2
.L_020008e0:
    blt .L_020008cc
.L_020008e4:
    ldr	r1, .L_0200092c
.L_020008e8:
    str	r0, [r1]
.L_020008ec:
    ldr	r1, .L_02000918
.L_020008f0:
    add	r1, r1, #16320
.L_020008f4:
    add	r1, r1, #60
.L_020008f8:
    ldr	r0, .L_02000930
.L_020008fc:
    str	r0, [r1]
.L_02000900:
    legacy_bl func_02020138
.L_02000904:
    legacy_bl func_02000b60
.L_02000908:
    legacy_bl func_02021500
.L_0200090c:
    ldr	r1, .L_02000934
.L_02000910:
    ldr	lr, .L_02000938
.L_02000914:
    bx	r1
.L_02000918:
    .word data_027e0000
.L_0200091c:
    .word 0x00000400
.L_02000920:
    .word 0x05000000
.L_02000924:
    .word 0x07000000
.L_02000928:
    .word 0x02000b88
.L_0200092c:
    .word 0x02ffff9c
.L_02000930:
    .word func_01ff8e64
.L_02000934:
    .word main
.L_02000938:
    .word 0xffff0000
.size Entry, .-Entry
