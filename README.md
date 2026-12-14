fonction metrique de 0 a 1 -> moins bien range au plus range

fonction verif pas de doublons et pas de lettres
transformer string en tab de int

fonction par action : sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr

algo simple (Options associe dans main) bubble_sort
algo moyen (Options associe dans main)
algo complexe (Options associe dans main) radix
algo adaptatif (Options associe dans main)

option bench

bonus checker

verif maniere d'inclure la libft

```
==238756== Command: ./push_swap --simple 5 4 3 2 1
==238756==
5
4
3
2
1
==238756== Conditional jump or move depends on uninitialised value(s)
==238756==    at 0x4012B1: ft_free_stack (parse_args.c:67)
==238756==    by 0x401285: ft_free_args (parse_args.c:88)
==238756==    by 0x40122B: main (main.c:42)


==239317== Command: ./push_swap --simple --simple 5 4 3 2 1
==239317==
==239317== Conditional jump or move depends on uninitialised value(s)
==239317==    at 0x4012B1: ft_free_stack (parse_args.c:67)
==239317==    by 0x401278: ft_free_args (parse_args.c:87)
==239317==    by 0x401394: ft_parse_args (parse_args.c:209)
==239317==    by 0x40118B: main (main.c:26)
==239317==
==239317== Conditional jump or move depends on uninitialised value(s)
==239317==    at 0x4012B1: ft_free_stack (parse_args.c:67)
==239317==    by 0x401285: ft_free_args (parse_args.c:88)
==239317==    by 0x401394: ft_parse_args (parse_args.c:209)
==239317==    by 0x40118B: main (main.c:26)
==239317==
Error
==239317==
==239317== HEAP SUMMARY:
==239317==     in use at exit: 0 bytes in 0 blocks
==239317==   total heap usage: 1 allocs, 1 frees, 24 bytes allocated
==239317==
==239317== All heap blocks were freed -- no leaks are possible
==239317==
==239317== Use --track-origins=yes to see where uninitialised values come from
==239317== For lists of detected and suppressed errors, rerun with: -s
==239317== ERROR SUMMARY: 2 errors from 2 contexts (suppressed: 0 from 0)



```
