00614b10 53                     push ebx
00614b11 8bdc                   mov ebx, esp
00614b13 83ec08                 sub esp, 8
00614b16 83e4f8                 and esp, 0xfffffff8
00614b19 83c404                 add esp, 4
00614b1c 55                     push ebp
00614b1d 8b6b04                 mov ebp, dword ptr [ebx + 4]
00614b20 896c2404               mov dword ptr [esp + 4], ebp
00614b24 8bec                   mov ebp, esp
00614b26 6aff                   push -1
00614b28 680d6aaf00             push 0xaf6a0d
00614b2d 64a100000000           mov eax, dword ptr fs:[0]
00614b33 50                     push eax
00614b34 53                     push ebx
00614b35 83ec30                 sub esp, 0x30
00614b38 56                     push esi
00614b39 57                     push edi
00614b3a a1b493bf00             mov eax, dword ptr [0xbf93b4]
00614b3f 33c5                   xor eax, ebp
00614b41 50                     push eax
00614b42 8d45f4                 lea eax, [ebp - 0xc]
00614b45 64a300000000           mov dword ptr fs:[0], eax
00614b4b 8bf1                   mov esi, ecx
00614b4d 8b8e10040000           mov ecx, dword ptr [esi + 0x410]
00614b53 80b97301000000         cmp byte ptr [ecx + 0x173], 0
00614b5a 0f85ba040000           jne 0x61501a
00614b60 8b864c0d0000           mov eax, dword ptr [esi + 0xd4c]
00614b66 85c0                   test eax, eax
00614b68 7e07                   jle 0x614b71
00614b6a 48                     dec eax
00614b6b 89864c0d0000           mov dword ptr [esi + 0xd4c], eax
00614b71 6a00                   push 0
00614b73 688d000000             push 0x8d
00614b78 e8d3c91500             call 0x771550
00614b7d 84c0                   test al, al
00614b7f 7411                   je 0x614b92
00614b81 8b864c0d0000           mov eax, dword ptr [esi + 0xd4c]
00614b87 85c0                   test eax, eax
00614b89 7e07                   jle 0x614b92
00614b8b 48                     dec eax
00614b8c 89864c0d0000           mov dword ptr [esi + 0xd4c], eax
00614b92 8b4e2c                 mov ecx, dword ptr [esi + 0x2c]
00614b95 bf16000000             mov edi, 0x16
00614b9a 83f94a                 cmp ecx, 0x4a
00614b9d b80b000000             mov eax, 0xb
00614ba2 0f44f8                 cmove edi, eax
00614ba5 83f901                 cmp ecx, 1
00614ba8 7405                   je 0x614baf
00614baa 83f908                 cmp ecx, 8
00614bad 7505                   jne 0x614bb4
00614baf bf10000000             mov edi, 0x10
00614bb4 83f951                 cmp ecx, 0x51
00614bb7 b82c000000             mov eax, 0x2c
00614bbc 0f44f8                 cmove edi, eax
00614bbf 8b8668010000           mov eax, dword ptr [esi + 0x168]
00614bc5 2500010000             and eax, 0x100
00614bca 897dec                 mov dword ptr [ebp - 0x14], edi
00614bcd 83c800                 or eax, 0
00614bd0 7416                   je 0x614be8
00614bd2 660f6ec7               movd xmm0, edi
00614bd6 0f5bc0                 cvtdq2ps xmm0, xmm0
00614bd9 f30f590500a5ba00       mulss xmm0, dword ptr [0xbaa500]
00614be1 f30f2cf8               cvttss2si edi, xmm0
00614be5 897dec                 mov dword ptr [ebp - 0x14], edi
00614be8 c745e4ffffffff         mov dword ptr [ebp - 0x1c], 0xffffffff
00614bef 81f9f4000000           cmp ecx, 0xf4
00614bf5 7507                   jne 0x614bfe
00614bf7 bf0b000000             mov edi, 0xb
00614bfc eb0b                   jmp 0x614c09
00614bfe 83f94a                 cmp ecx, 0x4a
00614c01 7509                   jne 0x614c0c
00614c03 8b4630                 mov eax, dword ptr [esi + 0x30]
00614c06 8945e4                 mov dword ptr [ebp - 0x1c], eax
00614c09 897dec                 mov dword ptr [ebp - 0x14], edi
00614c0c a17816c700             mov eax, dword ptr [0xc71678]
00614c11 83b81466020002         cmp dword ptr [eax + 0x26614], 2
00614c18 7c0e                   jl 0x614c28
00614c1a 83f936                 cmp ecx, 0x36
00614c1d b821000000             mov eax, 0x21
00614c22 0f44f8                 cmove edi, eax
00614c25 897dec                 mov dword ptr [ebp - 0x14], edi
00614c28 8b8610040000           mov eax, dword ptr [esi + 0x410]
00614c2e 8b902c160000           mov edx, dword ptr [eax + 0x162c]
00614c34 8955e8                 mov dword ptr [ebp - 0x18], edx
00614c37 83faff                 cmp edx, -1
00614c3a 0f84a0020000           je 0x614ee0
00614c40 f30f10a03c030000       movss xmm4, dword ptr [eax + 0x33c]
00614c48 f30f109840030000       movss xmm3, dword ptr [eax + 0x340]
00614c50 f30f5ca63c030000       subss xmm4, dword ptr [esi + 0x33c]
00614c58 f30f5c9e40030000       subss xmm3, dword ptr [esi + 0x340]
00614c60 f30f1165c4             movss dword ptr [ebp - 0x3c], xmm4
00614c65 f30f115dc8             movss dword ptr [ebp - 0x38], xmm3
00614c6a 83f908                 cmp ecx, 8
00614c6d 7408                   je 0x614c77
00614c6f 81f9f4000000           cmp ecx, 0xf4
00614c75 753d                   jne 0x614cb4
00614c77 0f28c3                 movaps xmm0, xmm3
00614c7a 0f28d4                 movaps xmm2, xmm4
00614c7d 0f540540cbba00         andps xmm0, xmmword ptr [0xbacb40]
00614c84 0f541540cbba00         andps xmm2, xmmword ptr [0xbacb40]
00614c8b 0f2fd0                 comiss xmm2, xmm0
00614c8e 0f57c0                 xorps xmm0, xmm0
00614c91 760f                   jbe 0x614ca2
00614c93 33c0                   xor eax, eax
00614c95 ba02000000             mov edx, 2
00614c9a 0f2fc4                 comiss xmm0, xmm4
00614c9d 0f47d0                 cmova edx, eax
00614ca0 eb0f                   jmp 0x614cb1
00614ca2 33d2                   xor edx, edx
00614ca4 0f2fc3                 comiss xmm0, xmm3
00614ca7 0f96c2                 setbe dl
00614caa 8d145501000000         lea edx, [edx*2 + 1]
00614cb1 8955e8                 mov dword ptr [ebp - 0x18], edx
00614cb4 8d4dcc                 lea ecx, [ebp - 0x34]
00614cb7 e814a50600             call 0x67f1d0
00614cbc 6a00                   push 0
00614cbe 8d45e8                 lea eax, [ebp - 0x18]
00614cc1 8bce                   mov ecx, esi
00614cc3 50                     push eax
00614cc4 8d45cc                 lea eax, [ebp - 0x34]
00614cc7 50                     push eax
00614cc8 e813faffff             call 0x6146e0
00614ccd 8b4de8                 mov ecx, dword ptr [ebp - 0x18]
00614cd0 85c9                   test ecx, ecx
00614cd2 8845e0                 mov byte ptr [ebp - 0x20], al
00614cd5 0f94c0                 sete al
00614cd8 888648010000           mov byte ptr [esi + 0x148], al
00614cde 83be4c0d000000         cmp dword ptr [esi + 0xd4c], 0
00614ce5 0f8fa7010000           jg 0x614e92
00614ceb 8b462c                 mov eax, dword ptr [esi + 0x2c]
00614cee 83f861                 cmp eax, 0x61
00614cf1 0f8589000000           jne 0x614d80
00614cf7 33ff                   xor edi, edi
00614cf9 0f1f8000000000         nop dword ptr [eax]
00614d00 660f6ec7               movd xmm0, edi
00614d04 0f5bc0                 cvtdq2ps xmm0, xmm0
00614d07 f30f5905b4a9ba00       mulss xmm0, dword ptr [0xbaa9b4]
00614d0f f30f590588a0ba00       mulss xmm0, dword ptr [0xbaa088]
00614d17 f30f1145e4             movss dword ptr [ebp - 0x1c], xmm0
00614d1c e81f88e0ff             call 0x41d540
00614d21 f30f1145d8             movss dword ptr [ebp - 0x28], xmm0
00614d26 f30f1045e4             movss xmm0, dword ptr [ebp - 0x1c]
00614d2b e8f087e0ff             call 0x41d520
00614d30 f30f1065cc             movss xmm4, dword ptr [ebp - 0x34]
00614d35 8d45c4                 lea eax, [ebp - 0x3c]
00614d38 f30f105dd0             movss xmm3, dword ptr [ebp - 0x30]
00614d3d 0f28d4                 movaps xmm2, xmm4
00614d40 f30f5955d8             mulss xmm2, dword ptr [ebp - 0x28]
00614d45 0f28cb                 movaps xmm1, xmm3
00614d48 8bce                   mov ecx, esi
00614d4a f30f595dd8             mulss xmm3, dword ptr [ebp - 0x28]
00614d4f ff75e0                 push dword ptr [ebp - 0x20]
00614d52 f30f59c8               mulss xmm1, xmm0
00614d56 50                     push eax
00614d57 f30f59e0               mulss xmm4, xmm0
00614d5b f30f5cd1               subss xmm2, xmm1
00614d5f f30f58dc               addss xmm3, xmm4
00614d63 f30f1155c4             movss dword ptr [ebp - 0x3c], xmm2
00614d68 f30f115dc8             movss dword ptr [ebp - 0x38], xmm3
00614d6d e8de490200             call 0x639750
00614d72 47                     inc edi
00614d73 83ff04                 cmp edi, 4
00614d76 7c88                   jl 0x614d00
00614d78 8b7dec                 mov edi, dword ptr [ebp - 0x14]
00614d7b e9f8000000             jmp 0x614e78
00614d80 83f806                 cmp eax, 6
00614d83 0f84e4000000           je 0x614e6d
00614d89 8b4de4                 mov ecx, dword ptr [ebp - 0x1c]
00614d8c 83f904                 cmp ecx, 4
00614d8f 0f84d8000000           je 0x614e6d
00614d95 83f836                 cmp eax, 0x36
00614d98 7440                   je 0x614dda
00614d9a 83f909                 cmp ecx, 9
00614d9d 743b                   je 0x614dda
00614d9f 83f808                 cmp eax, 8
00614da2 741a                   je 0x614dbe
00614da4 3df4000000             cmp eax, 0xf4
00614da9 7413                   je 0x614dbe
00614dab ff75e0                 push dword ptr [ebp - 0x20]
00614dae 8d45cc                 lea eax, [ebp - 0x34]
00614db1 8bce                   mov ecx, esi
00614db3 50                     push eax
00614db4 e897490200             call 0x639750
00614db9 e9ba000000             jmp 0x614e78
00614dbe ff75e0                 push dword ptr [ebp - 0x20]
00614dc1 8d45d4                 lea eax, [ebp - 0x2c]
00614dc4 50                     push eax
00614dc5 8d4dc4                 lea ecx, [ebp - 0x3c]
00614dc8 e863b23f00             call 0xa10030
00614dcd 50                     push eax
00614dce 8bce                   mov ecx, esi
00614dd0 e87b490200             call 0x639750
00614dd5 e99e000000             jmp 0x614e78
00614dda 83bec00d000000         cmp dword ptr [esi + 0xdc0], 0
00614de1 0f85a1000000           jne 0x614e88
00614de7 51                     push ecx
00614de8 c7042400007041         mov dword ptr [esp], 0x41700000
00614def 6840b6c700             push 0xc7b640
00614df4 6a00                   push 0
00614df6 6a01                   push 1
00614df8 51                     push ecx
00614df9 8bce                   mov ecx, esi
00614dfb c7042400004843         mov dword ptr [esp], 0x43480000
00614e02 e829020000             call 0x615030
00614e07 ffb6c4030000           push dword ptr [esi + 0x3c4]
00614e0d 8b8e10040000           mov ecx, dword ptr [esi + 0x410]
00614e13 8d863c030000           lea eax, [esi + 0x33c]
00614e19 50                     push eax
00614e1a 6a01                   push 1
00614e1c e8af4b1400             call 0x7599d0
00614e21 8b96c00d0000           mov edx, dword ptr [esi + 0xdc0]
00614e27 8bc8                   mov ecx, eax
00614e29 894de0                 mov dword ptr [ebp - 0x20], ecx
00614e2c 8d86c00d0000           lea eax, [esi + 0xdc0]
00614e32 85d2                   test edx, edx
00614e34 741b                   je 0x614e51
00614e36 8945d8                 mov dword ptr [ebp - 0x28], eax
00614e39 8d8acc030000           lea ecx, [edx + 0x3cc]
00614e3f 8d45d8                 lea eax, [ebp - 0x28]
00614e42 50                     push eax
00614e43 e8c8a3ebff             call 0x4cf210
00614e48 8b4de0                 mov ecx, dword ptr [ebp - 0x20]
00614e4b 8d86c00d0000           lea eax, [esi + 0xdc0]
00614e51 8908                   mov dword ptr [eax], ecx
00614e53 85c9                   test ecx, ecx
00614e55 740c                   je 0x614e63
00614e57 50                     push eax
00614e58 e8938eebff             call 0x4cdcf0
00614e5d 8b8ec00d0000           mov ecx, dword ptr [esi + 0xdc0]
00614e63 51                     push ecx
00614e64 8bce                   mov ecx, esi
00614e66 e8056d0300             call 0x64bb70
00614e6b eb0b                   jmp 0x614e78
00614e6d 8d45cc                 lea eax, [ebp - 0x34]
00614e70 8bce                   mov ecx, esi
00614e72 50                     push eax
00614e73 e8a8edffff             call 0x613c20
00614e78 89be4c0d0000           mov dword ptr [esi + 0xd4c], edi
00614e7e c786500d000012000000   mov dword ptr [esi + 0xd50], 0x12
00614e88 8bce                   mov ecx, esi
00614e8a e801840100             call 0x62d290
00614e8f 8b4de8                 mov ecx, dword ptr [ebp - 0x18]
00614e92 83be500d000008         cmp dword ptr [esi + 0xd50], 8
00614e99 51                     push ecx
00614e9a 8bce                   mov ecx, esi
00614e9c 7e1f                   jle 0x614ebd
00614e9e e85df6ffff             call 0x614500
00614ea3 ff8e500d0000           dec dword ptr [esi + 0xd50]
00614ea9 8b4df4                 mov ecx, dword ptr [ebp - 0xc]
00614eac 64890d00000000         mov dword ptr fs:[0], ecx
00614eb3 59                     pop ecx
00614eb4 5f                     pop edi
00614eb5 5e                     pop esi
00614eb6 8be5                   mov esp, ebp
00614eb8 5d                     pop ebp
00614eb9 8be3                   mov esp, ebx
00614ebb 5b                     pop ebx
00614ebc c3                     ret 
00614ebd e82eefffff             call 0x613df0
00614ec2 c786500d000008000000   mov dword ptr [esi + 0xd50], 8
00614ecc 8b4df4                 mov ecx, dword ptr [ebp - 0xc]
00614ecf 64890d00000000         mov dword ptr fs:[0], ecx
00614ed6 59                     pop ecx
00614ed7 5f                     pop edi
00614ed8 5e                     pop esi
00614ed9 8be5                   mov esp, ebp
00614edb 5d                     pop ebp
00614edc 8be3                   mov esp, ebx
00614ede 5b                     pop ebx
00614edf c3                     ret 
00614ee0 8b86500d0000           mov eax, dword ptr [esi + 0xd50]
00614ee6 85c0                   test eax, eax
00614ee8 0f882c010000           js 0x61501a
00614eee 83c0ff                 add eax, -1
00614ef1 8986500d0000           mov dword ptr [esi + 0xd50], eax
00614ef7 0f891d010000           jns 0x61501a
00614efd 83f958                 cmp ecx, 0x58
00614f00 0f8414010000           je 0x61501a
00614f06 81f9ce000000           cmp ecx, 0xce
00614f0c 0f8588000000           jne 0x614f9a
00614f12 6a00                   push 0
00614f14 8d4e48                 lea ecx, [esi + 0x48]
00614f17 e80463dfff             call 0x40b220
00614f1c 8d4ddc                 lea ecx, [ebp - 0x24]
00614f1f 51                     push ecx
00614f20 8bc8                   mov ecx, eax
00614f22 e86936dfff             call 0x408590
00614f27 c745fc00000000         mov dword ptr [ebp - 4], 0
00614f2e b954bcb100             mov ecx, 0xb1bc54
00614f33 8b00                   mov eax, dword ptr [eax]
00614f35 ba28d4b100             mov edx, 0xb1d428
00614f3a 6a00                   push 0
00614f3c 81781080000000         cmp dword ptr [eax + 0x10], 0x80
00614f43 0f46d1                 cmovbe edx, ecx
00614f46 8d4e48                 lea ecx, [esi + 0x48]
00614f49 52                     push edx
00614f4a e88156dfff             call 0x40a5d0
00614f4f c745fc01000000         mov dword ptr [ebp - 4], 1
00614f56 8b4de0                 mov ecx, dword ptr [ebp - 0x20]
00614f59 85c9                   test ecx, ecx
00614f5b 0f84b9000000           je 0x61501a
00614f61 8b01                   mov eax, dword ptr [ecx]
00614f63 8b400c                 mov eax, dword ptr [eax + 0xc]
00614f66 ffd0                   call eax
00614f68 84c0                   test al, al
00614f6a 0f84aa000000           je 0x61501a
00614f70 a13c16c700             mov eax, dword ptr [0xc7163c]
00614f75 85c0                   test eax, eax
00614f77 0f849d000000           je 0x61501a
00614f7d 8d4ddc                 lea ecx, [ebp - 0x24]
00614f80 51                     push ecx
00614f81 ffd0                   call eax
00614f83 83c404                 add esp, 4
00614f86 8b4df4                 mov ecx, dword ptr [ebp - 0xc]
00614f89 64890d00000000         mov dword ptr fs:[0], ecx
00614f90 59                     pop ecx
00614f91 5f                     pop edi
00614f92 5e                     pop esi
00614f93 8be5                   mov esp, ebp
00614f95 5d                     pop ebp
00614f96 8be3                   mov esp, ebx
00614f98 5b                     pop ebx
00614f99 c3                     ret 
00614f9a 81f9ed000000           cmp ecx, 0xed
00614fa0 7523                   jne 0x614fc5
00614fa2 6a00                   push 0
00614fa4 8d4e48                 lea ecx, [esi + 0x48]
00614fa7 6854bcb100             push 0xb1bc54
00614fac e81f56dfff             call 0x40a5d0
00614fb1 8b4df4                 mov ecx, dword ptr [ebp - 0xc]
00614fb4 64890d00000000         mov dword ptr fs:[0], ecx
00614fbb 59                     pop ecx
00614fbc 5f                     pop edi
00614fbd 5e                     pop esi
00614fbe 8be5                   mov esp, ebp
00614fc0 5d                     pop ebp
00614fc1 8be3                   mov esp, ebx
00614fc3 5b                     pop ebx
00614fc4 c3                     ret 
00614fc5 81f9ee000000           cmp ecx, 0xee
00614fcb 744d                   je 0x61501a
00614fcd c6864801000000         mov byte ptr [esi + 0x148], 0
00614fd4 83f94c                 cmp ecx, 0x4c
00614fd7 7509                   jne 0x614fe2
00614fd9 6a00                   push 0
00614fdb 68d0d4b100             push 0xb1d4d0
00614fe0 eb30                   jmp 0x615012
00614fe2 8bc1                   mov eax, ecx
00614fe4 83f806                 cmp eax, 6
00614fe7 7422                   je 0x61500b
00614fe9 83f835                 cmp eax, 0x35
00614fec 741d                   je 0x61500b
00614fee 83f86d                 cmp eax, 0x6d
00614ff1 7518                   jne 0x61500b
00614ff3 8b8610040000           mov eax, dword ptr [esi + 0x410]
00614ff9 83b82c160000ff         cmp dword ptr [eax + 0x162c], -1
00615000 7409                   je 0x61500b
00615002 6a00                   push 0
00615004 68543eb600             push 0xb63e54
00615009 eb07                   jmp 0x615012
0061500b 6a00                   push 0
0061500d 68dc0db600             push 0xb60ddc
00615012 8d4e48                 lea ecx, [esi + 0x48]
00615015 e86653dfff             call 0x40a380
0061501a 8b4df4                 mov ecx, dword ptr [ebp - 0xc]
0061501d 64890d00000000         mov dword ptr fs:[0], ecx
00615024 59                     pop ecx
00615025 5f                     pop edi
00615026 5e                     pop esi
00615027 8be5                   mov esp, ebp
00615029 5d                     pop ebp
0061502a 8be3                   mov esp, ebx
0061502c 5b                     pop ebx
0061502d c3                     ret 
