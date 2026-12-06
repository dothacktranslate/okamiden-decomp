.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global Mod
.type Mod, %function
.thumb_func
Mod:
    svc #9
    adds r0, r1, #0
    bx lr
.size Mod, .-Mod

