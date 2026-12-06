.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global LZ77UnCompReadByCallbackWrite16bit
.type LZ77UnCompReadByCallbackWrite16bit, %function
.thumb_func
LZ77UnCompReadByCallbackWrite16bit:
    svc #18
    bx lr
.size LZ77UnCompReadByCallbackWrite16bit, .-LZ77UnCompReadByCallbackWrite16bit

