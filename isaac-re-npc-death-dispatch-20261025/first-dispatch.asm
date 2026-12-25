006c8453 cmp byte ptr [edi + 0x173], 0
006c845a je 0x6c87b4
006c8460 cmp byte ptr [edi + 0x172], 0
006c8467 je 0x6c87a7
006c846d mov ecx, edi
006c846f call 0x6d4e00
006c8474 push 0
006c8476 push 0x400
006c847b mov ecx, edi
006c847d call 0x417430
006c8482 test al, al
006c8484 je 0x6c855c
006c848a push 0x400
006c848f push 0
006c8491 mov ecx, edi
006c8493 call 0x417430
006c8498 test al, al
006c849a jne 0x6c855c
006c84a0 mov ecx, dword ptr [0xc71678]
006c84a6 lea eax, [edi + 0x33c]
006c84ac push 1
006c84ae push 0
006c84b0 push 1
006c84b2 push eax
006c84b3 mov dword ptr [ebp - 0x2a4], eax
006c84b9 call 0x703ab0
006c84be test eax, eax
006c84c0 je 0x6c84d7
006c84c2 mov ecx, eax
006c84c4 call 0x7cafe0
006c84c9 cmp eax, 3
006c84cc jne 0x6c84d7
006c84ce mov ecx, eax
006c84d0 call 0x67f010
006c84d5 jmp 0x6c84e2
006c84d7 mov ecx, 3
006c84dc call 0x67f010
006c84e1 inc eax
006c84e2 mov dword ptr [ebp - 0x294], eax
006c84e8 test eax, eax
006c84ea jle 0x6c855c
006c84ec nop dword ptr [eax]
006c84f0 call 0x6eef60
006c84f5 mov edi, eax
006c84f7 lea eax, [ebp - 0x2e8]
006c84fd push eax
006c84fe call 0x67f070
006c8503 add esp, 4
006c8506 mov esi, eax
006c8508 call 0x67efe0
006c850d mulss xmm0, dword ptr [0xbaa6fc]
006c8515 lea eax, [ebp - 0x284]
006c851b push eax
006c851c lea eax, [ebp - 0x300]
006c8522 mov ecx, esi
006c8524 push eax
006c8525 movss dword ptr [ebp - 0x284], xmm0
006c852d call 0xa104e0
006c8532 mov ecx, dword ptr [0xc71678]
006c8538 push edi
006c8539 push 1
006c853b push 0
006c853d push eax
006c853e push dword ptr [ebp - 0x2a4]
006c8544 push 0x14
006c8546 push 5
006c8548 call 0x428b20
006c854d sub dword ptr [ebp - 0x294], 1
006c8554 jne 0x6c84f0
006c8556 mov edi, dword ptr [ebp - 0x2ac]
006c855c push 0
006c855e push 0x40000
006c8563 mov ecx, edi
006c8565 call 0x417430
006c856a test al, al
006c856c jne 0x6c85b4
006c856e mov ecx, edi
006c8570 call 0x6bbdc0
006c8575 mov ecx, dword ptr [0xc71678]
006c857b xor esi, esi
006c857d call 0x4178d0
006c8582 test eax, eax
006c8584 je 0x6c85b4
006c8586 nop word ptr [eax + eax]
006c8590 mov ecx, dword ptr [0xc71678]
006c8596 push esi
006c8597 call 0x417870
006c859c push edi
006c859d mov ecx, eax
006c859f call 0x7a0080
006c85a4 mov ecx, dword ptr [0xc71678]
006c85aa inc esi
006c85ab call 0x4178d0
006c85b0 cmp esi, eax
006c85b2 jb 0x6c8590
006c85b4 mov ecx, edi
006c85b6 call 0x6d5350
006c85bb cmp byte ptr [edi + 0xc3d], 0
006c85c2 jne 0x6c85d3
006c85c4 cmp dword ptr [edi + 0x28], 0x1c
006c85c8 je 0x6c85d3
006c85ca mov ecx, edi
006c85cc call 0x6d5400
006c85d1 jmp 0x6c85e7
006c85d3 mov dword ptr [edi + 0xb64], 0x12
006c85dd mov dword ptr [edi + 0x410], 0
006c85e7 mov ecx, dword ptr [0xc71678]
006c85ed call 0x407480
006c85f2 mov ecx, eax
006c85f4 call 0x7ea190
006c85f9 test al, al
006c85fb je 0x6c87a7
006c8601 mov ecx, edi
006c8603 call 0x6ac6c0
006c8608 test al, al
006c860a jne 0x6c87a7
006c8610 mov ecx, dword ptr [0xc71678]
006c8616 call 0x407480
006c861b lea ecx, [edi + 0x33c]
006c8621 push ecx
006c8622 mov ecx, eax
006c8624 call 0x456620
006c8629 test eax, eax
006c862b je 0x6c87a7
006c8631 mov ecx, eax
006c8633 call 0x4073c0
006c8638 cmp eax, 0x13
006c863b jne 0x6c87a7
006c8641 movss xmm0, dword ptr [edi + 0x364]
006c8649 xorps xmm1, xmm1
006c864c mulss xmm0, dword ptr [0xbaa2d0]
006c8654 movss dword ptr [edi + 0x364], xmm0
006c865c movss xmm0, dword ptr [edi + 0x360]
006c8664 comiss xmm0, xmm1
006c8667 jbe 0x6c867c
006c8669 lea ecx, [edi + 0x360]
006c866f call 0xa0fea0
006c8674 fstp dword ptr [edi + 0x360]
006c867a jmp 0x6c86a9
006c867c comiss xmm1, xmm0
006c867f jbe 0x6c86a9
006c8681 lea ecx, [edi + 0x360]
006c8687 call 0xa0fea0
006c868c fstp dword ptr [ebp - 0x284]
006c8692 movss xmm0, dword ptr [ebp - 0x284]
006c869a xorps xmm0, xmmword ptr [0xbacb70]
006c86a1 movss dword ptr [edi + 0x360], xmm0
006c86a9 mov ecx, dword ptr [0xc71678]
006c86af mov dword ptr [edi + 0x364], 0
006c86b9 call 0x407480
006c86be movss xmm2, dword ptr [edi + 0x378]
006c86c6 lea ecx, [ebp - 0x2e8]
006c86cc mulss xmm2, dword ptr [edi + 0x370]
006c86d4 xorps xmm1, xmm1
006c86d7 mov esi, eax
006c86d9 addss xmm2, dword ptr [0xbaa2d0]
006c86e1 call 0xa0fe90
006c86e6 push eax
006c86e7 lea eax, [ebp - 0x300]
006c86ed push eax
006c86ee lea ecx, [edi + 0x33c]
006c86f4 call 0xa10420
006c86f9 mov ecx, esi
006c86fb movss xmm0, dword ptr [eax]
006c86ff movss dword ptr [ebp - 0x2c0], xmm0
006c8707 movss xmm0, dword ptr [eax + 4]
006c870c movss dword ptr [ebp - 0x2bc], xmm0
006c8714 push dword ptr [ebp - 0x2bc]
006c871a push dword ptr [ebp - 0x2c0]
006c8720 call 0x7f0780
006c8725 cmp eax, 4
006c8728 je 0x6c87a7
006c872a movss xmm2, dword ptr [0xbaa730]
006c8732 lea ecx, [ebp - 0x324]
006c8738 push 0
006c873a xorps xmm1, xmm1
006c873d call 0xa0fe90
006c8742 push eax
006c8743 mov ecx, edi
006c8745 call 0x4314b0
006c874a jmp 0x6c87a7
006c874c push 0
006c874e push 0x20
006c8750 mov ecx, edi
006c8752 call 0x417430
006c8757 test al, al
006c8759 jne 0x6c8764
006c875b cmp dword ptr [edi + 0x3f0], 0
006c8762 jle 0x6c87a7
006c8764 cmp dword ptr [edi + 0x3f0], 0
006c876b movss xmm0, dword ptr [edi + 0x36c]
006c8773 mulss xmm0, dword ptr [0xbaa06c]
006c877b movss dword ptr [edi + 0x36c], xmm0
006c8783 jle 0x6c87a7
006c8785 lea esi, [edi + 0x3f4]
006c878b push 0xc7b640
006c8790 mov ecx, esi
006c8792 call 0xa10630
006c8797 test al, al
006c8799 je 0x6c87a7
006c879b push esi
006c879c lea ecx, [edi + 0x33c]
006c87a2 call 0x7dd3b0
006c87a7 cmp byte ptr [edi + 0x173], 0
006c87ae jne 0x6c8d31
006c87b4 mov eax, dword ptr [edi + 0xb64]
006c87ba cmp eax, 0x12
