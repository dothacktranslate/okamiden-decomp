.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global BitUnPack
.type BitUnPack, %function
.thumb_func
BitUnPack:
    svc #16
    bx lr
.size BitUnPack, .-BitUnPack

