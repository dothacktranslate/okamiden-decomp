.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global IntrWait
.type IntrWait, %function
.thumb_func
IntrWait:
    svc #4
    bx lr
.size IntrWait, .-IntrWait

