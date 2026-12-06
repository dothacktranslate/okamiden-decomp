.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global SoftReset
.type SoftReset, %function
.thumb_func
SoftReset:
    svc #0
    bx lr
.size SoftReset, .-SoftReset

