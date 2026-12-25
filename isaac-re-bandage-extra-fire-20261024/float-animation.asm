00613df0 55                       push ebp
00613df1 8bec                     mov ebp, esp
00613df3 6aff                     push -1
00613df5 68ad69af00               push 0xaf69ad
00613dfa 64a100000000             mov eax, dword ptr fs:[0]
00613e00 50                       push eax
00613e01 83ec10                   sub esp, 0x10
00613e04 56                       push esi
00613e05 a1b493bf00               mov eax, dword ptr [0xbf93b4]
00613e0a 33c5                     xor eax, ebp
00613e0c 50                       push eax
00613e0d 8d45f4                   lea eax, [ebp - 0xc]
00613e10 64a300000000             mov dword ptr fs:[0], eax
00613e16 8b412c                   mov eax, dword ptr [ecx + 0x2c]
00613e19 83f858                   cmp eax, 0x58
00613e1c 0f847b010000             je 0x613f9d
00613e22 3dce000000               cmp eax, 0xce
00613e27 0f8587000000             jne 0x613eb4
00613e2d 8d7148                   lea esi, [ecx + 0x48]
00613e30 6a00                     push 0
00613e32 8bce                     mov ecx, esi
00613e34 e8e773dfff               call 0x40b220
00613e39 8d4de8                   lea ecx, [ebp - 0x18]
00613e3c 51                       push ecx
00613e3d 8bc8                     mov ecx, eax
00613e3f e84c47dfff               call 0x408590
00613e44 c745fc00000000           mov dword ptr [ebp - 4], 0
00613e4b b954bcb100               mov ecx, 0xb1bc54
00613e50 8b00                     mov eax, dword ptr [eax]
00613e52 ba28d4b100               mov edx, 0xb1d428
00613e57 6a00                     push 0
00613e59 81781080000000           cmp dword ptr [eax + 0x10], 0x80
00613e60 0f46d1                   cmovbe edx, ecx
00613e63 8bce                     mov ecx, esi
00613e65 52                       push edx
00613e66 e86567dfff               call 0x40a5d0
00613e6b c745fc01000000           mov dword ptr [ebp - 4], 1
00613e72 8b4dec                   mov ecx, dword ptr [ebp - 0x14]
00613e75 85c9                     test ecx, ecx
00613e77 0f8420010000             je 0x613f9d
00613e7d 8b01                     mov eax, dword ptr [ecx]
00613e7f 8b400c                   mov eax, dword ptr [eax + 0xc]
00613e82 ffd0                     call eax
00613e84 84c0                     test al, al
00613e86 0f8411010000             je 0x613f9d
00613e8c a13c16c700               mov eax, dword ptr [0xc7163c]
00613e91 85c0                     test eax, eax
00613e93 0f8404010000             je 0x613f9d
00613e99 8d4de8                   lea ecx, [ebp - 0x18]
00613e9c 51                       push ecx
00613e9d ffd0                     call eax
00613e9f 83c404                   add esp, 4
00613ea2 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
00613ea5 64890d00000000           mov dword ptr fs:[0], ecx
00613eac 59                       pop ecx
00613ead 5e                       pop esi
00613eae 8be5                     mov esp, ebp
00613eb0 5d                       pop ebp
00613eb1 c20400                   ret 4
00613eb4 3ded000000               cmp eax, 0xed
00613eb9 7521                     jne 0x613edc
00613ebb 6a00                     push 0
00613ebd 83c148                   add ecx, 0x48
00613ec0 6854bcb100               push 0xb1bc54
00613ec5 e80667dfff               call 0x40a5d0
00613eca 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
00613ecd 64890d00000000           mov dword ptr fs:[0], ecx
00613ed4 59                       pop ecx
00613ed5 5e                       pop esi
00613ed6 8be5                     mov esp, ebp
00613ed8 5d                       pop ebp
00613ed9 c20400                   ret 4
00613edc 3dee000000               cmp eax, 0xee
00613ee1 0f84b6000000             je 0x613f9d
00613ee7 c6814801000000           mov byte ptr [ecx + 0x148], 0
00613eee 83f84c                   cmp eax, 0x4c
00613ef1 750c                     jne 0x613eff
00613ef3 6a00                     push 0
00613ef5 68d0d4b100               push 0xb1d4d0
00613efa e996000000               jmp 0x613f95
00613eff 83f806                   cmp eax, 6
00613f02 7469                     je 0x613f6d
00613f04 83f835                   cmp eax, 0x35
00613f07 7464                     je 0x613f6d
00613f09 83f86d                   cmp eax, 0x6d
00613f0c 7540                     jne 0x613f4e
00613f0e 8b8110040000             mov eax, dword ptr [ecx + 0x410]
00613f14 83b82c160000ff           cmp dword ptr [eax + 0x162c], -1
00613f1b 7431                     je 0x613f4e
00613f1d 8b4508                   mov eax, dword ptr [ebp + 8]
00613f20 83f803                   cmp eax, 3
00613f23 7778                     ja 0x613f9d
00613f25 ff2485b03f6100           jmp dword ptr [eax*4 + 0x613fb0]
00613f2c c6814801000001           mov byte ptr [ecx + 0x148], 1
00613f33 6a00                     push 0
00613f35 683c3eb600               push 0xb63e3c
00613f3a eb59                     jmp 0x613f95
00613f3c 6a00                     push 0
00613f3e 68483eb600               push 0xb63e48
00613f43 eb50                     jmp 0x613f95
00613f45 6a00                     push 0
00613f47 68543eb600               push 0xb63e54
00613f4c eb47                     jmp 0x613f95
00613f4e 8b4508                   mov eax, dword ptr [ebp + 8]
00613f51 83f803                   cmp eax, 3
00613f54 7747                     ja 0x613f9d
00613f56 ff2485c03f6100           jmp dword ptr [eax*4 + 0x613fc0]
00613f5d c6814801000001           mov byte ptr [ecx + 0x148], 1
00613f64 6a00                     push 0
00613f66 68303eb600               push 0xb63e30
00613f6b eb28                     jmp 0x613f95
00613f6d 8b4508                   mov eax, dword ptr [ebp + 8]
00613f70 83f803                   cmp eax, 3
00613f73 7728                     ja 0x613f9d
00613f75 ff2485d03f6100           jmp dword ptr [eax*4 + 0x613fd0]
00613f7c 6a00                     push 0
00613f7e 68a03db600               push 0xb63da0
00613f83 eb10                     jmp 0x613f95
00613f85 6a00                     push 0
00613f87 68e80db600               push 0xb60de8
00613f8c eb07                     jmp 0x613f95
00613f8e 6a00                     push 0
00613f90 68dc0db600               push 0xb60ddc
00613f95 83c148                   add ecx, 0x48
00613f98 e8e363dfff               call 0x40a380
00613f9d 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
00613fa0 64890d00000000           mov dword ptr fs:[0], ecx
00613fa7 59                       pop ecx
00613fa8 5e                       pop esi
00613fa9 8be5                     mov esp, ebp
00613fab 5d                       pop ebp
00613fac c20400                   ret 4
00613faf 90                       nop 
00613fb0 2c3f                     sub al, 0x3f
00613fb2 61                       popal 
00613fb3 003c3f                   add byte ptr [edi + edi], bh
00613fb6 61                       popal 
00613fb7 0033                     add byte ptr [ebx], dh
00613fb9 3f                       aas 
00613fba 61                       popal 
00613fbb 00453f                   add byte ptr [ebp + 0x3f], al
00613fbe 61                       popal 
00613fbf 005d3f                   add byte ptr [ebp + 0x3f], bl
00613fc2 61                       popal 
00613fc3 00853f610064             add byte ptr [ebp + 0x6400613f], al
00613fc9 3f                       aas 
00613fca 61                       popal 
00613fcb 008e3f61007c             add byte ptr [esi + 0x7c00613f], cl
00613fd1 3f                       aas 
00613fd2 61                       popal 
00613fd3 00853f610064             add byte ptr [ebp + 0x6400613f], al
00613fd9 3f                       aas 
00613fda 61                       popal 
