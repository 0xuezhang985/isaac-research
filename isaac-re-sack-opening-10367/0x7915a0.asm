7915a0 push ebp
7915a1 mov ebp, esp
7915a3 and esp, 0xfffffff8
7915a6 sub esp, 0x1c
7915a9 push ebx
7915aa mov ebx, dword ptr [ebp + 0xc]
7915ad push esi
7915ae push edi
7915af mov edi, ecx
7915b1 test ebx, ebx
7915b3 jns 0x7915e7
7915b5 xor ebx, ebx
7915b7 xor esi, esi
7915b9 nop dword ptr [eax]
7915c0 push dword ptr [ebp + 0x18]
7915c3 mov ecx, edi
7915c5 push dword ptr [ebp + 0x14]
7915c8 push dword ptr [ebp + 0x10]
7915cb push esi
7915cc push dword ptr [ebp + 8]
7915cf call 0x7915a0
7915d4 inc esi
7915d5 add ebx, eax
7915d7 cmp esi, 4
7915da jb 0x7915c0
7915dc mov eax, ebx
7915de pop edi
7915df pop esi
7915e0 pop ebx
7915e1 mov esp, ebp
7915e3 pop ebp
7915e4 ret 0x14
7915e7 push ebx
7915e8 call 0x7910f0
7915ed mov dword ptr [esp + 0x24], eax
7915f1 xor esi, esi
7915f3 lea eax, [ebx + 0xac]
7915f9 shl eax, 5
7915fc mov dword ptr [esp + 0x20], eax
791600 cmp dword ptr [eax + edi], esi
791603 je 0x79180b
791609 push ebx
79160a mov ecx, edi
79160c call 0x791530
791611 mov esi, dword ptr [ebp + 8]
791614 mov dword ptr [esp + 0x1c], eax
791618 test esi, esi
79161a jle 0x791640
79161c cmp byte ptr [ebp + 0x18], 0
791620 jne 0x791640
791622 test eax, eax
791624 je 0x791640
791626 cmp eax, 1
791629 je 0x791636
79162b xor eax, eax
79162d pop edi
79162e pop esi
79162f pop ebx
791630 mov esp, ebp
791632 pop ebp
791633 ret 0x14
791636 push ebx
791637 mov ecx, edi
791639 call 0x791320
79163e mov esi, eax
791640 push ebx
791641 mov ecx, edi
791643 call 0x791320
791648 mov ecx, eax
79164a mov dword ptr [esp + 0x14], ecx
79164e test esi, esi
791650 jle 0x791917
791656 mov eax, ebx
791658 shl eax, 5
79165b mov dword ptr [esp + 0x18], eax
79165f push 0
791661 push 0x3f
791663 mov edx, dword ptr [eax + edi + 0x1588]
79166a sub ecx, edx
79166c xor eax, eax
79166e test ecx, ecx
791670 cmovg eax, ecx
791673 mov ecx, esi
791675 cmp eax, esi
791677 cmovl ecx, eax
79167a mov dword ptr [esp + 0x18], ecx
79167e sub esi, ecx
791680 lea eax, [edx + ecx]
791683 mov edx, dword ptr [esp + 0x20]
791687 mov ecx, edi
791689 mov dword ptr [edx + edi + 0x1588], eax
791690 call 0x7706e0
791695 test al, al
791697 jne 0x7916a2
791699 cmp byte ptr [ebp + 0x14], al
79169c je 0x791876
7916a2 test esi, esi
7916a4 jle 0x791876
7916aa mov edx, dword ptr [esp + 0x18]
7916ae xor ecx, ecx
7916b0 mov eax, dword ptr [esp + 0x14]
7916b4 sub eax, dword ptr [edx + edi + 0x158c]
7916bb test eax, eax
7916bd cmovg ecx, eax
7916c0 cmp ecx, esi
7916c2 cmovl esi, ecx
7916c5 test esi, esi
7916c7 jle 0x7917ac
7916cd add dword ptr [edx + edi + 0x158c], esi
7916d4 add dword ptr [esp + 0x10], esi
7916d8 cmp byte ptr [ebp + 0x10], 0
7916dc jne 0x7916f6
7916de cmp dword ptr [esp + 0x1c], 1
7916e3 mov ecx, dword ptr [esp + 0x14]
7916e7 je 0x7919ae
7916ed cmp ecx, 0xc
7916f0 jg 0x7919ae
7916f6 mov ecx, dword ptr [0xc71678]
7916fc push ebx
7916fd push edi
7916fe lea ecx, [ecx + 0x1da04]
791704 call 0x9a2bc0
791709 mov esi, dword ptr [0xc7169c]
79170f lea ecx, [esp + 0x18]
791713 mov dword ptr [esp + 0x18], 0xaa
79171b call 0x956780
791720 sub esp, 8
791723 mov dword ptr [esp + 4], 0
79172b mov dword ptr [esp], 0x3f800000
791732 push 0
791734 push 2
791736 push ecx
791737 mov dword ptr [esp], 0x3f800000
79173e lea ecx, [esi + 0x2a324]
791744 push dword ptr [esp + 0x2c]
791748 call 0x92dc30
79174d call 0x6eef60
791752 mov ecx, dword ptr [0xc71678]
791758 push 0
79175a push eax
79175b push 1
79175d push 0
79175f push 0xc7b640
791764 lea eax, [edi + 0x33c]
79176a push eax
79176b push 0x31
79176d push 0x3e8
791772 call 0x6fe410
791777 push 0
791779 push 0xc5d5ac
79177e push 0xc5d5dc
791783 push 0
791785 push eax
791786 call 0xaf08b1
79178b add esp, 0x14
79178e mov dword ptr [eax + 0xdc], 0
791798 mov dword ptr [eax + 0xe0], 0xc1c00000
7917a2 mov dword ptr [eax + 0x358], 0x3f800000
7917ac mov esi, dword ptr [esp + 0x10]
7917b0 mov ecx, dword ptr [esp + 0x14]
7917b4 mov eax, dword ptr [esp + 0x20]
7917b8 cmp dword ptr [eax + edi], 0x1da
7917bf jne 0x79180b
7917c1 mov eax, ebx
7917c3 shl eax, 5
7917c6 cmp dword ptr [eax + edi + 0x1588], ecx
7917cd jl 0x79180b
7917cf push 1
7917d1 push ebx
7917d2 push 0
7917d4 push 0x1da
7917d9 mov ecx, edi
7917db call 0x78f840
7917e0 push 0
7917e2 push 0
7917e4 push ebx
7917e5 push 0
7917e7 push -1
7917e9 push 0x160
7917ee mov ecx, edi
7917f0 call 0x75f0e0
7917f5 push 0xb62268
7917fa push 0xb62b20
7917ff push 0x160
791804 mov ecx, edi
791806 call 0x7ab380
79180b push 0
79180d mov ecx, edi
79180f call 0x7910f0
791814 cmp eax, dword ptr [esp + 0x24]
791818 je 0x791849
79181a push 0
79181c push 0x65
79181e mov ecx, edi
791820 call 0x771550
791825 test al, al
791827 jne 0x791838
791829 push 0
79182b push 0x64
79182d mov ecx, edi
79182f call 0x771550
791834 test al, al
791836 je 0x791849