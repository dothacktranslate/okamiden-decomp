.syntax unified
.cpu arm946e-s
.thumb

.text
.balign 2
.global CpuSet
.type CpuSet, %function
.thumb_func
CpuSet:
    svc #11
    bx lr
.size CpuSet, .-CpuSet

