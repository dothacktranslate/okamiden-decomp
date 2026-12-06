.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global HuffUnCompReadByCallback
.type HuffUnCompReadByCallback, %function
.thumb_func
HuffUnCompReadByCallback:
    svc #19
    bx lr
.size HuffUnCompReadByCallback, .-HuffUnCompReadByCallback

