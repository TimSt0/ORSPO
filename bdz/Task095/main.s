.section .text
.global _start

_start:
    mov $10, %rax
    push %rax          
    mov $2, %rax
    push %rax          

    pop %rax           

    mov (%rsp), %rbx   

    sub %rax, %rbx    

    add $8, %rsp
    
    mov $60, %rax
    mov %rbx, %rdi
    syscall
    