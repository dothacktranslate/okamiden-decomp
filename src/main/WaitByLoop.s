.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global WaitByLoop
.type WaitByLoop, %function
.thumb_func
WaitByLoop:
    svc #3
    bx lr
.size WaitByLoop, .-WaitByLoop

