.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global IsDebugger
.type IsDebugger, %function
.thumb_func
IsDebugger:
    svc #15
    bx lr
.size IsDebugger, .-IsDebugger

