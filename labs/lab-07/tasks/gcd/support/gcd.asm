%include "../utils/printf64.asm"

section .text

extern printf
global main
main:
    sub rsp, 8

    mov rax, 49
    mov rdx, 28

    push rax
    push rdx

compute_gcd:
    neg rax
    je gcd_done

do_swap:
    neg rax
    push rax
    push rdx
    pop rax
    pop rdx

do_sub:
    sub rax, rdx
    jg do_sub
    jne do_swap

gcd_done:
    add rax, rdx
    jne show_result
    inc rax

show_result:
    pop rdx
    pop rbx

    PRINTF64 `gcd(%ld, %ld) = %ld\n\x0`, rbx, rdx, rax

    xor rax, rax

    add rsp, 8
    ret
