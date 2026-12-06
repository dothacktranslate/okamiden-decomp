.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global Div
.type Div, %function
.thumb_func
Div:
    svc #9
    bx lr
.size Div, .-Div

