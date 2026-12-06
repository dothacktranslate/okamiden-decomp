.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global LZ77UnCompReadNormalWrite8bit
.type LZ77UnCompReadNormalWrite8bit, %function
.thumb_func
LZ77UnCompReadNormalWrite8bit:
    svc #17
    bx lr
.size LZ77UnCompReadNormalWrite8bit, .-LZ77UnCompReadNormalWrite8bit

