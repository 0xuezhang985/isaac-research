7ca840 push ebp
7ca841 mov ebp, esp
7ca843 and esp, 0xfffffff8
7ca846 push ecx
7ca847 push ebx
7ca848 push esi
7ca849 push edi
7ca84a mov esi, ecx
7ca84c nop dword ptr [eax]
7ca850 mov edx, dword ptr [esi + 0x13c0]
7ca856 cmp edx, 0x28
7ca859 jne 0x7ca869
7ca85b mov eax, dword ptr [esi + 0x1e68]
7ca861 test eax, eax
7ca863 je 0x7ca869
7ca865 mov esi, eax
7ca867 jmp 0x7ca850
7ca869 mov ecx, esi
7ca86b call 0x7cafe0
7ca870 cmp eax, 2
7ca873 je 0x7ca9f2
7ca879 call 0x7cafe0
7ca87e cmp eax, 3
7ca881 je 0x7ca9d3
7ca887 cmp edx, 0x11
7ca88a jne 0x7ca89f
7ca88c mov esi, dword ptr [esi + 0x1d98]
7ca892 test esi, esi
7ca894 jne 0x7ca850
7ca896 pop edi
7ca897 pop esi
7ca898 pop ebx
7ca899 mov esp, ebp
7ca89b pop ebp
7ca89c ret 4
7ca89f mov eax, dword ptr [0xc71678]
7ca8a4 mov ecx, esi
7ca8a6 cmp dword ptr [eax + 0x26614], 2
7ca8ad jl 0x7ca8cc
7ca8af mov eax, dword ptr [ebp + 8]
7ca8b2 add eax, eax
7ca8b4 push eax
7ca8b5 push 0xb
7ca8b7 call 0x7cacb0
7ca8bc mov ecx, esi
7ca8be call 0x7c9ea0
7ca8c3 pop edi
7ca8c4 pop esi
7ca8c5 pop ebx
7ca8c6 mov esp, ebp
7ca8c8 pop ebp
7ca8c9 ret 4
7ca8cc mov edi, dword ptr [ebp + 8]
7ca8cf test edi, edi
7ca8d1 jns 0x7ca92f
7ca8d3 call 0x7cafe0
7ca8d8 cmp eax, 4
7ca8db jne 0x7ca8eb
7ca8dd mov eax, edi
7ca8df mov ecx, esi
7ca8e1 neg eax
7ca8e3 add eax, eax
7ca8e5 push eax
7ca8e6 call 0x758850
7ca8eb mov ecx, dword ptr [esi + 0x1d88]
7ca8f1 xor eax, eax
7ca8f3 add ecx, edi
7ca8f5 test ecx, ecx
7ca8f7 cmovg eax, ecx
7ca8fa mov ecx, esi
7ca8fc mov dword ptr [esi + 0x1d88], eax
7ca902 call 0x7cb060
7ca907 mov ecx, dword ptr [esi + 0x1344]
7ca90d cmp eax, ecx
7ca90f cmovl ecx, eax
7ca912 mov dword ptr [esi + 0x1344], ecx
7ca918 mov ecx, esi
7ca91a call 0x7cabc0
7ca91f mov ecx, esi
7ca921 call 0x7c9ea0
7ca926 pop edi
7ca927 pop esi
7ca928 pop ebx
7ca929 mov esp, ebp
7ca92b pop ebp
7ca92c ret 4
7ca92f mov ebx, dword ptr [esi + 0x134c]
7ca935 push 0
7ca937 call 0x7cae60
7ca93c mov ecx, dword ptr [esi + 0x1d88]
7ca942 add ecx, edi
7ca944 lea ecx, [ebx + ecx*2]
7ca947 add ecx, dword ptr [esi + 0x1340]
7ca94d sub ecx, eax
7ca94f cmp ecx, ebx
7ca951 cmovl ebx, ecx
7ca954 test ebx, ebx
7ca956 jle 0x7ca964
7ca958 push 0
7ca95a neg ebx
7ca95c mov ecx, esi
7ca95e push ebx
7ca95f call 0x758d00
7ca964 push 0
7ca966 mov ecx, esi
7ca968 call 0x7cae60
7ca96d mov ecx, dword ptr [esi + 0x1d88]
7ca973 mov ebx, dword ptr [esi + 0x134c]
7ca979 cdq 
7ca97a sub eax, edx
7ca97c sar eax, 1
7ca97e lea edx, [ebx + ecx*2]
7ca981 mov ecx, dword ptr [esi + 0x1340]
7ca987 inc ecx
7ca988 add ecx, edx
7ca98a sar ecx, 1
7ca98c sub eax, ecx
7ca98e cmp eax, edi
7ca990 cmovl edi, eax
7ca993 test edi, edi
7ca995 jle 0x7ca9f2
7ca997 mov eax, dword ptr [esi + 0x1d88]
7ca99d inc ebx
7ca99e mov ecx, dword ptr [esi + 0x1d8c]
7ca9a4 sar ebx, 1
7ca9a6 add ebx, eax
7ca9a8 add eax, edi
7ca9aa mov dword ptr [esi + 0x1d88], eax
7ca9b0 xor edx, edx
7ca9b2 lea eax, [edx + ebx]
7ca9b5 inc edx
7ca9b6 bts ecx, eax
7ca9b9 cmp edx, edi
7ca9bb jl 0x7ca9b2
7ca9bd mov dword ptr [esi + 0x1d8c], ecx
7ca9c3 mov ecx, esi
7ca9c5 call 0x7c9ea0
7ca9ca pop edi
7ca9cb pop esi
7ca9cc pop ebx
7ca9cd mov esp, ebp
7ca9cf pop ebp
7ca9d0 ret 4
7ca9d3 mov ecx, dword ptr [ebp + 8]
7ca9d6 test ecx, ecx
7ca9d8 jle 0x7ca9f2
7ca9da push 0
7ca9dc lea eax, [esi + 0x33c]
7ca9e2 push eax
7ca9e3 lea eax, [ecx*4]
7ca9ea mov ecx, esi
7ca9ec push eax
7ca9ed call 0x7599d0
7ca9f2 pop edi
7ca9f3 pop esi
7ca9f4 pop ebx
7ca9f5 mov esp, ebp
7ca9f7 pop ebp
7ca9f8 ret 4
7ca9fb int3 
7ca9fc int3 
7ca9fd int3 
7ca9fe int3 
7ca9ff int3 
7caa00 push ebp
7caa01 mov ebp, esp
7caa03 and esp, 0xfffffff8
7caa06 push ecx
7caa07 mov eax, dword ptr [0xc71678]
7caa0c push esi
7caa0d mov esi, ecx
7caa0f cmp dword ptr [eax + 0x26614], 2
7caa16 jge 0x7caa8c
7caa18 nop dword ptr [eax + eax]
7caa20 mov edx, dword ptr [esi + 0x13c0]
7caa26 cmp edx, 0x28
7caa29 jne 0x7caa39
7caa2b mov eax, dword ptr [esi + 0x1e68]
7caa31 test eax, eax
7caa33 je 0x7caa4c
7caa35 mov esi, eax
7caa37 jmp 0x7caa20
7caa39 cmp edx, 0x11
7caa3c jne 0x7caa4c
7caa3e mov eax, dword ptr [esi + 0x1d98]
7caa44 test eax, eax
7caa46 je 0x7caa4c
7caa48 mov esi, eax
7caa4a jmp 0x7caa20
7caa4c mov ecx, esi
7caa4e call 0x7cafe0
7caa53 cmp eax, 2
7caa56 je 0x7caa85
7caa58 cmp edx, 0x11
7caa5b je 0x7caa85
7caa5d push 0
7caa5f call 0x7cae60
7caa64 mov ecx, dword ptr [esi + 0x1340]
7caa6a cdq 
7caa6b sub eax, edx
7caa6d mov edx, dword ptr [esi + 0x1d88]
7caa73 sar eax, 1
7caa75 lea ecx, [ecx + edx*2]
7caa78 sar ecx, 1
7caa7a cmp ecx, eax
7caa7c jge 0x7caa85
7caa7e mov al, 1
7caa80 pop esi
7caa81 mov esp, ebp
7caa83 pop ebp
7caa84 ret 
7caa85 xor al, al
7caa87 pop esi
7caa88 mov esp, ebp
7caa8a pop ebp
7caa8b ret 
7caa8c cmp dword ptr [esi + 0x1340], 0xa0
7caa96 pop esi
7caa97 setl al
7caa9a mov esp, ebp
7caa9c pop ebp
7caa9d ret 
7caa9e int3 
7caa9f int3 
7caaa0 push ebp
7caaa1 mov ebp, esp
7caaa3 mov edx, ecx
7caaa5 cmp dword ptr [edx + 0x1d88], 0
7caaac jle 0x7caac6
7caaae mov ecx, dword ptr [ebp + 8]
7caab1 mov eax, 1
7caab6 shl eax, cl
7caab8 test dword ptr [edx + 0x1d8c], eax
7caabe je 0x7caac6
7caac0 mov al, 1
7caac2 pop ebp
7caac3 ret 4
7caac6 xor al, al
7caac8 pop ebp
7caac9 ret 4
7caacc int3 
7caacd int3 
7caace int3 
7caacf int3 
7caad0 push ebp
7caad1 mov ebp, esp
7caad3 and esp, 0xfffffff8
7caad6 push ecx
7caad7 push esi
7caad8 mov esi, ecx
7caada mov eax, dword ptr [esi + 0x1d88]
7caae0 add eax, dword ptr [esi + 0x1344]
7caae6 add eax, dword ptr [esi + 0x134c]
7caaec jne 0x7cab9e
7caaf2 call 0x7cafe0
7caaf7 cmp eax, 4
7caafa ja 0x7cab8d
7cab00 jmp dword ptr [eax*4 + 0x7caba8]
7cab07 push 1
7cab09 call 0x7ca840
7cab0e mov al, 1
7cab10 pop esi
7cab11 mov esp, ebp
7cab13 pop ebp
7cab14 ret 
7cab15 cmp dword ptr [esi + 0x1340], 2
7cab1c jge 0x7cab27
7cab1e push 0
7cab20 push 2
7cab22 call 0x7588a0
7cab27 push 0
7cab29 push 1
7cab2b push 2
7cab2d mov ecx, esi
7cab2f call 0x758a70
7cab34 mov al, 1
7cab36 pop esi
7cab37 mov esp, ebp
7cab39 pop ebp
7cab3a ret 
7cab3b cmp dword ptr [esi + 0x13c0], 0x12
7cab42 mov eax, dword ptr [esi + 0x1340]
7cab48 jne 0x7cab6c
7cab4a cmp eax, 2
7cab4d jge 0x7cab58
7cab4f push 0
7cab51 push 2
7cab53 call 0x7588a0
7cab58 push 0
7cab5a push 1
7cab5c push 1
7cab5e mov ecx, esi
7cab60 call 0x758a70
7cab65 mov al, 1
7cab67 pop esi
7cab68 mov esp, ebp
7cab6a pop ebp
7cab6b ret 
7cab6c test eax, eax
7cab6e jle 0x7cab8d
7cab70 push 0
7cab72 push 1
7cab74 mov ecx, 1
7cab79 call 0x7dd380
7cab7e push eax
7cab7f mov ecx, esi
7cab81 call 0x758a70
7cab86 mov al, 1
7cab88 pop esi
7cab89 mov esp, ebp
7cab8b pop ebp
7cab8c ret 
7cab8d mov dword ptr [esi + 0x134c], 1
7cab97 mov al, 1
7cab99 pop esi
7cab9a mov esp, ebp
7cab9c pop ebp
7cab9d ret 
7cab9e xor al, al
7caba0 pop esi
7caba1 mov esp, ebp
7caba3 pop ebp
7caba4 ret 
7caba5 nop dword ptr [eax]
7caba8 cmp ebp, dword ptr [ebx - 0x5472ff84]
7cabae jl 0x7cabb0
7cabb0 lea ebp, [ebx - 0x54eaff84]
7cabb6 jl 0x7cabb8
7cabb8 pop es
7cabb9 stosd dword ptr es:[edi], eax
7cabba jl 0x7cabbc
7cabbc int3 
7cabbd int3 
7cabbe int3 
7cabbf int3 
7cabc0 mov eax, dword ptr [0xc71678]
7cabc5 push ebx
7cabc6 push esi
7cabc7 push edi
7cabc8 cmp dword ptr [eax + 0x26614], 2
7cabcf mov edi, ecx
7cabd1 jge 0x7cac9f
7cabd7 push 0
7cabd9 call 0x7cae60
7cabde mov ecx, dword ptr [edi + 0x1340]
7cabe4 mov esi, dword ptr [edi + 0x1d88]
7cabea inc ecx
7cabeb cdq 
7cabec sub eax, edx
7cabee mov edx, dword ptr [edi + 0x134c]
7cabf4 add ecx, edx
7cabf6 sar eax, 1
7cabf8 sar ecx, 1
7cabfa sub eax, ecx
7cabfc cmp eax, esi
7cabfe cmovl esi, eax
7cac01 mov dword ptr [edi + 0x1d88], esi
7cac07 test esi, esi
7cac09 jg 0x7cac23
7cac0b mov dword ptr [edi + 0x1d88], 0
7cac15 mov dword ptr [edi + 0x1d8c], 0
7cac1f pop edi
7cac20 pop esi
7cac21 pop ebx
7cac22 ret 
7cac23 lea eax, [edx + 1]
7cac26 mov ecx, 0x20
7cac2b cdq 
7cac2c sub eax, edx
7cac2e or edx, 0xffffffff
7cac31 mov ebx, eax
7cac33 sar ebx, 1
7cac35 add ebx, esi
7cac37 sub ecx, ebx
7cac39 shr edx, cl
7cac3b and dword ptr [edi + 0x1d8c], edx
7cac41 xor edx, edx
7cac43 mov eax, dword ptr [edi + 0x1d8c]
7cac49 test ebx, ebx
7cac4b jle 0x7cac6b
7cac4d mov ecx, 1
7cac52 test ecx, eax
7cac54 je 0x7cac5e
7cac56 sub esi, 1
7cac59 jns 0x7cac5e
7cac5b btr eax, edx
7cac5e inc edx
7cac5f rol ecx, 1
7cac61 cmp edx, ebx
7cac63 jl 0x7cac52
7cac65 mov dword ptr [edi + 0x1d8c], eax
7cac6b lea edx, [ebx - 1]
7cac6e test edx, edx
7cac70 js 0x7cac9f
7cac72 mov eax, 1
7cac77 mov ecx, edx
7cac79 rol eax, cl
7cac7b nop dword ptr [eax + eax]
7cac80 test esi, esi
7cac82 jle 0x7cac9f
7cac84 mov ecx, dword ptr [edi + 0x1d8c]
7cac8a test eax, ecx
7cac8c jne 0x7cac98
7cac8e bts ecx, edx
7cac91 dec esi
7cac92 mov dword ptr [edi + 0x1d8c], ecx
7cac98 ror eax, 1
7cac9a sub edx, 1
7cac9d jns 0x7cac80
7cac9f pop edi
7caca0 pop esi
7caca1 pop ebx
7caca2 ret 
7caca3 int3 
7caca4 int3 
7caca5 int3 
7caca6 int3 
7caca7 int3 
7caca8 int3 
7caca9 int3 
7cacaa int3 
7cacab int3 
7cacac int3 
7cacad int3 
7cacae int3 
7cacaf int3 