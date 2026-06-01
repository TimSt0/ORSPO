.section .text
.global _start

_start:
    mov $1, %r8          
push_loop:
    push %r8             
    inc %r8              
    cmp $11, %r8        
    jne push_loop


    mov $10, %r9         
pop_loop:
    pop %rax             
    dec %r9
    jnz pop_loop
    mov $60, %rax        
    xor %rdi, %rdi       
    syscall