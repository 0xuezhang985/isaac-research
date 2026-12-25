0x428590 push ebp
0x428591 mov ebp, esp
0x428593 sub esp, 0xc
0x428596 push ebx
0x428597 push esi
0x428598 mov esi, ecx
0x42859a push edi
0x42859b mov edi, dword ptr [ebp + 8]
0x42859e mov edx, dword ptr [esi]
0x4285a0 sub edi, edx
0x4285a2 mov eax, dword ptr [esi + 4]
0x4285a5 sub eax, edx
0x4285a7 sar edi, 2
0x4285aa sar eax, 2
0x4285ad cmp eax, 0x3fffffff
0x4285b2 je 0x4286a4
0x4285b8 mov ecx, dword ptr [esi + 8]
0x4285bb lea ebx, [eax + 1]
0x4285be sub ecx, edx
0x4285c0 mov dword ptr [ebp - 8], ebx
0x4285c3 sar ecx, 2
0x4285c6 mov eax, 0x3fffffff
0x4285cb mov edx, ecx
0x4285cd shr edx, 1
0x4285cf sub eax, edx
0x4285d1 cmp ecx, eax
0x4285d3 jbe 0x428618
0x4285d5 mov ecx, 0x3fffffff
0x4285da lea eax, [ecx*4]
0x4285e1 mov ecx, eax
0x4285e3 mov dword ptr [ebp - 0xc], eax
0x4285e6 call 0x40cf00
0x4285eb mov ecx, dword ptr [ebp + 0xc]
0x4285ee mov ebx, eax
0x4285f0 lea eax, [ebx + edi*4]
0x4285f3 mov edi, dword ptr [ebp + 8]
0x4285f6 mov dword ptr [ebp - 4], eax
0x4285f9 mov ecx, dword ptr [ecx]
0x4285fb mov dword ptr [eax], ecx
0x4285fd mov eax, dword ptr [esi + 4]
0x428600 mov ecx, dword ptr [esi]
0x428602 cmp edi, eax
0x428604 jne 0x42862c
0x428606 sub eax, ecx
0x428608 push eax
0x428609 push ecx
0x42860a push ebx
0x42860b call 0xaf08bd
0x428610 mov edi, dword ptr [ebp - 4]
0x428613 add esp, 0xc
0x428616 jmp 0x42864e
0x428618 lea eax, [edx + ecx]
0x42861b mov ecx, ebx
0x42861d cmp eax, ebx
0x42861f cmovae ecx, eax
0x428622 cmp ecx, 0x3fffffff
0x428628 ja 0x4286a9
0x42862a jmp 0x4285da
0x42862c mov eax, edi
0x42862e sub eax, ecx
0x428630 push eax
0x428631 push ecx
0x428632 push ebx
0x428633 call 0xaf08bd
0x428638 mov eax, dword ptr [esi + 4]
0x42863b sub eax, edi
0x42863d push eax
0x42863e push edi
0x42863f mov edi, dword ptr [ebp - 4]
0x428642 lea eax, [edi + 4]
0x428645 push eax
0x428646 call 0xaf08bd
0x42864b add esp, 0x18
0x42864e mov eax, dword ptr [esi]
0x428650 test eax, eax
0x428652 je 0x428680
0x428654 mov ecx, dword ptr [esi + 8]
0x428657 sub ecx, eax
0x428659 and ecx, 0xfffffffc
0x42865c cmp ecx, 0x1000
0x428662 jb 0x428676
0x428664 mov edx, dword ptr [eax - 4]
0x428667 add ecx, 0x23
0x42866a sub eax, edx
0x42866c add eax, -4
0x42866f cmp eax, 0x1f
0x428672 ja 0x42869e
0x428674 mov eax, edx
0x428676 push ecx
0x428677 push eax
0x428678 call 0xaef15c
0x42867d add esp, 8
0x428680 mov eax, dword ptr [ebp - 8]
0x428683 mov dword ptr [esi], ebx
0x428685 lea ecx, [ebx + eax*4]
0x428688 mov eax, edi
0x42868a mov dword ptr [esi + 4], ecx
0x42868d mov ecx, dword ptr [ebp - 0xc]
0x428690 add ecx, ebx
0x428692 pop edi
0x428693 mov dword ptr [esi + 8], ecx
0x428696 pop esi
0x428697 pop ebx
0x428698 mov esp, ebp
0x42869a pop ebp
0x42869b ret 8
0x42869e call dword ptr [0xb18894]
0x4286a4 call 0x415bc0
0x4286a9 call 0x40cee0
0x4286ae int3 
0x4286af int3 
0x4286b0 push ebp
0x4286b1 mov ebp, esp
0x4286b3 push -1
0x4286b5 push 0xaf1a2d
0x4286ba mov eax, dword ptr fs:[0]
0x4286c0 push eax
0x4286c1 sub esp, 0x1c
0x4286c4 push ebx
0x4286c5 push esi
0x4286c6 push edi
0x4286c7 mov eax, dword ptr [0xbf93b4]
0x4286cc xor eax, ebp
0x4286ce push eax
0x4286cf lea eax, [ebp - 0xc]
0x4286d2 mov dword ptr fs:[0], eax
0x4286d8 mov edi, ecx
0x4286da mov ebx, dword ptr [ebp + 0xc]
0x4286dd lea eax, [ebp - 0x18]
