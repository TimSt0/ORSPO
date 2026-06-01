 .global _start

.data
mes:
    .ascii "equal\n"

        .text
_start:

        movq     $5, %rax
        cmp      $5, %rax
        jne N_EQ
        movq    $1, %rax            
        movq    $1, %rdi            
        lea     mes(%rip), %rsi     
        movq    $6, %rdx            
        syscall

N_EQ:

        movq    $60, %rax           
        xor     %rdi, %rdi          
        syscall