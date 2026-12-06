.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global RLUnCompReadNormalWrite8bit
.type RLUnCompReadNormalWrite8bit, %function
.thumb_func
RLUnCompReadNormalWrite8bit:
    svc #20
    bx lr
.size RLUnCompReadNormalWrite8bit, .-RLUnCompReadNormalWrite8bit

