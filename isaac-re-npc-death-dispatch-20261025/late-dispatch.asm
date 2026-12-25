006ca510 je 0x6ca806
006ca516 cmp byte ptr [ebp - 0x2c1], 0
006ca51d jne 0x6ca7fd
006ca523 mov eax, dword ptr [edi]
006ca525 mov ecx, edi
006ca527 mov eax, dword ptr [eax + 0x4c]
006ca52a call eax
006ca52c test al, al
006ca52e jne 0x6ca7fd
006ca534 mov eax, dword ptr [edi + 0x330]
006ca53a cmp byte ptr [eax + 0x2c], 0
006ca53e jne 0x6ca7fd
006ca544 push 0x40000
006ca549 push 0
006ca54b mov ecx, edi
006ca54d call 0x417430
006ca552 test al, al
006ca554 je 0x6ca7fd
006ca55a mov ecx, edi
006ca55c call 0x6bbdc0
006ca561 mov ecx, dword ptr [0xc71678]
006ca567 xor esi, esi
006ca569 call 0x4178d0
006ca56e test eax, eax
006ca570 je 0x6ca596
006ca572 mov ecx, dword ptr [0xc71678]
006ca578 push esi
006ca579 call 0x417870
006ca57e push edi
006ca57f mov ecx, eax
006ca581 call 0x7a0080
006ca586 mov ecx, dword ptr [0xc71678]
006ca58c inc esi
006ca58d call 0x4178d0
006ca592 cmp esi, eax
006ca594 jb 0x6ca572
006ca596 mov ecx, edi
006ca598 call 0x6d5350
006ca59d lea eax, [ebp - 0x294]
006ca5a3 push eax
006ca5a4 lea ecx, [edi + 0x3cc]
006ca5aa call 0x42c770
006ca5af lea eax, [ebp - 0x284]
006ca5b5 push eax
006ca5b6 lea ecx, [edi + 0x3cc]
006ca5bc call 0x4561a0
006ca5c1 push eax
006ca5c2 lea ecx, [ebp - 0x294]
006ca5c8 call 0x42c710
006ca5cd test al, al
006ca5cf je 0x6ca61a
