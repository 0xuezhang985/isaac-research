00614500 55                       push ebp
00614501 8bec                     mov ebp, esp
00614503 6aff                     push -1
00614505 68ad69af00               push 0xaf69ad
0061450a 64a100000000             mov eax, dword ptr fs:[0]
00614510 50                       push eax
00614511 83ec0c                   sub esp, 0xc
00614514 56                       push esi
00614515 57                       push edi
00614516 a1b493bf00               mov eax, dword ptr [0xbf93b4]
0061451b 33c5                     xor eax, ebp
0061451d 50                       push eax
0061451e 8d45f4                   lea eax, [ebp - 0xc]
00614521 64a300000000             mov dword ptr fs:[0], eax
00614527 8bf9                     mov edi, ecx
00614529 8b472c                   mov eax, dword ptr [edi + 0x2c]
0061452c 3dce000000               cmp eax, 0xce
00614531 0f8587000000             jne 0x6145be
00614537 6a00                     push 0
00614539 8d4f48                   lea ecx, [edi + 0x48]
0061453c e8df6cdfff               call 0x40b220
00614541 8d4de8                   lea ecx, [ebp - 0x18]
00614544 51                       push ecx
00614545 8bc8                     mov ecx, eax
00614547 e84440dfff               call 0x408590
0061454c c745fc00000000           mov dword ptr [ebp - 4], 0
00614553 b9dcd2b100               mov ecx, 0xb1d2dc
00614558 8b00                     mov eax, dword ptr [eax]
0061455a ba7cddb100               mov edx, 0xb1dd7c
0061455f 6a00                     push 0
00614561 81781080000000           cmp dword ptr [eax + 0x10], 0x80
00614568 0f46d1                   cmovbe edx, ecx
0061456b 8d4f48                   lea ecx, [edi + 0x48]
0061456e 52                       push edx
0061456f e85c60dfff               call 0x40a5d0
00614574 c745fc01000000           mov dword ptr [ebp - 4], 1
0061457b 8b4dec                   mov ecx, dword ptr [ebp - 0x14]
0061457e 85c9                     test ecx, ecx
00614580 0f8424010000             je 0x6146aa
00614586 8b01                     mov eax, dword ptr [ecx]
00614588 8b400c                   mov eax, dword ptr [eax + 0xc]
0061458b ffd0                     call eax
0061458d 84c0                     test al, al
0061458f 0f8415010000             je 0x6146aa
00614595 a13c16c700               mov eax, dword ptr [0xc7163c]
0061459a 85c0                     test eax, eax
0061459c 0f8408010000             je 0x6146aa
006145a2 8d4de8                   lea ecx, [ebp - 0x18]
006145a5 51                       push ecx
006145a6 ffd0                     call eax
006145a8 83c404                   add esp, 4
006145ab 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
006145ae 64890d00000000           mov dword ptr fs:[0], ecx
006145b5 59                       pop ecx
006145b6 5f                       pop edi
006145b7 5e                       pop esi
006145b8 8be5                     mov esp, ebp
006145ba 5d                       pop ebp
006145bb c20400                   ret 4
006145be 3ded000000               cmp eax, 0xed
006145c3 7522                     jne 0x6145e7
006145c5 6a00                     push 0
006145c7 8d4f48                   lea ecx, [edi + 0x48]
006145ca 68dcd2b100               push 0xb1d2dc
006145cf e8fc5fdfff               call 0x40a5d0
006145d4 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
006145d7 64890d00000000           mov dword ptr fs:[0], ecx
006145de 59                       pop ecx
006145df 5f                       pop edi
006145e0 5e                       pop esi
006145e1 8be5                     mov esp, ebp
006145e3 5d                       pop ebp
006145e4 c20400                   ret 4
006145e7 3dee000000               cmp eax, 0xee
006145ec 0f84b8000000             je 0x6146aa
006145f2 c6874801000000           mov byte ptr [edi + 0x148], 0
006145f9 83f84c                   cmp eax, 0x4c
006145fc 750c                     jne 0x61460a
006145fe 6a00                     push 0
00614600 68dcd2b100               push 0xb1d2dc
00614605 e998000000               jmp 0x6146a2
0061460a 83f806                   cmp eax, 6
0061460d 746b                     je 0x61467a
0061460f 83f835                   cmp eax, 0x35
00614612 7466                     je 0x61467a
00614614 83f858                   cmp eax, 0x58
00614617 7542                     jne 0x61465b
00614619 6a01                     push 1
0061461b 68603eb600               push 0xb63e60
00614620 8d4f48                   lea ecx, [edi + 0x48]
00614623 e8a85fdfff               call 0x40a5d0
00614628 84c0                     test al, al
0061462a 740f                     je 0x61463b
0061462c 8d4f78                   lea ecx, [edi + 0x78]
0061462f e87c5bdfff               call 0x40a1b0
00614634 c6878c00000001           mov byte ptr [edi + 0x8c], 1
0061463b 837d0800                 cmp dword ptr [ebp + 8], 0
0061463f 7569                     jne 0x6146aa
00614641 c6874801000001           mov byte ptr [edi + 0x148], 1
00614648 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
0061464b 64890d00000000           mov dword ptr fs:[0], ecx
00614652 59                       pop ecx
00614653 5f                       pop edi
00614654 5e                       pop esi
00614655 8be5                     mov esp, ebp
00614657 5d                       pop ebp
00614658 c20400                   ret 4
0061465b 8b4508                   mov eax, dword ptr [ebp + 8]
0061465e 83f803                   cmp eax, 3
00614661 7747                     ja 0x6146aa
00614663 ff2485c0466100           jmp dword ptr [eax*4 + 0x6146c0]
0061466a c6874801000001           mov byte ptr [edi + 0x148], 1
00614671 6a00                     push 0
00614673 68a43eb600               push 0xb63ea4
00614678 eb28                     jmp 0x6146a2
0061467a 8b4508                   mov eax, dword ptr [ebp + 8]
0061467d 83f803                   cmp eax, 3
00614680 7728                     ja 0x6146aa
00614682 ff2485d0466100           jmp dword ptr [eax*4 + 0x6146d0]
00614689 6a00                     push 0
0061468b 68943eb600               push 0xb63e94
00614690 eb10                     jmp 0x6146a2
00614692 6a00                     push 0
00614694 68b43eb600               push 0xb63eb4
00614699 eb07                     jmp 0x6146a2
0061469b 6a00                     push 0
0061469d 68c43eb600               push 0xb63ec4
006146a2 8d4f48                   lea ecx, [edi + 0x48]
006146a5 e8d65cdfff               call 0x40a380
006146aa 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
006146ad 64890d00000000           mov dword ptr fs:[0], ecx
006146b4 59                       pop ecx
006146b5 5f                       pop edi
006146b6 5e                       pop esi
006146b7 8be5                     mov esp, ebp
006146b9 5d                       pop ebp
006146ba c20400                   ret 4
006146bd 0f1f00                   nop dword ptr [eax]
006146c0 6a46                     push 0x46
006146c2 61                       popal 
006146c3 009246610071             add byte ptr [edx + 0x71006146], dl
006146c9 46                       inc esi
006146ca 61                       popal 
006146cb 009b46610089             add byte ptr [ebx - 0x76ff9eba], bl
006146d1 46                       inc esi
006146d2 61                       popal 
006146d3 009246610071             add byte ptr [edx + 0x71006146], dl
006146d9 46                       inc esi
006146da 61                       popal 
