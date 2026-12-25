006ec571 cmp eax, 0x45
006ec574 jne 0x6ec7bb
006ec57a push edi
006ec57b push 1
006ec57d lea eax, [ebp - 0x54]
006ec580 mov ecx, esi
006ec582 push eax
006ec583 call 0x6dae40
006ec588 push 0x17
006ec58a mov dword ptr [ebp - 4], 5
006ec591 lea ecx, [ebp - 0x38]
006ec594 push dword ptr [esi + 0x3ec]
006ec59a call 0x7e8f90
006ec59f mov eax, dword ptr [ebp - 0x48]
006ec5a2 lea ecx, [ebp - 0x54]
006ec5a5 mov dword ptr [ebp - 0xd8], eax
006ec5ab mov dword ptr [ebp - 0x108], eax
006ec5b1 mov eax, dword ptr [ebp - 0x54]
006ec5b4 mov dword ptr [ebp - 0x110], eax
006ec5ba lea eax, [ebp - 0x1c]
006ec5bd push eax
006ec5be mov dword ptr [ebp - 0x10c], 0
006ec5c8 call 0x499270
006ec5cd mov ecx, dword ptr [ebp - 0x48]
006ec5d0 cmp ecx, dword ptr [eax + 8]
006ec5d3 je 0x6ec787
006ec5d9 mov edx, dword ptr [ebp - 0x54]
006ec5dc nop dword ptr [eax]
006ec5e0 test edx, edx
006ec5e2 je 0x6ec5e8
006ec5e4 mov eax, dword ptr [edx]
006ec5e6 jmp 0x6ec5ea
006ec5e8 xor eax, eax
006ec5ea mov ecx, dword ptr [eax + 8]
006ec5ed mov eax, dword ptr [eax + 4]
006ec5f0 dec ecx
006ec5f1 and ecx, dword ptr [ebp - 0xd8]
006ec5f7 mov eax, dword ptr [eax + ecx*4]
006ec5fa cmp dword ptr [eax], 3
006ec5fd jne 0x6ec676
006ec603 test edx, edx
006ec605 je 0x6ec60b
006ec607 mov eax, dword ptr [edx]
006ec609 jmp 0x6ec60d
006ec60b xor eax, eax
006ec60d mov ecx, dword ptr [eax + 8]
006ec610 mov eax, dword ptr [eax + 4]
006ec613 dec ecx
006ec614 and ecx, dword ptr [ebp - 0xd8]
006ec61a mov eax, dword ptr [eax + ecx*4]
006ec61d cmp dword ptr [eax + 4], 0x2b
006ec621 jne 0x6ec63a
006ec623 push 0
006ec625 lea eax, [esi + 0x33c]
006ec62b mov ecx, edi
006ec62d push eax
006ec62e push 1
006ec630 call 0x7599d0
006ec635 jmp 0x6ec74c
006ec63a test edx, edx
006ec63c je 0x6ec642
006ec63e mov eax, dword ptr [edx]
006ec640 jmp 0x6ec644
006ec642 xor eax, eax
006ec644 mov ecx, dword ptr [eax + 8]
006ec647 mov eax, dword ptr [eax + 4]
006ec64a dec ecx
006ec64b and ecx, dword ptr [ebp - 0xd8]
006ec651 mov eax, dword ptr [eax + ecx*4]
006ec654 cmp dword ptr [eax + 4], 0x49
006ec658 jne 0x6ec74c
006ec65e push 0xc7b640
006ec663 lea eax, [esi + 0x33c]
006ec669 mov ecx, edi
006ec66b push eax
006ec66c call 0x7bf640
006ec671 jmp 0x6ec74c
006ec676 test edx, edx
006ec678 je 0x6ec67e
006ec67a mov eax, dword ptr [edx]
006ec67c jmp 0x6ec680
006ec67e xor eax, eax
006ec680 mov ecx, dword ptr [eax + 8]
006ec683 mov eax, dword ptr [eax + 4]
006ec686 dec ecx
006ec687 and ecx, dword ptr [ebp - 0xd8]
006ec68d mov edi, dword ptr [eax + ecx*4]
006ec690 lea ecx, [ebp - 0x38]
006ec693 call 0x7e90f0
006ec698 mov edx, eax
006ec69a lea ecx, [ebp - 0xcc]
006ec6a0 call 0x67f0d0
006ec6a5 lea ecx, [ebp - 0x38]
006ec6a8 mov esi, eax
006ec6aa call 0x7e9080
006ec6af fmul dword ptr [0xbaa6fc]
006ec6b5 lea ecx, [ebp - 0x38]
006ec6b8 fadd dword ptr [0xbaa630]
006ec6be fstp dword ptr [ebp - 0x94]
006ec6c4 movss xmm1, dword ptr [ebp - 0x94]
006ec6cc movaps xmm0, xmm1
006ec6cf mulss xmm1, dword ptr [esi + 4]
006ec6d4 mulss xmm0, dword ptr [esi]
006ec6d8 movss dword ptr [ebp - 0xb4], xmm1
006ec6e0 movss dword ptr [ebp - 0xb8], xmm0
006ec6e8 call 0x7e90f0
006ec6ed mov edx, eax
006ec6ef lea ecx, [ebp - 0xe8]
006ec6f5 call 0x67f0d0
006ec6fa mov esi, dword ptr [ebp - 0x8c]
006ec700 mov ecx, edi
006ec702 push esi
006ec703 movss xmm0, dword ptr [eax + 4]
006ec708 movss xmm1, dword ptr [esi + 0x33c]
006ec710 addss xmm1, dword ptr [eax]
006ec714 addss xmm0, dword ptr [esi + 0x340]
006ec71c lea eax, [ebp - 0xb8]
006ec722 push eax
006ec723 lea eax, [ebp - 0xa8]
006ec729 push eax
006ec72a movss dword ptr [ebp - 0xa8], xmm1
006ec732 movss dword ptr [ebp - 0xa4], xmm0
006ec73a call 0x85bed0
006ec73f mov ecx, eax
006ec741 mov edx, dword ptr [eax]
006ec743 call dword ptr [edx + 0xc]
006ec746 mov edi, dword ptr [ebp - 0xc0]
006ec74c push ecx
006ec74d lea eax, [ebp - 0x9c]
006ec753 push eax
006ec754 lea ecx, [ebp - 0x110]
006ec75a call 0x6da790
006ec75f lea eax, [ebp - 0x1c]
006ec762 push eax
006ec763 lea ecx, [ebp - 0x54]
006ec766 call 0x499270
006ec76b mov ecx, dword ptr [ebp - 0x108]
006ec771 mov dword ptr [ebp - 0xd8], ecx
006ec777 cmp ecx, dword ptr [eax + 8]
006ec77a je 0x6ec787
006ec77c mov edx, dword ptr [ebp - 0x110]
006ec782 jmp 0x6ec5e0
006ec787 mov eax, dword ptr [0xc71678]
006ec78c lea ecx, [ebp - 0x54]
006ec78f mov byte ptr [ebp - 0x85], 1
006ec796 mov byte ptr [ebp - 0x86], 1
006ec79d mov eax, dword ptr [eax + 0x18300]
006ec7a3 mov dword ptr [ebp - 4], 0xffffffff
006ec7aa mov byte ptr [eax + 0x7894], 1
006ec7b1 call 0x6b84c0
006ec7b6 jmp 0x6ebf8c