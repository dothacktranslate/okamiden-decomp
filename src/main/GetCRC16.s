.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global GetCRC16
.type GetCRC16, %function
.thumb_func
GetCRC16:
    svc #14
    bx lr
.size GetCRC16, .-GetCRC16

