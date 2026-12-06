.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global RLUnCompReadByCallbackWrite16bit
.type RLUnCompReadByCallbackWrite16bit, %function
.thumb_func
RLUnCompReadByCallbackWrite16bit:
    svc #21
    bx lr
.size RLUnCompReadByCallbackWrite16bit, .-RLUnCompReadByCallbackWrite16bit
