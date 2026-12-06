.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global CpuFastSet
.type CpuFastSet, %function
.thumb_func
CpuFastSet:
    svc #12
    bx lr
.size CpuFastSet, .-CpuFastSet

