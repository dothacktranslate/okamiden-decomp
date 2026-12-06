.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global Sqrt
.type Sqrt, %function
.thumb_func
Sqrt:
    svc #13
    bx lr
.size Sqrt, .-Sqrt

