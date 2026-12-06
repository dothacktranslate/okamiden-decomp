.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global Halt
.type Halt, %function
.thumb_func
Halt:
    svc #6
    bx lr
.size Halt, .-Halt

