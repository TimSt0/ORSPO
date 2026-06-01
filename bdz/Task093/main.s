 .global _start

.data
        no_equal_str: .ascii "no equal\n"  
        equal_str:    .ascii "equal\n"    
.text
_start:

        movq     $0, %rbx
N_EQ:
        movq     $1, %rax                   
        movq     $1, %rdi                   
        lea      no_equal_str(%rip), %rsi   
        movq     $9, %rdx                   
        syscall

        incq     %rbx                       

        cmpq     $5, %rbx                   
        jne N_EQ

        movq     $1, %rax                   
        movq     $1, %rdi                   
        lea      equal_str(%rip), %rsi      
        movq     $6, %rdx                   
        syscall
        
        mov     $60, %rax               
        mov     $0, %rdi                
        syscall                         
        

