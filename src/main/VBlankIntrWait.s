.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global VBlankIntrWait
.type VBlankIntrWait, %function
.thumb_func
VBlankIntrWait:
    movs r2, #0
    svc #5
    bx lr
.size VBlankIntrWait, .-VBlankIntrWait

