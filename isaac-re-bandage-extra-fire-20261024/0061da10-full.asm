0061da10 53                       push ebx
0061da11 8bdc                     mov ebx, esp
0061da13 83ec08                   sub esp, 8
0061da16 83e4f8                   and esp, 0xfffffff8
0061da19 83c404                   add esp, 4
0061da1c 55                       push ebp
0061da1d 8b6b04                   mov ebp, dword ptr [ebx + 4]
0061da20 896c2404                 mov dword ptr [esp + 4], ebp
0061da24 8bec                     mov ebp, esp
0061da26 6aff                     push -1
0061da28 68906caf00               push 0xaf6c90
0061da2d 64a100000000             mov eax, dword ptr fs:[0]
0061da33 50                       push eax
0061da34 53                       push ebx
0061da35 81ec98020000             sub esp, 0x298
0061da3b a1b493bf00               mov eax, dword ptr [0xbf93b4]
0061da40 33c5                     xor eax, ebp
0061da42 8945ec                   mov dword ptr [ebp - 0x14], eax
0061da45 56                       push esi
0061da46 57                       push edi
0061da47 50                       push eax
0061da48 8d45f4                   lea eax, [ebp - 0xc]
0061da4b 64a300000000             mov dword ptr fs:[0], eax
0061da51 8bf9                     mov edi, ecx
0061da53 89bdfcfeffff             mov dword ptr [ebp - 0x104], edi
0061da59 8b472c                   mov eax, dword ptr [edi + 0x2c]
0061da5c f30f100d54a4ba00         movss xmm1, dword ptr [0xbaa454]
0061da64 3d84030000               cmp eax, 0x384
0061da69 0f84a6000000             je 0x61db15
0061da6f 0f28d1                   movaps xmm2, xmm1
0061da72 3de7000000               cmp eax, 0xe7
0061da77 7579                     jne 0x61daf2
0061da79 6a00                     push 0
0061da7b 6800dac500               push 0xc5da00
0061da80 6808d6c500               push 0xc5d608
0061da85 6a00                     push 0
0061da87 ffb7e00e0000             push dword ptr [edi + 0xee0]
0061da8d e81f2e4d00               call 0xaf08b1
0061da92 83c414                   add esp, 0x14
0061da95 8bcf                     mov ecx, edi
0061da97 e824960200               call 0x6470c0
0061da9c f30f100d54a4ba00         movss xmm1, dword ptr [0xbaa454]
0061daa4 f30f105078               movss xmm2, dword ptr [eax + 0x78]
0061daa9 0f2ed1                   ucomiss xmm2, xmm1
0061daac 9f                       lahf 
0061daad f6c444                   test ah, 0x44
0061dab0 7a40                     jp 0x61daf2
0061dab2 8b87e80e0000             mov eax, dword ptr [edi + 0xee8]
0061dab8 85c0                     test eax, eax
0061daba 7436                     je 0x61daf2
0061dabc 833802                   cmp dword ptr [eax], 2
0061dabf 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
0061dac5 7510                     jne 0x61dad7
0061dac7 817804ba000000           cmp dword ptr [eax + 4], 0xba
0061dace 7507                     jne 0x61dad7
0061dad0 b803000000               mov eax, 3
0061dad5 eb06                     jmp 0x61dadd
0061dad7 8b80c0000000             mov eax, dword ptr [eax + 0xc0]
0061dadd 3c04                     cmp al, 4
0061dadf 7605                     jbe 0x61dae6
0061dae1 0f28d1                   movaps xmm2, xmm1
0061dae4 eb0c                     jmp 0x61daf2
0061dae6 0fb6c0                   movzx eax, al
0061dae9 f30f1094816ca40200       movss xmm2, dword ptr [ecx + eax*4 + 0x2a46c]
0061daf2 0f28c2                   movaps xmm0, xmm2
0061daf5 f30f59154079c300         mulss xmm2, dword ptr [0xc37940]
0061dafd f30f59053c79c300         mulss xmm0, dword ptr [0xc3793c]
0061db05 f30f1197e8000000         movss dword ptr [edi + 0xe8], xmm2
0061db0d f30f1187e4000000         movss dword ptr [edi + 0xe4], xmm0
0061db15 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061db1b 8b81f8640200             mov eax, dword ptr [ecx + 0x264f8]
0061db21 2b8728030000             sub eax, dword ptr [edi + 0x328]
0061db27 83f801                   cmp eax, 1
0061db2a 0f8f86010000             jg 0x61dcb6
0061db30 8b472c                   mov eax, dword ptr [edi + 0x2c]
0061db33 83f862                   cmp eax, 0x62
0061db36 7416                     je 0x61db4e
0061db38 83f863                   cmp eax, 0x63
0061db3b 7411                     je 0x61db4e
0061db3d 83f865                   cmp eax, 0x65
0061db40 740c                     je 0x61db4e
0061db42 3d83000000               cmp eax, 0x83
0061db47 7405                     je 0x61db4e
0061db49 83f86a                   cmp eax, 0x6a
0061db4c 7526                     jne 0x61db74
0061db4e 8b8710040000             mov eax, dword ptr [edi + 0x410]
0061db54 f30f10803c030000         movss xmm0, dword ptr [eax + 0x33c]
0061db5c f30f108840030000         movss xmm1, dword ptr [eax + 0x340]
0061db64 f30f11873c030000         movss dword ptr [edi + 0x33c], xmm0
0061db6c f30f118f40030000         movss dword ptr [edi + 0x340], xmm1
0061db74 83bf700d000000           cmp dword ptr [edi + 0xd70], 0
0061db7b 0f8535010000             jne 0x61dcb6
0061db81 8b8900830100             mov ecx, dword ptr [ecx + 0x18300]
0061db87 8d45a8                   lea eax, [ebp - 0x58]
0061db8a 33f6                     xor esi, esi
0061db8c c785e4feffff00000000     mov dword ptr [ebp - 0x11c], 0
0061db96 56                       push esi
0061db97 6a01                     push 1
0061db99 6aff                     push -1
0061db9b 6aff                     push -1
0061db9d 6a03                     push 3
0061db9f 8d8918120000             lea ecx, [ecx + 0x1218]
0061dba5 50                       push eax
0061dba6 e8b5d3dfff               call 0x41af60
0061dbab 33c9                     xor ecx, ecx
0061dbad 8975fc                   mov dword ptr [ebp - 4], esi
0061dbb0 898df8feffff             mov dword ptr [ebp - 0x108], ecx
0061dbb6 394db4                   cmp dword ptr [ebp - 0x4c], ecx
0061dbb9 0f8687000000             jbe 0x61dc46
0061dbbf 90                       nop 
0061dbc0 8b45ac                   mov eax, dword ptr [ebp - 0x54]
0061dbc3 6a00                     push 0
0061dbc5 6878d6c500               push 0xc5d678
0061dbca 68dcd5c500               push 0xc5d5dc
0061dbcf 6a00                     push 0
0061dbd1 ff3488                   push dword ptr [eax + ecx*4]
0061dbd4 e8d82c4d00               call 0xaf08b1
0061dbd9 8b95e4feffff             mov edx, dword ptr [ebp - 0x11c]
0061dbdf 83c414                   add esp, 0x14
0061dbe2 85c0                     test eax, eax
0061dbe4 7432                     je 0x61dc18
0061dbe6 8b8810040000             mov ecx, dword ptr [eax + 0x410]
0061dbec 3b8f10040000             cmp ecx, dword ptr [edi + 0x410]
0061dbf2 7524                     jne 0x61dc18
0061dbf4 80b87201000000           cmp byte ptr [eax + 0x172], 0
0061dbfb 741b                     je 0x61dc18
0061dbfd 83b8700d000000           cmp dword ptr [eax + 0xd70], 0
0061dc04 7512                     jne 0x61dc18
0061dc06 42                       inc edx
0061dc07 8995e4feffff             mov dword ptr [ebp - 0x11c], edx
0061dc0d 85f6                     test esi, esi
0061dc0f 7507                     jne 0x61dc18
0061dc11 83782c21                 cmp dword ptr [eax + 0x2c], 0x21
0061dc15 0f44f0                   cmove esi, eax
0061dc18 8b8df8feffff             mov ecx, dword ptr [ebp - 0x108]
0061dc1e 41                       inc ecx
0061dc1f 898df8feffff             mov dword ptr [ebp - 0x108], ecx
0061dc25 3b4db4                   cmp ecx, dword ptr [ebp - 0x4c]
0061dc28 7296                     jb 0x61dbc0
0061dc2a 83fa04                   cmp edx, 4
0061dc2d 7c17                     jl 0x61dc46
0061dc2f 837f2c21                 cmp dword ptr [edi + 0x2c], 0x21
0061dc33 7506                     jne 0x61dc3b
0061dc35 8b07                     mov eax, dword ptr [edi]
0061dc37 8bcf                     mov ecx, edi
0061dc39 eb08                     jmp 0x61dc43
0061dc3b 85f6                     test esi, esi
0061dc3d 7407                     je 0x61dc46
0061dc3f 8b06                     mov eax, dword ptr [esi]
0061dc41 8bce                     mov ecx, esi
0061dc43 ff5028                   call dword ptr [eax + 0x28]
0061dc46 80bf7201000000           cmp byte ptr [edi + 0x172], 0
0061dc4d 7535                     jne 0x61dc84
0061dc4f 8bcf                     mov ecx, edi
0061dc51 e8ca0b0900               call 0x6ae820
0061dc56 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0061dc5d 807da800                 cmp byte ptr [ebp - 0x58], 0
0061dc61 0f85876a0000             jne 0x6246ee
0061dc67 c745fc01000000           mov dword ptr [ebp - 4], 1
0061dc6e b101                     mov cl, 1
0061dc70 8b55ac                   mov edx, dword ptr [ebp - 0x54]
0061dc73 6a00                     push 0
0061dc75 6a00                     push 0
0061dc77 e8346c4400               call 0xa648b0
0061dc7c 83c408                   add esp, 8
0061dc7f e96a6a0000               jmp 0x6246ee
0061dc84 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0061dc8b 807da800                 cmp byte ptr [ebp - 0x58], 0
0061dc8f 751f                     jne 0x61dcb0
0061dc91 c745fc02000000           mov dword ptr [ebp - 4], 2
0061dc98 b101                     mov cl, 1
0061dc9a 8b55ac                   mov edx, dword ptr [ebp - 0x54]
0061dc9d 6a00                     push 0
0061dc9f 6a00                     push 0
0061dca1 e80a6c4400               call 0xa648b0
0061dca6 83c408                   add esp, 8
0061dca9 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0061dcb0 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061dcb6 8b97b80d0000             mov edx, dword ptr [edi + 0xdb8]
0061dcbc 85d2                     test edx, edx
0061dcbe 0f8e98000000             jle 0x61dd5c
0061dcc4 8b8768010000             mov eax, dword ptr [edi + 0x168]
0061dcca 83e004                   and eax, 4
0061dccd 83c800                   or eax, 0
0061dcd0 0f8486000000             je 0x61dd5c
0061dcd6 8d42ff                   lea eax, [edx - 1]
0061dcd9 8987b80d0000             mov dword ptr [edi + 0xdb8], eax
0061dcdf 83f803                   cmp eax, 3
0061dce2 753b                     jne 0x61dd1f
0061dce4 e877120d00               call 0x6eef60
0061dce9 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061dcef 50                       push eax
0061dcf0 6a00                     push 0
0061dcf2 6a00                     push 0
0061dcf4 6840b6c700               push 0xc7b640
0061dcf9 8d873c030000             lea eax, [edi + 0x33c]
0061dcff 50                       push eax
0061dd00 6a0f                     push 0xf
0061dd02 68e8030000               push 0x3e8
0061dd07 e814aee0ff               call 0x428b20
0061dd0c 8bc8                     mov ecx, eax
0061dd0e 8b10                     mov edx, dword ptr [eax]
0061dd10 ff520c                   call dword ptr [edx + 0xc]
0061dd13 8b87b80d0000             mov eax, dword ptr [edi + 0xdb8]
0061dd19 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061dd1f 85c0                     test eax, eax
0061dd21 0f94c0                   sete al
0061dd24 888771010000             mov byte ptr [edi + 0x171], al
0061dd2a 8b472c                   mov eax, dword ptr [edi + 0x2c]
0061dd2d 3dce000000               cmp eax, 0xce
0061dd32 7407                     je 0x61dd3b
0061dd34 3ded000000               cmp eax, 0xed
0061dd39 7515                     jne 0x61dd50
0061dd3b 8b81f8640200             mov eax, dword ptr [ecx + 0x264f8]
0061dd41 2b8728030000             sub eax, dword ptr [edi + 0x328]
0061dd47 7507                     jne 0x61dd50
0061dd49 8bcf                     mov ecx, edi
0061dd4b e840cde1ff               call 0x43aa90
0061dd50 8bcf                     mov ecx, edi
0061dd52 e8c90a0900               call 0x6ae820
0061dd57 e992690000               jmp 0x6246ee
0061dd5c 8b87f00e0000             mov eax, dword ptr [edi + 0xef0]
0061dd62 85c0                     test eax, eax
0061dd64 7e07                     jle 0x61dd6d
0061dd66 40                       inc eax
0061dd67 8987f00e0000             mov dword ptr [edi + 0xef0], eax
0061dd6d 80bfc80d000000           cmp byte ptr [edi + 0xdc8], 0
0061dd74 7420                     je 0x61dd96
0061dd76 ff7720                   push dword ptr [edi + 0x20]
0061dd79 8bcf                     mov ecx, edi
0061dd7b 682c010000               push 0x12c
0061dd80 e88be90800               call 0x6ac710
0061dd85 84c0                     test al, al
0061dd87 7407                     je 0x61dd90
0061dd89 8bcf                     mov ecx, edi
0061dd8b e8903d0100               call 0x631b20
0061dd90 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061dd96 83bf880d000000           cmp dword ptr [edi + 0xd88], 0
0061dd9d 0f57e4                   xorps xmm4, xmm4
0061dda0 7521                     jne 0x61ddc3
0061dda2 f30f1087a4030000         movss xmm0, dword ptr [edi + 0x3a4]
0061ddaa 0f2ec4                   ucomiss xmm0, xmm4
0061ddad 9f                       lahf 
0061ddae f6c444                   test ah, 0x44
0061ddb1 7a10                     jp 0x61ddc3
0061ddb3 8bcf                     mov ecx, edi
0061ddb5 e8866c0100               call 0x634a40
0061ddba 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061ddc0 0f57e4                   xorps xmm4, xmm4
0061ddc3 8b472c                   mov eax, dword ptr [edi + 0x2c]
0061ddc6 f30f100da4a3ba00         movss xmm1, dword ptr [0xbaa3a4]
0061ddce 3d84030000               cmp eax, 0x384
0061ddd3 0f8721640000             ja 0x6241fa
0061ddd9 0f84af600000             je 0x623e8e
0061dddf 48                       dec eax
0061dde0 3df3000000               cmp eax, 0xf3
0061dde5 0f870f640000             ja 0x6241fa
0061ddeb 0fb68084496200           movzx eax, byte ptr [eax + 0x624984]
0061ddf2 ff2485ec476200           jmp dword ptr [eax*4 + 0x6247ec]
0061ddf9 8bcf                     mov ecx, edi
0061ddfb e8b04dffff               call 0x612bb0
0061de00 6a00                     push 0
0061de02 8bcf                     mov ecx, edi
0061de04 e817080100               call 0x62e620
0061de09 e9ec630000               jmp 0x6241fa
0061de0e 8bcf                     mov ecx, edi
0061de10 e89b4dffff               call 0x612bb0
0061de15 6a00                     push 0
0061de17 6a03                     push 3
0061de19 8bcf                     mov ecx, edi
0061de1b e8f0e80800               call 0x6ac710
0061de20 84c0                     test al, al
0061de22 0f84d2630000             je 0x6241fa
0061de28 b905000000               mov ecx, 5
0061de2d e8de110600               call 0x67f010
0061de32 85c0                     test eax, eax
0061de34 0f84c0630000             je 0x6241fa
0061de3a e821110d00               call 0x6eef60
0061de3f 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061de45 6a00                     push 0
0061de47 68acd5c500               push 0xc5d5ac
0061de4c 68dcd5c500               push 0xc5d5dc
0061de51 6a00                     push 0
0061de53 50                       push eax
0061de54 6a00                     push 0
0061de56 57                       push edi
0061de57 6840b6c700               push 0xc7b640
0061de5c 8d873c030000             lea eax, [edi + 0x33c]
0061de62 50                       push eax
0061de63 6a36                     push 0x36
0061de65 68e8030000               push 0x3e8
0061de6a e8b1ace0ff               call 0x428b20
0061de6f 50                       push eax
0061de70 e83c2a4d00               call 0xaf08b1
0061de75 83c414                   add esp, 0x14
0061de78 8bf0                     mov esi, eax
0061de7a e861110600               call 0x67efe0
0061de7f f30f5905d0a2ba00         mulss xmm0, dword ptr [0xbaa2d0]
0061de87 8d85f4feffff             lea eax, [ebp - 0x10c]
0061de8d 50                       push eax
0061de8e 8d85d0feffff             lea eax, [ebp - 0x130]
0061de94 f30f580598a1ba00         addss xmm0, dword ptr [0xbaa198]
0061de9c f30f1185f4feffff         movss dword ptr [ebp - 0x10c], xmm0
0061dea4 50                       push eax
0061dea5 b93c79c300               mov ecx, 0xc3793c
0061deaa e831263f00               call 0xa104e0
0061deaf 50                       push eax
0061deb0 8bce                     mov ecx, esi
0061deb2 e8f9fae0ff               call 0x42d9b0
0061deb7 8b06                     mov eax, dword ptr [esi]
0061deb9 8bce                     mov ecx, esi
0061debb ff500c                   call dword ptr [eax + 0xc]
0061debe e937630000               jmp 0x6241fa
0061dec3 51                       push ecx
0061dec4 8bcf                     mov ecx, edi
0061dec6 c704240000803f           mov dword ptr [esp], 0x3f800000
0061decd e81e340100               call 0x6312f0
0061ded2 8d85f4feffff             lea eax, [ebp - 0x10c]
0061ded8 c785f4feffffcdcc4c3f     mov dword ptr [ebp - 0x10c], 0x3f4ccccd
0061dee2 50                       push eax
0061dee3 8d8f60030000             lea ecx, [edi + 0x360]
0061dee9 e852263f00               call 0xa10540
0061deee 8bcf                     mov ecx, edi
0061def0 e81b6cffff               call 0x614b10
0061def5 e900630000               jmp 0x6241fa
0061defa 8bcf                     mov ecx, edi
0061defc e8bf95ffff               call 0x6174c0
0061df01 e9f4620000               jmp 0x6241fa
0061df06 8bcf                     mov ecx, edi
0061df08 e8f3abffff               call 0x618b00
0061df0d e9e8620000               jmp 0x6241fa
0061df12 e86995deff               call 0x407480
0061df17 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061df1d 51                       push ecx
0061df1e 8bc8                     mov ecx, eax
0061df20 e8ab0fe2ff               call 0x43eed0
0061df25 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061df2b 8d85c0feffff             lea eax, [ebp - 0x140]
0061df31 50                       push eax
0061df32 e85993dfff               call 0x417290
0061df37 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061df3d 51                       push ecx
0061df3e 8d8dc8feffff             lea ecx, [ebp - 0x138]
0061df44 51                       push ecx
0061df45 8bc8                     mov ecx, eax
0061df47 e834253f00               call 0xa10480
0061df4c 817f2cf4000000           cmp dword ptr [edi + 0x2c], 0xf4
0061df53 0f8586000000             jne 0x61dfdf
0061df59 8b97ec030000             mov edx, dword ptr [edi + 0x3ec]
0061df5f 8d8dc0feffff             lea ecx, [ebp - 0x140]
0061df65 e866110600               call 0x67f0d0
0061df6a 6a13                     push 0x13
0061df6c ffb7ec030000             push dword ptr [edi + 0x3ec]
0061df72 8d4d98                   lea ecx, [ebp - 0x68]
0061df75 8bf0                     mov esi, eax
0061df77 e814b01c00               call 0x7e8f90
0061df7c 8bc8                     mov ecx, eax
0061df7e c745fc03000000           mov dword ptr [ebp - 4], 3
0061df85 e8f6b01c00               call 0x7e9080
0061df8a 8d85f4feffff             lea eax, [ebp - 0x10c]
0061df90 8bce                     mov ecx, esi
0061df92 50                       push eax
0061df93 8d85b0feffff             lea eax, [ebp - 0x150]
0061df99 50                       push eax
0061df9a d99df4feffff             fstp dword ptr [ebp - 0x10c]
0061dfa0 e83b253f00               call 0xa104e0
0061dfa5 8d8da8feffff             lea ecx, [ebp - 0x158]
0061dfab c785a8feffff0000f041     mov dword ptr [ebp - 0x158], 0x41f00000
0061dfb5 51                       push ecx
0061dfb6 8d8de8feffff             lea ecx, [ebp - 0x118]
0061dfbc 51                       push ecx
0061dfbd 8bc8                     mov ecx, eax
0061dfbf e81c253f00               call 0xa104e0
0061dfc4 50                       push eax
0061dfc5 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061dfcb e880243f00               call 0xa10450
0061dfd0 8d4d98                   lea ecx, [ebp - 0x68]
0061dfd3 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0061dfda e821e2deff               call 0x40c200
0061dfdf 8d85c8feffff             lea eax, [ebp - 0x138]
0061dfe5 50                       push eax
0061dfe6 8d85c0feffff             lea eax, [ebp - 0x140]
0061dfec 50                       push eax
0061dfed 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061dff3 e888243f00               call 0xa10480
0061dff8 50                       push eax
0061dff9 8bcf                     mov ecx, edi
0061dffb e81059ffff               call 0x613910
0061e000 8bcf                     mov ecx, edi
0061e002 e8096bffff               call 0x614b10
0061e007 e9ee610000               jmp 0x6241fa
0061e00c 8bcf                     mov ecx, edi
0061e00e e8add8ffff               call 0x61b8c0
0061e013 e9e2610000               jmp 0x6241fa
0061e018 8bcf                     mov ecx, edi
0061e01a e821c2ffff               call 0x61a240
0061e01f e9d6610000               jmp 0x6241fa
0061e024 8bcf                     mov ecx, edi
0061e026 e845b2ffff               call 0x619270
0061e02b e9ca610000               jmp 0x6241fa
0061e030 8bcf                     mov ecx, edi
0061e032 e8a9b6ffff               call 0x6196e0
0061e037 e9be610000               jmp 0x6241fa
0061e03c e83f94deff               call 0x407480
0061e041 8bc8                     mov ecx, eax
0061e043 e83880e1ff               call 0x436080
0061e048 84c0                     test al, al
0061e04a 741a                     je 0x61e066
0061e04c 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061e052 e8f997dfff               call 0x417850
0061e057 8bc8                     mov ecx, eax
0061e059 e8f2b4e0ff               call 0x429550
0061e05e 84c0                     test al, al
0061e060 0f8435020000             je 0x61e29b
0061e066 8bcf                     mov ecx, edi
0061e068 e8a3bb0800               call 0x6a9c10
0061e06d 85c0                     test eax, eax
0061e06f 0f8e26020000             jle 0x61e29b
0061e075 8bcf                     mov ecx, edi
0061e077 e894bb0800               call 0x6a9c10
0061e07c 99                       cdq 
0061e07d b984030000               mov ecx, 0x384
0061e082 f7f9                     idiv ecx
0061e084 85d2                     test edx, edx
0061e086 750c                     jne 0x61e094
0061e088 8d4a02                   lea ecx, [edx + 2]
0061e08b e8800f0600               call 0x67f010
0061e090 85c0                     test eax, eax
0061e092 7417                     je 0x61e0ab
0061e094 8bcf                     mov ecx, edi
0061e096 e875bb0800               call 0x6a9c10
0061e09b 99                       cdq 
0061e09c b908070000               mov ecx, 0x708
0061e0a1 f7f9                     idiv ecx
0061e0a3 85d2                     test edx, edx
0061e0a5 0f85f0010000             jne 0x61e29b
0061e0ab 83bf7c0d000002           cmp dword ptr [edi + 0xd7c], 2
0061e0b2 7c07                     jl 0x61e0bb
0061e0b4 be02000000               mov esi, 2
0061e0b9 eb14                     jmp 0x61e0cf
0061e0bb 6a03                     push 3
0061e0bd 8d8fdc030000             lea ecx, [edi + 0x3dc]
0061e0c3 e858af1c00               call 0x7e9020
0061e0c8 8bf0                     mov esi, eax
0061e0ca 83fe02                   cmp esi, 2
0061e0cd 751a                     jne 0x61e0e9
0061e0cf 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061e0d5 e87697dfff               call 0x417850
0061e0da 8bc8                     mov ecx, eax
0061e0dc e86fb4e0ff               call 0x429550
0061e0e1 84c0                     test al, al
0061e0e3 0f85ac010000             jne 0x61e295
0061e0e9 8bc6                     mov eax, esi
0061e0eb 83e800                   sub eax, 0
0061e0ee 0f841c010000             je 0x61e210
0061e0f4 83e801                   sub eax, 1
0061e0f7 0f84dc000000             je 0x61e1d9
0061e0fd 83e801                   sub eax, 1
0061e100 740e                     je 0x61e110
0061e102 83fe02                   cmp esi, 2
0061e105 0f8490010000             je 0x61e29b
0061e10b e985010000               jmp 0x61e295
0061e110 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061e116 e86593deff               call 0x407480
0061e11b 8bc8                     mov ecx, eax
0061e11d e82ea9e0ff               call 0x428a50
0061e122 33f6                     xor esi, esi
0061e124 8985e4feffff             mov dword ptr [ebp - 0x11c], eax
0061e12a 8bc8                     mov ecx, eax
0061e12c 89b5f0feffff             mov dword ptr [ebp - 0x110], esi
0061e132 e8b995dfff               call 0x4176f0
0061e137 85c0                     test eax, eax
0061e139 7466                     je 0x61e1a1
0061e13b 0f1f440000               nop dword ptr [eax + eax]
0061e140 8b8de4feffff             mov ecx, dword ptr [ebp - 0x11c]
0061e146 56                       push esi
0061e147 e8d494dfff               call 0x417620
0061e14c 6a00                     push 0
0061e14e 8b08                     mov ecx, dword ptr [eax]
0061e150 e80be40800               call 0x6ac560
0061e155 84c0                     test al, al
0061e157 7432                     je 0x61e18b
0061e159 8b8de4feffff             mov ecx, dword ptr [ebp - 0x11c]
0061e15f 56                       push esi
0061e160 e8bb94dfff               call 0x417620
0061e165 57                       push edi
0061e166 8d8d6cffffff             lea ecx, [ebp - 0x94]
0061e16c 8b30                     mov esi, dword ptr [eax]
0061e16e e89d31e1ff               call 0x431310
0061e173 6a00                     push 0
0061e175 6ad8                     push -0x28
0061e177 8d856cffffff             lea eax, [ebp - 0x94]
0061e17d 8bce                     mov ecx, esi
0061e17f 50                       push eax
0061e180 e83bf20800               call 0x6ad3c0
0061e185 8bb5f0feffff             mov esi, dword ptr [ebp - 0x110]
0061e18b 8b8de4feffff             mov ecx, dword ptr [ebp - 0x11c]
0061e191 46                       inc esi
0061e192 89b5f0feffff             mov dword ptr [ebp - 0x110], esi
0061e198 e85395dfff               call 0x4176f0
0061e19d 3bf0                     cmp esi, eax
0061e19f 729f                     jb 0x61e140
0061e1a1 6a01                     push 1
0061e1a3 68603fb600               push 0xb63f60
0061e1a8 8d4f48                   lea ecx, [edi + 0x48]
0061e1ab e8d0c1deff               call 0x40a380
0061e1b0 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
0061e1b8 51                       push ecx
0061e1b9 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
0061e1bf c704240000803f           mov dword ptr [esp], 0x3f800000
0061e1c6 6a00                     push 0
0061e1c8 6a02                     push 2
0061e1ca 68f5030000               push 0x3f5
0061e1cf e80c873300               call 0x9568e0
0061e1d4 e9c2000000               jmp 0x61e29b
0061e1d9 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061e1df 6a00                     push 0
0061e1e1 6a00                     push 0
0061e1e3 6a00                     push 0
0061e1e5 6aff                     push -1
0061e1e7 6a01                     push 1
0061e1e9 e8b2331700               call 0x7915a0
0061e1ee 6a01                     push 1
0061e1f0 68603fb600               push 0xb63f60
0061e1f5 8d4f48                   lea ecx, [edi + 0x48]
0061e1f8 e883c1deff               call 0x40a380
0061e1fd 51                       push ecx
0061e1fe c704240000803f           mov dword ptr [esp], 0x3f800000
0061e205 6a00                     push 0
0061e207 6a02                     push 2
0061e209 68f4030000               push 0x3f4
0061e20e eb72                     jmp 0x61e282
0061e210 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061e216 e86592deff               call 0x407480
0061e21b 6a00                     push 0
0061e21d 6a00                     push 0
0061e21f 6a00                     push 0
0061e221 51                       push ecx
0061e222 c7042400000000           mov dword ptr [esp], 0
0061e229 8d8f3c030000             lea ecx, [edi + 0x33c]
0061e22f 51                       push ecx
0061e230 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061e236 51                       push ecx
0061e237 8bc8                     mov ecx, eax
0061e239 e8e2521f00               call 0x813520
0061e23e e81d0d0d00               call 0x6eef60
0061e243 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061e249 50                       push eax
0061e24a 6a00                     push 0
0061e24c 57                       push edi
0061e24d 6840b6c700               push 0xc7b640
0061e252 8d85d0feffff             lea eax, [ebp - 0x130]
0061e258 50                       push eax
0061e259 6a5a                     push 0x5a
0061e25b 6a05                     push 5
0061e25d e8bea8e0ff               call 0x428b20
0061e262 6a01                     push 1
0061e264 6850deb100               push 0xb1de50
0061e269 8d4f48                   lea ecx, [edi + 0x48]
0061e26c e80fc1deff               call 0x40a380
0061e271 51                       push ecx
0061e272 c704240000803f           mov dword ptr [esp], 0x3f800000
0061e279 6a00                     push 0
0061e27b 6a02                     push 2
0061e27d 68f3030000               push 0x3f3
0061e282 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
0061e28a 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
0061e290 e84b863300               call 0x9568e0
0061e295 ff877c0d0000             inc dword ptr [edi + 0xd7c]
0061e29b 8bcf                     mov ecx, edi
0061e29d e80e49ffff               call 0x612bb0
0061e2a2 68eca4b100               push 0xb1a4ec
0061e2a7 8d4f48                   lea ecx, [edi + 0x48]
0061e2aa e8a1c2deff               call 0x40a550
0061e2af 84c0                     test al, al
0061e2b1 0f84435f0000             je 0x6241fa
0061e2b7 6a00                     push 0
0061e2b9 6854bcb100               push 0xb1bc54
0061e2be 8d4f48                   lea ecx, [edi + 0x48]
0061e2c1 e8bac0deff               call 0x40a380
0061e2c6 e92f5f0000               jmp 0x6241fa
0061e2cb 8bcf                     mov ecx, edi
0061e2cd e8de48ffff               call 0x612bb0
0061e2d2 6850deb100               push 0xb1de50
0061e2d7 8d4f48                   lea ecx, [edi + 0x48]
0061e2da e871c2deff               call 0x40a550
0061e2df 84c0                     test al, al
0061e2e1 0f84135f0000             je 0x6241fa
0061e2e7 837f2c17                 cmp dword ptr [edi + 0x2c], 0x17
0061e2eb 8d4f48                   lea ecx, [edi + 0x48]
0061e2ee 6a00                     push 0
0061e2f0 0f854d500000             jne 0x623343
0061e2f6 68d0d4b100               push 0xb1d4d0
0061e2fb e880c0deff               call 0x40a380
0061e300 e9f55e0000               jmp 0x6241fa
0061e305 8bcf                     mov ecx, edi
0061e307 e8d4c1ffff               call 0x61a4e0
0061e30c e9e95e0000               jmp 0x6241fa
0061e311 8b4730                   mov eax, dword ptr [edi + 0x30]
0061e314 3b87380f0000             cmp eax, dword ptr [edi + 0xf38]
0061e31a 730c                     jae 0x61e328
0061e31c 8bcf                     mov ecx, edi
0061e31e e88d48ffff               call 0x612bb0
0061e323 e9d25e0000               jmp 0x6241fa
0061e328 8d4f48                   lea ecx, [edi + 0x48]
0061e32b 68643fb600               push 0xb63f64
0061e330 e8fbccdeff               call 0x40b030
0061e335 84c0                     test al, al
0061e337 0f8447010000             je 0x61e484
0061e33d f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
0061e345 51                       push ecx
0061e346 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
0061e34c c704240000803f           mov dword ptr [esp], 0x3f800000
0061e353 6a00                     push 0
0061e355 6a02                     push 2
0061e357 6a35                     push 0x35
0061e359 c7875c01000000000000     mov dword ptr [edi + 0x15c], 0
0061e363 e878853300               call 0x9568e0
0061e368 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
0061e370 51                       push ecx
0061e371 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
0061e377 c704240000803f           mov dword ptr [esp], 0x3f800000
0061e37e 6a00                     push 0
0061e380 6a02                     push 2
0061e382 6a33                     push 0x33
0061e384 e857853300               call 0x9568e0
0061e389 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061e38f e82c7ee1ff               call 0x4361c0
0061e394 6a01                     push 1
0061e396 6a01                     push 1
0061e398 68b4010000               push 0x1b4
0061e39d 8bc8                     mov ecx, eax
0061e39f e83c1f3100               call 0x9302e0
0061e3a4 e8b70b0d00               call 0x6eef60
0061e3a9 50                       push eax
0061e3aa 6a00                     push 0
0061e3ac 57                       push edi
0061e3ad 6840b6c700               push 0xc7b640
0061e3b2 8d8f3c030000             lea ecx, [edi + 0x33c]
0061e3b8 51                       push ecx
0061e3b9 6a0d                     push 0xd
0061e3bb 898df4feffff             mov dword ptr [ebp - 0x10c], ecx
0061e3c1 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061e3c7 68e8030000               push 0x3e8
0061e3cc e84fa7e0ff               call 0x428b20
0061e3d1 f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
0061e3d9 83ec20                   sub esp, 0x20
0061e3dc 8bf8                     mov edi, eax
0061e3de 0f28d8                   movaps xmm3, xmm0
0061e3e1 0f28d0                   movaps xmm2, xmm0
0061e3e4 0f28c8                   movaps xmm1, xmm0
0061e3e7 c744241c00000000         mov dword ptr [esp + 0x1c], 0
0061e3ef 8b0f                     mov ecx, dword ptr [edi]
0061e3f1 c744241800000000         mov dword ptr [esp + 0x18], 0
0061e3f9 c744241400000000         mov dword ptr [esp + 0x14], 0
0061e401 c74424100000803f         mov dword ptr [esp + 0x10], 0x3f800000
0061e409 8b713c                   mov esi, dword ptr [ecx + 0x3c]
0061e40c 8d8d68ffffff             lea ecx, [ebp - 0x98]
0061e412 c744240c00000040         mov dword ptr [esp + 0xc], 0x40000000
0061e41a c744240800000040         mov dword ptr [esp + 8], 0x40000000
0061e422 c744240400000040         mov dword ptr [esp + 4], 0x40000000
0061e42a c704240000803f           mov dword ptr [esp], 0x3f800000
0061e431 e81a77e1ff               call 0x435b50
0061e436 6a01                     push 1
0061e438 6a00                     push 0
0061e43a 68ff000000               push 0xff
0061e43f 6aff                     push -1
0061e441 50                       push eax
0061e442 8bcf                     mov ecx, edi
0061e444 ffd6                     call esi
0061e446 8b07                     mov eax, dword ptr [edi]
0061e448 8bcf                     mov ecx, edi
0061e44a ff500c                   call dword ptr [eax + 0xc]
0061e44d e80e0b0d00               call 0x6eef60
0061e452 8bb5f4feffff             mov esi, dword ptr [ebp - 0x10c]
0061e458 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061e45e 50                       push eax
0061e45f 6a00                     push 0
0061e461 6a00                     push 0
0061e463 6840b6c700               push 0xc7b640
0061e468 56                       push esi
0061e469 6a5a                     push 0x5a
0061e46b 68e8030000               push 0x3e8
0061e470 e8aba6e0ff               call 0x428b20
0061e475 8bc8                     mov ecx, eax
0061e477 8b10                     mov edx, dword ptr [eax]
0061e479 ff520c                   call dword ptr [edx + 0xc]
0061e47c 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
0061e482 eb06                     jmp 0x61e48a
0061e484 8db73c030000             lea esi, [edi + 0x33c]
0061e48a f30f10876c030000         movss xmm0, dword ptr [edi + 0x36c]
0061e492 8d4f48                   lea ecx, [edi + 0x48]
0061e495 f30f5905d0a2ba00         mulss xmm0, dword ptr [0xbaa2d0]
0061e49d 68eca4b100               push 0xb1a4ec
0061e4a2 f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
0061e4aa e8a1c0deff               call 0x40a550
0061e4af 84c0                     test al, al
0061e4b1 0f84435d0000             je 0x6241fa
0061e4b7 6a00                     push 0
0061e4b9 6854bcb100               push 0xb1bc54
0061e4be 8d4f48                   lea ecx, [edi + 0x48]
0061e4c1 e8babedeff               call 0x40a380
0061e4c6 6840b6c700               push 0xc7b640
0061e4cb 8bce                     mov ecx, esi
0061e4cd c6877101000000           mov byte ptr [edi + 0x171], 0
0061e4d4 e8d7ee1b00               call 0x7dd3b0
0061e4d9 6840b6c700               push 0xc7b640
0061e4de 8d8f60030000             lea ecx, [edi + 0x360]
0061e4e4 e8c7ee1b00               call 0x7dd3b0
0061e4e9 e90c5d0000               jmp 0x6241fa
0061e4ee be0a000000               mov esi, 0xa
0061e4f3 e85893dfff               call 0x417850
0061e4f8 8bc8                     mov ecx, eax
0061e4fa e851b0e0ff               call 0x429550
0061e4ff 84c0                     test al, al
0061e501 b90e000000               mov ecx, 0xe
0061e506 0f45f1                   cmovne esi, ecx
0061e509 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061e50f e86c8fdeff               call 0x407480
0061e514 8bc8                     mov ecx, eax
0061e516 e845a5e0ff               call 0x428a60
0061e51b f30f101d44aaba00         movss xmm3, dword ptr [0xbaaa44]
0061e523 8d8f3c030000             lea ecx, [edi + 0x33c]
0061e529 56                       push esi
0061e52a 51                       push ecx
0061e52b 8d4d98                   lea ecx, [ebp - 0x68]
0061e52e 51                       push ecx
0061e52f 8bc8                     mov ecx, eax
0061e531 e85ac2dfff               call 0x41a790
0061e536 c745fc04000000           mov dword ptr [ebp - 4], 4
0061e53d 8d4d98                   lea ecx, [ebp - 0x68]
0061e540 33f6                     xor esi, esi
0061e542 89b5f8feffff             mov dword ptr [ebp - 0x108], esi
0061e548 e8a391dfff               call 0x4176f0
0061e54d 85c0                     test eax, eax
0061e54f 0f847d020000             je 0x61e7d2
0061e555 56                       push esi
0061e556 8d4d98                   lea ecx, [ebp - 0x68]
0061e559 e8c290dfff               call 0x417620
0061e55e 6a00                     push 0
0061e560 6800000020               push 0x20000000
0061e565 8b08                     mov ecx, dword ptr [eax]
0061e567 e8c48edfff               call 0x417430
0061e56c 84c0                     test al, al
0061e56e 0f8547020000             jne 0x61e7bb
0061e574 56                       push esi
0061e575 8d4d98                   lea ecx, [ebp - 0x68]
0061e578 e8a390dfff               call 0x417620
0061e57d 6a00                     push 0
0061e57f 8b08                     mov ecx, dword ptr [eax]
0061e581 e8dadf0800               call 0x6ac560
0061e586 8d4d98                   lea ecx, [ebp - 0x68]
0061e589 56                       push esi
0061e58a 84c0                     test al, al
0061e58c 745d                     je 0x61e5eb
0061e58e e88d90dfff               call 0x417620
0061e593 57                       push edi
0061e594 8d8d6cffffff             lea ecx, [ebp - 0x94]
0061e59a 8b30                     mov esi, dword ptr [eax]
0061e59c e86f2de1ff               call 0x431310
0061e5a1 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
0061e5a9 f30f101dcca4ba00         movss xmm3, dword ptr [0xbaa4cc]
0061e5b1 0f28ca                   movaps xmm1, xmm2
0061e5b4 6a00                     push 0
0061e5b6 83ec2c                   sub esp, 0x2c
0061e5b9 8bcc                     mov ecx, esp
0061e5bb 6a28                     push 0x28
0061e5bd 6a28                     push 0x28
0061e5bf 6a28                     push 0x28
0061e5c1 51                       push ecx
0061e5c2 c704240000803f           mov dword ptr [esp], 0x3f800000
0061e5c9 e80275e1ff               call 0x435ad0
0061e5ce 51                       push ecx
0061e5cf c704246666663f           mov dword ptr [esp], 0x3f666666
0061e5d6 8d856cffffff             lea eax, [ebp - 0x94]
0061e5dc 6a02                     push 2
0061e5de 50                       push eax
0061e5df 8bce                     mov ecx, esi
0061e5e1 e86af10800               call 0x6ad750
0061e5e6 e9ca010000               jmp 0x61e7b5
0061e5eb e83090dfff               call 0x417620
0061e5f0 8b08                     mov ecx, dword ptr [eax]
0061e5f2 e8698cdfff               call 0x417260
0061e5f7 8d4d98                   lea ecx, [ebp - 0x68]
0061e5fa 56                       push esi
0061e5fb 83f809                   cmp eax, 9
0061e5fe 0f8595000000             jne 0x61e699
0061e604 e81790dfff               call 0x417620
0061e609 6a00                     push 0
0061e60b 680cd7c500               push 0xc5d70c
0061e610 68dcd5c500               push 0xc5d5dc
0061e615 6a00                     push 0
0061e617 ff30                     push dword ptr [eax]
0061e619 e893224d00               call 0xaf08b1
0061e61e 83c414                   add esp, 0x14
0061e621 8985f8feffff             mov dword ptr [ebp - 0x108], eax
0061e627 85c0                     test eax, eax
0061e629 0f848c010000             je 0x61e7bb
0061e62f 8bc8                     mov ecx, eax
0061e631 e8fa91dfff               call 0x417830
0061e636 2500000001               and eax, 0x1000000
0061e63b 33d2                     xor edx, edx
0061e63d 0bc2                     or eax, edx
0061e63f 0f8576010000             jne 0x61e7bb
0061e645 8b8df8feffff             mov ecx, dword ptr [ebp - 0x108]
0061e64b 8d85d0feffff             lea eax, [ebp - 0x130]
0061e651 50                       push eax
0061e652 e8798cdfff               call 0x4172d0
0061e657 8d8df4feffff             lea ecx, [ebp - 0x10c]
0061e65d c785f4feffff0000003f     mov dword ptr [ebp - 0x10c], 0x3f000000
0061e667 51                       push ecx
0061e668 8d8d94feffff             lea ecx, [ebp - 0x16c]
0061e66e 51                       push ecx
0061e66f 8bc8                     mov ecx, eax
0061e671 e86a1e3f00               call 0xa104e0
0061e676 8b8df8feffff             mov ecx, dword ptr [ebp - 0x108]
0061e67c 50                       push eax
0061e67d e88ea2e0ff               call 0x428910
0061e682 8b8df8feffff             mov ecx, dword ptr [ebp - 0x108]
0061e688 6a00                     push 0
0061e68a 6800000001               push 0x1000000
0061e68f e8fc7de3ff               call 0x456490
0061e694 e922010000               jmp 0x61e7bb
0061e699 e8828fdfff               call 0x417620
0061e69e 8b08                     mov ecx, dword ptr [eax]
0061e6a0 e88b2ee1ff               call 0x431530
0061e6a5 84c0                     test al, al
0061e6a7 0f840e010000             je 0x61e7bb
0061e6ad 56                       push esi
0061e6ae 8d4d98                   lea ecx, [ebp - 0x68]
0061e6b1 e86a8fdfff               call 0x417620
0061e6b6 6a00                     push 0
0061e6b8 6800d9c500               push 0xc5d900
0061e6bd 68dcd5c500               push 0xc5d5dc
0061e6c2 6a00                     push 0
0061e6c4 ff30                     push dword ptr [eax]
0061e6c6 e8e6214d00               call 0xaf08b1
0061e6cb 83c414                   add esp, 0x14
0061e6ce 8985e4feffff             mov dword ptr [ebp - 0x11c], eax
0061e6d4 85c0                     test eax, eax
0061e6d6 0f84df000000             je 0x61e7bb
0061e6dc 6a00                     push 0
0061e6de 6880000000               push 0x80
0061e6e3 8d4da8                   lea ecx, [ebp - 0x58]
0061e6e6 e8d574e1ff               call 0x435bc0
0061e6eb 8b8de4feffff             mov ecx, dword ptr [ebp - 0x11c]
0061e6f1 8bf0                     mov esi, eax
0061e6f3 8d8558feffff             lea eax, [ebp - 0x1a8]
0061e6f9 50                       push eax
0061e6fa e8c190dfff               call 0x4177c0
0061e6ff 56                       push esi
0061e700 8bd0                     mov edx, eax
0061e702 8d8d08feffff             lea ecx, [ebp - 0x1f8]
0061e708 e8638adfff               call 0x417170
0061e70d 83c404                   add esp, 4
0061e710 8bc8                     mov ecx, eax
0061e712 e8193bf7ff               call 0x592230
0061e717 84c0                     test al, al
0061e719 0f8496000000             je 0x61e7b5
0061e71f ffb7c8030000             push dword ptr [edi + 0x3c8]
0061e725 8bb5e4feffff             mov esi, dword ptr [ebp - 0x11c]
0061e72b 8bce                     mov ecx, esi
0061e72d e86ea80800               call 0x6a8fa0
0061e732 84c0                     test al, al
0061e734 757f                     jne 0x61e7b5
0061e736 8d85c0feffff             lea eax, [ebp - 0x140]
0061e73c 8bce                     mov ecx, esi
0061e73e 50                       push eax
0061e73f e88c8bdfff               call 0x4172d0
0061e744 8d8da8feffff             lea ecx, [ebp - 0x158]
0061e74a c785a8feffff0000003f     mov dword ptr [ebp - 0x158], 0x3f000000
0061e754 51                       push ecx
0061e755 8d8db0feffff             lea ecx, [ebp - 0x150]
0061e75b 51                       push ecx
0061e75c 8bc8                     mov ecx, eax
0061e75e e87d1d3f00               call 0xa104e0
0061e763 50                       push eax
0061e764 8bce                     mov ecx, esi
0061e766 e8a5a1e0ff               call 0x428910
0061e76b 6a00                     push 0
0061e76d 6880000000               push 0x80
0061e772 8d8d18feffff             lea ecx, [ebp - 0x1e8]
0061e778 e84374e1ff               call 0x435bc0
0061e77d 8b8de4feffff             mov ecx, dword ptr [ebp - 0x11c]
0061e783 8bf0                     mov esi, eax
0061e785 8d85b8fdffff             lea eax, [ebp - 0x248]
0061e78b 50                       push eax
0061e78c e82f90dfff               call 0x4177c0
0061e791 56                       push esi
0061e792 8bd0                     mov edx, eax
0061e794 8d8dc8fdffff             lea ecx, [ebp - 0x238]
0061e79a e88174e1ff               call 0x435c20
0061e79f 83ec0c                   sub esp, 0xc
0061e7a2 8bcc                     mov ecx, esp
0061e7a4 0f1000                   movups xmm0, xmmword ptr [eax]
0061e7a7 0f1101                   movups xmmword ptr [ecx], xmm0
0061e7aa 8b8de4feffff             mov ecx, dword ptr [ebp - 0x11c]
0061e7b0 e89b790500               call 0x676150
0061e7b5 8bb5f8feffff             mov esi, dword ptr [ebp - 0x108]
0061e7bb 46                       inc esi
0061e7bc 8d4d98                   lea ecx, [ebp - 0x68]
0061e7bf 89b5f8feffff             mov dword ptr [ebp - 0x108], esi
0061e7c5 e8268fdfff               call 0x4176f0
0061e7ca 3bf0                     cmp esi, eax
0061e7cc 0f8283fdffff             jb 0x61e555
0061e7d2 8d4d98                   lea ecx, [ebp - 0x68]
0061e7d5 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0061e7dc e8cf8ddfff               call 0x4175b0
0061e7e1 8bcf                     mov ecx, edi
0061e7e3 e8c843ffff               call 0x612bb0
0061e7e8 e90d5a0000               jmp 0x6241fa
0061e7ed 8bcf                     mov ecx, edi
0061e7ef e8bceeffff               call 0x61d6b0
0061e7f4 e9015a0000               jmp 0x6241fa
0061e7f9 be02000000               mov esi, 2
0061e7fe e84d90dfff               call 0x417850
0061e803 8bc8                     mov ecx, eax
0061e805 e846ade0ff               call 0x429550
0061e80a 84c0                     test al, al
0061e80c b906000000               mov ecx, 6
0061e811 0f45f1                   cmovne esi, ecx
0061e814 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061e81a e8618cdeff               call 0x407480
0061e81f 8bc8                     mov ecx, eax
0061e821 e83aa2e0ff               call 0x428a60
0061e826 f30f101dd0a8ba00         movss xmm3, dword ptr [0xbaa8d0]
0061e82e 8d8f3c030000             lea ecx, [edi + 0x33c]
0061e834 56                       push esi
0061e835 51                       push ecx
0061e836 8d4d98                   lea ecx, [ebp - 0x68]
0061e839 51                       push ecx
0061e83a 8bc8                     mov ecx, eax
0061e83c e84fbfdfff               call 0x41a790
0061e841 c745fc05000000           mov dword ptr [ebp - 4], 5
0061e848 8d4d98                   lea ecx, [ebp - 0x68]
0061e84b 33f6                     xor esi, esi
0061e84d 89b5e4feffff             mov dword ptr [ebp - 0x11c], esi
0061e853 e8988edfff               call 0x4176f0
0061e858 85c0                     test eax, eax
0061e85a 0f849d030000             je 0x61ebfd
0061e860 56                       push esi
0061e861 8d4d98                   lea ecx, [ebp - 0x68]
0061e864 e8b78ddfff               call 0x417620
0061e869 6a00                     push 0
0061e86b 6800000020               push 0x20000000
0061e870 8b08                     mov ecx, dword ptr [eax]
0061e872 e8b98bdfff               call 0x417430
0061e877 84c0                     test al, al
0061e879 0f8567030000             jne 0x61ebe6
0061e87f 56                       push esi
0061e880 8d4d98                   lea ecx, [ebp - 0x68]
0061e883 e8988ddfff               call 0x417620
0061e888 ffb7c8030000             push dword ptr [edi + 0x3c8]
0061e88e 8b08                     mov ecx, dword ptr [eax]
0061e890 e80ba70800               call 0x6a8fa0
0061e895 84c0                     test al, al
0061e897 0f8549030000             jne 0x61ebe6
0061e89d 56                       push esi
0061e89e 8d4d98                   lea ecx, [ebp - 0x68]
0061e8a1 e87a8ddfff               call 0x417620
0061e8a6 8d8db0feffff             lea ecx, [ebp - 0x150]
0061e8ac 51                       push ecx
0061e8ad 8b08                     mov ecx, dword ptr [eax]
0061e8af e8dc89dfff               call 0x417290
0061e8b4 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061e8ba 8bf0                     mov esi, eax
0061e8bc 8d85f0fdffff             lea eax, [ebp - 0x210]
0061e8c2 50                       push eax
0061e8c3 e8c889dfff               call 0x417290
0061e8c8 8bd6                     mov edx, esi
0061e8ca 8bc8                     mov ecx, eax
0061e8cc e89f163f00               call 0xa0ff70
0061e8d1 8bb5e4feffff             mov esi, dword ptr [ebp - 0x11c]
0061e8d7 8d4d98                   lea ecx, [ebp - 0x68]
0061e8da 56                       push esi
0061e8db f30f1185f4feffff         movss dword ptr [ebp - 0x10c], xmm0
0061e8e3 e8388ddfff               call 0x417620
0061e8e8 8d8df8fdffff             lea ecx, [ebp - 0x208]
0061e8ee 51                       push ecx
0061e8ef 8b08                     mov ecx, dword ptr [eax]
0061e8f1 e89a89dfff               call 0x417290
0061e8f6 50                       push eax
0061e8f7 8d8594feffff             lea eax, [ebp - 0x16c]
0061e8fd 50                       push eax
0061e8fe 8d8f3c030000             lea ecx, [edi + 0x33c]
0061e904 e8771b3f00               call 0xa10480
0061e909 8d8d94feffff             lea ecx, [ebp - 0x16c]
0061e90f e8bc153f00               call 0xa0fed0
0061e914 f30f1085f4feffff         movss xmm0, dword ptr [ebp - 0x10c]
0061e91c d99df0feffff             fstp dword ptr [ebp - 0x110]
0061e922 0f2f85f0feffff           comiss xmm0, dword ptr [ebp - 0x110]
0061e929 0f86b7020000             jbe 0x61ebe6
0061e92f 56                       push esi
0061e930 8d4d98                   lea ecx, [ebp - 0x68]
0061e933 e8e88cdfff               call 0x417620
0061e938 8d8d00feffff             lea ecx, [ebp - 0x200]
0061e93e 51                       push ecx
0061e93f 8b08                     mov ecx, dword ptr [eax]
0061e941 e88a89dfff               call 0x4172d0
0061e946 8d8dc0feffff             lea ecx, [ebp - 0x140]
0061e94c 51                       push ecx
0061e94d 8bc8                     mov ecx, eax
0061e94f e8dc163f00               call 0xa10030
0061e954 8d85c8feffff             lea eax, [ebp - 0x138]
0061e95a 50                       push eax
0061e95b 8d8d94feffff             lea ecx, [ebp - 0x16c]
0061e961 e8ca163f00               call 0xa10030
0061e966 8d85f4feffff             lea eax, [ebp - 0x10c]
0061e96c c785f4feffff00007041     mov dword ptr [ebp - 0x10c], 0x41700000
0061e976 50                       push eax
0061e977 8d85d0feffff             lea eax, [ebp - 0x130]
0061e97d 50                       push eax
0061e97e 8d8dc8feffff             lea ecx, [ebp - 0x138]
0061e984 e8571b3f00               call 0xa104e0
0061e989 8d95c8feffff             lea edx, [ebp - 0x138]
0061e98f 8d8dc0feffff             lea ecx, [ebp - 0x140]
0061e995 e8c6173f00               call 0xa10160
0061e99a e881e2feff               call 0x60cc20
0061e99f f30f5e0508a7ba00         divss xmm0, dword ptr [0xbaa708]
0061e9a7 8d95f4feffff             lea edx, [ebp - 0x10c]
0061e9ad c785a8feffffa4707d3f     mov dword ptr [ebp - 0x158], 0x3f7d70a4
0061e9b7 8d8da8feffff             lea ecx, [ebp - 0x158]
0061e9bd f30f1185f4feffff         movss dword ptr [ebp - 0x10c], xmm0
0061e9c5 e8b6dddeff               call 0x40c780
0061e9ca 56                       push esi
0061e9cb 8d4d98                   lea ecx, [ebp - 0x68]
0061e9ce f30f1000                 movss xmm0, dword ptr [eax]
0061e9d2 f30f1185f8feffff         movss dword ptr [ebp - 0x108], xmm0
0061e9da e8418cdfff               call 0x417620
0061e9df 56                       push esi
0061e9e0 8d4d98                   lea ecx, [ebp - 0x68]
0061e9e3 8b38                     mov edi, dword ptr [eax]
0061e9e5 e8368cdfff               call 0x417620
0061e9ea 8d8de8fdffff             lea ecx, [ebp - 0x218]
0061e9f0 51                       push ecx
0061e9f1 8b08                     mov ecx, dword ptr [eax]
0061e9f3 e8d888dfff               call 0x4172d0
0061e9f8 8d8df8feffff             lea ecx, [ebp - 0x108]
0061e9fe 51                       push ecx
0061e9ff 8d8d30feffff             lea ecx, [ebp - 0x1d0]
0061ea05 51                       push ecx
0061ea06 8bc8                     mov ecx, eax
0061ea08 e8d31a3f00               call 0xa104e0
0061ea0d f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
0061ea15 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061ea1b f30f5c85f8feffff         subss xmm0, dword ptr [ebp - 0x108]
0061ea23 8bf0                     mov esi, eax
0061ea25 8d85acfeffff             lea eax, [ebp - 0x154]
0061ea2b 50                       push eax
0061ea2c 8d8528feffff             lea eax, [ebp - 0x1d8]
0061ea32 50                       push eax
0061ea33 f30f1185acfeffff         movss dword ptr [ebp - 0x154], xmm0
0061ea3b e8a01a3f00               call 0xa104e0
0061ea40 50                       push eax
0061ea41 8d8550feffff             lea eax, [ebp - 0x1b0]
0061ea47 8bce                     mov ecx, esi
0061ea49 50                       push eax
0061ea4a e8d1193f00               call 0xa10420
0061ea4f 50                       push eax
0061ea50 8bcf                     mov ecx, edi
0061ea52 e8b99ee0ff               call 0x428910
0061ea57 f30f1085f0feffff         movss xmm0, dword ptr [ebp - 0x110]
0061ea5f f30f100d54abba00         movss xmm1, dword ptr [0xbaab54]
0061ea67 0f2fc8                   comiss xmm1, xmm0
0061ea6a 8bb5e4feffff             mov esi, dword ptr [ebp - 0x11c]
0061ea70 0f864d010000             jbe 0x61ebc3
0061ea76 56                       push esi
0061ea77 8d4d98                   lea ecx, [ebp - 0x68]
0061ea7a e8a18bdfff               call 0x417620
0061ea7f 8b08                     mov ecx, dword ptr [eax]
0061ea81 e8ba2ae1ff               call 0x431540
0061ea86 8d4d98                   lea ecx, [ebp - 0x68]
0061ea89 56                       push esi
0061ea8a 84c0                     test al, al
0061ea8c 0f8488000000             je 0x61eb1a
0061ea92 e8898bdfff               call 0x417620
0061ea97 56                       push esi
0061ea98 8d4d98                   lea ecx, [ebp - 0x68]
0061ea9b 8b38                     mov edi, dword ptr [eax]
0061ea9d e87e8bdfff               call 0x417620
0061eaa2 8d8d48feffff             lea ecx, [ebp - 0x1b8]
0061eaa8 51                       push ecx
0061eaa9 8b08                     mov ecx, dword ptr [eax]
0061eaab e82088dfff               call 0x4172d0
0061eab0 8d8df8feffff             lea ecx, [ebp - 0x108]
0061eab6 51                       push ecx
0061eab7 8d8d40feffff             lea ecx, [ebp - 0x1c0]
0061eabd 51                       push ecx
0061eabe 8bc8                     mov ecx, eax
0061eac0 e81b1a3f00               call 0xa104e0
0061eac5 f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
0061eacd 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061ead3 f30f5c85f8feffff         subss xmm0, dword ptr [ebp - 0x108]
0061eadb 8bf0                     mov esi, eax
0061eadd 8d85dcfeffff             lea eax, [ebp - 0x124]
0061eae3 50                       push eax
0061eae4 8d8538feffff             lea eax, [ebp - 0x1c8]
0061eaea 50                       push eax
0061eaeb f30f1185dcfeffff         movss dword ptr [ebp - 0x124], xmm0
0061eaf3 e8e8193f00               call 0xa104e0
0061eaf8 50                       push eax
0061eaf9 8d857cfeffff             lea eax, [ebp - 0x184]
0061eaff 8bce                     mov ecx, esi
0061eb01 50                       push eax
0061eb02 e819193f00               call 0xa10420
0061eb07 50                       push eax
0061eb08 ffb5fcfeffff             push dword ptr [ebp - 0x104]
0061eb0e 8bcf                     mov ecx, edi
0061eb10 e88b440300               call 0x652fa0
0061eb15 e99b000000               jmp 0x61ebb5
0061eb1a e8018bdfff               call 0x417620
0061eb1f 8b08                     mov ecx, dword ptr [eax]
0061eb21 e80a2ae1ff               call 0x431530
0061eb26 84c0                     test al, al
0061eb28 0f848d000000             je 0x61ebbb
0061eb2e 56                       push esi
0061eb2f 8d4d98                   lea ecx, [ebp - 0x68]
0061eb32 e8e98adfff               call 0x417620
0061eb37 56                       push esi
0061eb38 8d4d98                   lea ecx, [ebp - 0x68]
0061eb3b 8b38                     mov edi, dword ptr [eax]
0061eb3d e8de8adfff               call 0x417620
0061eb42 8d8d84feffff             lea ecx, [ebp - 0x17c]
0061eb48 51                       push ecx
0061eb49 8b08                     mov ecx, dword ptr [eax]
0061eb4b e88087dfff               call 0x4172d0
0061eb50 8d8df8feffff             lea ecx, [ebp - 0x108]
0061eb56 51                       push ecx
0061eb57 8d8d8cfeffff             lea ecx, [ebp - 0x174]
0061eb5d 51                       push ecx
0061eb5e 8bc8                     mov ecx, eax
0061eb60 e87b193f00               call 0xa104e0
0061eb65 f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
0061eb6d 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061eb73 f30f5c85f8feffff         subss xmm0, dword ptr [ebp - 0x108]
0061eb7b 8bf0                     mov esi, eax
0061eb7d 8d85ecfeffff             lea eax, [ebp - 0x114]
0061eb83 50                       push eax
0061eb84 8d859cfeffff             lea eax, [ebp - 0x164]
0061eb8a 50                       push eax
0061eb8b f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
0061eb93 e848193f00               call 0xa104e0
0061eb98 50                       push eax
0061eb99 8d85b8feffff             lea eax, [ebp - 0x148]
0061eb9f 8bce                     mov ecx, esi
0061eba1 50                       push eax
0061eba2 e879183f00               call 0xa10420
0061eba7 50                       push eax
0061eba8 ffb5fcfeffff             push dword ptr [ebp - 0x104]
0061ebae 8bcf                     mov ecx, edi
0061ebb0 e8cbb40500               call 0x67a080
0061ebb5 8bb5e4feffff             mov esi, dword ptr [ebp - 0x11c]
0061ebbb f30f1085f0feffff         movss xmm0, dword ptr [ebp - 0x110]
0061ebc3 f30f100d60a9ba00         movss xmm1, dword ptr [0xbaa960]
0061ebcb 0f2fc8                   comiss xmm1, xmm0
0061ebce 7610                     jbe 0x61ebe0
0061ebd0 56                       push esi
0061ebd1 8d4d98                   lea ecx, [ebp - 0x68]
0061ebd4 e8478adfff               call 0x417620
0061ebd9 8b08                     mov ecx, dword ptr [eax]
0061ebdb e88060e2ff               call 0x444c60
0061ebe0 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
0061ebe6 46                       inc esi
0061ebe7 8d4d98                   lea ecx, [ebp - 0x68]
0061ebea 89b5e4feffff             mov dword ptr [ebp - 0x11c], esi
0061ebf0 e8fb8adfff               call 0x4176f0
0061ebf5 3bf0                     cmp esi, eax
0061ebf7 0f8263fcffff             jb 0x61e860
0061ebfd 8d4d98                   lea ecx, [ebp - 0x68]
0061ec00 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0061ec07 e8a489dfff               call 0x4175b0
0061ec0c 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061ec12 8d85b8feffff             lea eax, [ebp - 0x148]
0061ec18 50                       push eax
0061ec19 e87286dfff               call 0x417290
0061ec1e 50                       push eax
0061ec1f 8d859cfeffff             lea eax, [ebp - 0x164]
0061ec25 8bcf                     mov ecx, edi
0061ec27 50                       push eax
0061ec28 e8834dffff               call 0x6139b0
0061ec2d 8d8f3c030000             lea ecx, [edi + 0x33c]
0061ec33 51                       push ecx
0061ec34 8d8d8cfeffff             lea ecx, [ebp - 0x174]
0061ec3a 51                       push ecx
0061ec3b 8bc8                     mov ecx, eax
0061ec3d e83e183f00               call 0xa10480
0061ec42 50                       push eax
0061ec43 8d8f60030000             lea ecx, [edi + 0x360]
0061ec49 e862e71b00               call 0x7dd3b0
0061ec4e e9a7550000               jmp 0x6241fa
0061ec53 8d4f48                   lea ecx, [edi + 0x48]
0061ec56 e805f8dfff               call 0x41e460
0061ec5b 8bc8                     mov ecx, eax
0061ec5d e84e87deff               call 0x4073b0
0061ec62 84c0                     test al, al
0061ec64 0f8483010000             je 0x61eded
0061ec6a 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061ec70 8d85b8feffff             lea eax, [ebp - 0x148]
0061ec76 50                       push eax
0061ec77 e81486dfff               call 0x417290
0061ec7c 50                       push eax
0061ec7d 8d85c0feffff             lea eax, [ebp - 0x140]
0061ec83 8bcf                     mov ecx, edi
0061ec85 50                       push eax
0061ec86 e8254dffff               call 0x6139b0
0061ec8b 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061ec91 8d85b8feffff             lea eax, [ebp - 0x148]
0061ec97 50                       push eax
0061ec98 e83386dfff               call 0x4172d0
0061ec9d 8d8decfeffff             lea ecx, [ebp - 0x114]
0061eca3 c785ecfeffff00000040     mov dword ptr [ebp - 0x114], 0x40000000
0061ecad 51                       push ecx
0061ecae 8d8dc8feffff             lea ecx, [ebp - 0x138]
0061ecb4 51                       push ecx
0061ecb5 8bc8                     mov ecx, eax
0061ecb7 e824183f00               call 0xa104e0
0061ecbc 8d85c8feffff             lea eax, [ebp - 0x138]
0061ecc2 50                       push eax
0061ecc3 8d85b8feffff             lea eax, [ebp - 0x148]
0061ecc9 50                       push eax
0061ecca 8d8f3c030000             lea ecx, [edi + 0x33c]
0061ecd0 e84b173f00               call 0xa10420
0061ecd5 50                       push eax
0061ecd6 8d859cfeffff             lea eax, [ebp - 0x164]
0061ecdc 50                       push eax
0061ecdd 8d8dc0feffff             lea ecx, [ebp - 0x140]
0061ece3 e898173f00               call 0xa10480
0061ece8 8d8decfeffff             lea ecx, [ebp - 0x114]
0061ecee c785ecfeffff0000003f     mov dword ptr [ebp - 0x114], 0x3f000000
0061ecf8 51                       push ecx
0061ecf9 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061ecff 51                       push ecx
0061ed00 8bc8                     mov ecx, eax
0061ed02 e8d9173f00               call 0xa104e0
0061ed07 8bcf                     mov ecx, edi
0061ed09 e802af0800               call 0x6a9c10
0061ed0e 83f828                   cmp eax, 0x28
0061ed11 7c12                     jl 0x61ed25
0061ed13 f30f100584a7ba00         movss xmm0, dword ptr [0xbaa784]
0061ed1b f30f1185f8feffff         movss dword ptr [ebp - 0x108], xmm0
0061ed23 eb4a                     jmp 0x61ed6f
0061ed25 8bcf                     mov ecx, edi
0061ed27 e8e4ae0800               call 0x6a9c10
0061ed2c 83e80a                   sub eax, 0xa
0061ed2f f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
0061ed37 f30f100ddca0ba00         movss xmm1, dword ptr [0xbaa0dc]
0061ed3f 660f6ec0                 movd xmm0, eax
0061ed43 0f5bc0                   cvtdq2ps xmm0, xmm0
0061ed46 f30f5e05d0a8ba00         divss xmm0, dword ptr [0xbaa8d0]
0061ed4e e84d05e1ff               call 0x42f2a0
0061ed53 f30f100d54a4ba00         movss xmm1, dword ptr [0xbaa454]
0061ed5b f30f5ec8                 divss xmm1, xmm0
0061ed5f f30f580d5ca7ba00         addss xmm1, dword ptr [0xbaa75c]
0061ed67 f30f118df8feffff         movss dword ptr [ebp - 0x108], xmm1
0061ed6f 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061ed75 e826113f00               call 0xa0fea0
0061ed7a f30f108df8feffff         movss xmm1, dword ptr [ebp - 0x108]
0061ed82 d99decfeffff             fstp dword ptr [ebp - 0x114]
0061ed88 f30f1085ecfeffff         movss xmm0, dword ptr [ebp - 0x114]
0061ed90 0f2fc1                   comiss xmm0, xmm1
0061ed93 7619                     jbe 0x61edae
0061ed95 f30f5c0d54a4ba00         subss xmm1, dword ptr [0xbaa454]
0061ed9d 51                       push ecx
0061ed9e 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061eda4 f30f110c24               movss dword ptr [esp], xmm1
0061eda9 e802133f00               call 0xa100b0
0061edae 8d85d0feffff             lea eax, [ebp - 0x130]
0061edb4 50                       push eax
0061edb5 8d85b8feffff             lea eax, [ebp - 0x148]
0061edbb 50                       push eax
0061edbc 8d8dc8feffff             lea ecx, [ebp - 0x138]
0061edc2 e859163f00               call 0xa10420
0061edc7 8d8f6c030000             lea ecx, [edi + 0x36c]
0061edcd 51                       push ecx
0061edce 8d8d9cfeffff             lea ecx, [ebp - 0x164]
0061edd4 51                       push ecx
0061edd5 8bc8                     mov ecx, eax
0061edd7 e8c4173f00               call 0xa105a0
0061eddc 50                       push eax
0061eddd 8d8f60030000             lea ecx, [edi + 0x360]
0061ede3 e8c8e51b00               call 0x7dd3b0
0061ede8 e90d540000               jmp 0x6241fa
0061eded 51                       push ecx
0061edee 8bcf                     mov ecx, edi
0061edf0 c70424cdcc4c3f           mov dword ptr [esp], 0x3f4ccccd
0061edf7 e8f481f8ff               call 0x5a6ff0
0061edfc 68eca4b100               push 0xb1a4ec
0061ee01 8d4f48                   lea ecx, [edi + 0x48]
0061ee04 e847b7deff               call 0x40a550
0061ee09 84c0                     test al, al
0061ee0b 0f84e9530000             je 0x6241fa
0061ee11 8b4730                   mov eax, dword ptr [edi + 0x30]
0061ee14 48                       dec eax
0061ee15 50                       push eax
0061ee16 68c8e4b100               push 0xb1e4c8
0061ee1b 8d8574ffffff             lea eax, [ebp - 0x8c]
0061ee21 6a20                     push 0x20
0061ee23 50                       push eax
0061ee24 e8f7f5dfff               call 0x41e420
0061ee29 83c410                   add esp, 0x10
0061ee2c 8d8574ffffff             lea eax, [ebp - 0x8c]
0061ee32 8d4f48                   lea ecx, [edi + 0x48]
0061ee35 6a00                     push 0
0061ee37 50                       push eax
0061ee38 e843b5deff               call 0x40a380
0061ee3d 8d4f48                   lea ecx, [edi + 0x48]
0061ee40 e81bf6dfff               call 0x41e460
0061ee45 8bc8                     mov ecx, eax
0061ee47 e8e41fe2ff               call 0x440e30
0061ee4c 8bc8                     mov ecx, eax
0061ee4e e8bd010600               call 0x67f010
0061ee53 50                       push eax
0061ee54 8d4f48                   lea ecx, [edi + 0x48]
0061ee57 e8c4b8deff               call 0x40a720
0061ee5c e999530000               jmp 0x6241fa
0061ee61 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061ee67 8d85b8feffff             lea eax, [ebp - 0x148]
0061ee6d 50                       push eax
0061ee6e e81d84dfff               call 0x417290
0061ee73 50                       push eax
0061ee74 8d85c8feffff             lea eax, [ebp - 0x138]
0061ee7a 8bcf                     mov ecx, edi
0061ee7c 50                       push eax
0061ee7d e82e4bffff               call 0x6139b0
0061ee82 8d873c030000             lea eax, [edi + 0x33c]
0061ee88 50                       push eax
0061ee89 8d85b8feffff             lea eax, [ebp - 0x148]
0061ee8f 50                       push eax
0061ee90 8d8dc8feffff             lea ecx, [ebp - 0x138]
0061ee96 e8e5153f00               call 0xa10480
0061ee9b 50                       push eax
0061ee9c 8d8f60030000             lea ecx, [edi + 0x360]
0061eea2 e809e51b00               call 0x7dd3b0
0061eea7 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061eead e80e73e1ff               call 0x4361c0
0061eeb2 68d9020000               push 0x2d9
0061eeb7 8bc8                     mov ecx, eax
0061eeb9 e832173100               call 0x9305f0
0061eebe 84c0                     test al, al
0061eec0 7416                     je 0x61eed8
0061eec2 c6877101000000           mov byte ptr [edi + 0x171], 0
0061eec9 c7878801000000000000     mov dword ptr [edi + 0x188], 0
0061eed3 e922530000               jmp 0x6241fa
0061eed8 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061eede e89dc61a00               call 0x7cb580
0061eee3 8bb710040000             mov esi, dword ptr [edi + 0x410]
0061eee9 84c0                     test al, al
0061eeeb 8bce                     mov ecx, esi
0061eeed c7878801000004000000     mov dword ptr [edi + 0x188], 4
0061eef7 0f94c0                   sete al
0061eefa 888771010000             mov byte ptr [edi + 0x171], al
0061ef00 8d85b8feffff             lea eax, [ebp - 0x148]
0061ef06 50                       push eax
0061ef07 e88483dfff               call 0x417290
0061ef0c 8d8dc8feffff             lea ecx, [ebp - 0x138]
0061ef12 50                       push eax
0061ef13 8d859cfeffff             lea eax, [ebp - 0x164]
0061ef19 50                       push eax
0061ef1a e861153f00               call 0xa10480
0061ef1f 8bce                     mov ecx, esi
0061ef21 f30f1000                 movss xmm0, dword ptr [eax]
0061ef25 f30f1185d0feffff         movss dword ptr [ebp - 0x130], xmm0
0061ef2d f30f104004               movss xmm0, dword ptr [eax + 4]
0061ef32 f30f1185d4feffff         movss dword ptr [ebp - 0x12c], xmm0
0061ef3a ffb5d4feffff             push dword ptr [ebp - 0x12c]
0061ef40 ffb5d0feffff             push dword ptr [ebp - 0x130]
0061ef46 e8a5a31500               call 0x7792f0
0061ef4b e9aa520000               jmp 0x6241fa
0061ef50 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061ef56 8d85b8feffff             lea eax, [ebp - 0x148]
0061ef5c 50                       push eax
0061ef5d e82e83dfff               call 0x417290
0061ef62 50                       push eax
0061ef63 8d859cfeffff             lea eax, [ebp - 0x164]
0061ef69 8bcf                     mov ecx, edi
0061ef6b 50                       push eax
0061ef6c e83f4affff               call 0x6139b0
0061ef71 8d8f3c030000             lea ecx, [edi + 0x33c]
0061ef77 51                       push ecx
0061ef78 8d8d8cfeffff             lea ecx, [ebp - 0x174]
0061ef7e 51                       push ecx
0061ef7f 8bc8                     mov ecx, eax
0061ef81 e8fa143f00               call 0xa10480
0061ef86 50                       push eax
0061ef87 8d8f60030000             lea ecx, [edi + 0x360]
0061ef8d e81ee41b00               call 0x7dd3b0
0061ef92 8bcf                     mov ecx, edi
0061ef94 e8775bffff               call 0x614b10
0061ef99 e95c520000               jmp 0x6241fa
0061ef9e 8bcf                     mov ecx, edi
0061efa0 e8db6dffff               call 0x615d80
0061efa5 e950520000               jmp 0x6241fa
0061efaa 8b7730                   mov esi, dword ptr [edi + 0x30]
0061efad 8d8f60030000             lea ecx, [edi + 0x360]
0061efb3 46                       inc esi
0061efb4 89b5f4feffff             mov dword ptr [ebp - 0x10c], esi
0061efba e8110f3f00               call 0xa0fed0
0061efbf f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
0061efc7 8d45b8                   lea eax, [ebp - 0x48]
0061efca d99decfeffff             fstp dword ptr [ebp - 0x114]
0061efd0 0f2f85ecfeffff           comiss xmm0, dword ptr [ebp - 0x114]
0061efd7 56                       push esi
0061efd8 7607                     jbe 0x61efe1
0061efda 686c3fb600               push 0xb63f6c
0061efdf eb05                     jmp 0x61efe6
0061efe1 68743fb600               push 0xb63f74
0061efe6 6a32                     push 0x32
0061efe8 50                       push eax
0061efe9 e832f4dfff               call 0x41e420
0061efee 83c410                   add esp, 0x10
0061eff1 8d45b8                   lea eax, [ebp - 0x48]
0061eff4 8d4f48                   lea ecx, [edi + 0x48]
0061eff7 6a00                     push 0
0061eff9 50                       push eax
0061effa e881b3deff               call 0x40a380
0061efff 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061f005 8d85b8feffff             lea eax, [ebp - 0x148]
0061f00b 50                       push eax
0061f00c e87f82dfff               call 0x417290
0061f011 50                       push eax
0061f012 8d85d0feffff             lea eax, [ebp - 0x130]
0061f018 50                       push eax
0061f019 8d8f3c030000             lea ecx, [edi + 0x33c]
0061f01f e85c143f00               call 0xa10480
0061f024 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061f02a e8a10e3f00               call 0xa0fed0
0061f02f d99decfeffff             fstp dword ptr [ebp - 0x114]
0061f035 f30f1085ecfeffff         movss xmm0, dword ptr [ebp - 0x114]
0061f03d 0f2f05b8abba00           comiss xmm0, dword ptr [0xbaabb8]
0061f044 0f86d9000000             jbe 0x61f123
0061f04a 8d85b8feffff             lea eax, [ebp - 0x148]
0061f050 50                       push eax
0061f051 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061f057 e8d40f3f00               call 0xa10030
0061f05c 8bf0                     mov esi, eax
0061f05e 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061f064 8b85f4feffff             mov eax, dword ptr [ebp - 0x10c]
0061f06a 660f6ec0                 movd xmm0, eax
0061f06e f30fe6c0                 cvtdq2pd xmm0, xmm0
0061f072 c1e81f                   shr eax, 0x1f
0061f075 f20f5804c500cbba00       addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0061f07e 660f5ac8                 cvtpd2ps xmm1, xmm0
0061f082 0f28c1                   movaps xmm0, xmm1
0061f085 f30f118de4feffff         movss dword ptr [ebp - 0x11c], xmm1
0061f08d f30f58c1                 addss xmm0, xmm1
0061f091 f30f580554a8ba00         addss xmm0, dword ptr [0xbaa854]
0061f099 f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
0061f0a1 e8fa0d3f00               call 0xa0fea0
0061f0a6 f30f1085ecfeffff         movss xmm0, dword ptr [ebp - 0x114]
0061f0ae 8d95a8feffff             lea edx, [ebp - 0x158]
0061f0b4 f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
0061f0bc 8d8df0feffff             lea ecx, [ebp - 0x110]
0061f0c2 d8adecfeffff             fsubr dword ptr [ebp - 0x114]
0061f0c8 c785f0feffff3333b33f     mov dword ptr [ebp - 0x110], 0x3fb33333
0061f0d2 d99da8feffff             fstp dword ptr [ebp - 0x158]
0061f0d8 e8a3d6deff               call 0x40c780
0061f0dd 50                       push eax
0061f0de 8d859cfeffff             lea eax, [ebp - 0x164]
0061f0e4 8bce                     mov ecx, esi
0061f0e6 50                       push eax
0061f0e7 e8f4133f00               call 0xa104e0
0061f0ec 8d8dacfeffff             lea ecx, [ebp - 0x154]
0061f0f2 c785acfeffff295c8f3d     mov dword ptr [ebp - 0x154], 0x3d8f5c29
0061f0fc 51                       push ecx
0061f0fd 8d8d8cfeffff             lea ecx, [ebp - 0x174]
0061f103 51                       push ecx
0061f104 8bc8                     mov ecx, eax
0061f106 e8d5133f00               call 0xa104e0
0061f10b 8db760030000             lea esi, [edi + 0x360]
0061f111 50                       push eax
0061f112 8bce                     mov ecx, esi
0061f114 e837133f00               call 0xa10450
0061f119 f30f1085e4feffff         movss xmm0, dword ptr [ebp - 0x11c]
0061f121 eb26                     jmp 0x61f149
0061f123 660f6ec6                 movd xmm0, esi
0061f127 f30fe6c0                 cvtdq2pd xmm0, xmm0
0061f12b c1ee1f                   shr esi, 0x1f
0061f12e f20f5804f500cbba00       addsd xmm0, qword ptr [esi*8 + 0xbacb00]
0061f137 8db760030000             lea esi, [edi + 0x360]
0061f13d 660f5ac0                 cvtpd2ps xmm0, xmm0
0061f141 f30f1185e4feffff         movss dword ptr [ebp - 0x11c], xmm0
0061f149 f30f59056ca0ba00         mulss xmm0, dword ptr [0xbaa06c]
0061f151 8d85ecfeffff             lea eax, [ebp - 0x114]
0061f157 50                       push eax
0061f158 8bce                     mov ecx, esi
0061f15a f30f5805cca3ba00         addss xmm0, dword ptr [0xbaa3cc]
0061f162 f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
0061f16a e8d1133f00               call 0xa10540
0061f16f f30f1095e4feffff         movss xmm2, dword ptr [ebp - 0x11c]
0061f177 f30f100dfca6ba00         movss xmm1, dword ptr [0xbaa6fc]
0061f17f 0f28c2                   movaps xmm0, xmm2
0061f182 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f188 f30f58d2                 addss xmm2, xmm2
0061f18c f30f59c1                 mulss xmm0, xmm1
0061f190 f30f58c1                 addss xmm0, xmm1
0061f194 f30f58d1                 addss xmm2, xmm1
0061f198 f30f11877c030000         movss dword ptr [edi + 0x37c], xmm0
0061f1a0 f30f119788030000         movss dword ptr [edi + 0x388], xmm2
0061f1a8 e8d382deff               call 0x407480
0061f1ad 8bc8                     mov ecx, eax
0061f1af e8ac98e0ff               call 0x428a60
0061f1b4 6a00                     push 0
0061f1b6 6a00                     push 0
0061f1b8 6aff                     push -1
0061f1ba ff772c                   push dword ptr [edi + 0x2c]
0061f1bd 8d4d98                   lea ecx, [ebp - 0x68]
0061f1c0 6a03                     push 3
0061f1c2 51                       push ecx
0061f1c3 8bc8                     mov ecx, eax
0061f1c5 e896bddfff               call 0x41af60
0061f1ca 8d4d98                   lea ecx, [ebp - 0x68]
0061f1cd c745fc06000000           mov dword ptr [ebp - 4], 6
0061f1d4 33f6                     xor esi, esi
0061f1d6 e81585dfff               call 0x4176f0
0061f1db 85c0                     test eax, eax
0061f1dd 0f84c5000000             je 0x61f2a8
0061f1e3 56                       push esi
0061f1e4 8d4d98                   lea ecx, [ebp - 0x68]
0061f1e7 e83484dfff               call 0x417620
0061f1ec 8b08                     mov ecx, dword ptr [eax]
0061f1ee e86d82dfff               call 0x417460
0061f1f3 84c0                     test al, al
0061f1f5 0f849c000000             je 0x61f297
0061f1fb 56                       push esi
0061f1fc 8d4d98                   lea ecx, [ebp - 0x68]
0061f1ff e81c84dfff               call 0x417620
0061f204 3938                     cmp dword ptr [eax], edi
0061f206 0f848b000000             je 0x61f297
0061f20c 56                       push esi
0061f20d 8d4d98                   lea ecx, [ebp - 0x68]
0061f210 e80b84dfff               call 0x417620
0061f215 8d8db8feffff             lea ecx, [ebp - 0x148]
0061f21b 51                       push ecx
0061f21c 8b08                     mov ecx, dword ptr [eax]
0061f21e e86d80dfff               call 0x417290
0061f223 50                       push eax
0061f224 8d8594feffff             lea eax, [ebp - 0x16c]
0061f22a 50                       push eax
0061f22b 8d8f3c030000             lea ecx, [edi + 0x33c]
0061f231 e84a123f00               call 0xa10480
0061f236 8d8d94feffff             lea ecx, [ebp - 0x16c]
0061f23c c785ecfeffff00000000     mov dword ptr [ebp - 0x114], 0
0061f246 e8550c3f00               call 0xa0fea0
0061f24b d82d7ca8ba00             fsubr dword ptr [0xbaa87c]
0061f251 8d95ecfeffff             lea edx, [ebp - 0x114]
0061f257 8d8df4feffff             lea ecx, [ebp - 0x10c]
0061f25d d99df4feffff             fstp dword ptr [ebp - 0x10c]
0061f263 e808d9dfff               call 0x41cb70
0061f268 51                       push ecx
0061f269 8d8d94feffff             lea ecx, [ebp - 0x16c]
0061f26f f30f1000                 movss xmm0, dword ptr [eax]
0061f273 f30f590520a1ba00         mulss xmm0, dword ptr [0xbaa120]
0061f27b f30f110424               movss dword ptr [esp], xmm0
0061f280 e82b0e3f00               call 0xa100b0
0061f285 8d8594feffff             lea eax, [ebp - 0x16c]
0061f28b 50                       push eax
0061f28c 8d8f60030000             lea ecx, [edi + 0x360]
0061f292 e8b9113f00               call 0xa10450
0061f297 8d4d98                   lea ecx, [ebp - 0x68]
0061f29a 46                       inc esi
0061f29b e85084dfff               call 0x4176f0
0061f2a0 3bf0                     cmp esi, eax
0061f2a2 0f823bffffff             jb 0x61f1e3
0061f2a8 8d4d98                   lea ecx, [ebp - 0x68]
0061f2ab e93e4f0000               jmp 0x6241ee
0061f2b0 8bcf                     mov ecx, edi
0061f2b2 e869ee0000               call 0x62e120
0061f2b7 e93e4f0000               jmp 0x6241fa
0061f2bc 8bcf                     mov ecx, edi
0061f2be e8ed7affff               call 0x616db0
0061f2c3 e9324f0000               jmp 0x6241fa
0061f2c8 8bcf                     mov ecx, edi
0061f2ca e8e17affff               call 0x616db0
0061f2cf 8bcf                     mov ecx, edi
0061f2d1 e83a58ffff               call 0x614b10
0061f2d6 e91f4f0000               jmp 0x6241fa
0061f2db 8bcf                     mov ecx, edi
0061f2dd e88e74ffff               call 0x616770
0061f2e2 e9134f0000               jmp 0x6241fa
0061f2e7 8bcf                     mov ecx, edi
0061f2e9 e862caffff               call 0x61bd50
0061f2ee e9074f0000               jmp 0x6241fa
0061f2f3 ff7720                   push dword ptr [edi + 0x20]
0061f2f6 8bcf                     mov ecx, edi
0061f2f8 6a07                     push 7
0061f2fa e811d40800               call 0x6ac710
0061f2ff 84c0                     test al, al
0061f301 0f8400010000             je 0x61f407
0061f307 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f30d e86e81deff               call 0x407480
0061f312 8bc8                     mov ecx, eax
0061f314 e84797e0ff               call 0x428a60
0061f319 f30f101d44aaba00         movss xmm3, dword ptr [0xbaaa44]
0061f321 8d8f3c030000             lea ecx, [edi + 0x33c]
0061f327 6a08                     push 8
0061f329 51                       push ecx
0061f32a 8d4d98                   lea ecx, [ebp - 0x68]
0061f32d 51                       push ecx
0061f32e 8bc8                     mov ecx, eax
0061f330 e85bb4dfff               call 0x41a790
0061f335 c745fc07000000           mov dword ptr [ebp - 4], 7
0061f33c 8d4d98                   lea ecx, [ebp - 0x68]
0061f33f 33f6                     xor esi, esi
0061f341 89b5f8feffff             mov dword ptr [ebp - 0x108], esi
0061f347 e8a483dfff               call 0x4176f0
0061f34c 85c0                     test eax, eax
0061f34e 0f84a4000000             je 0x61f3f8
0061f354 56                       push esi
0061f355 8d4d98                   lea ecx, [ebp - 0x68]
0061f358 e8c382dfff               call 0x417620
0061f35d 6a00                     push 0
0061f35f 8b08                     mov ecx, dword ptr [eax]
0061f361 e8fad10800               call 0x6ac560
0061f366 84c0                     test al, al
0061f368 7477                     je 0x61f3e1
0061f36a 56                       push esi
0061f36b 8d4d98                   lea ecx, [ebp - 0x68]
0061f36e e8ad82dfff               call 0x417620
0061f373 8bcf                     mov ecx, edi
0061f375 ff30                     push dword ptr [eax]
0061f377 e8249c0800               call 0x6a8fa0
0061f37c 84c0                     test al, al
0061f37e 7561                     jne 0x61f3e1
0061f380 56                       push esi
0061f381 8d4d98                   lea ecx, [ebp - 0x68]
0061f384 e89782dfff               call 0x417620
0061f389 6a00                     push 0
0061f38b 6810000020               push 0x20000010
0061f390 8b08                     mov ecx, dword ptr [eax]
0061f392 e89980dfff               call 0x417430
0061f397 84c0                     test al, al
0061f399 7546                     jne 0x61f3e1
0061f39b 56                       push esi
0061f39c 8d4d98                   lea ecx, [ebp - 0x68]
0061f39f e87c82dfff               call 0x417620
0061f3a4 ffb5fcfeffff             push dword ptr [ebp - 0x104]
0061f3aa 8d8d6cffffff             lea ecx, [ebp - 0x94]
0061f3b0 8b38                     mov edi, dword ptr [eax]
0061f3b2 8b07                     mov eax, dword ptr [edi]
0061f3b4 8b7020                   mov esi, dword ptr [eax + 0x20]
0061f3b7 e8541fe1ff               call 0x431310
0061f3bc 6a1e                     push 0x1e
0061f3be 8d856cffffff             lea eax, [ebp - 0x94]
0061f3c4 50                       push eax
0061f3c5 6a00                     push 0
0061f3c7 6a00                     push 0
0061f3c9 51                       push ecx
0061f3ca 8bcf                     mov ecx, edi
0061f3cc c7042400002040           mov dword ptr [esp], 0x40200000
0061f3d3 ffd6                     call esi
0061f3d5 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
0061f3db 8bb5f8feffff             mov esi, dword ptr [ebp - 0x108]
0061f3e1 46                       inc esi
0061f3e2 8d4d98                   lea ecx, [ebp - 0x68]
0061f3e5 89b5f8feffff             mov dword ptr [ebp - 0x108], esi
0061f3eb e80083dfff               call 0x4176f0
0061f3f0 3bf0                     cmp esi, eax
0061f3f2 0f825cffffff             jb 0x61f354
0061f3f8 8d4d98                   lea ecx, [ebp - 0x68]
0061f3fb c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0061f402 e8a981dfff               call 0x4175b0
0061f407 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f40d 33f6                     xor esi, esi
0061f40f e8bc84dfff               call 0x4178d0
0061f414 85c0                     test eax, eax
0061f416 0f8495000000             je 0x61f4b1
0061f41c 0f1f4000                 nop dword ptr [eax]
0061f420 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f426 56                       push esi
0061f427 e84484dfff               call 0x417870
0061f42c 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f432 8985e4feffff             mov dword ptr [ebp - 0x11c], eax
0061f438 e81384dfff               call 0x417850
0061f43d 8bc8                     mov ecx, eax
0061f43f e80ca1e0ff               call 0x429550
0061f444 84c0                     test al, al
0061f446 7411                     je 0x61f459
0061f448 ffb5e4feffff             push dword ptr [ebp - 0x11c]
0061f44e 8bcf                     mov ecx, edi
0061f450 e84b9b0800               call 0x6a8fa0
0061f455 84c0                     test al, al
0061f457 7444                     je 0x61f49d
0061f459 8b8de4feffff             mov ecx, dword ptr [ebp - 0x11c]
0061f45f 8d85b8feffff             lea eax, [ebp - 0x148]
0061f465 50                       push eax
0061f466 e8257edfff               call 0x417290
0061f46b 8d8f3c030000             lea ecx, [edi + 0x33c]
0061f471 51                       push ecx
0061f472 8bc8                     mov ecx, eax
0061f474 e8170b3f00               call 0xa0ff90
0061f479 f30f100534acba00         movss xmm0, dword ptr [0xbaac34]
0061f481 d99decfeffff             fstp dword ptr [ebp - 0x114]
0061f487 0f2f85ecfeffff           comiss xmm0, dword ptr [ebp - 0x114]
0061f48e 760d                     jbe 0x61f49d
0061f490 8b8de4feffff             mov ecx, dword ptr [ebp - 0x11c]
0061f496 6a01                     push 1
0061f498 e823dcfeff               call 0x60d0c0
0061f49d 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f4a3 46                       inc esi
0061f4a4 e82784dfff               call 0x4178d0
0061f4a9 3bf0                     cmp esi, eax
0061f4ab 0f826fffffff             jb 0x61f420
0061f4b1 51                       push ecx
0061f4b2 8bcf                     mov ecx, edi
0061f4b4 c704240000803f           mov dword ptr [esp], 0x3f800000
0061f4bb e8301e0100               call 0x6312f0
0061f4c0 e9354d0000               jmp 0x6241fa
0061f4c5 51                       push ecx
0061f4c6 8bcf                     mov ecx, edi
0061f4c8 c704240000803f           mov dword ptr [esp], 0x3f800000
0061f4cf e81c1e0100               call 0x6312f0
0061f4d4 6a00                     push 0
0061f4d6 68d0d4b100               push 0xb1d4d0
0061f4db 8d4f48                   lea ecx, [edi + 0x48]
0061f4de e89daedeff               call 0x40a380
0061f4e3 e9124d0000               jmp 0x6241fa
0061f4e8 8b4730                   mov eax, dword ptr [edi + 0x30]
0061f4eb 85c0                     test eax, eax
0061f4ed 7568                     jne 0x61f557
0061f4ef 68eca4b100               push 0xb1a4ec
0061f4f4 8d4f48                   lea ecx, [edi + 0x48]
0061f4f7 e854b0deff               call 0x40a550
0061f4fc 84c0                     test al, al
0061f4fe 740f                     je 0x61f50f
0061f500 6a00                     push 0
0061f502 682c3fb600               push 0xb63f2c
0061f507 8d4f48                   lea ecx, [edi + 0x48]
0061f50a e871aedeff               call 0x40a380
0061f50f 51                       push ecx
0061f510 8bcf                     mov ecx, edi
0061f512 c704246666a63f           mov dword ptr [esp], 0x3fa66666
0061f519 e8d21d0100               call 0x6312f0
0061f51e 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061f524 e8a721e1ff               call 0x4316d0
0061f529 83f8ff                   cmp eax, -1
0061f52c 0f84c84c0000             je 0x6241fa
0061f532 6a00                     push 0
0061f534 68343fb600               push 0xb63f34
0061f539 8d4f48                   lea ecx, [edi + 0x48]
0061f53c c7473001000000           mov dword ptr [edi + 0x30], 1
0061f543 e838aedeff               call 0x40a380
0061f548 c7874c0d00001e000000     mov dword ptr [edi + 0xd4c], 0x1e
0061f552 e9a34c0000               jmp 0x6241fa
0061f557 83f801                   cmp eax, 1
0061f55a 0f859a4c0000             jne 0x6241fa
0061f560 8d7748                   lea esi, [edi + 0x48]
0061f563 68eca4b100               push 0xb1a4ec
0061f568 8bce                     mov ecx, esi
0061f56a 89b5ecfeffff             mov dword ptr [ebp - 0x114], esi
0061f570 e8dbafdeff               call 0x40a550
0061f575 84c0                     test al, al
0061f577 740e                     je 0x61f587
0061f579 6a00                     push 0
0061f57b 6854bcb100               push 0xb1bc54
0061f580 8bce                     mov ecx, esi
0061f582 e8f9addeff               call 0x40a380
0061f587 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061f58d e83e21e1ff               call 0x4316d0
0061f592 83f8ff                   cmp eax, -1
0061f595 7515                     jne 0x61f5ac
0061f597 6a00                     push 0
0061f599 68443fb600               push 0xb63f44
0061f59e 8bce                     mov ecx, esi
0061f5a0 c7473000000000           mov dword ptr [edi + 0x30], 0
0061f5a7 e8d4addeff               call 0x40a380
0061f5ac f30f10876c030000         movss xmm0, dword ptr [edi + 0x36c]
0061f5b4 f30f5905c4a3ba00         mulss xmm0, dword ptr [0xbaa3c4]
0061f5bc 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f5c2 f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
0061f5ca e8b17edeff               call 0x407480
0061f5cf f30f108770030000         movss xmm0, dword ptr [edi + 0x370]
0061f5d7 8db73c030000             lea esi, [edi + 0x33c]
0061f5dd 51                       push ecx
0061f5de f30f110424               movss dword ptr [esp], xmm0
0061f5e3 8d8db8feffff             lea ecx, [ebp - 0x148]
0061f5e9 56                       push esi
0061f5ea 51                       push ecx
0061f5eb 8bc8                     mov ecx, eax
0061f5ed e89e6ae1ff               call 0x436090
0061f5f2 50                       push eax
0061f5f3 8bce                     mov ecx, esi
0061f5f5 e8b6dd1b00               call 0x7dd3b0
0061f5fa 8b8f4c0d0000             mov ecx, dword ptr [edi + 0xd4c]
0061f600 8d41ff                   lea eax, [ecx - 1]
0061f603 89874c0d0000             mov dword ptr [edi + 0xd4c], eax
0061f609 85c9                     test ecx, ecx
0061f60b 0f8fe94b0000             jg 0x6241fa
0061f611 c7874c0d00001e000000     mov dword ptr [edi + 0xd4c], 0x1e
0061f61b 33f6                     xor esi, esi
0061f61d 0f1f00                   nop dword ptr [eax]
0061f620 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
0061f628 8d8db8feffff             lea ecx, [ebp - 0x148]
0061f62e 0f57c9                   xorps xmm1, xmm1
0061f631 e85a083f00               call 0xa0fe90
0061f636 660f6ec6                 movd xmm0, esi
0061f63a 0f5bc0                   cvtdq2ps xmm0, xmm0
0061f63d 6a00                     push 0
0061f63f 51                       push ecx
0061f640 8d8d9cfeffff             lea ecx, [ebp - 0x164]
0061f646 f30f590510a9ba00         mulss xmm0, dword ptr [0xbaa910]
0061f64e f30f110424               movss dword ptr [esp], xmm0
0061f653 51                       push ecx
0061f654 8bc8                     mov ecx, eax
0061f656 e8850c3f00               call 0xa102e0
0061f65b 50                       push eax
0061f65c 8bcf                     mov ecx, edi
0061f65e e8eda00100               call 0x639750
0061f663 46                       inc esi
0061f664 83fe08                   cmp esi, 8
0061f667 7cb7                     jl 0x61f620
0061f669 8b8decfeffff             mov ecx, dword ptr [ebp - 0x114]
0061f66f 6a00                     push 0
0061f671 68343fb600               push 0xb63f34
0061f676 e805addeff               call 0x40a380
0061f67b e97a4b0000               jmp 0x6241fa
0061f680 837f3000                 cmp dword ptr [edi + 0x30], 0
0061f684 8d4f48                   lea ecx, [edi + 0x48]
0061f687 c7878401000003000000     mov dword ptr [edi + 0x184], 3
0061f691 0f8592000000             jne 0x61f729
0061f697 6a00                     push 0
0061f699 e862bbdeff               call 0x40b200
0061f69e f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
0061f6a6 f30f104834               movss xmm1, dword ptr [eax + 0x34]
0061f6ab 0f2fc1                   comiss xmm0, xmm1
0061f6ae f30f118de4feffff         movss dword ptr [ebp - 0x11c], xmm1
0061f6b6 764c                     jbe 0x61f704
0061f6b8 f30f580dd0a0ba00         addss xmm1, dword ptr [0xbaa0d0]
0061f6c0 0f2fc8                   comiss xmm1, xmm0
0061f6c3 f30f118de4feffff         movss dword ptr [ebp - 0x11c], xmm1
0061f6cb 720a                     jb 0x61f6d7
0061f6cd c785e4feffff0000803f     mov dword ptr [ebp - 0x11c], 0x3f800000
0061f6d7 8d85e4feffff             lea eax, [ebp - 0x11c]
0061f6dd b93c79c300               mov ecx, 0xc3793c
0061f6e2 50                       push eax
0061f6e3 8d85b8feffff             lea eax, [ebp - 0x148]
0061f6e9 50                       push eax
0061f6ea e8f10d3f00               call 0xa104e0
0061f6ef 50                       push eax
0061f6f0 6a00                     push 0
0061f6f2 8d4f48                   lea ecx, [edi + 0x48]
0061f6f5 e806bbdeff               call 0x40b200
0061f6fa 8d4834                   lea ecx, [eax + 0x34]
0061f6fd e8aedc1b00               call 0x7dd3b0
0061f702 eb0a                     jmp 0x61f70e
0061f704 c7878801000003000000     mov dword ptr [edi + 0x188], 3
0061f70e 51                       push ecx
0061f70f 8bcf                     mov ecx, edi
0061f711 c6877101000001           mov byte ptr [edi + 0x171], 1
0061f718 c704240000803f           mov dword ptr [esp], 0x3f800000
0061f71f e8cc1b0100               call 0x6312f0
0061f724 e9d14a0000               jmp 0x6241fa
0061f729 6840b6c700               push 0xc7b640
0061f72e 6a00                     push 0
0061f730 c7878801000000000000     mov dword ptr [edi + 0x188], 0
0061f73a c6877101000000           mov byte ptr [edi + 0x171], 0
0061f741 e8babadeff               call 0x40b200
0061f746 8d4834                   lea ecx, [eax + 0x34]
0061f749 e862dc1b00               call 0x7dd3b0
0061f74e 6840b6c700               push 0xc7b640
0061f753 8d8f60030000             lea ecx, [edi + 0x360]
0061f759 e852dc1b00               call 0x7dd3b0
0061f75e 8b87a80d0000             mov eax, dword ptr [edi + 0xda8]
0061f764 85c0                     test eax, eax
0061f766 0f8e8e4a0000             jle 0x6241fa
0061f76c 48                       dec eax
0061f76d 8987a80d0000             mov dword ptr [edi + 0xda8], eax
0061f773 85c0                     test eax, eax
0061f775 0f8f7f4a0000             jg 0x6241fa
0061f77b 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061f781 c7473000000000           mov dword ptr [edi + 0x30], 0
0061f788 85c9                     test ecx, ecx
0061f78a 0f846a4a0000             je 0x6241fa
0061f790 8d85b8feffff             lea eax, [ebp - 0x148]
0061f796 50                       push eax
0061f797 e8f47adfff               call 0x417290
0061f79c 50                       push eax
0061f79d 8d8f3c030000             lea ecx, [edi + 0x33c]
0061f7a3 e808dc1b00               call 0x7dd3b0
0061f7a8 e94d4a0000               jmp 0x6241fa
0061f7ad 8bcf                     mov ecx, edi
0061f7af e89cc9ffff               call 0x61c150
0061f7b4 e9414a0000               jmp 0x6241fa
0061f7b9 68b0d3b100               push 0xb1d3b0
0061f7be 8d4f48                   lea ecx, [edi + 0x48]
0061f7c1 e88aaddeff               call 0x40a550
0061f7c6 84c0                     test al, al
0061f7c8 0f84b8000000             je 0x61f886
0061f7ce 6a00                     push 0
0061f7d0 6854bcb100               push 0xb1bc54
0061f7d5 8d4f48                   lea ecx, [edi + 0x48]
0061f7d8 e8a3abdeff               call 0x40a380
0061f7dd b903000000               mov ecx, 3
0061f7e2 e829f80500               call 0x67f010
0061f7e7 85c0                     test eax, eax
0061f7e9 7551                     jne 0x61f83c
0061f7eb 8d8d68ffffff             lea ecx, [ebp - 0x98]
0061f7f1 e87a79deff               call 0x407170
0061f7f6 50                       push eax
0061f7f7 6a00                     push 0
0061f7f9 51                       push ecx
0061f7fa c704240000803f           mov dword ptr [esp], 0x3f800000
0061f801 8db73c030000             lea esi, [edi + 0x33c]
0061f807 57                       push edi
0061f808 51                       push ecx
0061f809 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f80f c704240000aa42           mov dword ptr [esp], 0x42aa0000
0061f816 56                       push esi
0061f817 e8c4430e00               call 0x703be0
0061f81c 6a00                     push 0
0061f81e 6a00                     push 0
0061f820 ffb710040000             push dword ptr [edi + 0x410]
0061f826 51                       push ecx
0061f827 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f82d c704240000f042           mov dword ptr [esp], 0x42f00000
0061f834 56                       push esi
0061f835 e8264b0e00               call 0x704360
0061f83a eb4a                     jmp 0x61f886
0061f83c 83f801                   cmp eax, 1
0061f83f 7525                     jne 0x61f866
0061f841 6a00                     push 0
0061f843 50                       push eax
0061f844 ffb710040000             push dword ptr [edi + 0x410]
0061f84a 8d873c030000             lea eax, [edi + 0x33c]
0061f850 51                       push ecx
0061f851 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f857 c704240000f042           mov dword ptr [esp], 0x42f00000
0061f85e 50                       push eax
0061f85f e8fc4a0e00               call 0x704360
0061f864 eb20                     jmp 0x61f886
0061f866 83f802                   cmp eax, 2
0061f869 751b                     jne 0x61f886
0061f86b 57                       push edi
0061f86c 51                       push ecx
0061f86d 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f873 8d873c030000             lea eax, [edi + 0x33c]
0061f879 c704240000c842           mov dword ptr [esp], 0x42c80000
0061f880 50                       push eax
0061f881 e80a470e00               call 0x703f90
0061f886 8bcf                     mov ecx, edi
0061f888 e82333ffff               call 0x612bb0
0061f88d 8b874c0d0000             mov eax, dword ptr [edi + 0xd4c]
0061f893 8bb5fcfeffff             mov esi, dword ptr [ebp - 0x104]
0061f899 85c0                     test eax, eax
0061f89b 0f8e5f490000             jle 0x624200
0061f8a1 48                       dec eax
0061f8a2 89874c0d0000             mov dword ptr [edi + 0xd4c], eax
0061f8a8 e953490000               jmp 0x624200
0061f8ad 68b0d3b100               push 0xb1d3b0
0061f8b2 8d4f48                   lea ecx, [edi + 0x48]
0061f8b5 e896acdeff               call 0x40a550
0061f8ba 84c0                     test al, al
0061f8bc 74c8                     je 0x61f886
0061f8be 6a00                     push 0
0061f8c0 6854bcb100               push 0xb1bc54
0061f8c5 8d4f48                   lea ecx, [edi + 0x48]
0061f8c8 e8b3aadeff               call 0x40a380
0061f8cd 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061f8d3 8d85defeffff             lea eax, [ebp - 0x122]
0061f8d9 6a00                     push 0
0061f8db 6aff                     push -1
0061f8dd 6a01                     push 1
0061f8df 6a23                     push 0x23
0061f8e1 50                       push eax
0061f8e2 e8e940f9ff               call 0x5b39d0
0061f8e7 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f8ed e86e6fe3ff               call 0x456860
0061f8f2 6a00                     push 0
0061f8f4 6a00                     push 0
0061f8f6 6a01                     push 1
0061f8f8 8bc8                     mov ecx, eax
0061f8fa e811d93800               call 0x9ad210
0061f8ff eb85                     jmp 0x61f886
0061f901 6a00                     push 0
0061f903 68dc0db600               push 0xb60ddc
0061f908 8d4f48                   lea ecx, [edi + 0x48]
0061f90b e870aadeff               call 0x40a380
0061f910 8bcf                     mov ecx, edi
0061f912 e89932ffff               call 0x612bb0
0061f917 6a00                     push 0
0061f919 6a04                     push 4
0061f91b 8bcf                     mov ecx, edi
0061f91d e8eecd0800               call 0x6ac710
0061f922 84c0                     test al, al
0061f924 0f84d0480000             je 0x6241fa
0061f92a e831f60c00               call 0x6eef60
0061f92f 6a00                     push 0
0061f931 68acd5c500               push 0xc5d5ac
0061f936 68dcd5c500               push 0xc5d5dc
0061f93b 6a00                     push 0
0061f93d 50                       push eax
0061f93e 6a00                     push 0
0061f940 57                       push edi
0061f941 6840b6c700               push 0xc7b640
0061f946 8d873c030000             lea eax, [edi + 0x33c]
0061f94c 50                       push eax
0061f94d 6a2c                     push 0x2c
0061f94f 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061f955 68e8030000               push 0x3e8
0061f95a e8c191e0ff               call 0x428b20
0061f95f 50                       push eax
0061f960 e84c0f4d00               call 0xaf08b1
0061f965 83c414                   add esp, 0x14
0061f968 8bf0                     mov esi, eax
0061f96a e871f60500               call 0x67efe0
0061f96f f30f5905d0a2ba00         mulss xmm0, dword ptr [0xbaa2d0]
0061f977 8d85ecfeffff             lea eax, [ebp - 0x114]
0061f97d 50                       push eax
0061f97e 8d85b8feffff             lea eax, [ebp - 0x148]
0061f984 f30f580598a1ba00         addss xmm0, dword ptr [0xbaa198]
0061f98c f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
0061f994 e90be5ffff               jmp 0x61dea4
0061f999 8bcf                     mov ecx, edi
0061f99b e8b066ffff               call 0x616050
0061f9a0 e955480000               jmp 0x6241fa
0061f9a5 8bcf                     mov ecx, edi
0061f9a7 e80432ffff               call 0x612bb0
0061f9ac 8bcf                     mov ecx, edi
0061f9ae e84dd90000               call 0x62d300
0061f9b3 e942480000               jmp 0x6241fa
0061f9b8 f30f10876c030000         movss xmm0, dword ptr [edi + 0x36c]
0061f9c0 8d8f60030000             lea ecx, [edi + 0x360]
0061f9c6 f30f59c1                 mulss xmm0, xmm1
0061f9ca 6840b6c700               push 0xc7b640
0061f9cf f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
0061f9d7 e8d4d91b00               call 0x7dd3b0
0061f9dc 83bf880d000000           cmp dword ptr [edi + 0xd88], 0
0061f9e3 750a                     jne 0x61f9ef
0061f9e5 c787880d000001000000     mov dword ptr [edi + 0xd88], 1
0061f9ef 8bb710040000             mov esi, dword ptr [edi + 0x410]
0061f9f5 8d85b8feffff             lea eax, [ebp - 0x148]
0061f9fb 50                       push eax
0061f9fc 8bce                     mov ecx, esi
0061f9fe e88d78dfff               call 0x417290
0061fa03 8d8f3c030000             lea ecx, [edi + 0x33c]
0061fa09 e904f5ffff               jmp 0x61ef12
0061fa0e 8b87880d0000             mov eax, dword ptr [edi + 0xd88]
0061fa14 85c0                     test eax, eax
0061fa16 0f8eef010000             jle 0x61fc0b
0061fa1c 83f801                   cmp eax, 1
0061fa1f 750d                     jne 0x61fa2e
0061fa21 6a00                     push 0
0061fa23 8d8fac0d0000             lea ecx, [edi + 0xdac]
0061fa29 e8924decff               call 0x4e47c0
0061fa2e 6800000004               push 0x4000000
0061fa33 6a00                     push 0
0061fa35 8bcf                     mov ecx, edi
0061fa37 e8c479dfff               call 0x417400
0061fa3c 8b87880d0000             mov eax, dword ptr [edi + 0xd88]
0061fa42 2503000080               and eax, 0x80000003
0061fa47 7907                     jns 0x61fa50
0061fa49 48                       dec eax
0061fa4a 83c8fc                   or eax, 0xfffffffc
0061fa4d 83c001                   add eax, 1
0061fa50 7573                     jne 0x61fac5
0061fa52 8b07                     mov eax, dword ptr [edi]
0061fa54 8d8d68ffffff             lea ecx, [ebp - 0x98]
0061fa5a f30f1005d0a2ba00         movss xmm0, dword ptr [0xbaa2d0]
0061fa62 83ec20                   sub esp, 0x20
0061fa65 0f28d8                   movaps xmm3, xmm0
0061fa68 0f28d0                   movaps xmm2, xmm0
0061fa6b 0f28c8                   movaps xmm1, xmm0
0061fa6e 8b703c                   mov esi, dword ptr [eax + 0x3c]
0061fa71 c744241c00000000         mov dword ptr [esp + 0x1c], 0
0061fa79 c744241800000000         mov dword ptr [esp + 0x18], 0
0061fa81 c74424140000803f         mov dword ptr [esp + 0x14], 0x3f800000
0061fa89 c744241000000000         mov dword ptr [esp + 0x10], 0
0061fa91 c744240c00000000         mov dword ptr [esp + 0xc], 0
0061fa99 c744240800000000         mov dword ptr [esp + 8], 0
0061faa1 c744240400000000         mov dword ptr [esp + 4], 0
0061faa9 c704240000803f           mov dword ptr [esp], 0x3f800000
0061fab0 e89b60e1ff               call 0x435b50
0061fab5 6a01                     push 1
0061fab7 6a01                     push 1
0061fab9 68ff000000               push 0xff
0061fabe 6a03                     push 3
0061fac0 50                       push eax
0061fac1 8bcf                     mov ecx, edi
0061fac3 ffd6                     call esi
0061fac5 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061facb 8d85d0feffff             lea eax, [ebp - 0x130]
0061fad1 50                       push eax
0061fad2 c7878401000000000000     mov dword ptr [edi + 0x184], 0
0061fadc e8af77dfff               call 0x417290
0061fae1 660f6e87880d0000         movd xmm0, dword ptr [edi + 0xd88]
0061fae9 0f57c9                   xorps xmm1, xmm1
0061faec f30f101d54a4ba00         movss xmm3, dword ptr [0xbaa454]
0061faf4 f30f101554a8ba00         movss xmm2, dword ptr [0xbaa854]
0061fafc 0f5bc0                   cvtdq2ps xmm0, xmm0
0061faff 51                       push ecx
0061fb00 b101                     mov cl, 1
0061fb02 c7042400008041           mov dword ptr [esp], 0x41800000
0061fb09 e8325b3f00               call 0xa15640
0061fb0e ff87880d0000             inc dword ptr [edi + 0xd88]
0061fb14 8d873c030000             lea eax, [edi + 0x33c]
0061fb1a 83c404                   add esp, 4
0061fb1d f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
0061fb25 8d8dd0feffff             lea ecx, [ebp - 0x130]
0061fb2b 50                       push eax
0061fb2c 8d85b8feffff             lea eax, [ebp - 0x148]
0061fb32 50                       push eax
0061fb33 e848093f00               call 0xa10480
0061fb38 f30f1085ecfeffff         movss xmm0, dword ptr [ebp - 0x114]
0061fb40 6a00                     push 0
0061fb42 51                       push ecx
0061fb43 8d8d9cfeffff             lea ecx, [ebp - 0x164]
0061fb49 f30f110424               movss dword ptr [esp], xmm0
0061fb4e 51                       push ecx
0061fb4f 8bc8                     mov ecx, eax
0061fb51 e8aa053f00               call 0xa10100
0061fb56 50                       push eax
0061fb57 8bcf                     mov ecx, edi
0061fb59 e8f218e1ff               call 0x431450
0061fb5e f30f100d30a6ba00         movss xmm1, dword ptr [0xbaa630]
0061fb66 0f57d2                   xorps xmm2, xmm2
0061fb69 8bcf                     mov ecx, edi
0061fb6b e8f0cb0800               call 0x6ac760
0061fb70 85c0                     test eax, eax
0061fb72 0f84a9000000             je 0x61fc21
0061fb78 e8e3f30c00               call 0x6eef60
0061fb7d 8bf0                     mov esi, eax
0061fb7f c785ecfeffff0000003f     mov dword ptr [ebp - 0x114], 0x3f000000
0061fb89 8d85ecfeffff             lea eax, [ebp - 0x114]
0061fb8f 50                       push eax
0061fb90 8d85b8feffff             lea eax, [ebp - 0x148]
0061fb96 50                       push eax
0061fb97 8d8f60030000             lea ecx, [edi + 0x360]
0061fb9d e83e093f00               call 0xa104e0
0061fba2 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061fba8 56                       push esi
0061fba9 6a00                     push 0
0061fbab 57                       push edi
0061fbac 50                       push eax
0061fbad 8d873c030000             lea eax, [edi + 0x33c]
0061fbb3 50                       push eax
0061fbb4 6a6f                     push 0x6f
0061fbb6 68e8030000               push 0x3e8
0061fbbb e8608fe0ff               call 0x428b20
0061fbc0 f30f1015b4adba00         movss xmm2, dword ptr [0xbaadb4]
0061fbc8 8d8d9cfeffff             lea ecx, [ebp - 0x164]
0061fbce 0f57c9                   xorps xmm1, xmm1
0061fbd1 8bf0                     mov esi, eax
0061fbd3 e8b8023f00               call 0xa0fe90
0061fbd8 50                       push eax
0061fbd9 8d858cfeffff             lea eax, [ebp - 0x174]
0061fbdf 50                       push eax
0061fbe0 8d8f4c030000             lea ecx, [edi + 0x34c]
0061fbe6 e835083f00               call 0xa10420
0061fbeb 50                       push eax
0061fbec 8bce                     mov ecx, esi
0061fbee e8fd76dfff               call 0x4172f0
0061fbf3 51                       push ecx
0061fbf4 8bce                     mov ecx, esi
0061fbf6 c704240000a0c0           mov dword ptr [esp], 0xc0a00000
0061fbfd e8ee60e1ff               call 0x435cf0
0061fc02 8b06                     mov eax, dword ptr [esi]
0061fc04 8bce                     mov ecx, esi
0061fc06 ff500c                   call dword ptr [eax + 0xc]
0061fc09 eb16                     jmp 0x61fc21
0061fc0b f30f109f34030000         movss xmm3, dword ptr [edi + 0x334]
0061fc13 0f2fe3                   comiss xmm4, xmm3
0061fc16 7726                     ja 0x61fc3e
0061fc18 0f2fa738030000           comiss xmm4, dword ptr [edi + 0x338]
0061fc1f 771d                     ja 0x61fc3e
0061fc21 f30f10876c030000         movss xmm0, dword ptr [edi + 0x36c]
0061fc29 f30f5905c4a3ba00         mulss xmm0, dword ptr [0xbaa3c4]
0061fc31 f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
0061fc39 e932010000               jmp 0x61fd70
0061fc3e f30f108f9c030000         movss xmm1, dword ptr [edi + 0x39c]
0061fc46 f30f108738030000         movss xmm0, dword ptr [edi + 0x338]
0061fc4e 0f28d1                   movaps xmm2, xmm1
0061fc51 f30f590db0a4ba00         mulss xmm1, dword ptr [0xbaa4b0]
0061fc59 f30f59d0                 mulss xmm2, xmm0
0061fc5d f30f58c8                 addss xmm1, xmm0
0061fc61 f30f58d3                 addss xmm2, xmm3
0061fc65 0f2fe1                   comiss xmm4, xmm1
0061fc68 f30f119734030000         movss dword ptr [edi + 0x334], xmm2
0061fc70 f30f118f38030000         movss dword ptr [edi + 0x338], xmm1
0061fc78 7712                     ja 0x61fc8c
0061fc7a f30f100504aeba00         movss xmm0, dword ptr [0xbaae04]
0061fc82 b805000000               mov eax, 5
0061fc87 0f2fc1                   comiss xmm0, xmm1
0061fc8a 7605                     jbe 0x61fc91
0061fc8c b803000000               mov eax, 3
0061fc91 0f2fd4                   comiss xmm2, xmm4
0061fc94 898784010000             mov dword ptr [edi + 0x184], eax
0061fc9a 0f86d0000000             jbe 0x61fd70
0061fca0 6800000004               push 0x4000000
0061fca5 6a00                     push 0
0061fca7 8bcf                     mov ecx, edi
0061fca9 c7873403000000000000     mov dword ptr [edi + 0x334], 0
0061fcb3 c7873803000000000000     mov dword ptr [edi + 0x338], 0
0061fcbd e83e77dfff               call 0x417400
0061fcc2 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061fcc8 e8e356e0ff               call 0x4253b0
0061fccd 83f810                   cmp eax, 0x10
0061fcd0 745e                     je 0x61fd30
0061fcd2 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061fcd8 e8d356e0ff               call 0x4253b0
0061fcdd 83f823                   cmp eax, 0x23
0061fce0 744e                     je 0x61fd30
0061fce2 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
0061fcea 51                       push ecx
0061fceb c704240000803f           mov dword ptr [esp], 0x3f800000
0061fcf2 8bcf                     mov ecx, edi
0061fcf4 6a00                     push 0
0061fcf6 6a02                     push 2
0061fcf8 6a48                     push 0x48
0061fcfa e871670900               call 0x6b6470
0061fcff e85cf20c00               call 0x6eef60
0061fd04 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061fd0a 50                       push eax
0061fd0b 6a02                     push 2
0061fd0d 6a00                     push 0
0061fd0f 6840b6c700               push 0xc7b640
0061fd14 8d873c030000             lea eax, [edi + 0x33c]
0061fd1a 50                       push eax
0061fd1b 6a02                     push 2
0061fd1d 68e8030000               push 0x3e8
0061fd22 e8f98de0ff               call 0x428b20
0061fd27 8bc8                     mov ecx, eax
0061fd29 8b10                     mov edx, dword ptr [eax]
0061fd2b ff520c                   call dword ptr [edx + 0xc]
0061fd2e eb40                     jmp 0x61fd70
0061fd30 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
0061fd38 51                       push ecx
0061fd39 c704240000803f           mov dword ptr [esp], 0x3f800000
0061fd40 8bcf                     mov ecx, edi
0061fd42 6a00                     push 0
0061fd44 6a02                     push 2
0061fd46 68f3010000               push 0x1f3
0061fd4b e820670900               call 0x6b6470
0061fd50 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
0061fd58 51                       push ecx
0061fd59 c704240000803f           mov dword ptr [esp], 0x3f800000
0061fd60 8bcf                     mov ecx, edi
0061fd62 6a00                     push 0
0061fd64 6a02                     push 2
0061fd66 68d3010000               push 0x1d3
0061fd6b e800670900               call 0x6b6470
0061fd70 8d8f60030000             lea ecx, [edi + 0x360]
0061fd76 e855013f00               call 0xa0fed0
0061fd7b d99decfeffff             fstp dword ptr [ebp - 0x114]
0061fd81 f30f1085ecfeffff         movss xmm0, dword ptr [ebp - 0x114]
0061fd89 0f2f05fca6ba00           comiss xmm0, dword ptr [0xbaa6fc]
0061fd90 761e                     jbe 0x61fdb0
0061fd92 6a00                     push 0
0061fd94 6a03                     push 3
0061fd96 8bcf                     mov ecx, edi
0061fd98 e873c90800               call 0x6ac710
0061fd9d 84c0                     test al, al
0061fd9f 740f                     je 0x61fdb0
0061fda1 51                       push ecx
0061fda2 8bcf                     mov ecx, edi
0061fda4 c704240000003f           mov dword ptr [esp], 0x3f000000
0061fdab e820670900               call 0x6b64d0
0061fdb0 8b8734030000             mov eax, dword ptr [edi + 0x334]
0061fdb6 8bb710040000             mov esi, dword ptr [edi + 0x410]
0061fdbc 8bce                     mov ecx, esi
0061fdbe 898750030000             mov dword ptr [edi + 0x350], eax
0061fdc4 8d85b8feffff             lea eax, [ebp - 0x148]
0061fdca 50                       push eax
0061fdcb e8c074dfff               call 0x417290
0061fdd0 50                       push eax
0061fdd1 8d859cfeffff             lea eax, [ebp - 0x164]
0061fdd7 50                       push eax
0061fdd8 8d8f3c030000             lea ecx, [edi + 0x33c]
0061fdde e89d063f00               call 0xa10480
0061fde3 8bce                     mov ecx, esi
0061fde5 f30f1000                 movss xmm0, dword ptr [eax]
0061fde9 f30f1185d0feffff         movss dword ptr [ebp - 0x130], xmm0
0061fdf1 f30f104004               movss xmm0, dword ptr [eax + 4]
0061fdf6 f30f1185d4feffff         movss dword ptr [ebp - 0x12c], xmm0
0061fdfe ffb5d4feffff             push dword ptr [ebp - 0x12c]
0061fe04 ffb5d0feffff             push dword ptr [ebp - 0x130]
0061fe0a e8e1941500               call 0x7792f0
0061fe0f 6800000004               push 0x4000000
0061fe14 6a00                     push 0
0061fe16 8bcf                     mov ecx, edi
0061fe18 e81376dfff               call 0x417430
0061fe1d 84c0                     test al, al
0061fe1f 0f85d5430000             jne 0x6241fa
0061fe25 83bf880d000000           cmp dword ptr [edi + 0xd88], 0
0061fe2c 7e0a                     jle 0x61fe38
0061fe2e f30f1005e0abba00         movss xmm0, dword ptr [0xbaabe0]
0061fe36 eb08                     jmp 0x61fe40
0061fe38 f30f100554abba00         movss xmm0, dword ptr [0xbaab54]
0061fe40 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061fe46 8d85b8feffff             lea eax, [ebp - 0x148]
0061fe4c 50                       push eax
0061fe4d f30f1185f8feffff         movss dword ptr [ebp - 0x108], xmm0
0061fe55 e83674dfff               call 0x417290
0061fe5a 8d8f3c030000             lea ecx, [edi + 0x33c]
0061fe60 51                       push ecx
0061fe61 8bc8                     mov ecx, eax
0061fe63 e828013f00               call 0xa0ff90
0061fe68 f30f1085f8feffff         movss xmm0, dword ptr [ebp - 0x108]
0061fe70 d99decfeffff             fstp dword ptr [ebp - 0x114]
0061fe76 0f2f85ecfeffff           comiss xmm0, dword ptr [ebp - 0x114]
0061fe7d 0f8277430000             jb 0x6241fa
0061fe83 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061fe89 686822b600               push 0xb62268
0061fe8e 68142cb600               push 0xb62c14
0061fe93 68d9020000               push 0x2d9
0061fe98 e8e3b41800               call 0x7ab380
0061fe9d f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
0061fea5 51                       push ecx
0061fea6 c704240000803f           mov dword ptr [esp], 0x3f800000
0061fead 8bcf                     mov ecx, edi
0061feaf 6a00                     push 0
0061feb1 6a02                     push 2
0061feb3 68f9000000               push 0xf9
0061feb8 e8b3650900               call 0x6b6470
0061febd 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061fec3 e8f862e1ff               call 0x4361c0
0061fec8 6aff                     push -1
0061feca 68d9020000               push 0x2d9
0061fecf 8bc8                     mov ecx, eax
0061fed1 e8ca053100               call 0x9304a0
0061fed6 8b07                     mov eax, dword ptr [edi]
0061fed8 8bcf                     mov ecx, edi
0061feda ff5028                   call dword ptr [eax + 0x28]
0061fedd e918430000               jmp 0x6241fa
0061fee2 8bcf                     mov ecx, edi
0061fee4 e8c72cffff               call 0x612bb0
0061fee9 6a00                     push 0
0061feeb 6a03                     push 3
0061feed 8bcf                     mov ecx, edi
0061feef e81cc80800               call 0x6ac710
0061fef4 84c0                     test al, al
0061fef6 0f8483000000             je 0x61ff7f
0061fefc e8dff00500               call 0x67efe0
0061ff01 f30f5905d0a2ba00         mulss xmm0, dword ptr [0xbaa2d0]
0061ff09 f30f580598a1ba00         addss xmm0, dword ptr [0xbaa198]
0061ff11 f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
0061ff19 e842f00c00               call 0x6eef60
0061ff1e 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0061ff24 6a00                     push 0
0061ff26 68acd5c500               push 0xc5d5ac
0061ff2b 68dcd5c500               push 0xc5d5dc
0061ff30 6a00                     push 0
0061ff32 50                       push eax
0061ff33 6a00                     push 0
0061ff35 6a00                     push 0
0061ff37 6840b6c700               push 0xc7b640
0061ff3c 8d873c030000             lea eax, [edi + 0x33c]
0061ff42 50                       push eax
0061ff43 6a07                     push 7
0061ff45 68e8030000               push 0x3e8
0061ff4a e8d18be0ff               call 0x428b20
0061ff4f 50                       push eax
0061ff50 e85c094d00               call 0xaf08b1
0061ff55 f30f108decfeffff         movss xmm1, dword ptr [ebp - 0x114]
0061ff5d 8d8db8feffff             lea ecx, [ebp - 0x148]
0061ff63 83c414                   add esp, 0x14
0061ff66 0f28d1                   movaps xmm2, xmm1
0061ff69 8bf0                     mov esi, eax
0061ff6b e820ff3e00               call 0xa0fe90
0061ff70 50                       push eax
0061ff71 8bce                     mov ecx, esi
0061ff73 e838dae0ff               call 0x42d9b0
0061ff78 8b16                     mov edx, dword ptr [esi]
0061ff7a 8bce                     mov ecx, esi
0061ff7c ff520c                   call dword ptr [edx + 0xc]
0061ff7f 6a00                     push 0
0061ff81 6a02                     push 2
0061ff83 8bcf                     mov ecx, edi
0061ff85 e886c70800               call 0x6ac710
0061ff8a 84c0                     test al, al
0061ff8c 0f8468420000             je 0x6241fa
0061ff92 b905000000               mov ecx, 5
0061ff97 e874f00500               call 0x67f010
0061ff9c 83f801                   cmp eax, 1
0061ff9f 0f8655420000             jbe 0x6241fa
0061ffa5 e8b6ef0c00               call 0x6eef60
0061ffaa 6a00                     push 0
0061ffac 68acd5c500               push 0xc5d5ac
0061ffb1 68dcd5c500               push 0xc5d5dc
0061ffb6 6a00                     push 0
0061ffb8 50                       push eax
0061ffb9 6a00                     push 0
0061ffbb 57                       push edi
0061ffbc 6840b6c700               push 0xc7b640
0061ffc1 8d873c030000             lea eax, [edi + 0x33c]
0061ffc7 50                       push eax
0061ffc8 6a2e                     push 0x2e
0061ffca e980f9ffff               jmp 0x61f94f
0061ffcf 837f3001                 cmp dword ptr [edi + 0x30], 1
0061ffd3 0f844be0ffff             je 0x61e024
0061ffd9 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061ffdf 6a00                     push 0
0061ffe1 6a71                     push 0x71
0061ffe3 e8f8061500               call 0x7706e0
0061ffe8 84c0                     test al, al
0061ffea 7414                     je 0x620000
0061ffec 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0061fff2 e8d916e1ff               call 0x4316d0
0061fff7 83f8ff                   cmp eax, -1
0061fffa 0f8424e0ffff             je 0x61e024
00620000 8bcf                     mov ecx, edi
00620002 e8a92bffff               call 0x612bb0
00620007 8bcf                     mov ecx, edi
00620009 e8024bffff               call 0x614b10
0062000e e9e7410000               jmp 0x6241fa
00620013 8bcf                     mov ecx, edi
00620015 e8d6c3ffff               call 0x61c3f0
0062001a e9db410000               jmp 0x6241fa
0062001f 8bcf                     mov ecx, edi
00620021 e8eac8ffff               call 0x61c910
00620026 e9cf410000               jmp 0x6241fa
0062002b 8bb710040000             mov esi, dword ptr [edi + 0x410]
00620031 e83a17e0ff               call 0x421770
00620036 83f81e                   cmp eax, 0x1e
00620039 7557                     jne 0x620092
0062003b 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00620041 e83a74deff               call 0x407480
00620046 8bc8                     mov ecx, eax
00620048 e8138ae0ff               call 0x428a60
0062004d 6a00                     push 0
0062004f 6a00                     push 0
00620051 6aff                     push -1
00620053 6a43                     push 0x43
00620055 6a03                     push 3
00620057 8d4d98                   lea ecx, [ebp - 0x68]
0062005a 51                       push ecx
0062005b 8bc8                     mov ecx, eax
0062005d e8feaedfff               call 0x41af60
00620062 8d4d98                   lea ecx, [ebp - 0x68]
00620065 c745fc08000000           mov dword ptr [ebp - 4], 8
0062006c e87f76dfff               call 0x4176f0
00620071 85c0                     test eax, eax
00620073 740c                     je 0x620081
00620075 6a00                     push 0
00620077 8d4d98                   lea ecx, [ebp - 0x68]
0062007a e8a175dfff               call 0x417620
0062007f 8b30                     mov esi, dword ptr [eax]
00620081 8d4d98                   lea ecx, [ebp - 0x68]
00620084 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0062008b e82075dfff               call 0x4175b0
00620090 eb2c                     jmp 0x6200be
00620092 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00620098 e81353e0ff               call 0x4253b0
0062009d 83f823                   cmp eax, 0x23
006200a0 751c                     jne 0x6200be
006200a2 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
006200a8 e87377dfff               call 0x417820
006200ad 85c0                     test eax, eax
006200af 740d                     je 0x6200be
006200b1 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
006200b7 e86477dfff               call 0x417820
006200bc 8bf0                     mov esi, eax
006200be 83bf880d000000           cmp dword ptr [edi + 0xd88], 0
006200c5 0f85200a0000             jne 0x620aeb
006200cb 8d85c8feffff             lea eax, [ebp - 0x138]
006200d1 8bce                     mov ecx, esi
006200d3 50                       push eax
006200d4 e8b771dfff               call 0x417290
006200d9 8bce                     mov ecx, esi
006200db e8d072dfff               call 0x4173b0
006200e0 84c0                     test al, al
006200e2 7436                     je 0x62011a
006200e4 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
006200ea e8f115e1ff               call 0x4316e0
006200ef 8d8decfeffff             lea ecx, [ebp - 0x114]
006200f5 c785ecfeffff00007042     mov dword ptr [ebp - 0x114], 0x42700000
006200ff 51                       push ecx
00620100 8d8db8feffff             lea ecx, [ebp - 0x148]
00620106 51                       push ecx
00620107 8bc8                     mov ecx, eax
00620109 e8d2033f00               call 0xa104e0
0062010e 50                       push eax
0062010f 8d8dc8feffff             lea ecx, [ebp - 0x138]
00620115 e896033f00               call 0xa104b0
0062011a 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00620120 e85b73deff               call 0x407480
00620125 8d8dc8feffff             lea ecx, [ebp - 0x138]
0062012b 8bf0                     mov esi, eax
0062012d 51                       push ecx
0062012e 8d873c030000             lea eax, [edi + 0x33c]
00620134 8d8d9cfeffff             lea ecx, [ebp - 0x164]
0062013a 8985a8feffff             mov dword ptr [ebp - 0x158], eax
00620140 51                       push ecx
00620141 8bc8                     mov ecx, eax
00620143 e838033f00               call 0xa10480
00620148 51                       push ecx
00620149 8d8d8cfeffff             lea ecx, [ebp - 0x174]
0062014f c7042400002042           mov dword ptr [esp], 0x42200000
00620156 51                       push ecx
00620157 8bc8                     mov ecx, eax
00620159 e8a2ff3e00               call 0xa10100
0062015e 50                       push eax
0062015f 8d8584feffff             lea eax, [ebp - 0x17c]
00620165 50                       push eax
00620166 8d8dc8feffff             lea ecx, [ebp - 0x138]
0062016c e8af023f00               call 0xa10420
00620171 51                       push ecx
00620172 c704240000c040           mov dword ptr [esp], 0x40c00000
00620179 8bce                     mov ecx, esi
0062017b 50                       push eax
0062017c 8d85c0feffff             lea eax, [ebp - 0x140]
00620182 50                       push eax
00620183 e8085fe1ff               call 0x436090
00620188 8d85c8feffff             lea eax, [ebp - 0x138]
0062018e 8db73c030000             lea esi, [edi + 0x33c]
00620194 50                       push eax
00620195 8bce                     mov ecx, esi
00620197 e894fd3e00               call 0xa0ff30
0062019c f30f101504a9ba00         movss xmm2, dword ptr [0xbaa904]
006201a4 d99decfeffff             fstp dword ptr [ebp - 0x114]
006201aa f30f108decfeffff         movss xmm1, dword ptr [ebp - 0x114]
006201b2 0f2fca                   comiss xmm1, xmm2
006201b5 0f8684000000             jbe 0x62023f
006201bb 0f28c1                   movaps xmm0, xmm1
006201be 8d85b8feffff             lea eax, [ebp - 0x148]
006201c4 f30f5cc2                 subss xmm0, xmm2
006201c8 56                       push esi
006201c9 50                       push eax
006201ca 8d8dc0feffff             lea ecx, [ebp - 0x140]
006201d0 f30f5ec1                 divss xmm0, xmm1
006201d4 f30f590580a2ba00         mulss xmm0, dword ptr [0xbaa280]
006201dc f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
006201e4 e897023f00               call 0xa10480
006201e9 8d8decfeffff             lea ecx, [ebp - 0x114]
006201ef 51                       push ecx
006201f0 8d8d9cfeffff             lea ecx, [ebp - 0x164]
006201f6 51                       push ecx
006201f7 8bc8                     mov ecx, eax
006201f9 e8e2023f00               call 0xa104e0
006201fe 50                       push eax
006201ff 8d8f60030000             lea ecx, [edi + 0x360]
00620205 e8a6d11b00               call 0x7dd3b0
0062020a 8d8f60030000             lea ecx, [edi + 0x360]
00620210 e88bfc3e00               call 0xa0fea0
00620215 d99df4feffff             fstp dword ptr [ebp - 0x10c]
0062021b f30f1085f4feffff         movss xmm0, dword ptr [ebp - 0x10c]
00620223 0f2f0554a8ba00           comiss xmm0, dword ptr [0xbaa854]
0062022a 7613                     jbe 0x62023f
0062022c 51                       push ecx
0062022d 8d8f60030000             lea ecx, [edi + 0x360]
00620233 c7042400007041           mov dword ptr [esp], 0x41700000
0062023a e871fe3e00               call 0xa100b0
0062023f 83bf4c0d000000           cmp dword ptr [edi + 0xd4c], 0
00620246 f30f10876c030000         movss xmm0, dword ptr [edi + 0x36c]
0062024e f30f5905a4a3ba00         mulss xmm0, dword ptr [0xbaa3a4]
00620256 f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
0062025e 7f20                     jg 0x620280
00620260 8d4f48                   lea ecx, [edi + 0x48]
00620263 68eca4b100               push 0xb1a4ec
00620268 e8e3a2deff               call 0x40a550
0062026d 84c0                     test al, al
0062026f 740f                     je 0x620280
00620271 6a00                     push 0
00620273 68dc0db600               push 0xb60ddc
00620278 8d4f48                   lea ecx, [edi + 0x48]
0062027b e800a1deff               call 0x40a380
00620280 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00620286 e84514e1ff               call 0x4316d0
0062028b 8d8db0feffff             lea ecx, [ebp - 0x150]
00620291 8985e4feffff             mov dword ptr [ebp - 0x11c], eax
00620297 e8e4fb3e00               call 0xa0fe80
0062029c 6a00                     push 0
0062029e 8d8f5c0d0000             lea ecx, [edi + 0xd5c]
006202a4 51                       push ecx
006202a5 8d85b0feffff             lea eax, [ebp - 0x150]
006202ab 8bcf                     mov ecx, edi
006202ad 50                       push eax
006202ae e82d44ffff               call 0x6146e0
006202b3 84c0                     test al, al
006202b5 7419                     je 0x6202d0
006202b7 8b85e4feffff             mov eax, dword ptr [ebp - 0x11c]
006202bd 83c9ff                   or ecx, 0xffffffff
006202c0 83bf4c0d00001e           cmp dword ptr [edi + 0xd4c], 0x1e
006202c7 0f4dc1                   cmovge eax, ecx
006202ca 8985e4feffff             mov dword ptr [ebp - 0x11c], eax
006202d0 8bcf                     mov ecx, edi
006202d2 e819a60000               call 0x62a8f0
006202d7 84c0                     test al, al
006202d9 0f844f070000             je 0x620a2e
006202df 83bde4feffffff           cmp dword ptr [ebp - 0x11c], -1
006202e6 8b874c0d0000             mov eax, dword ptr [edi + 0xd4c]
006202ec 0f84ac000000             je 0x62039e
006202f2 85c0                     test eax, eax
006202f4 7f28                     jg 0x62031e
006202f6 8d4f48                   lea ecx, [edi + 0x48]
006202f9 68eca4b100               push 0xb1a4ec
006202fe e84da2deff               call 0x40a550
00620303 84c0                     test al, al
00620305 7517                     jne 0x62031e
00620307 8d4f48                   lea ecx, [edi + 0x48]
0062030a e851e1dfff               call 0x41e460
0062030f 8bc8                     mov ecx, eax
00620311 e89a70deff               call 0x4073b0
00620316 84c0                     test al, al
00620318 0f8410070000             je 0x620a2e
0062031e 8b874c0d0000             mov eax, dword ptr [edi + 0xd4c]
00620324 8d95ecfeffff             lea edx, [ebp - 0x114]
0062032a 40                       inc eax
0062032b c785ecfeffff1e000000     mov dword ptr [ebp - 0x114], 0x1e
00620335 8d8df4feffff             lea ecx, [ebp - 0x10c]
0062033b 8985f4feffff             mov dword ptr [ebp - 0x10c], eax
00620341 e81ac8dfff               call 0x41cb60
00620346 8d4f48                   lea ecx, [edi + 0x48]
00620349 8b00                     mov eax, dword ptr [eax]
0062034b 89874c0d0000             mov dword ptr [edi + 0xd4c], eax
00620351 83f812                   cmp eax, 0x12
00620354 7e22                     jle 0x620378
00620356 68dc0db600               push 0xb60ddc
0062035b e870a1deff               call 0x40a4d0
00620360 8d4f48                   lea ecx, [edi + 0x48]
00620363 84c0                     test al, al
00620365 7411                     je 0x620378
00620367 6a00                     push 0
00620369 6870ddb100               push 0xb1dd70
0062036e e80da0deff               call 0x40a380
00620373 e9b6060000               jmp 0x620a2e
00620378 68eca4b100               push 0xb1a4ec
0062037d e8cea1deff               call 0x40a550
00620382 84c0                     test al, al
00620384 0f84a4060000             je 0x620a2e
0062038a 6a00                     push 0
0062038c 68c8e7b100               push 0xb1e7c8
00620391 8d4f48                   lea ecx, [edi + 0x48]
00620394 e8e79fdeff               call 0x40a380
00620399 e990060000               jmp 0x620a2e
0062039e 85c0                     test eax, eax
006203a0 0f8e88060000             jle 0x620a2e
006203a6 8d4f48                   lea ecx, [edi + 0x48]
006203a9 83f81e                   cmp eax, 0x1e
006203ac 0f8c66060000             jl 0x620a18
006203b2 6a01                     push 1
006203b4 68503fb600               push 0xb63f50
006203b9 e8c29fdeff               call 0x40a380
006203be 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
006203c4 6a00                     push 0
006203c6 68f7000000               push 0xf7
006203cb c7874c0d000000000000     mov dword ptr [edi + 0xd4c], 0
006203d5 e806031500               call 0x7706e0
006203da 8885dffeffff             mov byte ptr [ebp - 0x121], al
006203e0 84c0                     test al, al
006203e2 740a                     je 0x6203ee
006203e4 f30f100578aaba00         movss xmm0, dword ptr [0xbaaa78]
006203ec eb08                     jmp 0x6203f6
006203ee f30f100500aaba00         movss xmm0, dword ptr [0xbaaa00]
006203f6 6a00                     push 0
006203f8 6a00                     push 0
006203fa ffb710040000             push dword ptr [edi + 0x410]
00620400 f30f1185f8feffff         movss dword ptr [ebp - 0x108], xmm0
00620408 51                       push ecx
00620409 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0062040f f30f110424               movss dword ptr [esp], xmm0
00620414 56                       push esi
00620415 e8463f0e00               call 0x704360
0062041a 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00620420 e85b70deff               call 0x407480
00620425 8bc8                     mov ecx, eax
00620427 e83486e0ff               call 0x428a60
0062042c f30f109df8feffff         movss xmm3, dword ptr [ebp - 0x108]
00620434 8d4d98                   lea ecx, [ebp - 0x68]
00620437 6a08                     push 8
00620439 56                       push esi
0062043a 51                       push ecx
0062043b 8bc8                     mov ecx, eax
0062043d e84ea3dfff               call 0x41a790
00620442 c745fc09000000           mov dword ptr [ebp - 4], 9
00620449 8d4d98                   lea ecx, [ebp - 0x68]
0062044c c785f0feffff00000000     mov dword ptr [ebp - 0x110], 0
00620456 e89572dfff               call 0x4176f0
0062045b 85c0                     test eax, eax
0062045d 0f84cf010000             je 0x620632
00620463 33f6                     xor esi, esi
00620465 56                       push esi
00620466 8d4d98                   lea ecx, [ebp - 0x68]
00620469 e8b271dfff               call 0x417620
0062046e 6a00                     push 0
00620470 8b30                     mov esi, dword ptr [eax]
00620472 8bce                     mov ecx, esi
00620474 89b5f4feffff             mov dword ptr [ebp - 0x10c], esi
0062047a e8e1c00800               call 0x6ac560
0062047f 84c0                     test al, al
00620481 0f8488010000             je 0x62060f
00620487 ffb7c8030000             push dword ptr [edi + 0x3c8]
0062048d 8bce                     mov ecx, esi
0062048f e80c8b0800               call 0x6a8fa0
00620494 84c0                     test al, al
00620496 0f8573010000             jne 0x62060f
0062049c 8bce                     mov ecx, esi
0062049e e87d10e1ff               call 0x431520
006204a3 d99decfeffff             fstp dword ptr [ebp - 0x114]
006204a9 f30f1085ecfeffff         movss xmm0, dword ptr [ebp - 0x114]
006204b1 0f2f05e49fba00           comiss xmm0, dword ptr [0xba9fe4]
006204b8 0f8651010000             jbe 0x62060f
006204be 6a00                     push 0
006204c0 6800000004               push 0x4000000
006204c5 8bce                     mov ecx, esi
006204c7 e8646fdfff               call 0x417430
006204cc 84c0                     test al, al
006204ce 0f853b010000             jne 0x62060f
006204d4 6a00                     push 0
006204d6 6800000020               push 0x20000000
006204db 8bce                     mov ecx, esi
006204dd e84e6fdfff               call 0x417430
006204e2 84c0                     test al, al
006204e4 0f8525010000             jne 0x62060f
006204ea 8d85b8feffff             lea eax, [ebp - 0x148]
006204f0 8bce                     mov ecx, esi
006204f2 50                       push eax
006204f3 e8986ddfff               call 0x417290
006204f8 8d8f3c030000             lea ecx, [edi + 0x33c]
006204fe 51                       push ecx
006204ff 8d8dd0feffff             lea ecx, [ebp - 0x130]
00620505 51                       push ecx
00620506 8bc8                     mov ecx, eax
00620508 e873ff3e00               call 0xa10480
0062050d 8d8dd0feffff             lea ecx, [ebp - 0x130]
00620513 e888f93e00               call 0xa0fea0
00620518 8d85f8feffff             lea eax, [ebp - 0x108]
0062051e 50                       push eax
0062051f 8d8dd0feffff             lea ecx, [ebp - 0x130]
00620525 d99df8feffff             fstp dword ptr [ebp - 0x108]
0062052b e8a0003f00               call 0xa105d0
00620530 8bce                     mov ecx, esi
00620532 e8e90fe1ff               call 0x431520
00620537 80bddffeffff00           cmp byte ptr [ebp - 0x121], 0
0062053e d99de4feffff             fstp dword ptr [ebp - 0x11c]
00620544 f30f1085e4feffff         movss xmm0, dword ptr [ebp - 0x11c]
0062054c 7405                     je 0x620553
0062054e e80d0de1ff               call 0x431260
00620553 8bce                     mov ecx, esi
00620555 f30f1185e4feffff         movss dword ptr [ebp - 0x11c], xmm0
0062055d e8de6ddfff               call 0x417340
00620562 f30f588770030000         addss xmm0, dword ptr [edi + 0x370]
0062056a f30f108df8feffff         movss xmm1, dword ptr [ebp - 0x108]
00620572 f30f101d7ca8ba00         movss xmm3, dword ptr [0xbaa87c]
0062057a f30f101500aaba00         movss xmm2, dword ptr [0xbaaa00]
00620582 51                       push ecx
00620583 f30f5cc8                 subss xmm1, xmm0
00620587 c704240000803f           mov dword ptr [esp], 0x3f800000
0062058e f30f1085e4feffff         movss xmm0, dword ptr [ebp - 0x11c]
00620596 b101                     mov cl, 1
00620598 f30f58c1                 addss xmm0, xmm1
0062059c f30f118df8feffff         movss dword ptr [ebp - 0x108], xmm1
006205a4 f30f100d1ca8ba00         movss xmm1, dword ptr [0xbaa81c]
006205ac e88f503f00               call 0xa15640
006205b1 83c404                   add esp, 4
006205b4 e8876bdeff               call 0x407140
006205b9 8d85ecfeffff             lea eax, [ebp - 0x114]
006205bf c785ecfeffff00008041     mov dword ptr [ebp - 0x114], 0x41800000
006205c9 50                       push eax
006205ca 8d859cfeffff             lea eax, [ebp - 0x164]
006205d0 50                       push eax
006205d1 8d8dd0feffff             lea ecx, [ebp - 0x130]
006205d7 f30f2cf8                 cvttss2si edi, xmm0
006205db e800ff3e00               call 0xa104e0
006205e0 8d8d6cffffff             lea ecx, [ebp - 0x94]
006205e6 8bf0                     mov esi, eax
006205e8 ffb5fcfeffff             push dword ptr [ebp - 0x104]
006205ee e81d0de1ff               call 0x431310
006205f3 8b8df4feffff             mov ecx, dword ptr [ebp - 0x10c]
006205f9 8d856cffffff             lea eax, [ebp - 0x94]
006205ff 6a01                     push 1
00620601 57                       push edi
00620602 56                       push esi
00620603 50                       push eax
00620604 e877740900               call 0x6b7a80
00620609 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
0062060f 8bb5f0feffff             mov esi, dword ptr [ebp - 0x110]
00620615 8d4d98                   lea ecx, [ebp - 0x68]
00620618 46                       inc esi
00620619 89b5f0feffff             mov dword ptr [ebp - 0x110], esi
0062061f e8cc70dfff               call 0x4176f0
00620624 3bf0                     cmp esi, eax
00620626 0f8239feffff             jb 0x620465
0062062c 8db73c030000             lea esi, [edi + 0x33c]
00620632 f30f101530a6ba00         movss xmm2, dword ptr [0xbaa630]
0062063a 51                       push ecx
0062063b 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
00620641 c704240000803f           mov dword ptr [esp], 0x3f800000
00620648 6a00                     push 0
0062064a 6a02                     push 2
0062064c 6a45                     push 0x45
0062064e e88d623300               call 0x9568e0
00620653 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
0062065b 51                       push ecx
0062065c 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
00620662 c704240000803f           mov dword ptr [esp], 0x3f800000
00620669 6a00                     push 0
0062066b 6a02                     push 2
0062066d 68b2000000               push 0xb2
00620672 e869623300               call 0x9568e0
00620677 e8e4e80c00               call 0x6eef60
0062067c 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00620682 50                       push eax
00620683 33c0                     xor eax, eax
00620685 3885dffeffff             cmp byte ptr [ebp - 0x121], al
0062068b 0f95c0                   setne al
0062068e 83c003                   add eax, 3
00620691 50                       push eax
00620692 57                       push edi
00620693 6840b6c700               push 0xc7b640
00620698 56                       push esi
00620699 6a02                     push 2
0062069b 68e8030000               push 0x3e8
006206a0 e87b84e0ff               call 0x428b20
006206a5 8bc8                     mov ecx, eax
006206a7 8b10                     mov edx, dword ptr [eax]
006206a9 ff520c                   call dword ptr [edx + 0xc]
006206ac 80bddffeffff00           cmp byte ptr [ebp - 0x121], 0
006206b3 0f84c4000000             je 0x62077d
006206b9 c785f8feffff03000000     mov dword ptr [ebp - 0x108], 3
006206c3 8d85d0feffff             lea eax, [ebp - 0x130]
006206c9 50                       push eax
006206ca e8a1e90500               call 0x67f070
006206cf e88ce80c00               call 0x6eef60
006206d4 8bf8                     mov edi, eax
006206d6 e805e90500               call 0x67efe0
006206db f30f59055ca7ba00         mulss xmm0, dword ptr [0xbaa75c]
006206e3 8d85d0feffff             lea eax, [ebp - 0x130]
006206e9 50                       push eax
006206ea 8d95ecfeffff             lea edx, [ebp - 0x114]
006206f0 8d8db8feffff             lea ecx, [ebp - 0x148]
006206f6 f30f5805e8a7ba00         addss xmm0, dword ptr [0xbaa7e8]
006206fe f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
00620706 e8c56adfff               call 0x4171d0
0062070b 8bf0                     mov esi, eax
0062070d c785f4feffff00002041     mov dword ptr [ebp - 0x10c], 0x41200000
00620717 8d85d0feffff             lea eax, [ebp - 0x130]
0062071d 50                       push eax
0062071e 8d95f4feffff             lea edx, [ebp - 0x10c]
00620724 8d8d9cfeffff             lea ecx, [ebp - 0x164]
0062072a e8a16adfff               call 0x4171d0
0062072f 8b8da8feffff             mov ecx, dword ptr [ebp - 0x158]
00620735 83c40c                   add esp, 0xc
00620738 50                       push eax
00620739 8d858cfeffff             lea eax, [ebp - 0x174]
0062073f 50                       push eax
00620740 e8dbfc3e00               call 0xa10420
00620745 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0062074b 57                       push edi
0062074c 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
00620752 6a03                     push 3
00620754 57                       push edi
00620755 56                       push esi
00620756 50                       push eax
00620757 6a02                     push 2
00620759 68e8030000               push 0x3e8
0062075e e8bd83e0ff               call 0x428b20
00620763 8bc8                     mov ecx, eax
00620765 8b10                     mov edx, dword ptr [eax]
00620767 ff520c                   call dword ptr [edx + 0xc]
0062076a 83adf8feffff01           sub dword ptr [ebp - 0x108], 1
00620771 0f854cffffff             jne 0x6206c3
00620777 8db73c030000             lea esi, [edi + 0x33c]
0062077d e8dee70c00               call 0x6eef60
00620782 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00620788 50                       push eax
00620789 6a00                     push 0
0062078b 57                       push edi
0062078c 6840b6c700               push 0xc7b640
00620791 56                       push esi
00620792 6a2e                     push 0x2e
00620794 68e8030000               push 0x3e8
00620799 e88283e0ff               call 0x428b20
0062079e 80bddffeffff00           cmp byte ptr [ebp - 0x121], 0
006207a5 8bf0                     mov esi, eax
006207a7 740a                     je 0x6207b3
006207a9 f30f1005fca6ba00         movss xmm0, dword ptr [0xbaa6fc]
006207b1 eb08                     jmp 0x6207bb
006207b3 f30f1005b0a4ba00         movss xmm0, dword ptr [0xbaa4b0]
006207bb 683c79c300               push 0xc3793c
006207c0 8d95ecfeffff             lea edx, [ebp - 0x114]
006207c6 f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
006207ce 8d8db8feffff             lea ecx, [ebp - 0x148]
006207d4 e8f769dfff               call 0x4171d0
006207d9 83c404                   add esp, 4
006207dc 8bce                     mov ecx, esi
006207de 50                       push eax
006207df e8ccd1e0ff               call 0x42d9b0
006207e4 68c2010000               push 0x1c2
006207e9 8bce                     mov ecx, esi
006207eb e8a056e1ff               call 0x435e90
006207f0 8b06                     mov eax, dword ptr [esi]
006207f2 8bce                     mov ecx, esi
006207f4 ff500c                   call dword ptr [eax + 0xc]
006207f7 33c0                     xor eax, eax
006207f9 8985f8feffff             mov dword ptr [ebp - 0x108], eax
006207ff 90                       nop 
00620800 660f6ec0                 movd xmm0, eax
00620804 f30fe6c0                 cvtdq2pd xmm0, xmm0
00620808 c1e81f                   shr eax, 0x1f
0062080b 51                       push ecx
0062080c f20f5804c500cbba00       addsd xmm0, qword ptr [eax*8 + 0xbacb00]
00620815 8d85d0feffff             lea eax, [ebp - 0x130]
0062081b 660f5ac0                 cvtpd2ps xmm0, xmm0
0062081f f30f590530abba00         mulss xmm0, dword ptr [0xbaab30]
00620827 f30f59053ca1ba00         mulss xmm0, dword ptr [0xbaa13c]
0062082f f30f110424               movss dword ptr [esp], xmm0
00620834 50                       push eax
00620835 e816fb3e00               call 0xa10350
0062083a 83c408                   add esp, 8
0062083d e81ee70c00               call 0x6eef60
00620842 8bf0                     mov esi, eax
00620844 c785ecfeffff00004041     mov dword ptr [ebp - 0x114], 0x41400000
0062084e 8d85ecfeffff             lea eax, [ebp - 0x114]
00620854 50                       push eax
00620855 8d85b8feffff             lea eax, [ebp - 0x148]
0062085b 50                       push eax
0062085c 8d8dd0feffff             lea ecx, [ebp - 0x130]
00620862 e879fc3e00               call 0xa104e0
00620867 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0062086d 56                       push esi
0062086e 6a00                     push 0
00620870 57                       push edi
00620871 50                       push eax
00620872 8d873c030000             lea eax, [edi + 0x33c]
00620878 50                       push eax
00620879 6a01                     push 1
0062087b 6a02                     push 2
0062087d e89e82e0ff               call 0x428b20
00620882 8bf0                     mov esi, eax
00620884 8b0e                     mov ecx, dword ptr [esi]
00620886 51                       push ecx
00620887 c7042400000041           mov dword ptr [esp], 0x41000000
0062088e 8b5140                   mov edx, dword ptr [ecx + 0x40]
00620891 8bce                     mov ecx, esi
00620893 ffd2                     call edx
00620895 8b16                     mov edx, dword ptr [esi]
00620897 8bce                     mov ecx, esi
00620899 ff520c                   call dword ptr [edx + 0xc]
0062089c 8b85f8feffff             mov eax, dword ptr [ebp - 0x108]
006208a2 40                       inc eax
006208a3 8985f8feffff             mov dword ptr [ebp - 0x108], eax
006208a9 83f808                   cmp eax, 8
006208ac 0f824effffff             jb 0x620800
006208b2 80bddffeffff00           cmp byte ptr [ebp - 0x121], 0
006208b9 0f8442010000             je 0x620a01
006208bf c785f8feffff0a000000     mov dword ptr [ebp - 0x108], 0xa
006208c9 0f1f8000000000           nop dword ptr [eax]
006208d0 8d85d0feffff             lea eax, [ebp - 0x130]
006208d6 50                       push eax
006208d7 e894e70500               call 0x67f070
006208dc 83c404                   add esp, 4
006208df c785ecfeffff00002041     mov dword ptr [ebp - 0x114], 0x41200000
006208e9 8d85ecfeffff             lea eax, [ebp - 0x114]
006208ef 8d8dd0feffff             lea ecx, [ebp - 0x130]
006208f5 50                       push eax
006208f6 e845fc3e00               call 0xa10540
006208fb e8e0e60500               call 0x67efe0
00620900 f30f590598a1ba00         mulss xmm0, dword ptr [0xbaa198]
00620908 8d85f4feffff             lea eax, [ebp - 0x10c]
0062090e 50                       push eax
0062090f 8d8dd0feffff             lea ecx, [ebp - 0x130]
00620915 f30f580554a3ba00         addss xmm0, dword ptr [0xbaa354]
0062091d f30f1185f4feffff         movss dword ptr [ebp - 0x10c], xmm0
00620925 e816fc3e00               call 0xa10540
0062092a e831e60c00               call 0x6eef60
0062092f 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00620935 50                       push eax
00620936 6a00                     push 0
00620938 57                       push edi
00620939 8d85d0feffff             lea eax, [ebp - 0x130]
0062093f 50                       push eax
00620940 8d873c030000             lea eax, [edi + 0x33c]
00620946 50                       push eax
00620947 6a01                     push 1
00620949 6a02                     push 2
0062094b e8d081e0ff               call 0x428b20
00620950 8bf0                     mov esi, eax
00620952 51                       push ecx
00620953 8bce                     mov ecx, esi
00620955 c70424cdcc4c3f           mov dword ptr [esp], 0x3f4ccccd
0062095c e82f43e2ff               call 0x444c90
00620961 e87ae60500               call 0x67efe0
00620966 0f570570cbba00           xorps xmm0, xmmword ptr [0xbacb70]
0062096d f30f5905a0a8ba00         mulss xmm0, dword ptr [0xbaa8a0]
00620975 51                       push ecx
00620976 8bce                     mov ecx, esi
00620978 f30f110424               movss dword ptr [esp], xmm0
0062097d e8ee42e2ff               call 0x444c70
00620982 b902000000               mov ecx, 2
00620987 e884e60500               call 0x67f010
0062098c 85c0                     test eax, eax
0062098e 742c                     je 0x6209bc
00620990 e84be60500               call 0x67efe0
00620995 f30f5905d0a0ba00         mulss xmm0, dword ptr [0xbaa0d0]
0062099d 51                       push ecx
0062099e 8bce                     mov ecx, esi
006209a0 f30f5805cca4ba00         addss xmm0, dword ptr [0xbaa4cc]
006209a8 f30f110424               movss dword ptr [esp], xmm0
006209ad e86e570500               call 0x676120
006209b2 51                       push ecx
006209b3 c7042400004041           mov dword ptr [esp], 0x41400000
006209ba eb2a                     jmp 0x6209e6
006209bc e81fe60500               call 0x67efe0
006209c1 f30f5905d0a0ba00         mulss xmm0, dword ptr [0xbaa0d0]
006209c9 51                       push ecx
006209ca 8bce                     mov ecx, esi
006209cc f30f5805e0a3ba00         addss xmm0, dword ptr [0xbaa3e0]
006209d4 f30f110424               movss dword ptr [esp], xmm0
006209d9 e842570500               call 0x676120
006209de 51                       push ecx
006209df c7042400000041           mov dword ptr [esp], 0x41000000
006209e6 8b06                     mov eax, dword ptr [esi]
006209e8 8bce                     mov ecx, esi
006209ea ff5040                   call dword ptr [eax + 0x40]
006209ed 8b06                     mov eax, dword ptr [esi]
006209ef 8bce                     mov ecx, esi
006209f1 ff500c                   call dword ptr [eax + 0xc]
006209f4 83adf8feffff01           sub dword ptr [ebp - 0x108], 1
006209fb 0f85cffeffff             jne 0x6208d0
00620a01 8d4d98                   lea ecx, [ebp - 0x68]
00620a04 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00620a0b e8a06bdfff               call 0x4175b0
00620a10 8db73c030000             lea esi, [edi + 0x33c]
00620a16 eb0c                     jmp 0x620a24
00620a18 6a00                     push 0
00620a1a 68dc0db600               push 0xb60ddc
00620a1f e85c99deff               call 0x40a380
00620a24 c7874c0d000000000000     mov dword ptr [edi + 0xd4c], 0
00620a2e 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00620a34 e8376adfff               call 0x417470
00620a39 84c0                     test al, al
00620a3b 0f84b9370000             je 0x6241fa
00620a41 c787880d000001000000     mov dword ptr [edi + 0xd88], 1
00620a4b c6877101000000           mov byte ptr [edi + 0x171], 0
00620a52 c7875c01000000000000     mov dword ptr [edi + 0x15c], 0
00620a5c c7878801000000000000     mov dword ptr [edi + 0x188], 0
00620a66 e8f5e40c00               call 0x6eef60
00620a6b 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00620a71 6a00                     push 0
00620a73 68acd5c500               push 0xc5d5ac
00620a78 68dcd5c500               push 0xc5d5dc
00620a7d 6a00                     push 0
00620a7f 50                       push eax
00620a80 6a01                     push 1
00620a82 6a00                     push 0
00620a84 6840b6c700               push 0xc7b640
00620a89 56                       push esi
00620a8a 6a02                     push 2
00620a8c 68e8030000               push 0x3e8
00620a91 e88a80e0ff               call 0x428b20
00620a96 50                       push eax
00620a97 e815fe4c00               call 0xaf08b1
00620a9c f30f1015c0adba00         movss xmm2, dword ptr [0xbaadc0]
00620aa4 8d8db8feffff             lea ecx, [ebp - 0x148]
00620aaa 83c414                   add esp, 0x14
00620aad 0f57c9                   xorps xmm1, xmm1
00620ab0 8bf0                     mov esi, eax
00620ab2 e8d9f33e00               call 0xa0fe90
00620ab7 50                       push eax
00620ab8 8bce                     mov ecx, esi
00620aba e83168dfff               call 0x4172f0
00620abf 8b16                     mov edx, dword ptr [esi]
00620ac1 8d87e4010000             lea eax, [edi + 0x1e4]
00620ac7 6a01                     push 1
00620ac9 6a00                     push 0
00620acb 68ff000000               push 0xff
00620ad0 6aff                     push -1
00620ad2 50                       push eax
00620ad3 8bce                     mov ecx, esi
00620ad5 ff523c                   call dword ptr [edx + 0x3c]
00620ad8 8b06                     mov eax, dword ptr [esi]
00620ada 8bce                     mov ecx, esi
00620adc ff500c                   call dword ptr [eax + 0xc]
00620adf 8bcf                     mov ecx, edi
00620ae1 e8da3a0900               call 0x6b45c0
00620ae6 e90f370000               jmp 0x6241fa
00620aeb 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00620af1 e87a69dfff               call 0x417470
00620af6 84c0                     test al, al
00620af8 0f85fc360000             jne 0x6241fa
00620afe 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00620b04 8d85b8feffff             lea eax, [ebp - 0x148]
00620b0a 50                       push eax
00620b0b e88067dfff               call 0x417290
00620b10 f30f10151ca8ba00         movss xmm2, dword ptr [0xbaa81c]
00620b18 8d8d9cfeffff             lea ecx, [ebp - 0x164]
00620b1e 0f57c9                   xorps xmm1, xmm1
00620b21 8bf0                     mov esi, eax
00620b23 e868f33e00               call 0xa0fe90
00620b28 50                       push eax
00620b29 8d858cfeffff             lea eax, [ebp - 0x174]
00620b2f 8bce                     mov ecx, esi
00620b31 50                       push eax
00620b32 81c73c030000             add edi, 0x33c
00620b38 e8e3f83e00               call 0xa10420
00620b3d 50                       push eax
00620b3e 8bcf                     mov ecx, edi
00620b40 e86bc81b00               call 0x7dd3b0
00620b45 e816e40c00               call 0x6eef60
00620b4a 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00620b50 50                       push eax
00620b51 6a00                     push 0
00620b53 ffb5fcfeffff             push dword ptr [ebp - 0x104]
00620b59 6840b6c700               push 0xc7b640
00620b5e 57                       push edi
00620b5f 6a0f                     push 0xf
00620b61 68e8030000               push 0x3e8
00620b66 e8b57fe0ff               call 0x428b20
00620b6b 8bc8                     mov ecx, eax
00620b6d 8b10                     mov edx, dword ptr [eax]
00620b6f ff520c                   call dword ptr [edx + 0xc]
00620b72 8b85fcfeffff             mov eax, dword ptr [ebp - 0x104]
00620b78 8bb5fcfeffff             mov esi, dword ptr [ebp - 0x104]
00620b7e c780880d000000000000     mov dword ptr [eax + 0xd88], 0
00620b88 c6807101000001           mov byte ptr [eax + 0x171], 1
00620b8f 8b8030030000             mov eax, dword ptr [eax + 0x330]
00620b95 8b4024                   mov eax, dword ptr [eax + 0x24]
00620b98 89865c010000             mov dword ptr [esi + 0x15c], eax
00620b9e c7868801000004000000     mov dword ptr [esi + 0x188], 4
00620ba8 e953360000               jmp 0x624200
00620bad 6a00                     push 0
00620baf 8bcf                     mov ecx, edi
00620bb1 e87ac4ffff               call 0x61d030
00620bb6 e93f360000               jmp 0x6241fa
00620bbb 8bcf                     mov ecx, edi
00620bbd e8fedd0000               call 0x62e9c0
00620bc2 e933360000               jmp 0x6241fa
00620bc7 8bcf                     mov ecx, edi
00620bc9 e862e20000               call 0x62ee30
00620bce e927360000               jmp 0x6241fa
00620bd3 8bcf                     mov ecx, edi
00620bd5 e816ec0000               call 0x62f7f0
00620bda e91b360000               jmp 0x6241fa
00620bdf 8bcf                     mov ecx, edi
00620be1 e8aa000100               call 0x630c90
00620be6 e90f360000               jmp 0x6241fa
00620beb 8bcf                     mov ecx, edi
00620bed e82e1c0100               call 0x632820
00620bf2 6a14                     push 0x14
00620bf4 8bcf                     mov ecx, edi
00620bf6 e855040100               call 0x631050
00620bfb e9fa350000               jmp 0x6241fa
00620c00 837f3000                 cmp dword ptr [edi + 0x30], 0
00620c04 0f8544020000             jne 0x620e4e
00620c0a 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00620c10 c745ac44e0b100           mov dword ptr [ebp - 0x54], 0xb1e044
00620c17 c745b020e0b100           mov dword ptr [ebp - 0x50], 0xb1e020
00620c1e c745b430ddb100           mov dword ptr [ebp - 0x4c], 0xb1dd30
00620c25 c7459cfcddb100           mov dword ptr [ebp - 0x64], 0xb1ddfc
00620c2c c745a0c0ddb100           mov dword ptr [ebp - 0x60], 0xb1ddc0
00620c33 c745a48039b600           mov dword ptr [ebp - 0x5c], 0xb63980
00620c3a e881ba0800               call 0x6ac6c0
00620c3f 84c0                     test al, al
00620c41 8d55ac                   lea edx, [ebp - 0x54]
00620c44 8d4d9c                   lea ecx, [ebp - 0x64]
00620c47 0f44ca                   cmove ecx, edx
00620c4a 898de4feffff             mov dword ptr [ebp - 0x11c], ecx
00620c50 8bcf                     mov ecx, edi
00620c52 6a14                     push 0x14
00620c54 e8f7030100               call 0x631050
00620c59 8bcf                     mov ecx, edi
00620c5b e870bc0800               call 0x6ac8d0
00620c60 8d8f60030000             lea ecx, [edi + 0x360]
00620c66 8985f0feffff             mov dword ptr [ebp - 0x110], eax
00620c6c e85ff23e00               call 0xa0fed0
00620c71 f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
00620c79 d99decfeffff             fstp dword ptr [ebp - 0x114]
00620c7f 0f2f85ecfeffff           comiss xmm0, dword ptr [ebp - 0x114]
00620c86 7636                     jbe 0x620cbe
00620c88 8b85e4feffff             mov eax, dword ptr [ebp - 0x11c]
00620c8e 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00620c94 8b00                     mov eax, dword ptr [eax]
00620c96 8985e4feffff             mov dword ptr [ebp - 0x11c], eax
00620c9c e81fba0800               call 0x6ac6c0
00620ca1 8d4f48                   lea ecx, [edi + 0x48]
00620ca4 6a00                     push 0
00620ca6 ffb5e4feffff             push dword ptr [ebp - 0x11c]
00620cac 84c0                     test al, al
00620cae 7407                     je 0x620cb7
00620cb0 e8cb96deff               call 0x40a380
00620cb5 eb59                     jmp 0x620d10
00620cb7 e8249adeff               call 0x40a6e0
00620cbc eb52                     jmp 0x620d10
00620cbe 8b85f0feffff             mov eax, dword ptr [ebp - 0x110]
00620cc4 8d4f48                   lea ecx, [edi + 0x48]
00620cc7 6a00                     push 0
00620cc9 83f803                   cmp eax, 3
00620ccc 750f                     jne 0x620cdd
00620cce 8b85e4feffff             mov eax, dword ptr [ebp - 0x11c]
00620cd4 ff30                     push dword ptr [eax]
00620cd6 e8a596deff               call 0x40a380
00620cdb eb33                     jmp 0x620d10
00620cdd 83f801                   cmp eax, 1
00620ce0 8b85e4feffff             mov eax, dword ptr [ebp - 0x11c]
00620ce6 750a                     jne 0x620cf2
00620ce8 ff7004                   push dword ptr [eax + 4]
00620ceb e89096deff               call 0x40a380
00620cf0 eb1e                     jmp 0x620d10
00620cf2 ff7008                   push dword ptr [eax + 8]
00620cf5 e88696deff               call 0x40a380
00620cfa 83bdf0feffff00           cmp dword ptr [ebp - 0x110], 0
00620d01 8d4f48                   lea ecx, [edi + 0x48]
00620d04 0f94c0                   sete al
00620d07 0fb6c0                   movzx eax, al
00620d0a 50                       push eax
00620d0b e8504fe1ff               call 0x435c60
00620d10 68eca4b100               push 0xb1a4ec
00620d15 8d4f48                   lea ecx, [edi + 0x48]
00620d18 e8b397deff               call 0x40a4d0
00620d1d 84c0                     test al, al
00620d1f 0f849c000000             je 0x620dc1
00620d25 8d8f60030000             lea ecx, [edi + 0x360]
00620d2b e870f13e00               call 0xa0fea0
00620d30 d80dd0a2ba00             fmul dword ptr [0xbaa2d0]
00620d36 f30f1015a4a6ba00         movss xmm2, dword ptr [0xbaa6a4]
00620d3e f30f100d54a4ba00         movss xmm1, dword ptr [0xbaa454]
00620d46 d99df8feffff             fstp dword ptr [ebp - 0x108]
00620d4c f30f1085f8feffff         movss xmm0, dword ptr [ebp - 0x108]
00620d54 0f2fd0                   comiss xmm2, xmm0
00620d57 7625                     jbe 0x620d7e
00620d59 f30f101dd0a2ba00         movss xmm3, dword ptr [0xbaa2d0]
00620d61 51                       push ecx
00620d62 b101                     mov cl, 1
00620d64 c704240000803f           mov dword ptr [esp], 0x3f800000
00620d6b e8d0483f00               call 0xa15640
00620d70 0f28c8                   movaps xmm1, xmm0
00620d73 83c404                   add esp, 4
00620d76 f30f1085f8feffff         movss xmm0, dword ptr [ebp - 0x108]
00620d7e f30f1025a4a7ba00         movss xmm4, dword ptr [0xbaa7a4]
00620d86 0f2fc4                   comiss xmm0, xmm4
00620d89 7628                     jbe 0x620db3
00620d8b f30f101d54a4ba00         movss xmm3, dword ptr [0xbaa454]
00620d93 0f28cc                   movaps xmm1, xmm4
00620d96 f30f10151ca8ba00         movss xmm2, dword ptr [0xbaa81c]
00620d9e 51                       push ecx
00620d9f b101                     mov cl, 1
00620da1 c7042400000040           mov dword ptr [esp], 0x40000000
00620da8 e893483f00               call 0xa15640
00620dad 83c404                   add esp, 4
00620db0 0f28c8                   movaps xmm1, xmm0
00620db3 51                       push ecx
00620db4 8d4f48                   lea ecx, [edi + 0x48]
00620db7 f30f110c24               movss dword ptr [esp], xmm1
00620dbc e88f00e2ff               call 0x440e50
00620dc1 837f2c6a                 cmp dword ptr [edi + 0x2c], 0x6a
00620dc5 7548                     jne 0x620e0f
00620dc7 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00620dcd e8de45e0ff               call 0x4253b0
00620dd2 8d4f48                   lea ecx, [edi + 0x48]
00620dd5 83f80c                   cmp eax, 0xc
00620dd8 7515                     jne 0x620def
00620dda e83166deff               call 0x407410
00620ddf 68ff000000               push 0xff
00620de4 6a24                     push 0x24
00620de6 6a1c                     push 0x1c
00620de8 68ee000000               push 0xee
00620ded eb19                     jmp 0x620e08
00620def e81c66deff               call 0x407410
00620df4 68ff000000               push 0xff
00620df9 68ff000000               push 0xff
00620dfe 68ff000000               push 0xff
00620e03 68ff000000               push 0xff
00620e08 8bc8                     mov ecx, eax
00620e0a e841210600               call 0x682f50
00620e0f 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00620e15 e8366adfff               call 0x417850
00620e1a 8bc8                     mov ecx, eax
00620e1c e82f87e0ff               call 0x429550
00620e21 8bb5fcfeffff             mov esi, dword ptr [ebp - 0x104]
00620e27 84c0                     test al, al
00620e29 b99a020000               mov ecx, 0x29a
00620e2e ba64000000               mov edx, 0x64
00620e33 0f45ca                   cmovne ecx, edx
00620e36 398f880d0000             cmp dword ptr [edi + 0xd88], ecx
00620e3c 0f8ebe330000             jle 0x624200
00620e42 c7473001000000           mov dword ptr [edi + 0x30], 1
00620e49 e9b2330000               jmp 0x624200
00620e4e 80bf7101000000           cmp byte ptr [edi + 0x171], 0
00620e55 0f84cb000000             je 0x620f26
00620e5b b902000000               mov ecx, 2
00620e60 c6877101000000           mov byte ptr [edi + 0x171], 0
00620e67 e8a4e10500               call 0x67f010
00620e6c 83c003                   add eax, 3
00620e6f 8985f8feffff             mov dword ptr [ebp - 0x108], eax
00620e75 85c0                     test eax, eax
00620e77 0f8ea0000000             jle 0x620f1d
00620e7d 0f1f00                   nop dword ptr [eax]
00620e80 e8dbe00c00               call 0x6eef60
00620e85 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00620e8b 8bf0                     mov esi, eax
00620e8d e8ee65deff               call 0x407480
00620e92 6a00                     push 0
00620e94 6a00                     push 0
00620e96 6a00                     push 0
00620e98 51                       push ecx
00620e99 c7042400002042           mov dword ptr [esp], 0x42200000
00620ea0 8d8f3c030000             lea ecx, [edi + 0x33c]
00620ea6 51                       push ecx
00620ea7 8d8db8feffff             lea ecx, [ebp - 0x148]
00620ead 51                       push ecx
00620eae 8bc8                     mov ecx, eax
00620eb0 e86b261f00               call 0x813520
00620eb5 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00620ebb 6a00                     push 0
00620ebd 68acd6c500               push 0xc5d6ac
00620ec2 68dcd5c500               push 0xc5d5dc
00620ec7 6a00                     push 0
00620ec9 56                       push esi
00620eca 6a01                     push 1
00620ecc 57                       push edi
00620ecd 6840b6c700               push 0xc7b640
00620ed2 50                       push eax
00620ed3 6a00                     push 0
00620ed5 6a17                     push 0x17
00620ed7 e8447ce0ff               call 0x428b20
00620edc 50                       push eax
00620edd e8cff94c00               call 0xaf08b1
00620ee2 83c414                   add esp, 0x14
00620ee5 8d8d6cffffff             lea ecx, [ebp - 0x94]
00620eeb 8bf0                     mov esi, eax
00620eed 6a00                     push 0
00620eef 6a00                     push 0
00620ef1 6aff                     push -1
00620ef3 e8784de1ff               call 0x435c70
00620ef8 50                       push eax
00620ef9 8bce                     mov ecx, esi
00620efb e870c90800               call 0x6ad870
00620f00 6a00                     push 0
00620f02 8bce                     mov ecx, esi
00620f04 e81753e1ff               call 0x436220
00620f09 8b06                     mov eax, dword ptr [esi]
00620f0b 8bce                     mov ecx, esi
00620f0d ff500c                   call dword ptr [eax + 0xc]
00620f10 83adf8feffff01           sub dword ptr [ebp - 0x108], 1
00620f17 0f8563ffffff             jne 0x620e80
00620f1d 80bf7101000000           cmp byte ptr [edi + 0x171], 0
00620f24 7539                     jne 0x620f5f
00620f26 6840b6c700               push 0xc7b640
00620f2b 8d8f60030000             lea ecx, [edi + 0x360]
00620f31 e87ac41b00               call 0x7dd3b0
00620f36 8b87bc030000             mov eax, dword ptr [edi + 0x3bc]
00620f3c 85c0                     test eax, eax
00620f3e 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00620f44 0f45c8                   cmovne ecx, eax
00620f47 8d85b8feffff             lea eax, [ebp - 0x148]
00620f4d 50                       push eax
00620f4e e83d63dfff               call 0x417290
00620f53 50                       push eax
00620f54 8d8f3c030000             lea ecx, [edi + 0x33c]
00620f5a e851c41b00               call 0x7dd3b0
00620f5f f30f10876c030000         movss xmm0, dword ptr [edi + 0x36c]
00620f67 f30f590554a3ba00         mulss xmm0, dword ptr [0xbaa354]
00620f6f f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
00620f77 e97e320000               jmp 0x6241fa
00620f7c 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00620f82 e84907e1ff               call 0x4316d0
00620f87 8bcf                     mov ecx, edi
00620f89 83f8ff                   cmp eax, -1
00620f8c 7513                     jne 0x620fa1
00620f8e e81d1cffff               call 0x612bb0
00620f93 6a00                     push 0
00620f95 8bcf                     mov ecx, edi
00620f97 e884830800               call 0x6a9320
00620f9c e97a000000               jmp 0x62101b
00620fa1 e84a1bffff               call 0x612af0
00620fa6 84c0                     test al, al
00620fa8 7409                     je 0x620fb3
00620faa 8bcf                     mov ecx, edi
00620fac e8ff1bffff               call 0x612bb0
00620fb1 eb48                     jmp 0x620ffb
00620fb3 f30f10876c030000         movss xmm0, dword ptr [edi + 0x36c]
00620fbb f30f590554a3ba00         mulss xmm0, dword ptr [0xbaa354]
00620fc3 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00620fc9 f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
00620fd1 e8aa64deff               call 0x407480
00620fd6 51                       push ecx
00620fd7 c7042400000000           mov dword ptr [esp], 0
00620fde 8db73c030000             lea esi, [edi + 0x33c]
00620fe4 56                       push esi
00620fe5 8d8db8feffff             lea ecx, [ebp - 0x148]
00620feb 51                       push ecx
00620fec 8bc8                     mov ecx, eax
00620fee e89d50e1ff               call 0x436090
00620ff3 50                       push eax
00620ff4 8bce                     mov ecx, esi
00620ff6 e8b5c31b00               call 0x7dd3b0
00620ffb 51                       push ecx
00620ffc c7042400007041           mov dword ptr [esp], 0x41700000
00621003 6840b6c700               push 0xc7b640
00621008 6a13                     push 0x13
0062100a 6a08                     push 8
0062100c 51                       push ecx
0062100d 8bcf                     mov ecx, edi
0062100f c7042400004844           mov dword ptr [esp], 0x44480000
00621016 e81540ffff               call 0x615030
0062101b 8bcf                     mov ecx, edi
0062101d e8aeb80800               call 0x6ac8d0
00621022 8d8f60030000             lea ecx, [edi + 0x360]
00621028 8bf0                     mov esi, eax
0062102a e8a1ee3e00               call 0xa0fed0
0062102f f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
00621037 b803000000               mov eax, 3
0062103c d99decfeffff             fstp dword ptr [ebp - 0x114]
00621042 0f2f85ecfeffff           comiss xmm0, dword ptr [ebp - 0x114]
00621049 8bcf                     mov ecx, edi
0062104b 0f47f0                   cmova esi, eax
0062104e 56                       push esi
0062104f e89c2dffff               call 0x613df0
00621054 e9a1310000               jmp 0x6241fa
00621059 8bcf                     mov ecx, edi
0062105b e8e0a20100               call 0x63b340
00621060 6a05                     push 5
00621062 8bcf                     mov ecx, edi
00621064 e8e7ff0000               call 0x631050
00621069 e98c310000               jmp 0x6241fa
0062106e 6a14                     push 0x14
00621070 8bcf                     mov ecx, edi
00621072 e8d9ff0000               call 0x631050
00621077 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0062107d e8fe63deff               call 0x407480
00621082 8bc8                     mov ecx, eax
00621084 e8d779e0ff               call 0x428a60
00621089 f30f109f70030000         movss xmm3, dword ptr [edi + 0x370]
00621091 8d8f3c030000             lea ecx, [edi + 0x33c]
00621097 6a04                     push 4
00621099 51                       push ecx
0062109a 8d4d98                   lea ecx, [ebp - 0x68]
0062109d 51                       push ecx
0062109e 8bc8                     mov ecx, eax
006210a0 e8eb96dfff               call 0x41a790
006210a5 c745fc0a000000           mov dword ptr [ebp - 4], 0xa
006210ac 8d4d98                   lea ecx, [ebp - 0x68]
006210af 33f6                     xor esi, esi
006210b1 89b5f8feffff             mov dword ptr [ebp - 0x108], esi
006210b7 e83466dfff               call 0x4176f0
006210bc 85c0                     test eax, eax
006210be 0f844f030000             je 0x621413
006210c4 56                       push esi
006210c5 8d4d98                   lea ecx, [ebp - 0x68]
006210c8 e85365dfff               call 0x417620
006210cd 8b08                     mov ecx, dword ptr [eax]
006210cf e89c63dfff               call 0x417470
006210d4 84c0                     test al, al
006210d6 0f8520030000             jne 0x6213fc
006210dc 8b0d7816c700             mov ecx, dword ptr [0xc71678]
006210e2 e86967dfff               call 0x417850
006210e7 8bc8                     mov ecx, eax
006210e9 e86284e0ff               call 0x429550
006210ee 84c0                     test al, al
006210f0 7420                     je 0x621112
006210f2 56                       push esi
006210f3 8d4d98                   lea ecx, [ebp - 0x68]
006210f6 e82565dfff               call 0x417620
006210fb 8b08                     mov ecx, dword ptr [eax]
006210fd e89e63dfff               call 0x4174a0
00621102 50                       push eax
00621103 8bcf                     mov ecx, edi
00621105 e8967e0800               call 0x6a8fa0
0062110a 84c0                     test al, al
0062110c 0f84ea020000             je 0x6213fc
00621112 56                       push esi
00621113 8d4d98                   lea ecx, [ebp - 0x68]
00621116 e80565dfff               call 0x417620
0062111b 8b08                     mov ecx, dword ptr [eax]
0062111d e83e66ebff               call 0x4d7760
00621122 8d4d98                   lea ecx, [ebp - 0x68]
00621125 56                       push esi
00621126 84c0                     test al, al
00621128 7432                     je 0x62115c
0062112a e8f164dfff               call 0x417620
0062112f 8b08                     mov ecx, dword ptr [eax]
00621131 e85abbfeff               call 0x60cc90
00621136 8bc8                     mov ecx, eax
00621138 8985ecfeffff             mov dword ptr [ebp - 0x114], eax
0062113e e8cdbdfeff               call 0x60cf10
00621143 84c0                     test al, al
00621145 0f84b1020000             je 0x6213fc
0062114b 8b8decfeffff             mov ecx, dword ptr [ebp - 0x114]
00621151 57                       push edi
00621152 e889043400               call 0x9615e0
00621157 e9a0020000               jmp 0x6213fc
0062115c e8bf64dfff               call 0x417620
00621161 8b08                     mov ecx, dword ptr [eax]
00621163 e8c803e1ff               call 0x431530
00621168 84c0                     test al, al
0062116a 0f848c020000             je 0x6213fc
00621170 56                       push esi
00621171 8d4d98                   lea ecx, [ebp - 0x68]
00621174 e8a764dfff               call 0x417620
00621179 8b08                     mov ecx, dword ptr [eax]
0062117b e8c04ce1ff               call 0x435e40
00621180 8bf0                     mov esi, eax
00621182 8bce                     mov ecx, esi
00621184 89b5a8feffff             mov dword ptr [ebp - 0x158], esi
0062118a e8e160dfff               call 0x417270
0062118f 83f809                   cmp eax, 9
00621192 0f845e020000             je 0x6213f6
00621198 8bce                     mov ecx, esi
0062119a e8d160dfff               call 0x417270
0062119f 83f82d                   cmp eax, 0x2d
006211a2 0f844e020000             je 0x6213f6
006211a8 8bce                     mov ecx, esi
006211aa e8c160dfff               call 0x417270
006211af 83f828                   cmp eax, 0x28
006211b2 0f843e020000             je 0x6213f6
006211b8 68504cc300               push 0xc34c50
006211bd 8d45a8                   lea eax, [ebp - 0x58]
006211c0 8bce                     mov ecx, esi
006211c2 50                       push eax
006211c3 e8f865dfff               call 0x4177c0
006211c8 8bd0                     mov edx, eax
006211ca 8d8d58feffff             lea ecx, [ebp - 0x1a8]
006211d0 e89b5fdfff               call 0x417170
006211d5 83c404                   add esp, 4
006211d8 8bc8                     mov ecx, eax
006211da e8d15fdfff               call 0x4171b0
006211df 84c0                     test al, al
006211e1 7420                     je 0x621203
006211e3 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
006211e9 e862c5faff               call 0x5cd750
006211ee 0f57d2                   xorps xmm2, xmm2
006211f1 0f28c8                   movaps xmm1, xmm0
006211f4 8bce                     mov ecx, esi
006211f6 e865b50800               call 0x6ac760
006211fb 85c0                     test eax, eax
006211fd 0f84f3010000             je 0x6213f6
00621203 8bce                     mov ecx, esi
00621205 e856bbfeff               call 0x60cd60
0062120a 84c0                     test al, al
0062120c 0f85e4010000             jne 0x6213f6
00621212 6a01                     push 1
00621214 8bce                     mov ecx, esi
00621216 e855bbfeff               call 0x60cd70
0062121b 8bce                     mov ecx, esi
0062121d e8eebafeff               call 0x60cd10
00621222 85c0                     test eax, eax
00621224 8bce                     mov ecx, esi
00621226 0f9f85dffeffff           setg byte ptr [ebp - 0x121]
0062122d 85c0                     test eax, eax
0062122f 7e1e                     jle 0x62124f
00621231 e80abbfeff               call 0x60cd40
00621236 8b08                     mov ecx, dword ptr [eax]
00621238 8b4004                   mov eax, dword ptr [eax + 4]
0062123b 8985d4feffff             mov dword ptr [ebp - 0x12c], eax
00621241 8d85d0feffff             lea eax, [ebp - 0x130]
00621247 898dd0feffff             mov dword ptr [ebp - 0x130], ecx
0062124d eb0c                     jmp 0x62125b
0062124f 8d85b8feffff             lea eax, [ebp - 0x148]
00621255 50                       push eax
00621256 e87560dfff               call 0x4172d0
0062125b 80bddffeffff00           cmp byte ptr [ebp - 0x121], 0
00621262 8b08                     mov ecx, dword ptr [eax]
00621264 8b4004                   mov eax, dword ptr [eax + 4]
00621267 898598feffff             mov dword ptr [ebp - 0x168], eax
0062126d 8d85ecfeffff             lea eax, [ebp - 0x114]
00621273 898d94feffff             mov dword ptr [ebp - 0x16c], ecx
00621279 8d8d94feffff             lea ecx, [ebp - 0x16c]
0062127f c785ecfeffffbe9faa3f     mov dword ptr [ebp - 0x114], 0x3faa9fbe
00621289 50                       push eax
0062128a 7416                     je 0x6212a2
0062128c 8d859cfeffff             lea eax, [ebp - 0x164]
00621292 50                       push eax
00621293 e848f23e00               call 0xa104e0
00621298 50                       push eax
00621299 8bce                     mov ecx, esi
0062129b e880bafeff               call 0x60cd20
006212a0 eb14                     jmp 0x6212b6
006212a2 8d858cfeffff             lea eax, [ebp - 0x174]
006212a8 50                       push eax
006212a9 e832f23e00               call 0xa104e0
006212ae 50                       push eax
006212af 8bce                     mov ecx, esi
006212b1 e85a76e0ff               call 0x428910
006212b6 8bce                     mov ecx, esi
006212b8 e89304e1ff               call 0x431750
006212bd d80d28a5ba00             fmul dword ptr [0xbaa528]
006212c3 51                       push ecx
006212c4 8bce                     mov ecx, esi
006212c6 d91c24                   fstp dword ptr [esp]
006212c9 e8f24c0500               call 0x675fc0
006212ce 51                       push ecx
006212cf 8d8584feffff             lea eax, [ebp - 0x17c]
006212d5 c704240000b442           mov dword ptr [esp], 0x42b40000
006212dc 50                       push eax
006212dd 8d8d94feffff             lea ecx, [ebp - 0x16c]
006212e3 e8f8ef3e00               call 0xa102e0
006212e8 8d8d7cfeffff             lea ecx, [ebp - 0x184]
006212ee 51                       push ecx
006212ef 8bc8                     mov ecx, eax
006212f1 e83aed3e00               call 0xa10030
006212f6 50                       push eax
006212f7 8d8d94feffff             lea ecx, [ebp - 0x16c]
006212fd e8aec01b00               call 0x7dd3b0
00621302 8d8538feffff             lea eax, [ebp - 0x1c8]
00621308 8bce                     mov ecx, esi
0062130a 50                       push eax
0062130b e8805fdfff               call 0x417290
00621310 8bf0                     mov esi, eax
00621312 c785f4feffff0000a040     mov dword ptr [ebp - 0x10c], 0x40a00000
0062131c 8d85f4feffff             lea eax, [ebp - 0x10c]
00621322 50                       push eax
00621323 8d8540feffff             lea eax, [ebp - 0x1c0]
00621329 50                       push eax
0062132a 8d8d94feffff             lea ecx, [ebp - 0x16c]
00621330 e8abf13e00               call 0xa104e0
00621335 50                       push eax
00621336 8d8548feffff             lea eax, [ebp - 0x1b8]
0062133c 8bce                     mov ecx, esi
0062133e 50                       push eax
0062133f e83cf13e00               call 0xa10480
00621344 8bb5a8feffff             mov esi, dword ptr [ebp - 0x158]
0062134a 8bce                     mov ecx, esi
0062134c 50                       push eax
0062134d e89e75e0ff               call 0x4288f0
00621352 8bce                     mov ecx, esi
00621354 e8175fdfff               call 0x417270
00621359 83f823                   cmp eax, 0x23
0062135c 7421                     je 0x62137f
0062135e 8bce                     mov ecx, esi
00621360 e80b5fdfff               call 0x417270
00621365 83f825                   cmp eax, 0x25
00621368 7415                     je 0x62137f
0062136a 8bce                     mov ecx, esi
0062136c e8ff5edfff               call 0x417270
00621371 83f826                   cmp eax, 0x26
00621374 7409                     je 0x62137f
00621376 6a15                     push 0x15
00621378 8bce                     mov ecx, esi
0062137a e881900500               call 0x67a400
0062137f 8bce                     mov ecx, esi
00621381 e81a61dfff               call 0x4174a0
00621386 50                       push eax
00621387 8bce                     mov ecx, esi
00621389 e8028e0500               call 0x67a190
0062138e 8bce                     mov ecx, esi
00621390 8bf8                     mov edi, eax
00621392 e8c98ee0ff               call 0x42a260
00621397 50                       push eax
00621398 8bcf                     mov ecx, edi
0062139a e8017f0800               call 0x6a92a0
0062139f 8d8550feffff             lea eax, [ebp - 0x1b0]
006213a5 8bce                     mov ecx, esi
006213a7 50                       push eax
006213a8 e8e35edfff               call 0x417290
006213ad 8bf0                     mov esi, eax
006213af c785e4feffff00002041     mov dword ptr [ebp - 0x11c], 0x41200000
006213b9 8d85e4feffff             lea eax, [ebp - 0x11c]
006213bf 50                       push eax
006213c0 8d8528feffff             lea eax, [ebp - 0x1d8]
006213c6 50                       push eax
006213c7 8d8d94feffff             lea ecx, [ebp - 0x16c]
006213cd e80ef13e00               call 0xa104e0
006213d2 50                       push eax
006213d3 8d8530feffff             lea eax, [ebp - 0x1d0]
006213d9 8bce                     mov ecx, esi
006213db 50                       push eax
006213dc e83ff03e00               call 0xa10420
006213e1 50                       push eax
006213e2 8bcf                     mov ecx, edi
006213e4 e80775e0ff               call 0x4288f0
006213e9 8b07                     mov eax, dword ptr [edi]
006213eb 8bcf                     mov ecx, edi
006213ed ff500c                   call dword ptr [eax + 0xc]
006213f0 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
006213f6 8bb5f8feffff             mov esi, dword ptr [ebp - 0x108]
006213fc 46                       inc esi
006213fd 8d4d98                   lea ecx, [ebp - 0x68]
00621400 89b5f8feffff             mov dword ptr [ebp - 0x108], esi
00621406 e8e562dfff               call 0x4176f0
0062140b 3bf0                     cmp esi, eax
0062140d 0f82b1fcffff             jb 0x6210c4
00621413 6a03                     push 3
00621415 8bcf                     mov ecx, edi
00621417 e8d429ffff               call 0x613df0
0062141c 8d4d98                   lea ecx, [ebp - 0x68]
0062141f e9ca2d0000               jmp 0x6241ee
00621424 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0062142a e8b102e1ff               call 0x4316e0
0062142f 6840b6c700               push 0xc7b640
00621434 8b08                     mov ecx, dword ptr [eax]
00621436 8b4004                   mov eax, dword ptr [eax + 4]
00621439 898dc0feffff             mov dword ptr [ebp - 0x140], ecx
0062143f 8d8dc0feffff             lea ecx, [ebp - 0x140]
00621445 8985c4feffff             mov dword ptr [ebp - 0x13c], eax
0062144b e8b0f13e00               call 0xa10600
00621450 84c0                     test al, al
00621452 745a                     je 0x6214ae
00621454 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0062145a e8114de1ff               call 0x436170
0062145f 8bd0                     mov edx, eax
00621461 8d8db8feffff             lea ecx, [ebp - 0x148]
00621467 e864dd0500               call 0x67f1d0
0062146c 50                       push eax
0062146d 8d8dc0feffff             lea ecx, [ebp - 0x140]
00621473 e838bf1b00               call 0x7dd3b0
00621478 6840b6c700               push 0xc7b640
0062147d 8d8dc0feffff             lea ecx, [ebp - 0x140]
00621483 e878f13e00               call 0xa10600
00621488 84c0                     test al, al
0062148a 7422                     je 0x6214ae
0062148c f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
00621494 8d8db8feffff             lea ecx, [ebp - 0x148]
0062149a 0f57c9                   xorps xmm1, xmm1
0062149d e8eee93e00               call 0xa0fe90
006214a2 50                       push eax
006214a3 8d8dc0feffff             lea ecx, [ebp - 0x140]
006214a9 e802bf1b00               call 0x7dd3b0
006214ae 8d8dc0feffff             lea ecx, [ebp - 0x140]
006214b4 e8d7ee3e00               call 0xa10390
006214b9 f30f1015f8a1ba00         movss xmm2, dword ptr [0xbaa1f8]
006214c1 f30f1087600d0000         movss xmm0, dword ptr [edi + 0xd60]
006214c9 d99decfeffff             fstp dword ptr [ebp - 0x114]
006214cf f30f108decfeffff         movss xmm1, dword ptr [ebp - 0x114]
006214d7 e8d4130600               call 0x6828b0
006214dc 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
006214e2 8d85b8feffff             lea eax, [ebp - 0x148]
006214e8 50                       push eax
006214e9 f30f1187600d0000         movss dword ptr [edi + 0xd60], xmm0
006214f1 e89a5ddfff               call 0x417290
006214f6 f30f1087600d0000         movss xmm0, dword ptr [edi + 0xd60]
006214fe 8bf0                     mov esi, eax
00621500 51                       push ecx
00621501 8d859cfeffff             lea eax, [ebp - 0x164]
00621507 f30f110424               movss dword ptr [esp], xmm0
0062150c 50                       push eax
0062150d e83eee3e00               call 0xa10350
00621512 83c408                   add esp, 8
00621515 c785ecfeffff00004842     mov dword ptr [ebp - 0x114], 0x42480000
0062151f 8d8decfeffff             lea ecx, [ebp - 0x114]
00621525 51                       push ecx
00621526 8d8d8cfeffff             lea ecx, [ebp - 0x174]
0062152c 51                       push ecx
0062152d 8bc8                     mov ecx, eax
0062152f e8acef3e00               call 0xa104e0
00621534 50                       push eax
00621535 8d85b0feffff             lea eax, [ebp - 0x150]
0062153b 8bce                     mov ecx, esi
0062153d 50                       push eax
0062153e e8ddee3e00               call 0xa10420
00621543 8db73c030000             lea esi, [edi + 0x33c]
00621549 56                       push esi
0062154a 8d8584feffff             lea eax, [ebp - 0x17c]
00621550 50                       push eax
00621551 8d8db0feffff             lea ecx, [ebp - 0x150]
00621557 e824ef3e00               call 0xa10480
0062155c 8d8decfeffff             lea ecx, [ebp - 0x114]
00621562 c785ecfeffff9a99993e     mov dword ptr [ebp - 0x114], 0x3e99999a
0062156c 51                       push ecx
0062156d 8d8db8feffff             lea ecx, [ebp - 0x148]
00621573 51                       push ecx
00621574 8bc8                     mov ecx, eax
00621576 e865ef3e00               call 0xa104e0
0062157b 50                       push eax
0062157c 8d8f60030000             lea ecx, [edi + 0x360]
00621582 e8c9ee3e00               call 0xa10450
00621587 f30f10876c030000         movss xmm0, dword ptr [edi + 0x36c]
0062158f 8d857cfeffff             lea eax, [ebp - 0x184]
00621595 f30f590554a3ba00         mulss xmm0, dword ptr [0xbaa354]
0062159d 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
006215a3 50                       push eax
006215a4 f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
006215ac e8df5cdfff               call 0x417290
006215b1 50                       push eax
006215b2 8d85d0feffff             lea eax, [ebp - 0x130]
006215b8 8bce                     mov ecx, esi
006215ba 50                       push eax
006215bb e8c0ee3e00               call 0xa10480
006215c0 8d8dd0feffff             lea ecx, [ebp - 0x130]
006215c6 e8c5ed3e00               call 0xa10390
006215cb d825b4a9ba00             fsub dword ptr [0xbaa9b4]
006215d1 d99decfeffff             fstp dword ptr [ebp - 0x114]
006215d7 f30f1085ecfeffff         movss xmm0, dword ptr [ebp - 0x114]
006215df e85c110600               call 0x682740
006215e4 51                       push ecx
006215e5 8d4f48                   lea ecx, [edi + 0x48]
006215e8 f30f110424               movss dword ptr [esp], xmm0
006215ed e88ed8e1ff               call 0x43ee80
006215f2 8d4f48                   lea ecx, [edi + 0x48]
006215f5 e8165cdfff               call 0x417210
006215fa d99decfeffff             fstp dword ptr [ebp - 0x114]
00621600 f30f1085ecfeffff         movss xmm0, dword ptr [ebp - 0x114]
00621608 8d4f48                   lea ecx, [edi + 0x48]
0062160b 0f2f0554a4ba00           comiss xmm0, dword ptr [0xbaa454]
00621612 6a00                     push 0
00621614 0f9785dffeffff           seta byte ptr [ebp - 0x121]
0062161b e8e09bdeff               call 0x40b200
00621620 8a8ddffeffff             mov cl, byte ptr [ebp - 0x121]
00621626 884832                   mov byte ptr [eax + 0x32], cl
00621629 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0062162f e81c62dfff               call 0x417850
00621634 8bc8                     mov ecx, eax
00621636 e8157fe0ff               call 0x429550
0062163b 84c0                     test al, al
0062163d ba3c000000               mov edx, 0x3c
00621642 b903000000               mov ecx, 3
00621647 0f45ca                   cmovne ecx, edx
0062164a 6a00                     push 0
0062164c 51                       push ecx
0062164d 8bcf                     mov ecx, edi
0062164f e8bcb00800               call 0x6ac710
00621654 84c0                     test al, al
00621656 0f849e2b0000             je 0x6241fa
0062165c 8bb710040000             mov esi, dword ptr [edi + 0x410]
00621662 8d85b8feffff             lea eax, [ebp - 0x148]
00621668 50                       push eax
00621669 8d8dd0feffff             lea ecx, [ebp - 0x130]
0062166f e8bce93e00               call 0xa10030
00621674 51                       push ecx
00621675 c704240000803f           mov dword ptr [esp], 0x3f800000
0062167c 8bce                     mov ecx, esi
0062167e 57                       push edi
0062167f 6a01                     push 1
00621681 6a00                     push 0
00621683 50                       push eax
00621684 6a02                     push 2
00621686 8d873c030000             lea eax, [edi + 0x33c]
0062168c 50                       push eax
0062168d e8de941800               call 0x7aab70
00621692 f30f1015c0adba00         movss xmm2, dword ptr [0xbaadc0]
0062169a 8d8d9cfeffff             lea ecx, [ebp - 0x164]
006216a0 0f57c9                   xorps xmm1, xmm1
006216a3 8bf8                     mov edi, eax
006216a5 e8e6e73e00               call 0xa0fe90
006216aa 50                       push eax
006216ab 8bcf                     mov ecx, edi
006216ad e83e5cdfff               call 0x4172f0
006216b2 6a00                     push 0
006216b4 8bcf                     mov ecx, edi
006216b6 e8d5a8e2ff               call 0x44bf90
006216bb 8b07                     mov eax, dword ptr [edi]
006216bd 8b7040                   mov esi, dword ptr [eax + 0x40]
006216c0 8b85fcfeffff             mov eax, dword ptr [ebp - 0x104]
006216c6 50                       push eax
006216c7 6a01                     push 1
006216c9 51                       push ecx
006216ca c704240000803f           mov dword ptr [esp], 0x3f800000
006216d1 8d8d00ffffff             lea ecx, [ebp - 0x100]
006216d7 6a03                     push 3
006216d9 51                       push ecx
006216da 8b8810040000             mov ecx, dword ptr [eax + 0x410]
006216e0 e8dbdf1900               call 0x7bf6c0
006216e5 8b8dfcfeffff             mov ecx, dword ptr [ebp - 0x104]
006216eb f30f104048               movss xmm0, dword ptr [eax + 0x48]
006216f0 f30f590520a1ba00         mulss xmm0, dword ptr [0xbaa120]
006216f8 f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
00621700 e83bc5feff               call 0x60dc40
00621705 f30f5985ecfeffff         mulss xmm0, dword ptr [ebp - 0x114]
0062170d 51                       push ecx
0062170e 8bcf                     mov ecx, edi
00621710 f30f110424               movss dword ptr [esp], xmm0
00621715 ffd6                     call esi
00621717 6a03                     push 3
00621719 8bcf                     mov ecx, edi
0062171b e880a8e2ff               call 0x44bfa0
00621720 83ec10                   sub esp, 0x10
00621723 8bcc                     mov ecx, esp
00621725 6a00                     push 0
00621727 6a00                     push 0
00621729 e89244e1ff               call 0x435bc0
0062172e 8bcf                     mov ecx, edi
00621730 e8fb50e3ff               call 0x456830
00621735 6a01                     push 1
00621737 8bcf                     mov ecx, edi
00621739 e8c2b7feff               call 0x60cf00
0062173e 51                       push ecx
0062173f 8bcf                     mov ecx, edi
00621741 c7042400000000           mov dword ptr [esp], 0
00621748 e8d35fe2ff               call 0x447720
0062174d 8b07                     mov eax, dword ptr [edi]
0062174f 8bcf                     mov ecx, edi
00621751 ff500c                   call dword ptr [eax + 0xc]
00621754 e9a12a0000               jmp 0x6241fa
00621759 8bcf                     mov ecx, edi
0062175b e830160100               call 0x632d90
00621760 e9952a0000               jmp 0x6241fa
00621765 8bcf                     mov ecx, edi
00621767 e8941d0100               call 0x633500
0062176c e9892a0000               jmp 0x6241fa
00621771 8d8f34030000             lea ecx, [edi + 0x334]
00621777 6840b6c700               push 0xc7b640
0062177c 8db73c030000             lea esi, [edi + 0x33c]
00621782 e879ee3e00               call 0xa10600
00621787 84c0                     test al, al
00621789 740c                     je 0x621797
0062178b 56                       push esi
0062178c 8d8f34030000             lea ecx, [edi + 0x334]
00621792 e819bc1b00               call 0x7dd3b0
00621797 8d4f48                   lea ecx, [edi + 0x48]
0062179a 68eca4b100               push 0xb1a4ec
0062179f e8ac8ddeff               call 0x40a550
006217a4 84c0                     test al, al
006217a6 740f                     je 0x6217b7
006217a8 6a00                     push 0
006217aa 6804deb100               push 0xb1de04
006217af 8d4f48                   lea ecx, [edi + 0x48]
006217b2 e8c98bdeff               call 0x40a380
006217b7 ff7720                   push dword ptr [edi + 0x20]
006217ba 8bcf                     mov ecx, edi
006217bc 6a1e                     push 0x1e
006217be e84daf0800               call 0x6ac710
006217c3 84c0                     test al, al
006217c5 0f847d020000             je 0x621a48
006217cb 8b0d7816c700             mov ecx, dword ptr [0xc71678]
006217d1 e8aa5cdeff               call 0x407480
006217d6 8bc8                     mov ecx, eax
006217d8 e88372e0ff               call 0x428a60
006217dd f30f101d44aaba00         movss xmm3, dword ptr [0xbaaa44]
006217e5 8d4d98                   lea ecx, [ebp - 0x68]
006217e8 6a08                     push 8
006217ea 56                       push esi
006217eb 51                       push ecx
006217ec 8bc8                     mov ecx, eax
006217ee e89d8fdfff               call 0x41a790
006217f3 c745fc0b000000           mov dword ptr [ebp - 4], 0xb
006217fa 33c9                     xor ecx, ecx
006217fc f30f10055cacba00         movss xmm0, dword ptr [0xbaac5c]
00621804 33f6                     xor esi, esi
00621806 898de4feffff             mov dword ptr [ebp - 0x11c], ecx
0062180c 8d4d98                   lea ecx, [ebp - 0x68]
0062180f f30f1185f0feffff         movss dword ptr [ebp - 0x110], xmm0
00621817 89b5f8feffff             mov dword ptr [ebp - 0x108], esi
0062181d e8ce5edfff               call 0x4176f0
00621822 85c0                     test eax, eax
00621824 0f840f020000             je 0x621a39
0062182a 660f1f440000             nop word ptr [eax + eax]
00621830 56                       push esi
00621831 8d4d98                   lea ecx, [ebp - 0x68]
00621834 e8e75ddfff               call 0x417620
00621839 57                       push edi
0062183a 8b08                     mov ecx, dword ptr [eax]
0062183c e81fad0800               call 0x6ac560
00621841 84c0                     test al, al
00621843 7475                     je 0x6218ba
00621845 56                       push esi
00621846 8d4d98                   lea ecx, [ebp - 0x68]
00621849 e8d25ddfff               call 0x417620
0062184e 8bcf                     mov ecx, edi
00621850 8bf0                     mov esi, eax
00621852 e8495cdfff               call 0x4174a0
00621857 3906                     cmp dword ptr [esi], eax
00621859 8bb5f8feffff             mov esi, dword ptr [ebp - 0x108]
0062185f 7459                     je 0x6218ba
00621861 56                       push esi
00621862 8d4d98                   lea ecx, [ebp - 0x68]
00621865 e8b65ddfff               call 0x417620
0062186a 8d8db8feffff             lea ecx, [ebp - 0x148]
00621870 51                       push ecx
00621871 8b08                     mov ecx, dword ptr [eax]
00621873 e8185adfff               call 0x417290
00621878 8d8f3c030000             lea ecx, [edi + 0x33c]
0062187e 51                       push ecx
0062187f 8bc8                     mov ecx, eax
00621881 e80ae73e00               call 0xa0ff90
00621886 f30f108df0feffff         movss xmm1, dword ptr [ebp - 0x110]
0062188e d99decfeffff             fstp dword ptr [ebp - 0x114]
00621894 f30f1085ecfeffff         movss xmm0, dword ptr [ebp - 0x114]
0062189c 0f2fc8                   comiss xmm1, xmm0
0062189f 7619                     jbe 0x6218ba
006218a1 56                       push esi
006218a2 8d4d98                   lea ecx, [ebp - 0x68]
006218a5 f30f1185f0feffff         movss dword ptr [ebp - 0x110], xmm0
006218ad e86e5ddfff               call 0x417620
006218b2 8b00                     mov eax, dword ptr [eax]
006218b4 8985e4feffff             mov dword ptr [ebp - 0x11c], eax
006218ba 46                       inc esi
006218bb 8d4d98                   lea ecx, [ebp - 0x68]
006218be 89b5f8feffff             mov dword ptr [ebp - 0x108], esi
006218c4 e8275edfff               call 0x4176f0
006218c9 3bf0                     cmp esi, eax
006218cb 0f825fffffff             jb 0x621830
006218d1 8bb5e4feffff             mov esi, dword ptr [ebp - 0x11c]
006218d7 85f6                     test esi, esi
006218d9 0f845a010000             je 0x621a39
006218df 6a01                     push 1
006218e1 6854ddb100               push 0xb1dd54
006218e6 8d4f48                   lea ecx, [edi + 0x48]
006218e9 e8928adeff               call 0x40a380
006218ee 8d85b8feffff             lea eax, [ebp - 0x148]
006218f4 8bce                     mov ecx, esi
006218f6 50                       push eax
006218f7 e89459dfff               call 0x417290
006218fc f30f10873c030000         movss xmm0, dword ptr [edi + 0x33c]
00621904 8d4f48                   lea ecx, [edi + 0x48]
00621907 0f2f00                   comiss xmm0, dword ptr [eax]
0062190a 0f97c0                   seta al
0062190d 0fb6c0                   movzx eax, al
00621910 50                       push eax
00621911 e84a43e1ff               call 0x435c60
00621916 e845d60c00               call 0x6eef60
0062191b 8bf8                     mov edi, eax
0062191d 8bce                     mov ecx, esi
0062191f 8d85b8feffff             lea eax, [ebp - 0x148]
00621925 50                       push eax
00621926 e86559dfff               call 0x417290
0062192b 8b8de4feffff             mov ecx, dword ptr [ebp - 0x11c]
00621931 8bf0                     mov esi, eax
00621933 8d859cfeffff             lea eax, [ebp - 0x164]
00621939 50                       push eax
0062193a e89159dfff               call 0x4172d0
0062193f 50                       push eax
00621940 8d858cfeffff             lea eax, [ebp - 0x174]
00621946 8bce                     mov ecx, esi
00621948 50                       push eax
00621949 e8d2ea3e00               call 0xa10420
0062194e 8bb5fcfeffff             mov esi, dword ptr [ebp - 0x104]
00621954 8d8d84feffff             lea ecx, [ebp - 0x17c]
0062195a 81c63c030000             add esi, 0x33c
00621960 56                       push esi
00621961 51                       push ecx
00621962 8bc8                     mov ecx, eax
00621964 e817eb3e00               call 0xa10480
00621969 51                       push ecx
0062196a 8d8d7cfeffff             lea ecx, [ebp - 0x184]
00621970 c7042400002041           mov dword ptr [esp], 0x41200000
00621977 51                       push ecx
00621978 8bc8                     mov ecx, eax
0062197a e881e73e00               call 0xa10100
0062197f 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00621985 6a00                     push 0
00621987 6800d9c500               push 0xc5d900
0062198c 68dcd5c500               push 0xc5d5dc
00621991 6a00                     push 0
00621993 57                       push edi
00621994 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
0062199a 6a00                     push 0
0062199c 57                       push edi
0062199d 50                       push eax
0062199e 56                       push esi
0062199f 6a01                     push 1
006219a1 6a02                     push 2
006219a3 e87871e0ff               call 0x428b20
006219a8 50                       push eax
006219a9 e803ef4c00               call 0xaf08b1
006219ae 83c414                   add esp, 0x14
006219b1 8bcf                     mov ecx, edi
006219b3 8bf0                     mov esi, eax
006219b5 e886c2feff               call 0x60dc40
006219ba 8bcf                     mov ecx, edi
006219bc f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
006219c4 e877c2feff               call 0x60dc40
006219c9 f30f590598a1ba00         mulss xmm0, dword ptr [0xbaa198]
006219d1 8b06                     mov eax, dword ptr [esi]
006219d3 51                       push ecx
006219d4 8bce                     mov ecx, esi
006219d6 f30f580504a3ba00         addss xmm0, dword ptr [0xbaa304]
006219de f30f1185f4feffff         movss dword ptr [ebp - 0x10c], xmm0
006219e6 f30f1085ecfeffff         movss xmm0, dword ptr [ebp - 0x114]
006219ee f30f590530a7ba00         mulss xmm0, dword ptr [0xbaa730]
006219f6 f30f110424               movss dword ptr [esp], xmm0
006219fb ff5040                   call dword ptr [eax + 0x40]
006219fe f30f1085f4feffff         movss xmm0, dword ptr [ebp - 0x10c]
00621a06 51                       push ecx
00621a07 f30f110424               movss dword ptr [esp], xmm0
00621a0c 8bce                     mov ecx, esi
00621a0e e80d470500               call 0x676120
00621a13 51                       push ecx
00621a14 8bce                     mov ecx, esi
00621a16 c704240000803f           mov dword ptr [esp], 0x3f800000
00621a1d e84e32e2ff               call 0x444c70
00621a22 56                       push esi
00621a23 8bcf                     mov ecx, edi
00621a25 e8d6250100               call 0x634000
00621a2a 8b06                     mov eax, dword ptr [esi]
00621a2c 8bce                     mov ecx, esi
00621a2e ff500c                   call dword ptr [eax + 0xc]
00621a31 56                       push esi
00621a32 8bcf                     mov ecx, edi
00621a34 e837a10200               call 0x64bb70
00621a39 8d4d98                   lea ecx, [ebp - 0x68]
00621a3c c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00621a43 e8685bdfff               call 0x4175b0
00621a48 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00621a4e e8fd5ddfff               call 0x417850
00621a53 8bc8                     mov ecx, eax
00621a55 e8f67ae0ff               call 0x429550
00621a5a 84c0                     test al, al
00621a5c 744e                     je 0x621aac
00621a5e ff87a80d0000             inc dword ptr [edi + 0xda8]
00621a64 81bfa80d0000ee020000     cmp dword ptr [edi + 0xda8], 0x2ee
00621a6e 7c3c                     jl 0x621aac
00621a70 8bcf                     mov ecx, edi
00621a72 e87947e1ff               call 0x4361f0
00621a77 85c0                     test eax, eax
00621a79 741c                     je 0x621a97
00621a7b 8bcf                     mov ecx, edi
00621a7d e86e47e1ff               call 0x4361f0
00621a82 8bc8                     mov ecx, eax
00621a84 e83747e1ff               call 0x4361c0
00621a89 6a01                     push 1
00621a8b 68f8010000               push 0x1f8
00621a90 8bc8                     mov ecx, eax
00621a92 e809ea3000               call 0x9304a0
00621a97 8b07                     mov eax, dword ptr [edi]
00621a99 8d8d6cffffff             lea ecx, [ebp - 0x94]
00621a9f 8b7024                   mov esi, dword ptr [eax + 0x24]
00621aa2 e8c941e1ff               call 0x435c70
00621aa7 50                       push eax
00621aa8 8bcf                     mov ecx, edi
00621aaa ffd6                     call esi
00621aac 8d873c030000             lea eax, [edi + 0x33c]
00621ab2 50                       push eax
00621ab3 8d85b8feffff             lea eax, [ebp - 0x148]
00621ab9 50                       push eax
00621aba 8d8f34030000             lea ecx, [edi + 0x334]
00621ac0 e8bbe93e00               call 0xa10480
00621ac5 50                       push eax
00621ac6 8d8f60030000             lea ecx, [edi + 0x360]
00621acc e8dfb81b00               call 0x7dd3b0
00621ad1 f30f10876c030000         movss xmm0, dword ptr [edi + 0x36c]
00621ad9 f30f5905a4a3ba00         mulss xmm0, dword ptr [0xbaa3a4]
00621ae1 f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
00621ae9 e90c270000               jmp 0x6241fa
00621aee 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00621af4 8d85b8feffff             lea eax, [ebp - 0x148]
00621afa 8db73c030000             lea esi, [edi + 0x33c]
00621b00 50                       push eax
00621b01 89b5f0feffff             mov dword ptr [ebp - 0x110], esi
00621b07 e88457dfff               call 0x417290
00621b0c 50                       push eax
00621b0d 8d85d0feffff             lea eax, [ebp - 0x130]
00621b13 8bce                     mov ecx, esi
00621b15 50                       push eax
00621b16 e865e93e00               call 0xa10480
00621b1b 8d8dd0feffff             lea ecx, [ebp - 0x130]
00621b21 e86ae83e00               call 0xa10390
00621b26 d80510a9ba00             fadd dword ptr [0xbaa910]
00621b2c d99decfeffff             fstp dword ptr [ebp - 0x114]
00621b32 f30f1085ecfeffff         movss xmm0, dword ptr [ebp - 0x114]
00621b3a e8010c0600               call 0x682740
00621b3f f30f580578aaba00         addss xmm0, dword ptr [0xbaaa78]
00621b47 f30f100d54a4ba00         movss xmm1, dword ptr [0xbaa454]
00621b4f f30f5e0530abba00         divss xmm0, dword ptr [0xbaab30]
00621b57 f30f5cc8                 subss xmm1, xmm0
00621b5b f30f590de8a7ba00         mulss xmm1, dword ptr [0xbaa7e8]
00621b63 f30f2cc1                 cvttss2si eax, xmm1
00621b67 8985dcfeffff             mov dword ptr [ebp - 0x124], eax
00621b6d 8b874c0d0000             mov eax, dword ptr [edi + 0xd4c]
00621b73 85c0                     test eax, eax
00621b75 7e07                     jle 0x621b7e
00621b77 48                       dec eax
00621b78 89874c0d0000             mov dword ptr [edi + 0xd4c], eax
00621b7e 6a0c                     push 0xc
00621b80 8bcf                     mov ecx, edi
00621b82 e889fc0200               call 0x651810
00621b87 83bf4c0d000000           cmp dword ptr [edi + 0xd4c], 0
00621b8e 8985acfeffff             mov dword ptr [ebp - 0x154], eax
00621b94 0f8fb7020000             jg 0x621e51
00621b9a 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00621ba0 c785e4feffff00000000     mov dword ptr [ebp - 0x11c], 0
00621baa e8d158deff               call 0x407480
00621baf 8bc8                     mov ecx, eax
00621bb1 e8aa6ee0ff               call 0x428a60
00621bb6 f30f101d94aaba00         movss xmm3, dword ptr [0xbaaa94]
00621bbe 8d4d98                   lea ecx, [ebp - 0x68]
00621bc1 6a08                     push 8
00621bc3 56                       push esi
00621bc4 51                       push ecx
00621bc5 8bc8                     mov ecx, eax
00621bc7 e8c48bdfff               call 0x41a790
00621bcc 8d4d98                   lea ecx, [ebp - 0x68]
00621bcf c745fc0c000000           mov dword ptr [ebp - 4], 0xc
00621bd6 e8155bdfff               call 0x4176f0
00621bdb 85c0                     test eax, eax
00621bdd 0f844e020000             je 0x621e31
00621be3 33ff                     xor edi, edi
00621be5 57                       push edi
00621be6 8d4d98                   lea ecx, [ebp - 0x68]
00621be9 e8325adfff               call 0x417620
00621bee 6a00                     push 0
00621bf0 8b30                     mov esi, dword ptr [eax]
00621bf2 8bce                     mov ecx, esi
00621bf4 89b5f8feffff             mov dword ptr [ebp - 0x108], esi
00621bfa e861a90800               call 0x6ac560
00621bff 84c0                     test al, al
00621c01 0f84e4000000             je 0x621ceb
00621c07 6a00                     push 0
00621c09 6810000020               push 0x20000010
00621c0e 8bce                     mov ecx, esi
00621c10 e81b58dfff               call 0x417430
00621c15 84c0                     test al, al
00621c17 0f85ce000000             jne 0x621ceb
00621c1d 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00621c23 e85858deff               call 0x407480
00621c28 8b8df8feffff             mov ecx, dword ptr [ebp - 0x108]
00621c2e 8bf0                     mov esi, eax
00621c30 8d85b8feffff             lea eax, [ebp - 0x148]
00621c36 50                       push eax
00621c37 e85456dfff               call 0x417290
00621c3c 6a00                     push 0
00621c3e 6a00                     push 0
00621c40 6a00                     push 0
00621c42 6884030000               push 0x384
00621c47 6a03                     push 3
00621c49 50                       push eax
00621c4a ffb5f0feffff             push dword ptr [ebp - 0x110]
00621c50 8bce                     mov ecx, esi
00621c52 e899f11c00               call 0x7f0df0
00621c57 84c0                     test al, al
00621c59 0f848c000000             je 0x621ceb
00621c5f 8b8df8feffff             mov ecx, dword ptr [ebp - 0x108]
00621c65 8d859cfeffff             lea eax, [ebp - 0x164]
00621c6b 50                       push eax
00621c6c e81f56dfff               call 0x417290
00621c71 ffb5f0feffff             push dword ptr [ebp - 0x110]
00621c77 8d8d8cfeffff             lea ecx, [ebp - 0x174]
00621c7d 51                       push ecx
00621c7e 8bc8                     mov ecx, eax
00621c80 e8fbe73e00               call 0xa10480
00621c85 8d8d84feffff             lea ecx, [ebp - 0x17c]
00621c8b 51                       push ecx
00621c8c 8bc8                     mov ecx, eax
00621c8e e89de33e00               call 0xa10030
00621c93 8d8dd0feffff             lea ecx, [ebp - 0x130]
00621c99 8bf0                     mov esi, eax
00621c9b e8f0e63e00               call 0xa10390
00621ca0 d82510a9ba00             fsub dword ptr [0xbaa910]
00621ca6 51                       push ecx
00621ca7 8d857cfeffff             lea eax, [ebp - 0x184]
00621cad d91c24                   fstp dword ptr [esp]
00621cb0 50                       push eax
00621cb1 e89ae63e00               call 0xa10350
00621cb6 83c408                   add esp, 8
00621cb9 8bce                     mov ecx, esi
00621cbb 50                       push eax
00621cbc e8bfe43e00               call 0xa10180
00621cc1 8bb5e4feffff             mov esi, dword ptr [ebp - 0x11c]
00621cc7 d99decfeffff             fstp dword ptr [ebp - 0x114]
00621ccd f30f1085ecfeffff         movss xmm0, dword ptr [ebp - 0x114]
00621cd5 0f2f05e0a3ba00           comiss xmm0, dword ptr [0xbaa3e0]
00621cdc 0f47b5f8feffff           cmova esi, dword ptr [ebp - 0x108]
00621ce3 89b5e4feffff             mov dword ptr [ebp - 0x11c], esi
00621ce9 eb06                     jmp 0x621cf1
00621ceb 8bb5e4feffff             mov esi, dword ptr [ebp - 0x11c]
00621cf1 8d4d98                   lea ecx, [ebp - 0x68]
00621cf4 47                       inc edi
00621cf5 e8f659dfff               call 0x4176f0
00621cfa 3bf8                     cmp edi, eax
00621cfc 0f82e3feffff             jb 0x621be5
00621d02 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
00621d08 85f6                     test esi, esi
00621d0a 0f8421010000             je 0x621e31
00621d10 8d85b8feffff             lea eax, [ebp - 0x148]
00621d16 8bce                     mov ecx, esi
00621d18 50                       push eax
00621d19 e87255dfff               call 0x417290
00621d1e 8d8f3c030000             lea ecx, [edi + 0x33c]
00621d24 51                       push ecx
00621d25 8d8d9cfeffff             lea ecx, [ebp - 0x164]
00621d2b 51                       push ecx
00621d2c 8bc8                     mov ecx, eax
00621d2e e84de73e00               call 0xa10480
00621d33 50                       push eax
00621d34 8d8dd0feffff             lea ecx, [ebp - 0x130]
00621d3a e871b61b00               call 0x7dd3b0
00621d3f e81cd20c00               call 0x6eef60
00621d44 8bf0                     mov esi, eax
00621d46 8d8dd0feffff             lea ecx, [ebp - 0x130]
00621d4c 8d85b8feffff             lea eax, [ebp - 0x148]
00621d52 50                       push eax
00621d53 e8d8e23e00               call 0xa10030
00621d58 8d8decfeffff             lea ecx, [ebp - 0x114]
00621d5e c785ecfeffff00002041     mov dword ptr [ebp - 0x114], 0x41200000
00621d68 51                       push ecx
00621d69 8d8d9cfeffff             lea ecx, [ebp - 0x164]
00621d6f 51                       push ecx
00621d70 8bc8                     mov ecx, eax
00621d72 e869e73e00               call 0xa104e0
00621d77 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00621d7d 6a00                     push 0
00621d7f 6800d9c500               push 0xc5d900
00621d84 68dcd5c500               push 0xc5d5dc
00621d89 6a00                     push 0
00621d8b 56                       push esi
00621d8c 6a00                     push 0
00621d8e 57                       push edi
00621d8f 50                       push eax
00621d90 8d873c030000             lea eax, [edi + 0x33c]
00621d96 50                       push eax
00621d97 6a01                     push 1
00621d99 6a02                     push 2
00621d9b e8806de0ff               call 0x428b20
00621da0 50                       push eax
00621da1 e80beb4c00               call 0xaf08b1
00621da6 83c410                   add esp, 0x10
00621da9 8bf0                     mov esi, eax
00621dab 8bce                     mov ecx, esi
00621dad c704243333333f           mov dword ptr [esp], 0x3f333333
00621db4 e8b72ee2ff               call 0x444c70
00621db9 8bcf                     mov ecx, edi
00621dbb e880befeff               call 0x60dc40
00621dc0 8bcf                     mov ecx, edi
00621dc2 f30f1185f4feffff         movss dword ptr [ebp - 0x10c], xmm0
00621dca e871befeff               call 0x60dc40
00621dcf f30f590544a2ba00         mulss xmm0, dword ptr [0xbaa244]
00621dd7 8b06                     mov eax, dword ptr [esi]
00621dd9 51                       push ecx
00621dda 8bce                     mov ecx, esi
00621ddc f30f580554a3ba00         addss xmm0, dword ptr [0xbaa354]
00621de4 f30f1185a8feffff         movss dword ptr [ebp - 0x158], xmm0
00621dec f30f1085f4feffff         movss xmm0, dword ptr [ebp - 0x10c]
00621df4 f30f590530a7ba00         mulss xmm0, dword ptr [0xbaa730]
00621dfc f30f110424               movss dword ptr [esp], xmm0
00621e01 ff5040                   call dword ptr [eax + 0x40]
00621e04 f30f1085a8feffff         movss xmm0, dword ptr [ebp - 0x158]
00621e0c 51                       push ecx
00621e0d 8bce                     mov ecx, esi
00621e0f f30f110424               movss dword ptr [esp], xmm0
00621e14 e807430500               call 0x676120
00621e19 56                       push esi
00621e1a 8bcf                     mov ecx, edi
00621e1c e8df210100               call 0x634000
00621e21 56                       push esi
00621e22 8bcf                     mov ecx, edi
00621e24 e8479d0200               call 0x64bb70
00621e29 8b85acfeffff             mov eax, dword ptr [ebp - 0x154]
00621e2f eb05                     jmp 0x621e36
00621e31 b804000000               mov eax, 4
00621e36 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00621e3d 8d4d98                   lea ecx, [ebp - 0x68]
00621e40 89874c0d0000             mov dword ptr [edi + 0xd4c], eax
00621e46 e86557dfff               call 0x4175b0
00621e4b 8db73c030000             lea esi, [edi + 0x33c]
00621e51 ffb5dcfeffff             push dword ptr [ebp - 0x124]
00621e57 8d4f48                   lea ecx, [edi + 0x48]
00621e5a e8c188deff               call 0x40a720
00621e5f 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00621e65 8d85b8feffff             lea eax, [ebp - 0x148]
00621e6b 50                       push eax
00621e6c e81f54dfff               call 0x417290
00621e71 50                       push eax
00621e72 8d859cfeffff             lea eax, [ebp - 0x164]
00621e78 8bcf                     mov ecx, edi
00621e7a 50                       push eax
00621e7b e8301bffff               call 0x6139b0
00621e80 56                       push esi
00621e81 e9aecdffff               jmp 0x61ec34
00621e86 8bcf                     mov ecx, edi
00621e88 e8832c0100               call 0x634b10
00621e8d e968230000               jmp 0x6241fa
00621e92 8bcf                     mov ecx, edi
00621e94 e8f7340100               call 0x635390
00621e99 e95c230000               jmp 0x6241fa
00621e9e 8bcf                     mov ecx, edi
00621ea0 e81b5a0100               call 0x6378c0
00621ea5 e950230000               jmp 0x6241fa
00621eaa 64a12c000000             mov eax, dword ptr fs:[0x2c]
00621eb0 8b08                     mov ecx, dword ptr [eax]
00621eb2 a158fcc700               mov eax, dword ptr [0xc7fc58]
00621eb7 3b810c000000             cmp eax, dword ptr [ecx + 0xc]
00621ebd 0f8f49280000             jg 0x62470c
00621ec3 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00621ec9 8d85b8feffff             lea eax, [ebp - 0x148]
00621ecf 50                       push eax
00621ed0 e8bb53dfff               call 0x417290
00621ed5 50                       push eax
00621ed6 8d859cfeffff             lea eax, [ebp - 0x164]
00621edc 8bcf                     mov ecx, edi
00621ede 50                       push eax
00621edf e8cc1affff               call 0x6139b0
00621ee4 8d8f3c030000             lea ecx, [edi + 0x33c]
00621eea 51                       push ecx
00621eeb 898decfeffff             mov dword ptr [ebp - 0x114], ecx
00621ef1 8d8d8cfeffff             lea ecx, [ebp - 0x174]
00621ef7 51                       push ecx
00621ef8 8bc8                     mov ecx, eax
00621efa e881e53e00               call 0xa10480
00621eff 50                       push eax
00621f00 8d8f60030000             lea ecx, [edi + 0x360]
00621f06 e8a5b41b00               call 0x7dd3b0
00621f0b 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00621f11 e86a55deff               call 0x407480
00621f16 8bc8                     mov ecx, eax
00621f18 e8336be0ff               call 0x428a50
00621f1d 33f6                     xor esi, esi
00621f1f 8985acfeffff             mov dword ptr [ebp - 0x154], eax
00621f25 8bc8                     mov ecx, eax
00621f27 89b5e4feffff             mov dword ptr [ebp - 0x11c], esi
00621f2d e8be57dfff               call 0x4176f0
00621f32 85c0                     test eax, eax
00621f34 0f84c0220000             je 0x6241fa
00621f3a 660f1f440000             nop word ptr [eax + eax]
00621f40 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
00621f46 56                       push esi
00621f47 e8d456dfff               call 0x417620
00621f4c 8b08                     mov ecx, dword ptr [eax]
00621f4e e81d55dfff               call 0x417470
00621f53 84c0                     test al, al
00621f55 0f855f040000             jne 0x6223ba
00621f5b 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
00621f61 56                       push esi
00621f62 e8b956dfff               call 0x417620
00621f67 8b08                     mov ecx, dword ptr [eax]
00621f69 e8f252dfff               call 0x417260
00621f6e 83f802                   cmp eax, 2
00621f71 0f8562040000             jne 0x6223d9
00621f77 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
00621f7d 56                       push esi
00621f7e e89d56dfff               call 0x417620
00621f83 8d8db8feffff             lea ecx, [ebp - 0x148]
00621f89 51                       push ecx
00621f8a 8b08                     mov ecx, dword ptr [eax]
00621f8c e8ff52dfff               call 0x417290
00621f91 8b95ecfeffff             mov edx, dword ptr [ebp - 0x114]
00621f97 8bc8                     mov ecx, eax
00621f99 52                       push edx
00621f9a e8f1df3e00               call 0xa0ff90
00621f9f f30f10059cabba00         movss xmm0, dword ptr [0xbaab9c]
00621fa7 d99df4feffff             fstp dword ptr [ebp - 0x10c]
00621fad 0f2f85f4feffff           comiss xmm0, dword ptr [ebp - 0x10c]
00621fb4 0f861f040000             jbe 0x6223d9
00621fba 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
00621fc0 56                       push esi
00621fc1 e85a56dfff               call 0x417620
00621fc6 6a00                     push 0
00621fc8 6800d9c500               push 0xc5d900
00621fcd 68dcd5c500               push 0xc5d5dc
00621fd2 6a00                     push 0
00621fd4 ff30                     push dword ptr [eax]
00621fd6 e8d6e84c00               call 0xaf08b1
00621fdb 83c414                   add esp, 0x14
00621fde 8985f0feffff             mov dword ptr [ebp - 0x110], eax
00621fe4 8bc8                     mov ecx, eax
00621fe6 e895adfeff               call 0x60cd80
00621feb 84c0                     test al, al
00621fed 0f85c7030000             jne 0x6223ba
00621ff3 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00621ff9 e85258dfff               call 0x417850
00621ffe 8bc8                     mov ecx, eax
00622000 e84b75e0ff               call 0x429550
00622005 84c0                     test al, al
00622007 7419                     je 0x622022
00622009 ffb7c8030000             push dword ptr [edi + 0x3c8]
0062200f 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
00622015 e8866f0800               call 0x6a8fa0
0062201a 84c0                     test al, al
0062201c 0f8498030000             je 0x6223ba
00622022 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
00622028 8d85a8fdffff             lea eax, [ebp - 0x258]
0062202e 68504cc300               push 0xc34c50
00622033 50                       push eax
00622034 e88757dfff               call 0x4177c0
00622039 8bd0                     mov edx, eax
0062203b 8d8d98fdffff             lea ecx, [ebp - 0x268]
00622041 e82a51dfff               call 0x417170
00622046 83c404                   add esp, 4
00622049 8bc8                     mov ecx, eax
0062204b e86051dfff               call 0x4171b0
00622050 8885dffeffff             mov byte ptr [ebp - 0x121], al
00622056 84c0                     test al, al
00622058 742c                     je 0x622086
0062205a 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00622060 e8ebb6faff               call 0x5cd750
00622065 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
0062206b 0f57d2                   xorps xmm2, xmm2
0062206e 0f28c8                   movaps xmm1, xmm0
00622071 e8eaa60800               call 0x6ac760
00622076 85c0                     test eax, eax
00622078 0f843c030000             je 0x6223ba
0062207e 8bb5f0feffff             mov esi, dword ptr [ebp - 0x110]
00622084 eb0d                     jmp 0x622093
00622086 8bb5f0feffff             mov esi, dword ptr [ebp - 0x110]
0062208c 8bce                     mov ecx, esi
0062208e 8b06                     mov eax, dword ptr [esi]
00622090 ff5028                   call dword ptr [eax + 0x28]
00622093 c785f8feffff00000000     mov dword ptr [ebp - 0x108], 0
0062209d c785f4feffff60fcc700     mov dword ptr [ebp - 0x10c], 0xc7fc60
006220a7 8bce                     mov ecx, esi
006220a9 e8c23aeeff               call 0x505b70
006220ae 8bce                     mov ecx, esi
006220b0 8985a8feffff             mov dword ptr [ebp - 0x158], eax
006220b6 e8c551dfff               call 0x417280
006220bb 8bce                     mov ecx, esi
006220bd 8985b4feffff             mov dword ptr [ebp - 0x14c], eax
006220c3 e8d853dfff               call 0x4174a0
006220c8 8985c4feffff             mov dword ptr [ebp - 0x13c], eax
006220ce 8bce                     mov ecx, esi
006220d0 8d859cfeffff             lea eax, [ebp - 0x164]
006220d6 50                       push eax
006220d7 e8f451dfff               call 0x4172d0
006220dc 8bf8                     mov edi, eax
006220de 8bce                     mov ecx, esi
006220e0 8d858cfeffff             lea eax, [ebp - 0x174]
006220e6 50                       push eax
006220e7 e8a451dfff               call 0x417290
006220ec 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
006220f2 8bf0                     mov esi, eax
006220f4 e87751dfff               call 0x417270
006220f9 6a00                     push 0
006220fb 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00622101 6800d9c500               push 0xc5d900
00622106 68dcd5c500               push 0xc5d5dc
0062210b 6a00                     push 0
0062210d ffb5a8feffff             push dword ptr [ebp - 0x158]
00622113 ffb5b4feffff             push dword ptr [ebp - 0x14c]
00622119 ffb5c4feffff             push dword ptr [ebp - 0x13c]
0062211f 57                       push edi
00622120 56                       push esi
00622121 50                       push eax
00622122 6a02                     push 2
00622124 e8f769e0ff               call 0x428b20
00622129 50                       push eax
0062212a e882e74c00               call 0xaf08b1
0062212f 8bb5f0feffff             mov esi, dword ptr [ebp - 0x110]
00622135 83c414                   add esp, 0x14
00622138 8bce                     mov ecx, esi
0062213a 8bf8                     mov edi, eax
0062213c e80ff6e0ff               call 0x431750
00622141 51                       push ecx
00622142 8bcf                     mov ecx, edi
00622144 d91c24                   fstp dword ptr [esp]
00622147 e8743e0500               call 0x675fc0
0062214c 8bce                     mov ecx, esi
0062214e e8ed42e3ff               call 0x456440
00622153 51                       push ecx
00622154 8bcf                     mov ecx, edi
00622156 d91c24                   fstp dword ptr [esp]
00622159 e8122be2ff               call 0x444c70
0062215e 8bce                     mov ecx, esi
00622160 e8eb3ce1ff               call 0x435e50
00622165 51                       push ecx
00622166 8bcf                     mov ecx, edi
00622168 d91c24                   fstp dword ptr [esp]
0062216b e8202be2ff               call 0x444c90
00622170 8bce                     mov ecx, esi
00622172 e829abfeff               call 0x60cca0
00622177 0f28c8                   movaps xmm1, xmm0
0062217a 8bcf                     mov ecx, edi
0062217c e84f4a0500               call 0x676bd0
00622181 8bce                     mov ecx, esi
00622183 e828abfeff               call 0x60ccb0
00622188 51                       push ecx
00622189 8bcf                     mov ecx, edi
0062218b d91c24                   fstp dword ptr [esp]
0062218e e88d3f0500               call 0x676120
00622193 8d8558fdffff             lea eax, [ebp - 0x2a8]
00622199 b9504cc300               mov ecx, 0xc34c50
0062219e 50                       push eax
0062219f e85c00f7ff               call 0x592200
006221a4 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
006221aa 8bf0                     mov esi, eax
006221ac 8d8588fdffff             lea eax, [ebp - 0x278]
006221b2 50                       push eax
006221b3 e80856dfff               call 0x4177c0
006221b8 56                       push esi
006221b9 8bd0                     mov edx, eax
006221bb 8d8d78fdffff             lea ecx, [ebp - 0x288]
006221c1 e8aa4fdfff               call 0x417170
006221c6 0f1000                   movups xmm0, xmmword ptr [eax]
006221c9 83ec0c                   sub esp, 0xc
006221cc 8bcc                     mov ecx, esp
006221ce 0f1101                   movups xmmword ptr [ecx], xmm0
006221d1 8bcf                     mov ecx, edi
006221d3 e8783f0500               call 0x676150
006221d8 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
006221de e82dabfeff               call 0x60cd10
006221e3 50                       push eax
006221e4 8bcf                     mov ecx, edi
006221e6 e815abfeff               call 0x60cd00
006221eb 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
006221f1 e8ea8be8ff               call 0x4aade0
006221f6 50                       push eax
006221f7 8bcf                     mov ecx, edi
006221f9 e8623ce1ff               call 0x435e60
006221fe 8b07                     mov eax, dword ptr [edi]
00622200 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
00622206 8b7040                   mov esi, dword ptr [eax + 0x40]
00622209 e862f3f8ff               call 0x5b1570
0062220e 51                       push ecx
0062220f d99dc4feffff             fstp dword ptr [ebp - 0x13c]
00622215 f30f1085c4feffff         movss xmm0, dword ptr [ebp - 0x13c]
0062221d 8bcf                     mov ecx, edi
0062221f f30f110424               movss dword ptr [esp], xmm0
00622224 ffd6                     call esi
00622226 8bb5f0feffff             mov esi, dword ptr [ebp - 0x110]
0062222c 8bce                     mov ecx, esi
0062222e e88daafeff               call 0x60ccc0
00622233 51                       push ecx
00622234 8bcf                     mov ecx, edi
00622236 d91c24                   fstp dword ptr [esp]
00622239 e8728be8ff               call 0x4aadb0
0062223e 8bce                     mov ecx, esi
00622240 e8abaafeff               call 0x60ccf0
00622245 51                       push ecx
00622246 8bcf                     mov ecx, edi
00622248 f30f110424               movss dword ptr [esp], xmm0
0062224d e87eaafeff               call 0x60ccd0
00622252 8bce                     mov ecx, esi
00622254 e8f7aafeff               call 0x60cd50
00622259 51                       push ecx
0062225a 8bcf                     mov ecx, edi
0062225c f30f110424               movss dword ptr [esp], xmm0
00622261 e81a7c0500               call 0x679e80
00622266 8bce                     mov ecx, esi
00622268 e8f3aafeff               call 0x60cd60
0062226d 0fb6c0                   movzx eax, al
00622270 8bcf                     mov ecx, edi
00622272 50                       push eax
00622273 e8f8aafeff               call 0x60cd70
00622278 6a00                     push 0
0062227a 8bcf                     mov ecx, edi
0062227c e81fabfeff               call 0x60cda0
00622281 6a01                     push 1
00622283 8bcf                     mov ecx, edi
00622285 e806abfeff               call 0x60cd90
0062228a 8bce                     mov ecx, esi
0062228c e8cf7fe0ff               call 0x42a260
00622291 50                       push eax
00622292 8bcf                     mov ecx, edi
00622294 e807700800               call 0x6a92a0
00622299 8bce                     mov ecx, esi
0062229b e80052dfff               call 0x4174a0
006222a0 50                       push eax
006222a1 8bcf                     mov ecx, edi
006222a3 e8b8700800               call 0x6a9360
006222a8 80bddffeffff00           cmp byte ptr [ebp - 0x121], 0
006222af 8bcf                     mov ecx, edi
006222b1 660f6e85f8feffff         movd xmm0, dword ptr [ebp - 0x108]
006222b9 0f5bc0                   cvtdq2ps xmm0, xmm0
006222bc f30f1185a8feffff         movss dword ptr [ebp - 0x158], xmm0
006222c4 7463                     je 0x622329
006222c6 8d8584feffff             lea eax, [ebp - 0x17c]
006222cc 50                       push eax
006222cd e8fe4fdfff               call 0x4172d0
006222d2 f30f1085a8feffff         movss xmm0, dword ptr [ebp - 0x158]
006222da 8bf0                     mov esi, eax
006222dc f30f5905b4a9ba00         mulss xmm0, dword ptr [0xbaa9b4]
006222e4 8d857cfeffff             lea eax, [ebp - 0x184]
006222ea 51                       push ecx
006222eb f30f110424               movss dword ptr [esp], xmm0
006222f0 50                       push eax
006222f1 e85ae03e00               call 0xa10350
006222f6 83c408                   add esp, 8
006222f9 c785ccfeffff00002041     mov dword ptr [ebp - 0x134], 0x41200000
00622303 8d8dccfeffff             lea ecx, [ebp - 0x134]
00622309 51                       push ecx
0062230a 8d8d38feffff             lea ecx, [ebp - 0x1c8]
00622310 51                       push ecx
00622311 8bc8                     mov ecx, eax
00622313 e8c8e13e00               call 0xa104e0
00622318 50                       push eax
00622319 8d8540feffff             lea eax, [ebp - 0x1c0]
0062231f 8bce                     mov ecx, esi
00622321 50                       push eax
00622322 e8f9e03e00               call 0xa10420
00622327 eb3c                     jmp 0x622365
00622329 8d8548feffff             lea eax, [ebp - 0x1b8]
0062232f 50                       push eax
00622330 e89b4fdfff               call 0x4172d0
00622335 f30f108da8feffff         movss xmm1, dword ptr [ebp - 0x158]
0062233d f30f590d7ca8ba00         mulss xmm1, dword ptr [0xbaa87c]
00622345 51                       push ecx
00622346 f30f1005d0a8ba00         movss xmm0, dword ptr [0xbaa8d0]
0062234e 8d8d50feffff             lea ecx, [ebp - 0x1b0]
00622354 f30f5cc1                 subss xmm0, xmm1
00622358 f30f110424               movss dword ptr [esp], xmm0
0062235d 51                       push ecx
0062235e 8bc8                     mov ecx, eax
00622360 e87bdf3e00               call 0xa102e0
00622365 50                       push eax
00622366 8bcf                     mov ecx, edi
00622368 e8a365e0ff               call 0x428910
0062236d 8b07                     mov eax, dword ptr [edi]
0062236f 8bcf                     mov ecx, edi
00622371 8bb5f4feffff             mov esi, dword ptr [ebp - 0x10c]
00622377 6a01                     push 1
00622379 6a00                     push 0
0062237b 68ff000000               push 0xff
00622380 6aff                     push -1
00622382 56                       push esi
00622383 ff503c                   call dword ptr [eax + 0x3c]
00622386 8b07                     mov eax, dword ptr [edi]
00622388 8bcf                     mov ecx, edi
0062238a ff500c                   call dword ptr [eax + 0xc]
0062238d ff85f8feffff             inc dword ptr [ebp - 0x108]
00622393 83c62c                   add esi, 0x2c
00622396 89b5f4feffff             mov dword ptr [ebp - 0x10c], esi
0062239c 81fe10fdc700             cmp esi, 0xc7fd10
006223a2 8bb5f0feffff             mov esi, dword ptr [ebp - 0x110]
006223a8 0f8cf9fcffff             jl 0x6220a7
006223ae 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
006223b4 8bb5e4feffff             mov esi, dword ptr [ebp - 0x11c]
006223ba 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
006223c0 46                       inc esi
006223c1 89b5e4feffff             mov dword ptr [ebp - 0x11c], esi
006223c7 e82453dfff               call 0x4176f0
006223cc 3bf0                     cmp esi, eax
006223ce 0f826cfbffff             jb 0x621f40
006223d4 e9211e0000               jmp 0x6241fa
006223d9 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
006223df 56                       push esi
006223e0 e83b52dfff               call 0x417620
006223e5 8b08                     mov ecx, dword ptr [eax]
006223e7 e8744edfff               call 0x417260
006223ec 83f804                   cmp eax, 4
006223ef 0f859e020000             jne 0x622693
006223f5 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
006223fb 56                       push esi
006223fc e81f52dfff               call 0x417620
00622401 8d8d28feffff             lea ecx, [ebp - 0x1d8]
00622407 51                       push ecx
00622408 8b08                     mov ecx, dword ptr [eax]
0062240a e8814edfff               call 0x417290
0062240f 8d8f3c030000             lea ecx, [edi + 0x33c]
00622415 51                       push ecx
00622416 8bc8                     mov ecx, eax
00622418 e873db3e00               call 0xa0ff90
0062241d f30f10059cabba00         movss xmm0, dword ptr [0xbaab9c]
00622425 d99dc4feffff             fstp dword ptr [ebp - 0x13c]
0062242b 0f2f85c4feffff           comiss xmm0, dword ptr [ebp - 0x13c]
00622432 0f865b020000             jbe 0x622693
00622438 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
0062243e 56                       push esi
0062243f e8dc51dfff               call 0x417620
00622444 6a00                     push 0
00622446 6838d8c500               push 0xc5d838
0062244b 68dcd5c500               push 0xc5d5dc
00622450 6a00                     push 0
00622452 ff30                     push dword ptr [eax]
00622454 e858e44c00               call 0xaf08b1
00622459 8bf0                     mov esi, eax
0062245b 83c414                   add esp, 0x14
0062245e 8bce                     mov ecx, esi
00622460 89b5f0feffff             mov dword ptr [ebp - 0x110], esi
00622466 e865a9feff               call 0x60cdd0
0062246b 84c0                     test al, al
0062246d 0f8541ffffff             jne 0x6223b4
00622473 8bce                     mov ecx, esi
00622475 e826f2e0ff               call 0x4316a0
0062247a 84c0                     test al, al
0062247c 0f8432ffffff             je 0x6223b4
00622482 8bfe                     mov edi, esi
00622484 8bcf                     mov ecx, edi
00622486 8b07                     mov eax, dword ptr [edi]
00622488 ff5028                   call dword ptr [eax + 0x28]
0062248b c785f8feffff00000000     mov dword ptr [ebp - 0x108], 0
00622495 c785dcfeffff60fcc700     mov dword ptr [ebp - 0x124], 0xc7fc60
0062249f 90                       nop 
006224a0 8bcf                     mov ecx, edi
006224a2 e8c936eeff               call 0x505b70
006224a7 8bcf                     mov ecx, edi
006224a9 8985c4feffff             mov dword ptr [ebp - 0x13c], eax
006224af e8cc4ddfff               call 0x417280
006224b4 8bcf                     mov ecx, edi
006224b6 8985b4feffff             mov dword ptr [ebp - 0x14c], eax
006224bc e8df4fdfff               call 0x4174a0
006224c1 8985f4feffff             mov dword ptr [ebp - 0x10c], eax
006224c7 8bcf                     mov ecx, edi
006224c9 8d8530feffff             lea eax, [ebp - 0x1d0]
006224cf 50                       push eax
006224d0 e8fb4ddfff               call 0x4172d0
006224d5 8985a8feffff             mov dword ptr [ebp - 0x158], eax
006224db 8bcf                     mov ecx, edi
006224dd 8d85e8fdffff             lea eax, [ebp - 0x218]
006224e3 50                       push eax
006224e4 e8a74ddfff               call 0x417290
006224e9 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
006224ef 8bf8                     mov edi, eax
006224f1 e87a4ddfff               call 0x417270
006224f6 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
006224fc 8bf0                     mov esi, eax
006224fe e85d4ddfff               call 0x417260
00622503 6a00                     push 0
00622505 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0062250b 6838d8c500               push 0xc5d838
00622510 68dcd5c500               push 0xc5d5dc
00622515 6a00                     push 0
00622517 ffb5c4feffff             push dword ptr [ebp - 0x13c]
0062251d ffb5b4feffff             push dword ptr [ebp - 0x14c]
00622523 ffb5f4feffff             push dword ptr [ebp - 0x10c]
00622529 ffb5a8feffff             push dword ptr [ebp - 0x158]
0062252f 57                       push edi
00622530 56                       push esi
00622531 50                       push eax
00622532 e8e965e0ff               call 0x428b20
00622537 50                       push eax
00622538 e874e34c00               call 0xaf08b1
0062253d 8bbdf0feffff             mov edi, dword ptr [ebp - 0x110]
00622543 83c414                   add esp, 0x14
00622546 8bcf                     mov ecx, edi
00622548 8bf0                     mov esi, eax
0062254a e851f1e0ff               call 0x4316a0
0062254f 0fb6c8                   movzx ecx, al
00622552 51                       push ecx
00622553 8bce                     mov ecx, esi
00622555 e856a8feff               call 0x60cdb0
0062255a 6a00                     push 0
0062255c 6800000004               push 0x4000000
00622561 8bce                     mov ecx, esi
00622563 e8784edfff               call 0x4173e0
00622568 8bcf                     mov ecx, edi
0062256a e841e9e1ff               call 0x440eb0
0062256f 50                       push eax
00622570 8bce                     mov ecx, esi
00622572 e8299ae2ff               call 0x44bfa0
00622577 6a01                     push 1
00622579 8bce                     mov ecx, esi
0062257b e860a8feff               call 0x60cde0
00622580 8d8568fdffff             lea eax, [ebp - 0x298]
00622586 8bcf                     mov ecx, edi
00622588 50                       push eax
00622589 e8d2affaff               call 0x5cd560
0062258e 83ec10                   sub esp, 0x10
00622591 8bcc                     mov ecx, esp
00622593 0f1000                   movups xmm0, xmmword ptr [eax]
00622596 0f1101                   movups xmmword ptr [ecx], xmm0
00622599 8bce                     mov ecx, esi
0062259b e870430800               call 0x6a6910
006225a0 8bcf                     mov ecx, edi
006225a2 e8a938e1ff               call 0x435e50
006225a7 51                       push ecx
006225a8 8bce                     mov ecx, esi
006225aa d91c24                   fstp dword ptr [esp]
006225ad e8de26e2ff               call 0x444c90
006225b2 8bcf                     mov ecx, edi
006225b4 e8373ce1ff               call 0x4361f0
006225b9 50                       push eax
006225ba 8bce                     mov ecx, esi
006225bc e87f06e3ff               call 0x452c40
006225c1 8bcf                     mov ecx, edi
006225c3 e8f8a7feff               call 0x60cdc0
006225c8 51                       push ecx
006225c9 8bce                     mov ecx, esi
006225cb d91c24                   fstp dword ptr [esp]
006225ce e89d38e1ff               call 0x435e70
006225d3 660f6e85f8feffff         movd xmm0, dword ptr [ebp - 0x108]
006225db 8d8500feffff             lea eax, [ebp - 0x200]
006225e1 f30f100dd0a8ba00         movss xmm1, dword ptr [0xbaa8d0]
006225e9 8bce                     mov ecx, esi
006225eb 0f5bc0                   cvtdq2ps xmm0, xmm0
006225ee 50                       push eax
006225ef f30f59057ca8ba00         mulss xmm0, dword ptr [0xbaa87c]
006225f7 f30f5cc8                 subss xmm1, xmm0
006225fb f30f118df4feffff         movss dword ptr [ebp - 0x10c], xmm1
00622603 e8c84cdfff               call 0x4172d0
00622608 f30f1085f4feffff         movss xmm0, dword ptr [ebp - 0x10c]
00622610 51                       push ecx
00622611 8d8df8fdffff             lea ecx, [ebp - 0x208]
00622617 f30f110424               movss dword ptr [esp], xmm0
0062261c 51                       push ecx
0062261d 8bc8                     mov ecx, eax
0062261f e8bcdc3e00               call 0xa102e0
00622624 50                       push eax
00622625 8bce                     mov ecx, esi
00622627 e8e462e0ff               call 0x428910
0062262c 8bcf                     mov ecx, edi
0062262e e8bda7feff               call 0x60cdf0
00622633 f30f5885f4feffff         addss xmm0, dword ptr [ebp - 0x10c]
0062263b 8bce                     mov ecx, esi
0062263d 0f28c8                   movaps xmm1, xmm0
00622640 e8db41e3ff               call 0x456820
00622645 8bcf                     mov ecx, edi
00622647 e8b4a7feff               call 0x60ce00
0062264c 0f28c8                   movaps xmm1, xmm0
0062264f 8bce                     mov ecx, esi
00622651 e8baa7feff               call 0x60ce10
00622656 8b06                     mov eax, dword ptr [esi]
00622658 8bce                     mov ecx, esi
0062265a 6a01                     push 1
0062265c 6a00                     push 0
0062265e 68ff000000               push 0xff
00622663 6aff                     push -1
00622665 ffb5dcfeffff             push dword ptr [ebp - 0x124]
0062266b ff503c                   call dword ptr [eax + 0x3c]
0062266e 8b85dcfeffff             mov eax, dword ptr [ebp - 0x124]
00622674 ff85f8feffff             inc dword ptr [ebp - 0x108]
0062267a 83c02c                   add eax, 0x2c
0062267d 8985dcfeffff             mov dword ptr [ebp - 0x124], eax
00622683 3d10fdc700               cmp eax, 0xc7fd10
00622688 0f8c12feffff             jl 0x6224a0
0062268e e91bfdffff               jmp 0x6223ae
00622693 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
00622699 56                       push esi
0062269a e8814fdfff               call 0x417620
0062269f 8b08                     mov ecx, dword ptr [eax]
006226a1 e8ba4bdfff               call 0x417260
006226a6 83f807                   cmp eax, 7
006226a9 0f85d0040000             jne 0x622b7f
006226af 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
006226b5 56                       push esi
006226b6 e8654fdfff               call 0x417620
006226bb 8b08                     mov ecx, dword ptr [eax]
006226bd e8be4bdfff               call 0x417280
006226c2 83f802                   cmp eax, 2
006226c5 0f85b4040000             jne 0x622b7f
006226cb 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
006226d1 56                       push esi
006226d2 e8494fdfff               call 0x417620
006226d7 6a00                     push 0
006226d9 6840d7c500               push 0xc5d740
006226de 68dcd5c500               push 0xc5d5dc
006226e3 6a00                     push 0
006226e5 ff30                     push dword ptr [eax]
006226e7 e8c5e14c00               call 0xaf08b1
006226ec 8bf0                     mov esi, eax
006226ee 83c414                   add esp, 0x14
006226f1 8bce                     mov ecx, esi
006226f3 89b5dcfeffff             mov dword ptr [ebp - 0x124], esi
006226f9 e8f2a7feff               call 0x60cef0
006226fe 84c0                     test al, al
00622700 0f85aefcffff             jne 0x6223b4
00622706 8bce                     mov ecx, esi
00622708 e893a7feff               call 0x60cea0
0062270d d80dd0a2ba00             fmul dword ptr [0xbaa2d0]
00622713 8d85f0fdffff             lea eax, [ebp - 0x210]
00622719 50                       push eax
0062271a 8bce                     mov ecx, esi
0062271c d99db4feffff             fstp dword ptr [ebp - 0x14c]
00622722 e8694bdfff               call 0x417290
00622727 8d8f3c030000             lea ecx, [edi + 0x33c]
0062272d 51                       push ecx
0062272e 8bc8                     mov ecx, eax
00622730 e85bd83e00               call 0xa0ff90
00622735 f30f1085b4feffff         movss xmm0, dword ptr [ebp - 0x14c]
0062273d f30f59c0                 mulss xmm0, xmm0
00622741 d99dc4feffff             fstp dword ptr [ebp - 0x13c]
00622747 f30f108dc4feffff         movss xmm1, dword ptr [ebp - 0x13c]
0062274f 0f2fc8                   comiss xmm1, xmm0
00622752 0f875cfcffff             ja 0x6223b4
00622758 33c0                     xor eax, eax
0062275a 8985f8feffff             mov dword ptr [ebp - 0x108], eax
00622760 e8fbc70c00               call 0x6eef60
00622765 8bce                     mov ecx, esi
00622767 8985c4feffff             mov dword ptr [ebp - 0x13c], eax
0062276d e80e4bdfff               call 0x417280
00622772 8985b4feffff             mov dword ptr [ebp - 0x14c], eax
00622778 8bce                     mov ecx, esi
0062277a 8b8710040000             mov eax, dword ptr [edi + 0x410]
00622780 8985f4feffff             mov dword ptr [ebp - 0x10c], eax
00622786 8d85d0feffff             lea eax, [ebp - 0x130]
0062278c 50                       push eax
0062278d e83e4bdfff               call 0x4172d0
00622792 8bf8                     mov edi, eax
00622794 8bce                     mov ecx, esi
00622796 8d8574feffff             lea eax, [ebp - 0x18c]
0062279c 50                       push eax
0062279d e8ee4adfff               call 0x417290
006227a2 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
006227a8 8bf0                     mov esi, eax
006227aa e8c14adfff               call 0x417270
006227af 6a00                     push 0
006227b1 8b0d7816c700             mov ecx, dword ptr [0xc71678]
006227b7 6840d7c500               push 0xc5d740
006227bc 68dcd5c500               push 0xc5d5dc
006227c1 6a00                     push 0
006227c3 ffb5c4feffff             push dword ptr [ebp - 0x13c]
006227c9 ffb5b4feffff             push dword ptr [ebp - 0x14c]
006227cf ffb5f4feffff             push dword ptr [ebp - 0x10c]
006227d5 57                       push edi
006227d6 56                       push esi
006227d7 50                       push eax
006227d8 6a07                     push 7
006227da e84163e0ff               call 0x428b20
006227df 50                       push eax
006227e0 e8cce04c00               call 0xaf08b1
006227e5 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
006227eb 83c414                   add esp, 0x14
006227ee 8bf0                     mov esi, eax
006227f0 89b5f0feffff             mov dword ptr [ebp - 0x110], esi
006227f6 e8154bdfff               call 0x417310
006227fb 50                       push eax
006227fc 8bce                     mov ecx, esi
006227fe e8ed4adfff               call 0x4172f0
00622803 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
00622809 e892a6feff               call 0x60cea0
0062280e 51                       push ecx
0062280f 8bce                     mov ecx, esi
00622811 d91c24                   fstp dword ptr [esp]
00622814 e867a6feff               call 0x60ce80
00622819 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
0062281f 8bce                     mov ecx, esi
00622821 ffb710040000             push dword ptr [edi + 0x410]
00622827 e8346b0800               call 0x6a9360
0062282c 6a01                     push 1
0062282e 8bce                     mov ecx, esi
00622830 e83b37e1ff               call 0x435f70
00622835 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
0062283b 8d4580                   lea eax, [ebp - 0x80]
0062283e 50                       push eax
0062283f e87c4fdfff               call 0x4177c0
00622844 83ec10                   sub esp, 0x10
00622847 8bcc                     mov ecx, esp
00622849 0f1000                   movups xmm0, xmmword ptr [eax]
0062284c 0f1101                   movups xmmword ptr [ecx], xmm0
0062284f 8bce                     mov ecx, esi
00622851 e8da3fe3ff               call 0x456830
00622856 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
0062285c e80fa6feff               call 0x60ce70
00622861 51                       push ecx
00622862 8bce                     mov ecx, esi
00622864 f30f110424               movss dword ptr [esp], xmm0
00622869 e8c236e1ff               call 0x435f30
0062286e 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
00622874 e857a6feff               call 0x60ced0
00622879 51                       push ecx
0062287a 8bce                     mov ecx, esi
0062287c f30f110424               movss dword ptr [esp], xmm0
00622881 e82aa6feff               call 0x60ceb0
00622886 8b06                     mov eax, dword ptr [esi]
00622888 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
0062288e 8b7040                   mov esi, dword ptr [eax + 0x40]
00622891 e8daecf8ff               call 0x5b1570
00622896 51                       push ecx
00622897 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
0062289d d99dc4feffff             fstp dword ptr [ebp - 0x13c]
006228a3 f30f1085c4feffff         movss xmm0, dword ptr [ebp - 0x13c]
006228ab f30f110424               movss dword ptr [esp], xmm0
006228b0 ffd6                     call esi
006228b2 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
006228b8 e85334e1ff               call 0x435d10
006228bd 8bb5f0feffff             mov esi, dword ptr [ebp - 0x110]
006228c3 51                       push ecx
006228c4 8bce                     mov ecx, esi
006228c6 d91c24                   fstp dword ptr [esp]
006228c9 e82234e1ff               call 0x435cf0
006228ce 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
006228d4 e89732eeff               call 0x505b70
006228d9 50                       push eax
006228da 8bce                     mov ecx, esi
006228dc e8bfecf8ff               call 0x5b15a0
006228e1 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
006228e7 e8c4e5e1ff               call 0x440eb0
006228ec 50                       push eax
006228ed 8bce                     mov ecx, esi
006228ef e8ac96e2ff               call 0x44bfa0
006228f4 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
006228fa e861a5feff               call 0x60ce60
006228ff 50                       push eax
00622900 8bce                     mov ecx, esi
00622902 e8493fe3ff               call 0x456850
00622907 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
0062290d e81eebe0ff               call 0x431430
00622912 50                       push eax
00622913 8bce                     mov ecx, esi
00622915 e896ede0ff               call 0x4316b0
0062291a 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
00622920 e80b84e8ff               call 0x4aad30
00622925 8bce                     mov ecx, esi
00622927 ff7004                   push dword ptr [eax + 4]
0062292a ff30                     push dword ptr [eax]
0062292c e82f34e1ff               call 0x435d60
00622931 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
00622937 e8a4a5feff               call 0x60cee0
0062293c 0fb6c0                   movzx eax, al
0062293f 8bce                     mov ecx, esi
00622941 50                       push eax
00622942 e849acfaff               call 0x5cd590
00622947 ffb710040000             push dword ptr [edi + 0x410]
0062294d 8bce                     mov ecx, esi
0062294f e84c690800               call 0x6a92a0
00622954 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
0062295a e8016ef5ff               call 0x579760
0062295f 50                       push eax
00622960 8bce                     mov ecx, esi
00622962 e8b935e1ff               call 0x435f20
00622967 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
0062296d e8bea4feff               call 0x60ce30
00622972 0fb6c0                   movzx eax, al
00622975 8bce                     mov ecx, esi
00622977 50                       push eax
00622978 e803acfaff               call 0x5cd580
0062297d 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
00622983 e8c8a4feff               call 0x60ce50
00622988 0fb6c0                   movzx eax, al
0062298b 8bce                     mov ecx, esi
0062298d 50                       push eax
0062298e e8ada4feff               call 0x60ce40
00622993 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
00622999 e8e24adfff               call 0x417480
0062299e 0fb6c0                   movzx eax, al
006229a1 8bce                     mov ecx, esi
006229a3 50                       push eax
006229a4 e8e795e2ff               call 0x44bf90
006229a9 8b85f8feffff             mov eax, dword ptr [ebp - 0x108]
006229af 85c0                     test eax, eax
006229b1 753e                     jne 0x6229f1
006229b3 8d85e0fdffff             lea eax, [ebp - 0x220]
006229b9 8bce                     mov ecx, esi
006229bb 50                       push eax
006229bc e80f49dfff               call 0x4172d0
006229c1 51                       push ecx
006229c2 8d8dd8fdffff             lea ecx, [ebp - 0x228]
006229c8 c704240000f0c1           mov dword ptr [esp], 0xc1f00000
006229cf 51                       push ecx
006229d0 8bc8                     mov ecx, eax
006229d2 e809d93e00               call 0xa102e0
006229d7 50                       push eax
006229d8 8bce                     mov ecx, esi
006229da e8315fe0ff               call 0x428910
006229df 8b06                     mov eax, dword ptr [esi]
006229e1 8d4dbc                   lea ecx, [ebp - 0x44]
006229e4 8b703c                   mov esi, dword ptr [eax + 0x3c]
006229e7 e88447deff               call 0x407170
006229ec e9a5000000               jmp 0x622a96
006229f1 83f801                   cmp eax, 1
006229f4 7537                     jne 0x622a2d
006229f6 8d85d0fdffff             lea eax, [ebp - 0x230]
006229fc 8bce                     mov ecx, esi
006229fe 50                       push eax
006229ff e8cc48dfff               call 0x4172d0
00622a04 51                       push ecx
00622a05 8d8dc0fdffff             lea ecx, [ebp - 0x240]
00622a0b c70424000020c1           mov dword ptr [esp], 0xc1200000
00622a12 51                       push ecx
00622a13 8bc8                     mov ecx, eax
00622a15 e8c6d83e00               call 0xa102e0
00622a1a 50                       push eax
00622a1b 8bce                     mov ecx, esi
00622a1d e8ee5ee0ff               call 0x428910
00622a22 6a00                     push 0
00622a24 68c8000000               push 0xc8
00622a29 6a64                     push 0x64
00622a2b eb41                     jmp 0x622a6e
00622a2d 83f802                   cmp eax, 2
00622a30 0f857c000000             jne 0x622ab2
00622a36 8d8520feffff             lea eax, [ebp - 0x1e0]
00622a3c 8bce                     mov ecx, esi
00622a3e 50                       push eax
00622a3f e88c48dfff               call 0x4172d0
00622a44 51                       push ecx
00622a45 8d8d10feffff             lea ecx, [ebp - 0x1f0]
00622a4b c7042400002041           mov dword ptr [esp], 0x41200000
00622a52 51                       push ecx
00622a53 8bc8                     mov ecx, eax
00622a55 e886d83e00               call 0xa102e0
00622a5a 50                       push eax
00622a5b 8bce                     mov ecx, esi
00622a5d e8ae5ee0ff               call 0x428910
00622a62 6a64                     push 0x64
00622a64 68c8000000               push 0xc8
00622a69 6838ffffff               push 0xffffff38
00622a6e 8b06                     mov eax, dword ptr [esi]
00622a70 f30f101d54a4ba00         movss xmm3, dword ptr [0xbaa454]
00622a78 f30f101530a6ba00         movss xmm2, dword ptr [0xbaa630]
00622a80 0f28cb                   movaps xmm1, xmm3
00622a83 51                       push ecx
00622a84 8b703c                   mov esi, dword ptr [eax + 0x3c]
00622a87 8d4dbc                   lea ecx, [ebp - 0x44]
00622a8a c704240000803f           mov dword ptr [esp], 0x3f800000
00622a91 e83a30e1ff               call 0x435ad0
00622a96 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
00622a9c 6a01                     push 1
00622a9e 6a00                     push 0
00622aa0 68ff000000               push 0xff
00622aa5 6aff                     push -1
00622aa7 50                       push eax
00622aa8 ffd6                     call esi
00622aaa 8bb5f0feffff             mov esi, dword ptr [ebp - 0x110]
00622ab0 eb05                     jmp 0x622ab7
00622ab2 83f803                   cmp eax, 3
00622ab5 7431                     je 0x622ae8
00622ab7 6a01                     push 1
00622ab9 8bce                     mov ecx, esi
00622abb e8e0aafaff               call 0x5cd5a0
00622ac0 8b06                     mov eax, dword ptr [esi]
00622ac2 8bce                     mov ecx, esi
00622ac4 ff500c                   call dword ptr [eax + 0xc]
00622ac7 8b85f8feffff             mov eax, dword ptr [ebp - 0x108]
00622acd 40                       inc eax
00622ace 8985f8feffff             mov dword ptr [ebp - 0x108], eax
00622ad4 83f804                   cmp eax, 4
00622ad7 0f8d92000000             jge 0x622b6f
00622add 8bb5dcfeffff             mov esi, dword ptr [ebp - 0x124]
00622ae3 e978fcffff               jmp 0x622760
00622ae8 8d8560feffff             lea eax, [ebp - 0x1a0]
00622aee 8bce                     mov ecx, esi
00622af0 50                       push eax
00622af1 e8da47dfff               call 0x4172d0
00622af6 51                       push ecx
00622af7 8d4db0                   lea ecx, [ebp - 0x50]
00622afa c704240000f041           mov dword ptr [esp], 0x41f00000
00622b01 51                       push ecx
00622b02 8bc8                     mov ecx, eax
00622b04 e8d7d73e00               call 0xa102e0
00622b09 50                       push eax
00622b0a 8bce                     mov ecx, esi
00622b0c e8ff5de0ff               call 0x428910
00622b11 8b06                     mov eax, dword ptr [esi]
00622b13 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
00622b1b f30f101d30a6ba00         movss xmm3, dword ptr [0xbaa630]
00622b23 0f28ca                   movaps xmm1, xmm2
00622b26 68c8000000               push 0xc8
00622b2b 8b703c                   mov esi, dword ptr [eax + 0x3c]
00622b2e 6a64                     push 0x64
00622b30 6838ffffff               push 0xffffff38
00622b35 51                       push ecx
00622b36 8d4dbc                   lea ecx, [ebp - 0x44]
00622b39 c704240000803f           mov dword ptr [esp], 0x3f800000
00622b40 e88b2fe1ff               call 0x435ad0
00622b45 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
00622b4b 6a01                     push 1
00622b4d 6a00                     push 0
00622b4f 68ff000000               push 0xff
00622b54 6aff                     push -1
00622b56 50                       push eax
00622b57 ffd6                     call esi
00622b59 8bb5f0feffff             mov esi, dword ptr [ebp - 0x110]
00622b5f 8bce                     mov ecx, esi
00622b61 6a01                     push 1
00622b63 e838aafaff               call 0x5cd5a0
00622b68 8b06                     mov eax, dword ptr [esi]
00622b6a 8bce                     mov ecx, esi
00622b6c ff500c                   call dword ptr [eax + 0xc]
00622b6f 8b8ddcfeffff             mov ecx, dword ptr [ebp - 0x124]
00622b75 8b01                     mov eax, dword ptr [ecx]
00622b77 ff5028                   call dword ptr [eax + 0x28]
00622b7a e935f8ffff               jmp 0x6223b4
00622b7f 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
00622b85 56                       push esi
00622b86 e8954adfff               call 0x417620
00622b8b 8b08                     mov ecx, dword ptr [eax]
00622b8d e8ce46dfff               call 0x417260
00622b92 83f808                   cmp eax, 8
00622b95 0f851ff8ffff             jne 0x6223ba
00622b9b 8b8dacfeffff             mov ecx, dword ptr [ebp - 0x154]
00622ba1 56                       push esi
00622ba2 e8794adfff               call 0x417620
00622ba7 8b08                     mov ecx, dword ptr [eax]
00622ba9 e8e2a0feff               call 0x60cc90
00622bae 8bc8                     mov ecx, eax
00622bb0 8985e4feffff             mov dword ptr [ebp - 0x11c], eax
00622bb6 e815a4feff               call 0x60cfd0
00622bbb 84c0                     test al, al
00622bbd 0f85f7f7ffff             jne 0x6223ba
00622bc3 8b8de4feffff             mov ecx, dword ptr [ebp - 0x11c]
00622bc9 e842a3feff               call 0x60cf10
00622bce 84c0                     test al, al
00622bd0 0f84e4f7ffff             je 0x6223ba
00622bd6 8b8de4feffff             mov ecx, dword ptr [ebp - 0x11c]
00622bdc 8d45a0                   lea eax, [ebp - 0x60]
00622bdf 50                       push eax
00622be0 e8ab46dfff               call 0x417290
00622be5 8d8f3c030000             lea ecx, [edi + 0x33c]
00622beb 51                       push ecx
00622bec 8bc8                     mov ecx, eax
00622bee e89dd33e00               call 0xa0ff90
00622bf3 d99dc4feffff             fstp dword ptr [ebp - 0x13c]
00622bf9 f30f1085c4feffff         movss xmm0, dword ptr [ebp - 0x13c]
00622c01 0f2f059cabba00           comiss xmm0, dword ptr [0xbaab9c]
00622c08 0f87acf7ffff             ja 0x6223ba
00622c0e 8b8de4feffff             mov ecx, dword ptr [ebp - 0x11c]
00622c14 57                       push edi
00622c15 e856ec3300               call 0x961870
00622c1a e99bf7ffff               jmp 0x6223ba
00622c1f 8bcf                     mov ecx, edi
00622c21 e84a550100               call 0x638170
00622c26 e9cf150000               jmp 0x6241fa
00622c2b 8bcf                     mov ecx, edi
00622c2d e86e580100               call 0x6384a0
00622c32 e9c3150000               jmp 0x6241fa
00622c37 8bcf                     mov ecx, edi
00622c39 e84248dfff               call 0x417480
00622c3e 6840b6c700               push 0xc7b640
00622c43 84c0                     test al, al
00622c45 0f8493b8ffff             je 0x61e4de
00622c4b 8d8f34030000             lea ecx, [edi + 0x334]
00622c51 e8aad93e00               call 0xa10600
00622c56 84c0                     test al, al
00622c58 740c                     je 0x622c66
00622c5a 8bcf                     mov ecx, edi
00622c5c e84ffffeff               call 0x612bb0
00622c61 e994150000               jmp 0x6241fa
00622c66 8db73c030000             lea esi, [edi + 0x33c]
00622c6c 56                       push esi
00622c6d 8d45a0                   lea eax, [ebp - 0x60]
00622c70 50                       push eax
00622c71 8d8f34030000             lea ecx, [edi + 0x334]
00622c77 e804d83e00               call 0xa10480
00622c7c 8d8dccfeffff             lea ecx, [ebp - 0x134]
00622c82 c785ccfeffff0000003f     mov dword ptr [ebp - 0x134], 0x3f000000
00622c8c 51                       push ecx
00622c8d 8d4db0                   lea ecx, [ebp - 0x50]
00622c90 51                       push ecx
00622c91 8bc8                     mov ecx, eax
00622c93 e848d83e00               call 0xa104e0
00622c98 50                       push eax
00622c99 8d8f60030000             lea ecx, [edi + 0x360]
00622c9f e80ca71b00               call 0x7dd3b0
00622ca4 8d4f48                   lea ecx, [edi + 0x48]
00622ca7 6850deb100               push 0xb1de50
00622cac e87f83deff               call 0x40b030
00622cb1 84c0                     test al, al
00622cb3 0f84d3000000             je 0x622d8c
00622cb9 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00622cbf e8bc47deff               call 0x407480
00622cc4 56                       push esi
00622cc5 8bc8                     mov ecx, eax
00622cc7 e8c4ff1e00               call 0x812c90
00622ccc 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00622cd2 8bf0                     mov esi, eax
00622cd4 89b5ccfeffff             mov dword ptr [ebp - 0x134], esi
00622cda e8a147deff               call 0x407480
00622cdf 56                       push esi
00622ce0 8bc8                     mov ecx, eax
00622ce2 e87933e1ff               call 0x436060
00622ce7 8bf0                     mov esi, eax
00622ce9 85f6                     test esi, esi
00622ceb 7418                     je 0x622d05
00622ced 8bce                     mov ecx, esi
00622cef e8cc46deff               call 0x4073c0
00622cf4 83f801                   cmp eax, 1
00622cf7 740c                     je 0x622d05
00622cf9 8bce                     mov ecx, esi
00622cfb e8c046deff               call 0x4073c0
00622d00 83f80a                   cmp eax, 0xa
00622d03 7566                     jne 0x622d6b
00622d05 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00622d0b e87047deff               call 0x407480
00622d10 8bc8                     mov ecx, eax
00622d12 e879741c00               call 0x7ea190
00622d17 84c0                     test al, al
00622d19 7550                     jne 0x622d6b
00622d1b 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00622d21 e85a47deff               call 0x407480
00622d26 8d8fdc030000             lea ecx, [edi + 0x3dc]
00622d2c 8bf0                     mov esi, eax
00622d2e e8bd631c00               call 0x7e90f0
00622d33 6a00                     push 0
00622d35 50                       push eax
00622d36 6a06                     push 6
00622d38 6a0e                     push 0xe
00622d3a ffb5ccfeffff             push dword ptr [ebp - 0x134]
00622d40 8bce                     mov ecx, esi
00622d42 e8598f1c00               call 0x7ebca0
00622d47 6a00                     push 0
00622d49 6a00                     push 0
00622d4b ffb710040000             push dword ptr [edi + 0x410]
00622d51 8d873c030000             lea eax, [edi + 0x33c]
00622d57 51                       push ecx
00622d58 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00622d5e c704240000f042           mov dword ptr [esp], 0x42f00000
00622d65 50                       push eax
00622d66 e8f5150e00               call 0x704360
00622d6b f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
00622d73 51                       push ecx
00622d74 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
00622d7a c704240000803f           mov dword ptr [esp], 0x3f800000
00622d81 6a00                     push 0
00622d83 6a02                     push 2
00622d85 6a25                     push 0x25
00622d87 e8543b3300               call 0x9568e0
00622d8c 68eca4b100               push 0xb1a4ec
00622d91 8d4f48                   lea ecx, [edi + 0x48]
00622d94 e8b777deff               call 0x40a550
00622d99 84c0                     test al, al
00622d9b 0f8459140000             je 0x6241fa
00622da1 6a00                     push 0
00622da3 8bcf                     mov ecx, edi
00622da5 e8e691e2ff               call 0x44bf90
00622daa e94b140000               jmp 0x6241fa
00622daf 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00622db5 e826e9e0ff               call 0x4316e0
00622dba 6840b6c700               push 0xc7b640
00622dbf 8b08                     mov ecx, dword ptr [eax]
00622dc1 8b4004                   mov eax, dword ptr [eax + 4]
00622dc4 898db0feffff             mov dword ptr [ebp - 0x150], ecx
00622dca 8d8db0feffff             lea ecx, [ebp - 0x150]
00622dd0 8985b4feffff             mov dword ptr [ebp - 0x14c], eax
00622dd6 e825d83e00               call 0xa10600
00622ddb 84c0                     test al, al
00622ddd 7454                     je 0x622e33
00622ddf 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00622de5 e88633e1ff               call 0x436170
00622dea 8bd0                     mov edx, eax
00622dec 8d4da0                   lea ecx, [ebp - 0x60]
00622def e8dcc30500               call 0x67f1d0
00622df4 50                       push eax
00622df5 8d8db0feffff             lea ecx, [ebp - 0x150]
00622dfb e8b0a51b00               call 0x7dd3b0
00622e00 6840b6c700               push 0xc7b640
00622e05 8d8db0feffff             lea ecx, [ebp - 0x150]
00622e0b e8f0d73e00               call 0xa10600
00622e10 84c0                     test al, al
00622e12 741f                     je 0x622e33
00622e14 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
00622e1c 8d4da0                   lea ecx, [ebp - 0x60]
00622e1f 0f57c9                   xorps xmm1, xmm1
00622e22 e869d03e00               call 0xa0fe90
00622e27 50                       push eax
00622e28 8d8db0feffff             lea ecx, [ebp - 0x150]
00622e2e e87da51b00               call 0x7dd3b0
00622e33 51                       push ecx
00622e34 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00622e3a c704240000f042           mov dword ptr [esp], 0x42f00000
00622e41 e86a46deff               call 0x4074b0
00622e46 660f6ec0                 movd xmm0, eax
00622e4a 0f5bc0                   cvtdq2ps xmm0, xmm0
00622e4d f30f5e05d0a8ba00         divss xmm0, dword ptr [0xbaa8d0]
00622e55 f30f590508a7ba00         mulss xmm0, dword ptr [0xbaa708]
00622e5d e8fe42dfff               call 0x417160
00622e62 f30f101d7ca8ba00         movss xmm3, dword ptr [0xbaa87c]
00622e6a b101                     mov cl, 1
00622e6c f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
00622e74 f30f100d50adba00         movss xmm1, dword ptr [0xbaad50]
00622e7c e8bf273f00               call 0xa15640
00622e81 83c404                   add esp, 4
00622e84 f30f1185c4feffff         movss dword ptr [ebp - 0x13c], xmm0
00622e8c 8d8db0feffff             lea ecx, [ebp - 0x150]
00622e92 e8f9d43e00               call 0xa10390
00622e97 f30f101580a2ba00         movss xmm2, dword ptr [0xbaa280]
00622e9f f30f1087600d0000         movss xmm0, dword ptr [edi + 0xd60]
00622ea7 d99dccfeffff             fstp dword ptr [ebp - 0x134]
00622ead f30f108dccfeffff         movss xmm1, dword ptr [ebp - 0x134]
00622eb5 e8f6f90500               call 0x6828b0
00622eba 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00622ec0 8d45b0                   lea eax, [ebp - 0x50]
00622ec3 50                       push eax
00622ec4 f30f1187600d0000         movss dword ptr [edi + 0xd60], xmm0
00622ecc e8bf43dfff               call 0x417290
00622ed1 f30f1087600d0000         movss xmm0, dword ptr [edi + 0xd60]
00622ed9 8bf0                     mov esi, eax
00622edb 51                       push ecx
00622edc 8d45a0                   lea eax, [ebp - 0x60]
00622edf f30f110424               movss dword ptr [esp], xmm0
00622ee4 50                       push eax
00622ee5 e866d43e00               call 0xa10350
00622eea 83c408                   add esp, 8
00622eed 8d8dc4feffff             lea ecx, [ebp - 0x13c]
00622ef3 51                       push ecx
00622ef4 8d8d60feffff             lea ecx, [ebp - 0x1a0]
00622efa 51                       push ecx
00622efb 8bc8                     mov ecx, eax
00622efd e8ded53e00               call 0xa104e0
00622f02 50                       push eax
00622f03 8d85d0feffff             lea eax, [ebp - 0x130]
00622f09 8bce                     mov ecx, esi
00622f0b 50                       push eax
00622f0c e80fd53e00               call 0xa10420
00622f11 8db73c030000             lea esi, [edi + 0x33c]
00622f17 56                       push esi
00622f18 8d8510feffff             lea eax, [ebp - 0x1f0]
00622f1e 50                       push eax
00622f1f 8d8dd0feffff             lea ecx, [ebp - 0x130]
00622f25 e856d53e00               call 0xa10480
00622f2a 8d8dccfeffff             lea ecx, [ebp - 0x134]
00622f30 c785ccfeffffcdcc4c3f     mov dword ptr [ebp - 0x134], 0x3f4ccccd
00622f3a 51                       push ecx
00622f3b 8d4da0                   lea ecx, [ebp - 0x60]
00622f3e 51                       push ecx
00622f3f 8bc8                     mov ecx, eax
00622f41 e89ad53e00               call 0xa104e0
00622f46 50                       push eax
00622f47 8d8f60030000             lea ecx, [edi + 0x360]
00622f4d e85ea41b00               call 0x7dd3b0
00622f52 f30f10876c030000         movss xmm0, dword ptr [edi + 0x36c]
00622f5a 8d8520feffff             lea eax, [ebp - 0x1e0]
00622f60 f30f590554a3ba00         mulss xmm0, dword ptr [0xbaa354]
00622f68 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00622f6e 50                       push eax
00622f6f f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
00622f77 e81443dfff               call 0x417290
00622f7c 50                       push eax
00622f7d 8d85e8feffff             lea eax, [ebp - 0x118]
00622f83 8bce                     mov ecx, esi
00622f85 50                       push eax
00622f86 e8f5d43e00               call 0xa10480
00622f8b 8d8de8feffff             lea ecx, [ebp - 0x118]
00622f91 e8fad33e00               call 0xa10390
00622f96 d825b4a9ba00             fsub dword ptr [0xbaa9b4]
00622f9c d99dccfeffff             fstp dword ptr [ebp - 0x134]
00622fa2 f30f1085ccfeffff         movss xmm0, dword ptr [ebp - 0x134]
00622faa e891f70500               call 0x682740
00622faf 6a00                     push 0
00622fb1 8d4f48                   lea ecx, [edi + 0x48]
00622fb4 f30f1185ccfeffff         movss dword ptr [ebp - 0x134], xmm0
00622fbc e83f82deff               call 0x40b200
00622fc1 f30f1085ccfeffff         movss xmm0, dword ptr [ebp - 0x134]
00622fc9 8d4f48                   lea ecx, [edi + 0x48]
00622fcc f30f11403c               movss dword ptr [eax + 0x3c], xmm0
00622fd1 e83a42dfff               call 0x417210
00622fd6 d99dccfeffff             fstp dword ptr [ebp - 0x134]
00622fdc f30f1085ccfeffff         movss xmm0, dword ptr [ebp - 0x134]
00622fe4 8d4f48                   lea ecx, [edi + 0x48]
00622fe7 0f2f0554a4ba00           comiss xmm0, dword ptr [0xbaa454]
00622fee 6a00                     push 0
00622ff0 0f9785dffeffff           seta byte ptr [ebp - 0x121]
00622ff7 e80482deff               call 0x40b200
00622ffc 8a8ddffeffff             mov cl, byte ptr [ebp - 0x121]
00623002 6a00                     push 0
00623004 6a07                     push 7
00623006 884832                   mov byte ptr [eax + 0x32], cl
00623009 8bcf                     mov ecx, edi
0062300b e800970800               call 0x6ac710
00623010 84c0                     test al, al
00623012 0f84e2110000             je 0x6241fa
00623018 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0062301e e85d44deff               call 0x407480
00623023 8d8f3c030000             lea ecx, [edi + 0x33c]
00623029 51                       push ecx
0062302a 8bc8                     mov ecx, eax
0062302c e85ffc1e00               call 0x812c90
00623031 8bf8                     mov edi, eax
00623033 85ff                     test edi, edi
00623035 0f88bf110000             js 0x6241fa
0062303b 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00623041 e83a44deff               call 0x407480
00623046 8d8d6cffffff             lea ecx, [ebp - 0x94]
0062304c 8bf0                     mov esi, eax
0062304e e81d2ce1ff               call 0x435c70
00623053 50                       push eax
00623054 6a01                     push 1
00623056 57                       push edi
00623057 8bce                     mov ecx, esi
00623059 e8d20a1f00               call 0x813b30
0062305e e997110000               jmp 0x6241fa
00623063 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00623069 8d45a0                   lea eax, [ebp - 0x60]
0062306c 50                       push eax
0062306d e81e42dfff               call 0x417290
00623072 50                       push eax
00623073 8d45b0                   lea eax, [ebp - 0x50]
00623076 8bcf                     mov ecx, edi
00623078 50                       push eax
00623079 e83209ffff               call 0x6139b0
0062307e 8d8f3c030000             lea ecx, [edi + 0x33c]
00623084 51                       push ecx
00623085 8d8d60feffff             lea ecx, [ebp - 0x1a0]
0062308b 51                       push ecx
0062308c 8bc8                     mov ecx, eax
0062308e e8edd33e00               call 0xa10480
00623093 50                       push eax
00623094 8d8f60030000             lea ecx, [edi + 0x360]
0062309a e811a31b00               call 0x7dd3b0
0062309f 6800020000               push 0x200
006230a4 6a00                     push 0
006230a6 8bcf                     mov ecx, edi
006230a8 e88343dfff               call 0x417430
006230ad 8d4f48                   lea ecx, [edi + 0x48]
006230b0 6a00                     push 0
006230b2 84c0                     test al, al
006230b4 7434                     je 0x6230ea
006230b6 68e802b600               push 0xb602e8
006230bb e8c072deff               call 0x40a380
006230c0 8b87bc0d0000             mov eax, dword ptr [edi + 0xdbc]
006230c6 8d95ccfeffff             lea edx, [ebp - 0x134]
006230cc 40                       inc eax
006230cd c785c4feffff05000000     mov dword ptr [ebp - 0x13c], 5
006230d7 8d8dc4feffff             lea ecx, [ebp - 0x13c]
006230dd 8985ccfeffff             mov dword ptr [ebp - 0x134], eax
006230e3 e8789adfff               call 0x41cb60
006230e8 eb32                     jmp 0x62311c
006230ea 6854bcb100               push 0xb1bc54
006230ef e88c72deff               call 0x40a380
006230f4 8b87bc0d0000             mov eax, dword ptr [edi + 0xdbc]
006230fa 8d95b4feffff             lea edx, [ebp - 0x14c]
00623100 48                       dec eax
00623101 c785ecfeffff00000000     mov dword ptr [ebp - 0x114], 0
0062310b 8d8decfeffff             lea ecx, [ebp - 0x114]
00623111 8985b4feffff             mov dword ptr [ebp - 0x14c], eax
00623117 e8649adfff               call 0x41cb80
0062311c 8b00                     mov eax, dword ptr [eax]
0062311e 8d95ccfeffff             lea edx, [ebp - 0x134]
00623124 8987bc0d0000             mov dword ptr [edi + 0xdbc], eax
0062312a 8d8dc4feffff             lea ecx, [ebp - 0x13c]
00623130 660f6e87bc0d0000         movd xmm0, dword ptr [edi + 0xdbc]
00623138 0f5bc0                   cvtdq2ps xmm0, xmm0
0062313b c785ccfeffff0000803f     mov dword ptr [ebp - 0x134], 0x3f800000
00623145 f30f590598a1ba00         mulss xmm0, dword ptr [0xbaa198]
0062314d f30f1185c4feffff         movss dword ptr [ebp - 0x13c], xmm0
00623155 e82696deff               call 0x40c780
0062315a 8d95ccfeffff             lea edx, [ebp - 0x134]
00623160 8d8dc4feffff             lea ecx, [ebp - 0x13c]
00623166 f30f1000                 movss xmm0, dword ptr [eax]
0062316a f30f1185f4feffff         movss dword ptr [ebp - 0x10c], xmm0
00623172 660f6e87bc0d0000         movd xmm0, dword ptr [edi + 0xdbc]
0062317a 0f5bc0                   cvtdq2ps xmm0, xmm0
0062317d c785c4feffff9a99993e     mov dword ptr [ebp - 0x13c], 0x3e99999a
00623187 f30f5905dca0ba00         mulss xmm0, dword ptr [0xbaa0dc]
0062318f f30f1185ccfeffff         movss dword ptr [ebp - 0x134], xmm0
00623197 e8e495deff               call 0x40c780
0062319c 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
006231a2 f30f1000                 movss xmm0, dword ptr [eax]
006231a6 f30f580554a3ba00         addss xmm0, dword ptr [0xbaa354]
006231ae f30f1185a8feffff         movss dword ptr [ebp - 0x158], xmm0
006231b6 e835d9dfff               call 0x420af0
006231bb 6893030000               push 0x393
006231c0 8bc8                     mov ecx, eax
006231c2 e899b33000               call 0x92e560
006231c7 8b8fbc0d0000             mov ecx, dword ptr [edi + 0xdbc]
006231cd 84c0                     test al, al
006231cf 7537                     jne 0x623208
006231d1 85c9                     test ecx, ecx
006231d3 0f8e21100000             jle 0x6241fa
006231d9 f30f1085a8feffff         movss xmm0, dword ptr [ebp - 0x158]
006231e1 f30f1095f4feffff         movss xmm2, dword ptr [ebp - 0x10c]
006231e9 51                       push ecx
006231ea 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
006231f0 f30f110424               movss dword ptr [esp], xmm0
006231f5 6a01                     push 1
006231f7 6a00                     push 0
006231f9 6893030000               push 0x393
006231fe e8dd363300               call 0x9568e0
00623203 e9f20f0000               jmp 0x6241fa
00623208 85c9                     test ecx, ecx
0062320a 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
00623210 7f16                     jg 0x623228
00623212 e8d9d8dfff               call 0x420af0
00623217 6893030000               push 0x393
0062321c 8bc8                     mov ecx, eax
0062321e e80db03000               call 0x92e230
00623223 e9d20f0000               jmp 0x6241fa
00623228 e8c3d8dfff               call 0x420af0
0062322d f30f1085f4feffff         movss xmm0, dword ptr [ebp - 0x10c]
00623235 51                       push ecx
00623236 f30f110424               movss dword ptr [esp], xmm0
0062323b 8bc8                     mov ecx, eax
0062323d 6893030000               push 0x393
00623242 e8f9ac3000               call 0x92df40
00623247 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
0062324d e89ed8dfff               call 0x420af0
00623252 f30f1085a8feffff         movss xmm0, dword ptr [ebp - 0x158]
0062325a 51                       push ecx
0062325b f30f110424               movss dword ptr [esp], xmm0
00623260 8bc8                     mov ecx, eax
00623262 6893030000               push 0x393
00623267 e8e4ad3000               call 0x92e050
0062326c e9890f0000               jmp 0x6241fa
00623271 8bcf                     mov ecx, edi
00623273 e8488f0100               call 0x63c1c0
00623278 e97d0f0000               jmp 0x6241fa
0062327d 8bcf                     mov ecx, edi
0062327f e8fcae0100               call 0x63e180
00623284 e9710f0000               jmp 0x6241fa
00623289 8bcf                     mov ecx, edi
0062328b e860c70100               call 0x63f9f0
00623290 e9650f0000               jmp 0x6241fa
00623295 8bcf                     mov ecx, edi
00623297 e834cf0100               call 0x6401d0
0062329c e9590f0000               jmp 0x6241fa
006232a1 8bcf                     mov ecx, edi
006232a3 e848d10100               call 0x6403f0
006232a8 e94d0f0000               jmp 0x6241fa
006232ad 8bcf                     mov ecx, edi
006232af e8ecd90100               call 0x640ca0
006232b4 e9410f0000               jmp 0x6241fa
006232b9 8bcf                     mov ecx, edi
006232bb e800e20100               call 0x6414c0
006232c0 e9350f0000               jmp 0x6241fa
006232c5 8bcf                     mov ecx, edi
006232c7 e804f20100               call 0x6424d0
006232cc e9290f0000               jmp 0x6241fa
006232d1 8bcf                     mov ecx, edi
006232d3 e8d8f90100               call 0x642cb0
006232d8 e91d0f0000               jmp 0x6241fa
006232dd 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
006232e3 8d45a0                   lea eax, [ebp - 0x60]
006232e6 50                       push eax
006232e7 e8a43fdfff               call 0x417290
006232ec 50                       push eax
006232ed 8d45b0                   lea eax, [ebp - 0x50]
006232f0 8bcf                     mov ecx, edi
006232f2 50                       push eax
006232f3 e8b806ffff               call 0x6139b0
006232f8 8d8f3c030000             lea ecx, [edi + 0x33c]
006232fe 51                       push ecx
006232ff 8d8d60feffff             lea ecx, [ebp - 0x1a0]
00623305 51                       push ecx
00623306 8bc8                     mov ecx, eax
00623308 e873d13e00               call 0xa10480
0062330d 50                       push eax
0062330e 8d8f60030000             lea ecx, [edi + 0x360]
00623314 e897a01b00               call 0x7dd3b0
00623319 8bcf                     mov ecx, edi
0062331b e8b0fe0100               call 0x6431d0
00623320 e9d50e0000               jmp 0x6241fa
00623325 8bcf                     mov ecx, edi
00623327 e884f8feff               call 0x612bb0
0062332c 8d7748                   lea esi, [edi + 0x48]
0062332f 8bcf                     mov ecx, edi
00623331 89b5ccfeffff             mov dword ptr [ebp - 0x134], esi
00623337 e8d4680800               call 0x6a9c10
0062333c 8bce                     mov ecx, esi
0062333e 85c0                     test eax, eax
00623340 7510                     jne 0x623352
00623342 50                       push eax
00623343 68dc0db600               push 0xb60ddc
00623348 e83370deff               call 0x40a380
0062334d e9a80e0000               jmp 0x6241fa
00623352 68dc0db600               push 0xb60ddc
00623357 e87471deff               call 0x40a4d0
0062335c 84c0                     test al, al
0062335e 0f8529030000             jne 0x62368d
00623364 68eca4b100               push 0xb1a4ec
00623369 8bce                     mov ecx, esi
0062336b e8e071deff               call 0x40a550
00623370 84c0                     test al, al
00623372 0f8515030000             jne 0x62368d
00623378 6850deb100               push 0xb1de50
0062337d 8bce                     mov ecx, esi
0062337f e84c71deff               call 0x40a4d0
00623384 84c0                     test al, al
00623386 0f846e0e0000             je 0x6241fa
0062338c 68dcd2b100               push 0xb1d2dc
00623391 8bce                     mov ecx, esi
00623393 e8987cdeff               call 0x40b030
00623398 84c0                     test al, al
0062339a 0f845a0e0000             je 0x6241fa
006233a0 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
006233a8 51                       push ecx
006233a9 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
006233af c704240000803f           mov dword ptr [esp], 0x3f800000
006233b6 6a00                     push 0
006233b8 6a02                     push 2
006233ba 68b2000000               push 0xb2
006233bf e81c353300               call 0x9568e0
006233c4 b903000000               mov ecx, 3
006233c9 e842bc0500               call 0x67f010
006233ce 8bcf                     mov ecx, edi
006233d0 8d7004                   lea esi, [eax + 4]
006233d3 89b5a8feffff             mov dword ptr [ebp - 0x158], esi
006233d9 e862a8feff               call 0x60dc40
006233de f30f590530a7ba00         mulss xmm0, dword ptr [0xbaa730]
006233e6 f30f1185f4feffff         movss dword ptr [ebp - 0x10c], xmm0
006233ee 85f6                     test esi, esi
006233f0 0f8e040e0000             jle 0x6241fa
006233f6 8db73c030000             lea esi, [edi + 0x33c]
006233fc 0f1f4000                 nop dword ptr [eax]
00623400 8d85d0feffff             lea eax, [ebp - 0x130]
00623406 50                       push eax
00623407 e864bc0500               call 0x67f070
0062340c 83c404                   add esp, 4
0062340f c785ccfeffff00002041     mov dword ptr [ebp - 0x134], 0x41200000
00623419 8d85ccfeffff             lea eax, [ebp - 0x134]
0062341f 8d8dd0feffff             lea ecx, [ebp - 0x130]
00623425 50                       push eax
00623426 e815d13e00               call 0xa10540
0062342b e8b0bb0500               call 0x67efe0
00623430 f30f590598a1ba00         mulss xmm0, dword ptr [0xbaa198]
00623438 8d85c4feffff             lea eax, [ebp - 0x13c]
0062343e 50                       push eax
0062343f 8d8dd0feffff             lea ecx, [ebp - 0x130]
00623445 f30f580554a3ba00         addss xmm0, dword ptr [0xbaa354]
0062344d f30f1185c4feffff         movss dword ptr [ebp - 0x13c], xmm0
00623455 e8e6d03e00               call 0xa10540
0062345a 6a00                     push 0
0062345c 6800010000               push 0x100
00623461 8bcf                     mov ecx, edi
00623463 e8c83fdfff               call 0x417430
00623468 84c0                     test al, al
0062346a 0f84a6000000             je 0x623516
00623470 e8ebba0c00               call 0x6eef60
00623475 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0062347b 50                       push eax
0062347c 6a00                     push 0
0062347e 57                       push edi
0062347f 8d85d0feffff             lea eax, [ebp - 0x130]
00623485 50                       push eax
00623486 56                       push esi
00623487 6a00                     push 0
00623489 6a09                     push 9
0062348b e89056e0ff               call 0x428b20
00623490 8bf0                     mov esi, eax
00623492 51                       push ecx
00623493 8bce                     mov ecx, esi
00623495 c70424cdcc4c3f           mov dword ptr [esp], 0x3f4ccccd
0062349c e8ef17e2ff               call 0x444c90
006234a1 e83abb0500               call 0x67efe0
006234a6 0f570570cbba00           xorps xmm0, xmmword ptr [0xbacb70]
006234ad f30f5905a0a8ba00         mulss xmm0, dword ptr [0xbaa8a0]
006234b5 51                       push ecx
006234b6 8bce                     mov ecx, esi
006234b8 f30f110424               movss dword ptr [esp], xmm0
006234bd e8ae17e2ff               call 0x444c70
006234c2 b902000000               mov ecx, 2
006234c7 e844bb0500               call 0x67f010
006234cc 85c0                     test eax, eax
006234ce 7417                     je 0x6234e7
006234d0 e80bbb0500               call 0x67efe0
006234d5 f30f5905d0a0ba00         mulss xmm0, dword ptr [0xbaa0d0]
006234dd f30f5805cca4ba00         addss xmm0, dword ptr [0xbaa4cc]
006234e5 eb15                     jmp 0x6234fc
006234e7 e8f4ba0500               call 0x67efe0
006234ec f30f5905d0a0ba00         mulss xmm0, dword ptr [0xbaa0d0]
006234f4 f30f5805e0a3ba00         addss xmm0, dword ptr [0xbaa3e0]
006234fc f30f5905a4a3ba00         mulss xmm0, dword ptr [0xbaa3a4]
00623504 51                       push ecx
00623505 8bce                     mov ecx, esi
00623507 f30f110424               movss dword ptr [esp], xmm0
0062350c e88fd3e2ff               call 0x4508a0
00623511 e958010000               jmp 0x62366e
00623516 8d4d98                   lea ecx, [ebp - 0x68]
00623519 e852dde0ff               call 0x431270
0062351e 8d8d68ffffff             lea ecx, [ebp - 0x98]
00623524 e8473cdeff               call 0x407170
00623529 80bfc80d000000           cmp byte ptr [edi + 0xdc8], 0
00623530 742d                     je 0x62355f
00623532 83ec10                   sub esp, 0x10
00623535 8d8d68ffffff             lea ecx, [ebp - 0x98]
0062353b c744240c0000803f         mov dword ptr [esp + 0xc], 0x3f800000
00623543 c74424089a991940         mov dword ptr [esp + 8], 0x4019999a
0062354b c74424049a991940         mov dword ptr [esp + 4], 0x4019999a
00623553 c704249a991940           mov dword ptr [esp], 0x4019999a
0062355a e851fa0500               call 0x682fb0
0062355f e8fcb90c00               call 0x6eef60
00623564 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0062356a 50                       push eax
0062356b 6a00                     push 0
0062356d 57                       push edi
0062356e 8d85d0feffff             lea eax, [ebp - 0x130]
00623574 50                       push eax
00623575 56                       push esi
00623576 6a01                     push 1
00623578 6a02                     push 2
0062357a e8a155e0ff               call 0x428b20
0062357f 8bf0                     mov esi, eax
00623581 51                       push ecx
00623582 8bce                     mov ecx, esi
00623584 c70424cdcc4c3f           mov dword ptr [esp], 0x3f4ccccd
0062358b e80017e2ff               call 0x444c90
00623590 e84bba0500               call 0x67efe0
00623595 0f570570cbba00           xorps xmm0, xmmword ptr [0xbacb70]
0062359c f30f5905a0a8ba00         mulss xmm0, dword ptr [0xbaa8a0]
006235a4 51                       push ecx
006235a5 8bce                     mov ecx, esi
006235a7 f30f110424               movss dword ptr [esp], xmm0
006235ac e8bf16e2ff               call 0x444c70
006235b1 0f104598                 movups xmm0, xmmword ptr [ebp - 0x68]
006235b5 83ec10                   sub esp, 0x10
006235b8 8bce                     mov ecx, esi
006235ba 8bc4                     mov eax, esp
006235bc 0f1100                   movups xmmword ptr [eax], xmm0
006235bf e88c2b0500               call 0x676150
006235c4 8b06                     mov eax, dword ptr [esi]
006235c6 8d8d68ffffff             lea ecx, [ebp - 0x98]
006235cc 6a01                     push 1
006235ce 6a00                     push 0
006235d0 68ff000000               push 0xff
006235d5 6aff                     push -1
006235d7 51                       push ecx
006235d8 8bce                     mov ecx, esi
006235da ff503c                   call dword ptr [eax + 0x3c]
006235dd b902000000               mov ecx, 2
006235e2 e829ba0500               call 0x67f010
006235e7 85c0                     test eax, eax
006235e9 743c                     je 0x623627
006235eb e8f0b90500               call 0x67efe0
006235f0 f30f5905d0a0ba00         mulss xmm0, dword ptr [0xbaa0d0]
006235f8 51                       push ecx
006235f9 8bce                     mov ecx, esi
006235fb f30f5805cca4ba00         addss xmm0, dword ptr [0xbaa4cc]
00623603 f30f5905a4a3ba00         mulss xmm0, dword ptr [0xbaa3a4]
0062360b f30f110424               movss dword ptr [esp], xmm0
00623610 e80b2b0500               call 0x676120
00623615 f30f1085f4feffff         movss xmm0, dword ptr [ebp - 0x10c]
0062361d f30f590528a5ba00         mulss xmm0, dword ptr [0xbaa528]
00623625 eb32                     jmp 0x623659
00623627 e8b4b90500               call 0x67efe0
0062362c f30f5905d0a0ba00         mulss xmm0, dword ptr [0xbaa0d0]
00623634 51                       push ecx
00623635 8bce                     mov ecx, esi
00623637 f30f5805e0a3ba00         addss xmm0, dword ptr [0xbaa3e0]
0062363f f30f5905a4a3ba00         mulss xmm0, dword ptr [0xbaa3a4]
00623647 f30f110424               movss dword ptr [esp], xmm0
0062364c e8cf2a0500               call 0x676120
00623651 f30f1085f4feffff         movss xmm0, dword ptr [ebp - 0x10c]
00623659 8b06                     mov eax, dword ptr [esi]
0062365b 51                       push ecx
0062365c 8bce                     mov ecx, esi
0062365e f30f110424               movss dword ptr [esp], xmm0
00623663 ff5040                   call dword ptr [eax + 0x40]
00623666 56                       push esi
00623667 8bcf                     mov ecx, edi
00623669 e892090100               call 0x634000
0062366e 8b06                     mov eax, dword ptr [esi]
00623670 8bce                     mov ecx, esi
00623672 ff500c                   call dword ptr [eax + 0xc]
00623675 83ada8feffff01           sub dword ptr [ebp - 0x158], 1
0062367c 8db73c030000             lea esi, [edi + 0x33c]
00623682 0f8578fdffff             jne 0x623400
00623688 e96d0b0000               jmp 0x6241fa
0062368d 6a00                     push 0
0062368f 68dc0db600               push 0xb60ddc
00623694 8bce                     mov ecx, esi
00623696 e8e56cdeff               call 0x40a380
0062369b 6a04                     push 4
0062369d 8bcf                     mov ecx, edi
0062369f e86ce10200               call 0x651810
006236a4 6a00                     push 0
006236a6 50                       push eax
006236a7 8bcf                     mov ecx, edi
006236a9 e862900800               call 0x6ac710
006236ae 84c0                     test al, al
006236b0 0f84440b0000             je 0x6241fa
006236b6 8b0d7816c700             mov ecx, dword ptr [0xc71678]
006236bc e8bf3ddeff               call 0x407480
006236c1 8bc8                     mov ecx, eax
006236c3 e8e82fe3ff               call 0x4566b0
006236c8 85c0                     test eax, eax
006236ca 0f8e2a0b0000             jle 0x6241fa
006236d0 f30f1005a0a9ba00         movss xmm0, dword ptr [0xbaa9a0]
006236d8 8bcf                     mov ecx, edi
006236da 6a00                     push 0
006236dc 6800010000               push 0x100
006236e1 f30f1185f4feffff         movss dword ptr [ebp - 0x10c], xmm0
006236e9 e8423ddfff               call 0x417430
006236ee 84c0                     test al, al
006236f0 7410                     je 0x623702
006236f2 f30f100578aaba00         movss xmm0, dword ptr [0xbaaa78]
006236fa f30f1185f4feffff         movss dword ptr [ebp - 0x10c], xmm0
00623702 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00623708 33f6                     xor esi, esi
0062370a 89b5e4feffff             mov dword ptr [ebp - 0x11c], esi
00623710 e86b3ddeff               call 0x407480
00623715 8bc8                     mov ecx, eax
00623717 e84453e0ff               call 0x428a60
0062371c f30f109df4feffff         movss xmm3, dword ptr [ebp - 0x10c]
00623724 8d8f3c030000             lea ecx, [edi + 0x33c]
0062372a 6a08                     push 8
0062372c 51                       push ecx
0062372d 8d4d98                   lea ecx, [ebp - 0x68]
00623730 51                       push ecx
00623731 8bc8                     mov ecx, eax
00623733 e85870dfff               call 0x41a790
00623738 c745fc0e000000           mov dword ptr [ebp - 4], 0xe
0062373f 8d4d98                   lea ecx, [ebp - 0x68]
00623742 89b5f8feffff             mov dword ptr [ebp - 0x108], esi
00623748 e8a33fdfff               call 0x4176f0
0062374d 85c0                     test eax, eax
0062374f 0f84ae000000             je 0x623803
00623755 33c9                     xor ecx, ecx
00623757 51                       push ecx
00623758 8d4d98                   lea ecx, [ebp - 0x68]
0062375b e8c03edfff               call 0x417620
00623760 8b30                     mov esi, dword ptr [eax]
00623762 85f6                     test esi, esi
00623764 0f8477000000             je 0x6237e1
0062376a 6a00                     push 0
0062376c 6800010000               push 0x100
00623771 8bcf                     mov ecx, edi
00623773 e8b83cdfff               call 0x417430
00623778 84c0                     test al, al
0062377a 7437                     je 0x6237b3
0062377c 8bce                     mov ecx, esi
0062377e e82d3cdfff               call 0x4173b0
00623783 84c0                     test al, al
00623785 751d                     jne 0x6237a4
00623787 8bce                     mov ecx, esi
00623789 e8c26ae0ff               call 0x42a250
0062378e 84c0                     test al, al
00623790 7421                     je 0x6237b3
00623792 6a00                     push 0
00623794 6800010000               push 0x100
00623799 8bce                     mov ecx, esi
0062379b e8903cdfff               call 0x417430
006237a0 84c0                     test al, al
006237a2 750f                     jne 0x6237b3
006237a4 8bb5e4feffff             mov esi, dword ptr [ebp - 0x11c]
006237aa 46                       inc esi
006237ab 89b5e4feffff             mov dword ptr [ebp - 0x11c], esi
006237b1 eb34                     jmp 0x6237e7
006237b3 6a00                     push 0
006237b5 6800010000               push 0x100
006237ba 8bcf                     mov ecx, edi
006237bc e86f3cdfff               call 0x417430
006237c1 84c0                     test al, al
006237c3 751c                     jne 0x6237e1
006237c5 6a00                     push 0
006237c7 8bce                     mov ecx, esi
006237c9 e8928d0800               call 0x6ac560
006237ce 8bb5e4feffff             mov esi, dword ptr [ebp - 0x11c]
006237d4 84c0                     test al, al
006237d6 740f                     je 0x6237e7
006237d8 46                       inc esi
006237d9 89b5e4feffff             mov dword ptr [ebp - 0x11c], esi
006237df eb06                     jmp 0x6237e7
006237e1 8bb5e4feffff             mov esi, dword ptr [ebp - 0x11c]
006237e7 ff85f8feffff             inc dword ptr [ebp - 0x108]
006237ed 8d4d98                   lea ecx, [ebp - 0x68]
006237f0 e8fb3edfff               call 0x4176f0
006237f5 8b8df8feffff             mov ecx, dword ptr [ebp - 0x108]
006237fb 3bc8                     cmp ecx, eax
006237fd 0f8254ffffff             jb 0x623757
00623803 b814000000               mov eax, 0x14
00623808 85f6                     test esi, esi
0062380a b905000000               mov ecx, 5
0062380f 0f4ec8                   cmovle ecx, eax
00623812 e8f9b70500               call 0x67f010
00623817 85c0                     test eax, eax
00623819 0f8589baffff             jne 0x61f2a8
0062381f 8b8dccfeffff             mov ecx, dword ptr [ebp - 0x134]
00623825 6a01                     push 1
00623827 6850deb100               push 0xb1de50
0062382c e84f6bdeff               call 0x40a380
00623831 8d4d98                   lea ecx, [ebp - 0x68]
00623834 e9b5090000               jmp 0x6241ee
00623839 8bcf                     mov ecx, edi
0062383b e860ff0100               call 0x6437a0
00623840 e9b5090000               jmp 0x6241fa
00623845 8bcf                     mov ecx, edi
00623847 e84472e1ff               call 0x43aa90
0062384c e9a9090000               jmp 0x6241fa
00623851 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00623857 8d45a0                   lea eax, [ebp - 0x60]
0062385a 50                       push eax
0062385b e8303adfff               call 0x417290
00623860 50                       push eax
00623861 8d85b0feffff             lea eax, [ebp - 0x150]
00623867 8bcf                     mov ecx, edi
00623869 50                       push eax
0062386a e84101ffff               call 0x6139b0
0062386f 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00623875 8d45b0                   lea eax, [ebp - 0x50]
00623878 50                       push eax
00623879 e8523adfff               call 0x4172d0
0062387e 8d8dccfeffff             lea ecx, [ebp - 0x134]
00623884 c785ccfeffff00000040     mov dword ptr [ebp - 0x134], 0x40000000
0062388e 51                       push ecx
0062388f 8d8dc0feffff             lea ecx, [ebp - 0x140]
00623895 51                       push ecx
00623896 8bc8                     mov ecx, eax
00623898 e843cc3e00               call 0xa104e0
0062389d 8d85c0feffff             lea eax, [ebp - 0x140]
006238a3 50                       push eax
006238a4 8d8560feffff             lea eax, [ebp - 0x1a0]
006238aa 50                       push eax
006238ab 8d8f3c030000             lea ecx, [edi + 0x33c]
006238b1 e86acb3e00               call 0xa10420
006238b6 50                       push eax
006238b7 8d45a0                   lea eax, [ebp - 0x60]
006238ba 50                       push eax
006238bb 8d8db0feffff             lea ecx, [ebp - 0x150]
006238c1 e8bacb3e00               call 0xa10480
006238c6 8d8dccfeffff             lea ecx, [ebp - 0x134]
006238cc c785ccfeffff0000003f     mov dword ptr [ebp - 0x134], 0x3f000000
006238d6 51                       push ecx
006238d7 8d8dd0feffff             lea ecx, [ebp - 0x130]
006238dd 51                       push ecx
006238de 8bc8                     mov ecx, eax
006238e0 e8fbcb3e00               call 0xa104e0
006238e5 8bcf                     mov ecx, edi
006238e7 e824630800               call 0x6a9c10
006238ec 83f828                   cmp eax, 0x28
006238ef 7c12                     jl 0x623903
006238f1 f30f100584a7ba00         movss xmm0, dword ptr [0xbaa784]
006238f9 f30f1185f4feffff         movss dword ptr [ebp - 0x10c], xmm0
00623901 eb4a                     jmp 0x62394d
00623903 8bcf                     mov ecx, edi
00623905 e806630800               call 0x6a9c10
0062390a 83e80a                   sub eax, 0xa
0062390d f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
00623915 f30f100ddca0ba00         movss xmm1, dword ptr [0xbaa0dc]
0062391d 660f6ec0                 movd xmm0, eax
00623921 0f5bc0                   cvtdq2ps xmm0, xmm0
00623924 f30f5e05d0a8ba00         divss xmm0, dword ptr [0xbaa8d0]
0062392c e86fb9e0ff               call 0x42f2a0
00623931 f30f100d54a4ba00         movss xmm1, dword ptr [0xbaa454]
00623939 f30f5ec8                 divss xmm1, xmm0
0062393d f30f580d5ca7ba00         addss xmm1, dword ptr [0xbaa75c]
00623945 f30f118df4feffff         movss dword ptr [ebp - 0x10c], xmm1
0062394d 8d8dd0feffff             lea ecx, [ebp - 0x130]
00623953 e848c53e00               call 0xa0fea0
00623958 f30f108df4feffff         movss xmm1, dword ptr [ebp - 0x10c]
00623960 d99dccfeffff             fstp dword ptr [ebp - 0x134]
00623966 f30f1085ccfeffff         movss xmm0, dword ptr [ebp - 0x134]
0062396e 0f2fc1                   comiss xmm0, xmm1
00623971 7619                     jbe 0x62398c
00623973 f30f5c0d54a4ba00         subss xmm1, dword ptr [0xbaa454]
0062397b 51                       push ecx
0062397c 8d8dd0feffff             lea ecx, [ebp - 0x130]
00623982 f30f110c24               movss dword ptr [esp], xmm1
00623987 e824c73e00               call 0xa100b0
0062398c 8d85d0feffff             lea eax, [ebp - 0x130]
00623992 50                       push eax
00623993 8d45a0                   lea eax, [ebp - 0x60]
00623996 50                       push eax
00623997 8d8dc0feffff             lea ecx, [ebp - 0x140]
0062399d e87eca3e00               call 0xa10420
006239a2 8d8f6c030000             lea ecx, [edi + 0x36c]
006239a8 51                       push ecx
006239a9 8d4db0                   lea ecx, [ebp - 0x50]
006239ac 51                       push ecx
006239ad 8bc8                     mov ecx, eax
006239af e8eccb3e00               call 0xa105a0
006239b4 50                       push eax
006239b5 8d8f60030000             lea ecx, [edi + 0x360]
006239bb e8f0991b00               call 0x7dd3b0
006239c0 e935080000               jmp 0x6241fa
006239c5 6a00                     push 0
006239c7 8bcf                     mov ecx, edi
006239c9 e8b2140200               call 0x644e80
006239ce e927080000               jmp 0x6241fa
006239d3 8bcf                     mov ecx, edi
006239d5 e8a60d0200               call 0x644780
006239da e91b080000               jmp 0x6241fa
006239df 8bcf                     mov ecx, edi
006239e1 e8da210200               call 0x645bc0
006239e6 e90f080000               jmp 0x6241fa
006239eb 8bcf                     mov ecx, edi
006239ed e8ae2e0200               call 0x6468a0
006239f2 e903080000               jmp 0x6241fa
006239f7 8bcf                     mov ecx, edi
006239f9 e822390200               call 0x647320
006239fe e9f7070000               jmp 0x6241fa
00623a03 8bcf                     mov ecx, edi
00623a05 e896850200               call 0x64bfa0
00623a0a e9eb070000               jmp 0x6241fa
00623a0f 8d4f48                   lea ecx, [edi + 0x48]
00623a12 e849aadfff               call 0x41e460
00623a17 8bc8                     mov ecx, eax
00623a19 e89239deff               call 0x4073b0
00623a1e 84c0                     test al, al
00623a20 0f84d4070000             je 0x6241fa
00623a26 f30f101d54a4ba00         movss xmm3, dword ptr [0xbaa454]
00623a2e 0f57c9                   xorps xmm1, xmm1
00623a31 f30f101554a8ba00         movss xmm2, dword ptr [0xbaa854]
00623a39 f30f1087a4030000         movss xmm0, dword ptr [edi + 0x3a4]
00623a41 51                       push ecx
00623a42 b101                     mov cl, 1
00623a44 c70424cdcc4c3f           mov dword ptr [esp], 0x3f4ccccd
00623a4b e8f01b3f00               call 0xa15640
00623a50 f30f59876c030000         mulss xmm0, dword ptr [edi + 0x36c]
00623a58 83c404                   add esp, 4
00623a5b f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
00623a63 e992070000               jmp 0x6241fa
00623a68 8bb710040000             mov esi, dword ptr [edi + 0x410]
00623a6e 8bcf                     mov ecx, edi
00623a70 6a00                     push 0
00623a72 89b5f0feffff             mov dword ptr [ebp - 0x110], esi
00623a78 e8a3ab0000               call 0x62e620
00623a7d 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00623a83 e858dce0ff               call 0x4316e0
00623a88 83bf500d000000           cmp dword ptr [edi + 0xd50], 0
00623a8f 8b08                     mov ecx, dword ptr [eax]
00623a91 8b4004                   mov eax, dword ptr [eax + 4]
00623a94 898db0feffff             mov dword ptr [ebp - 0x150], ecx
00623a9a 8985b4feffff             mov dword ptr [ebp - 0x14c], eax
00623aa0 7f09                     jg 0x623aab
00623aa2 83bfa80d000000           cmp dword ptr [edi + 0xda8], 0
00623aa9 7e3a                     jle 0x623ae5
00623aab 6840b6c700               push 0xc7b640
00623ab0 8d8db0feffff             lea ecx, [ebp - 0x150]
00623ab6 e845cb3e00               call 0xa10600
00623abb 84c0                     test al, al
00623abd 7426                     je 0x623ae5
00623abf 8d8f34030000             lea ecx, [edi + 0x334]
00623ac5 6840b6c700               push 0xc7b640
00623aca e861cb3e00               call 0xa10630
00623acf 84c0                     test al, al
00623ad1 7412                     je 0x623ae5
00623ad3 8d8734030000             lea eax, [edi + 0x334]
00623ad9 50                       push eax
00623ada 8d8db0feffff             lea ecx, [ebp - 0x150]
00623ae0 e8cb981b00               call 0x7dd3b0
00623ae5 6840b6c700               push 0xc7b640
00623aea 8d8db0feffff             lea ecx, [ebp - 0x150]
00623af0 e80bcb3e00               call 0xa10600
00623af5 84c0                     test al, al
00623af7 741f                     je 0x623b18
00623af9 f30f101554a4ba00         movss xmm2, dword ptr [0xbaa454]
00623b01 8d4da0                   lea ecx, [ebp - 0x60]
00623b04 0f57c9                   xorps xmm1, xmm1
00623b07 e884c33e00               call 0xa0fe90
00623b0c 50                       push eax
00623b0d 8d8db0feffff             lea ecx, [ebp - 0x150]
00623b13 e898981b00               call 0x7dd3b0
00623b18 8d85b0feffff             lea eax, [ebp - 0x150]
00623b1e 50                       push eax
00623b1f 8d8f34030000             lea ecx, [edi + 0x334]
00623b25 e886981b00               call 0x7dd3b0
00623b2a 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00623b30 6a00                     push 0
00623b32 6894000000               push 0x94
00623b37 c785e4feffffcdcccc3e     mov dword ptr [ebp - 0x11c], 0x3ecccccd
00623b41 e80ada1400               call 0x771550
00623b46 f30f100db8a8ba00         movss xmm1, dword ptr [0xbaa8b8]
00623b4e 8885dffeffff             mov byte ptr [ebp - 0x121], al
00623b54 84c0                     test al, al
00623b56 746b                     je 0x623bc3
00623b58 0f28d1                   movaps xmm2, xmm1
00623b5b 8d4da0                   lea ecx, [ebp - 0x60]
00623b5e e82dc33e00               call 0xa0fe90
00623b63 50                       push eax
00623b64 8d8f640d0000             lea ecx, [edi + 0xd64]
00623b6a e841981b00               call 0x7dd3b0
00623b6f 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00623b75 c7876c0d000000006040     mov dword ptr [edi + 0xd6c], 0x40600000
00623b7f e82c39deff               call 0x4074b0
00623b84 51                       push ecx
00623b85 660f6ec0                 movd xmm0, eax
00623b89 8d45b0                   lea eax, [ebp - 0x50]
00623b8c 0f5bc0                   cvtdq2ps xmm0, xmm0
00623b8f f30f59876c0d0000         mulss xmm0, dword ptr [edi + 0xd6c]
00623b97 f30f5c87600d0000         subss xmm0, dword ptr [edi + 0xd60]
00623b9f f30f110424               movss dword ptr [esp], xmm0
00623ba4 50                       push eax
00623ba5 e8a6c73e00               call 0xa10350
00623baa 83c408                   add esp, 8
00623bad 8d8db0feffff             lea ecx, [ebp - 0x150]
00623bb3 50                       push eax
00623bb4 e8f7971b00               call 0x7dd3b0
00623bb9 c785e4feffffcdcc4c3f     mov dword ptr [ebp - 0x11c], 0x3f4ccccd
00623bc3 51                       push ecx
00623bc4 8d45a0                   lea eax, [ebp - 0x60]
00623bc7 c704240000b4c2           mov dword ptr [esp], 0xc2b40000
00623bce 50                       push eax
00623bcf 8d8db0feffff             lea ecx, [ebp - 0x150]
00623bd5 e806c73e00               call 0xa102e0
00623bda 50                       push eax
00623bdb 8d95ccfeffff             lea edx, [ebp - 0x134]
00623be1 c785ccfeffff0000d041     mov dword ptr [ebp - 0x134], 0x41d00000
00623beb 8d4db0                   lea ecx, [ebp - 0x50]
00623bee e8dd35dfff               call 0x4171d0
00623bf3 83c404                   add esp, 4
00623bf6 8d8db0feffff             lea ecx, [ebp - 0x150]
00623bfc 50                       push eax
00623bfd e8ae971b00               call 0x7dd3b0
00623c02 80bddffeffff00           cmp byte ptr [ebp - 0x121], 0
00623c09 0f8572010000             jne 0x623d81
00623c0f 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00623c15 e86638deff               call 0x407480
00623c1a 8bc8                     mov ecx, eax
00623c1c e8bf001f00               call 0x813ce0
00623c21 83f81e                   cmp eax, 0x1e
00623c24 0f8e57010000             jle 0x623d81
00623c2a 8bcf                     mov ecx, edi
00623c2c 89bdf4feffff             mov dword ptr [ebp - 0x10c], edi
00623c32 8bf7                     mov esi, edi
00623c34 e82766e0ff               call 0x42a260
00623c39 85c0                     test eax, eax
00623c3b 742f                     je 0x623c6c
00623c3d 0f1f00                   nop dword ptr [eax]
00623c40 8bce                     mov ecx, esi
00623c42 e81966e0ff               call 0x42a260
00623c47 8bc8                     mov ecx, eax
00623c49 e80266e0ff               call 0x42a250
00623c4e 84c0                     test al, al
00623c50 7414                     je 0x623c66
00623c52 8bce                     mov ecx, esi
00623c54 e80766e0ff               call 0x42a260
00623c59 8bf0                     mov esi, eax
00623c5b 8bce                     mov ecx, esi
00623c5d e8fe65e0ff               call 0x42a260
00623c62 85c0                     test eax, eax
00623c64 75da                     jne 0x623c40
00623c66 89b5f4feffff             mov dword ptr [ebp - 0x10c], esi
00623c6c 8d45a0                   lea eax, [ebp - 0x60]
00623c6f 8bce                     mov ecx, esi
00623c71 50                       push eax
00623c72 e83936dfff               call 0x4172b0
00623c77 8b8df4feffff             mov ecx, dword ptr [ebp - 0x10c]
00623c7d 8bf0                     mov esi, eax
00623c7f 8d45b0                   lea eax, [ebp - 0x50]
00623c82 50                       push eax
00623c83 e84836dfff               call 0x4172d0
00623c88 f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
00623c90 8d8dccfeffff             lea ecx, [ebp - 0x134]
00623c96 f30f5c85e4feffff         subss xmm0, dword ptr [ebp - 0x11c]
00623c9e 51                       push ecx
00623c9f 8d8d60feffff             lea ecx, [ebp - 0x1a0]
00623ca5 51                       push ecx
00623ca6 8bc8                     mov ecx, eax
00623ca8 f30f1185ccfeffff         movss dword ptr [ebp - 0x134], xmm0
00623cb0 e82bc83e00               call 0xa104e0
00623cb5 8d8de4feffff             lea ecx, [ebp - 0x11c]
00623cbb 51                       push ecx
00623cbc 8d8d10feffff             lea ecx, [ebp - 0x1f0]
00623cc2 51                       push ecx
00623cc3 8bc8                     mov ecx, eax
00623cc5 e8d6c83e00               call 0xa105a0
00623cca 50                       push eax
00623ccb 8d85d0feffff             lea eax, [ebp - 0x130]
00623cd1 8bce                     mov ecx, esi
00623cd3 50                       push eax
00623cd4 e847c73e00               call 0xa10420
00623cd9 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
00623cdf 8d8520feffff             lea eax, [ebp - 0x1e0]
00623ce5 50                       push eax
00623ce6 e8a535dfff               call 0x417290
00623ceb 8b8df0feffff             mov ecx, dword ptr [ebp - 0x110]
00623cf1 8bf0                     mov esi, eax
00623cf3 8d45a0                   lea eax, [ebp - 0x60]
00623cf6 50                       push eax
00623cf7 e89435dfff               call 0x417290
00623cfc 8bf8                     mov edi, eax
00623cfe 8bce                     mov ecx, esi
00623d00 8d85b0feffff             lea eax, [ebp - 0x150]
00623d06 50                       push eax
00623d07 8d45b0                   lea eax, [ebp - 0x50]
00623d0a 50                       push eax
00623d0b e810c73e00               call 0xa10420
00623d10 50                       push eax
00623d11 8d8dd0feffff             lea ecx, [ebp - 0x130]
00623d17 e874c23e00               call 0xa0ff90
00623d1c 8d85b0feffff             lea eax, [ebp - 0x150]
00623d22 8bcf                     mov ecx, edi
00623d24 50                       push eax
00623d25 8d8560feffff             lea eax, [ebp - 0x1a0]
00623d2b 50                       push eax
00623d2c d99dccfeffff             fstp dword ptr [ebp - 0x134]
00623d32 e849c73e00               call 0xa10480
00623d37 50                       push eax
00623d38 8d8dd0feffff             lea ecx, [ebp - 0x130]
00623d3e e84dc23e00               call 0xa0ff90
00623d43 f30f1085ccfeffff         movss xmm0, dword ptr [ebp - 0x134]
00623d4b d99dc4feffff             fstp dword ptr [ebp - 0x13c]
00623d51 0f2f85c4feffff           comiss xmm0, dword ptr [ebp - 0x13c]
00623d58 761b                     jbe 0x623d75
00623d5a 8d45a0                   lea eax, [ebp - 0x60]
00623d5d 50                       push eax
00623d5e 8d8db0feffff             lea ecx, [ebp - 0x150]
00623d64 e8f7c83e00               call 0xa10660
00623d69 50                       push eax
00623d6a 8d8db0feffff             lea ecx, [ebp - 0x150]
00623d70 e83b961b00               call 0x7dd3b0
00623d75 8bb5f0feffff             mov esi, dword ptr [ebp - 0x110]
00623d7b 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
00623d81 8b8fbc030000             mov ecx, dword ptr [edi + 0x3bc]
00623d87 85c9                     test ecx, ecx
00623d89 7425                     je 0x623db0
00623d8b e8c064e0ff               call 0x42a250
00623d90 84c0                     test al, al
00623d92 741c                     je 0x623db0
00623d94 8b8fbc030000             mov ecx, dword ptr [edi + 0x3bc]
00623d9a e8c164e0ff               call 0x42a260
00623d9f 85c0                     test eax, eax
00623da1 740d                     je 0x623db0
00623da3 8b8fbc030000             mov ecx, dword ptr [edi + 0x3bc]
00623da9 e8b264e0ff               call 0x42a260
00623dae 8bf0                     mov esi, eax
00623db0 837f3001                 cmp dword ptr [edi + 0x30], 1
00623db4 751b                     jne 0x623dd1
00623db6 8d45a0                   lea eax, [ebp - 0x60]
00623db9 50                       push eax
00623dba 8d8db0feffff             lea ecx, [ebp - 0x150]
00623dc0 e89bc83e00               call 0xa10660
00623dc5 50                       push eax
00623dc6 8d8db0feffff             lea ecx, [ebp - 0x150]
00623dcc e8df951b00               call 0x7dd3b0
00623dd1 8d45a0                   lea eax, [ebp - 0x60]
00623dd4 8bce                     mov ecx, esi
00623dd6 50                       push eax
00623dd7 e8b434dfff               call 0x417290
00623ddc 8d8db0feffff             lea ecx, [ebp - 0x150]
00623de2 51                       push ecx
00623de3 8d8de8feffff             lea ecx, [ebp - 0x118]
00623de9 51                       push ecx
00623dea 8bc8                     mov ecx, eax
00623dec e82fc63e00               call 0xa10420
00623df1 8d873c030000             lea eax, [edi + 0x33c]
00623df7 50                       push eax
00623df8 8d45b0                   lea eax, [ebp - 0x50]
00623dfb 50                       push eax
00623dfc 8d8de8feffff             lea ecx, [ebp - 0x118]
00623e02 e879c63e00               call 0xa10480
00623e07 8d8de4feffff             lea ecx, [ebp - 0x11c]
00623e0d 51                       push ecx
00623e0e 8d4da0                   lea ecx, [ebp - 0x60]
00623e11 51                       push ecx
00623e12 8bc8                     mov ecx, eax
00623e14 e8c7c63e00               call 0xa104e0
00623e19 50                       push eax
00623e1a 8d8f60030000             lea ecx, [edi + 0x360]
00623e20 e88b951b00               call 0x7dd3b0
00623e25 f30f10876c030000         movss xmm0, dword ptr [edi + 0x36c]
00623e2d f30f5905a4a3ba00         mulss xmm0, dword ptr [0xbaa3a4]
00623e35 f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
00623e3d e9b8030000               jmp 0x6241fa
00623e42 8bcf                     mov ecx, edi
00623e44 e8a7970200               call 0x64d5f0
00623e49 e9ac030000               jmp 0x6241fa
00623e4e 6a00                     push 0
00623e50 8bcf                     mov ecx, edi
00623e52 e869a20200               call 0x64e0c0
00623e57 e99e030000               jmp 0x6241fa
00623e5c 8bcf                     mov ecx, edi
00623e5e e8fdb90200               call 0x64f860
00623e63 e992030000               jmp 0x6241fa
00623e68 8bcf                     mov ecx, edi
00623e6a e8d1be0200               call 0x64fd40
00623e6f e986030000               jmp 0x6241fa
00623e74 6a00                     push 0
00623e76 8bcf                     mov ecx, edi
00623e78 e863dde0ff               call 0x431be0
00623e7d e978030000               jmp 0x6241fa
00623e82 8bcf                     mov ecx, edi
00623e84 e887c70200               call 0x650610
00623e89 e96c030000               jmp 0x6241fa
00623e8e 68eca4b100               push 0xb1a4ec
00623e93 8d4f48                   lea ecx, [edi + 0x48]
00623e96 e8b566deff               call 0x40a550
00623e9b 84c0                     test al, al
00623e9d 741f                     je 0x623ebe
00623e9f 83bf8401000003           cmp dword ptr [edi + 0x184], 3
00623ea6 b954bcb100               mov ecx, 0xb1bc54
00623eab b8583db600               mov eax, 0xb63d58
00623eb0 0f45c1                   cmovne eax, ecx
00623eb3 8d4f48                   lea ecx, [edi + 0x48]
00623eb6 6a00                     push 0
00623eb8 50                       push eax
00623eb9 e8c264deff               call 0x40a380
00623ebe 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00623ec4 8db73c030000             lea esi, [edi + 0x33c]
00623eca e8b135deff               call 0x407480
00623ecf 8bc8                     mov ecx, eax
00623ed1 e8ba621c00               call 0x7ea190
00623ed6 84c0                     test al, al
00623ed8 0f8574000000             jne 0x623f52
00623ede 8d8f34030000             lea ecx, [edi + 0x334]
00623ee4 6840b6c700               push 0xc7b640
00623ee9 e812c73e00               call 0xa10600
00623eee 84c0                     test al, al
00623ef0 7417                     je 0x623f09
00623ef2 8d8ffc050000             lea ecx, [edi + 0x5fc]
00623ef8 e8f3301c00               call 0x7e6ff0
00623efd 56                       push esi
00623efe 8d8f34030000             lea ecx, [edi + 0x334]
00623f04 e8a7941b00               call 0x7dd3b0
00623f09 56                       push esi
00623f0a 8d45a0                   lea eax, [ebp - 0x60]
00623f0d 50                       push eax
00623f0e 8d8f34030000             lea ecx, [edi + 0x334]
00623f14 e867c53e00               call 0xa10480
00623f19 50                       push eax
00623f1a 8d8f60030000             lea ecx, [edi + 0x360]
00623f20 e88b941b00               call 0x7dd3b0
00623f25 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00623f2b e85035deff               call 0x407480
00623f30 8d8ffc050000             lea ecx, [edi + 0x5fc]
00623f36 8bf0                     mov esi, eax
00623f38 e83324e3ff               call 0x456370
00623f3d 68b6030000               push 0x3b6
00623f42 50                       push eax
00623f43 8bce                     mov ecx, esi
00623f45 e89626e3ff               call 0x4565e0
00623f4a 8db73c030000             lea esi, [edi + 0x33c]
00623f50 eb18                     jmp 0x623f6a
00623f52 f30f10876c030000         movss xmm0, dword ptr [edi + 0x36c]
00623f5a f30f590518a4ba00         mulss xmm0, dword ptr [0xbaa418]
00623f62 f30f11876c030000         movss dword ptr [edi + 0x36c], xmm0
00623f6a 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00623f70 e80b35deff               call 0x407480
00623f75 8bc8                     mov ecx, eax
00623f77 e8e44ae0ff               call 0x428a60
00623f7c f30f101dd0a8ba00         movss xmm3, dword ptr [0xbaa8d0]
00623f84 8d8d6cfeffff             lea ecx, [ebp - 0x194]
00623f8a 6a02                     push 2
00623f8c 56                       push esi
00623f8d 51                       push ecx
00623f8e 8bc8                     mov ecx, eax
00623f90 e8fb67dfff               call 0x41a790
00623f95 c745fc0d000000           mov dword ptr [ebp - 4], 0xd
00623f9c 8d8d6cfeffff             lea ecx, [ebp - 0x194]
00623fa2 33f6                     xor esi, esi
00623fa4 89b5f8feffff             mov dword ptr [ebp - 0x108], esi
00623faa e84137dfff               call 0x4176f0
00623faf 85c0                     test eax, eax
00623fb1 0f8431020000             je 0x6241e8
00623fb7 660f1f840000000000       nop word ptr [eax + eax]
00623fc0 56                       push esi
00623fc1 8d8d6cfeffff             lea ecx, [ebp - 0x194]
00623fc7 e85436dfff               call 0x417620
00623fcc 6a00                     push 0
00623fce 6800000020               push 0x20000000
00623fd3 8b08                     mov ecx, dword ptr [eax]
00623fd5 e85634dfff               call 0x417430
00623fda 84c0                     test al, al
00623fdc 0f85ec010000             jne 0x6241ce
00623fe2 56                       push esi
00623fe3 8d8d6cfeffff             lea ecx, [ebp - 0x194]
00623fe9 e83236dfff               call 0x417620
00623fee 8d4da0                   lea ecx, [ebp - 0x60]
00623ff1 51                       push ecx
00623ff2 8b08                     mov ecx, dword ptr [eax]
00623ff4 e89732dfff               call 0x417290
00623ff9 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00623fff 8bf0                     mov esi, eax
00624001 8d45b0                   lea eax, [ebp - 0x50]
00624004 50                       push eax
00624005 e88632dfff               call 0x417290
0062400a 8bd6                     mov edx, esi
0062400c 8bc8                     mov ecx, eax
0062400e e85dbf3e00               call 0xa0ff70
00624013 8bb5f8feffff             mov esi, dword ptr [ebp - 0x108]
00624019 8d8d6cfeffff             lea ecx, [ebp - 0x194]
0062401f 56                       push esi
00624020 f30f1185ccfeffff         movss dword ptr [ebp - 0x134], xmm0
00624028 e8f335dfff               call 0x417620
0062402d 8d8d60feffff             lea ecx, [ebp - 0x1a0]
00624033 51                       push ecx
00624034 8b08                     mov ecx, dword ptr [eax]
00624036 e85532dfff               call 0x417290
0062403b 50                       push eax
0062403c 8d85d0feffff             lea eax, [ebp - 0x130]
00624042 50                       push eax
00624043 8d8f3c030000             lea ecx, [edi + 0x33c]
00624049 e832c43e00               call 0xa10480
0062404e 8d8dd0feffff             lea ecx, [ebp - 0x130]
00624054 e877be3e00               call 0xa0fed0
00624059 f30f1085ccfeffff         movss xmm0, dword ptr [ebp - 0x134]
00624061 d99dc4feffff             fstp dword ptr [ebp - 0x13c]
00624067 0f2f85c4feffff           comiss xmm0, dword ptr [ebp - 0x13c]
0062406e 0f865a010000             jbe 0x6241ce
00624074 56                       push esi
00624075 8d8d6cfeffff             lea ecx, [ebp - 0x194]
0062407b e8a035dfff               call 0x417620
00624080 8d8d10feffff             lea ecx, [ebp - 0x1f0]
00624086 51                       push ecx
00624087 8b08                     mov ecx, dword ptr [eax]
00624089 e84232dfff               call 0x4172d0
0062408e 8d8da4feffff             lea ecx, [ebp - 0x15c]
00624094 51                       push ecx
00624095 8bc8                     mov ecx, eax
00624097 e894bf3e00               call 0xa10030
0062409c 8d8594feffff             lea eax, [ebp - 0x16c]
006240a2 50                       push eax
006240a3 8d8dd0feffff             lea ecx, [ebp - 0x130]
006240a9 e882bf3e00               call 0xa10030
006240ae 56                       push esi
006240af 8d8d6cfeffff             lea ecx, [ebp - 0x194]
006240b5 e86635dfff               call 0x417620
006240ba 8d8d20feffff             lea ecx, [ebp - 0x1e0]
006240c0 51                       push ecx
006240c1 8b08                     mov ecx, dword ptr [eax]
006240c3 e80832dfff               call 0x4172d0
006240c8 8bc8                     mov ecx, eax
006240ca e8d1bd3e00               call 0xa0fea0
006240cf 8d85b4feffff             lea eax, [ebp - 0x14c]
006240d5 50                       push eax
006240d6 8d85e0feffff             lea eax, [ebp - 0x120]
006240dc 50                       push eax
006240dd 8d8d94feffff             lea ecx, [ebp - 0x16c]
006240e3 d99db4feffff             fstp dword ptr [ebp - 0x14c]
006240e9 e8f2c33e00               call 0xa104e0
006240ee 8d9594feffff             lea edx, [ebp - 0x16c]
006240f4 8d8da4feffff             lea ecx, [ebp - 0x15c]
006240fa e861c03e00               call 0xa10160
006240ff e81c8bfeff               call 0x60cc20
00624104 f30f5e0508a7ba00         divss xmm0, dword ptr [0xbaa708]
0062410c 8d95ccfeffff             lea edx, [ebp - 0x134]
00624112 c785c4feffffa4707d3f     mov dword ptr [ebp - 0x13c], 0x3f7d70a4
0062411c 8d8dc4feffff             lea ecx, [ebp - 0x13c]
00624122 f30f1185ccfeffff         movss dword ptr [ebp - 0x134], xmm0
0062412a e85186deff               call 0x40c780
0062412f 56                       push esi
00624130 8d8d6cfeffff             lea ecx, [ebp - 0x194]
00624136 f30f1000                 movss xmm0, dword ptr [eax]
0062413a f30f1185f4feffff         movss dword ptr [ebp - 0x10c], xmm0
00624142 e8d934dfff               call 0x417620
00624147 56                       push esi
00624148 8d8d6cfeffff             lea ecx, [ebp - 0x194]
0062414e 8b38                     mov edi, dword ptr [eax]
00624150 e8cb34dfff               call 0x417620
00624155 8d8dc0fdffff             lea ecx, [ebp - 0x240]
0062415b 51                       push ecx
0062415c 8b08                     mov ecx, dword ptr [eax]
0062415e e86d31dfff               call 0x4172d0
00624163 8d8df4feffff             lea ecx, [ebp - 0x10c]
00624169 51                       push ecx
0062416a 8d8dd0fdffff             lea ecx, [ebp - 0x230]
00624170 51                       push ecx
00624171 8bc8                     mov ecx, eax
00624173 e868c33e00               call 0xa104e0
00624178 f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
00624180 8d8de0feffff             lea ecx, [ebp - 0x120]
00624186 f30f5c85f4feffff         subss xmm0, dword ptr [ebp - 0x10c]
0062418e 8bf0                     mov esi, eax
00624190 8d85ecfeffff             lea eax, [ebp - 0x114]
00624196 50                       push eax
00624197 8d85d8fdffff             lea eax, [ebp - 0x228]
0062419d 50                       push eax
0062419e f30f1185ecfeffff         movss dword ptr [ebp - 0x114], xmm0
006241a6 e835c33e00               call 0xa104e0
006241ab 50                       push eax
006241ac 8d85e0fdffff             lea eax, [ebp - 0x220]
006241b2 8bce                     mov ecx, esi
006241b4 50                       push eax
006241b5 e866c23e00               call 0xa10420
006241ba 50                       push eax
006241bb 8bcf                     mov ecx, edi
006241bd e84e47e0ff               call 0x428910
006241c2 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
006241c8 8bb5f8feffff             mov esi, dword ptr [ebp - 0x108]
006241ce 46                       inc esi
006241cf 8d8d6cfeffff             lea ecx, [ebp - 0x194]
006241d5 89b5f8feffff             mov dword ptr [ebp - 0x108], esi
006241db e81035dfff               call 0x4176f0
006241e0 3bf0                     cmp esi, eax
006241e2 0f82d8fdffff             jb 0x623fc0
006241e8 8d8d6cfeffff             lea ecx, [ebp - 0x194]
006241ee c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
006241f5 e8b633dfff               call 0x4175b0
006241fa 8bb5fcfeffff             mov esi, dword ptr [ebp - 0x104]
00624200 6840b6c700               push 0xc7b640
00624205 8d8e640d0000             lea ecx, [esi + 0xd64]
0062420b e820c43e00               call 0xa10630
00624210 84c0                     test al, al
00624212 0f8436010000             je 0x62434e
00624218 8b8dfcfeffff             mov ecx, dword ptr [ebp - 0x104]
0062421e 6800020000               push 0x200
00624223 6a00                     push 0
00624225 e80632dfff               call 0x417430
0062422a 84c0                     test al, al
0062422c 0f84ad000000             je 0x6242df
00624232 8b85fcfeffff             mov eax, dword ptr [ebp - 0x104]
00624238 f30f10886c0d0000         movss xmm1, dword ptr [eax + 0xd6c]
00624240 f30f590d1ca8ba00         mulss xmm1, dword ptr [0xbaa81c]
00624248 f30f1080600d0000         movss xmm0, dword ptr [eax + 0xd60]
00624250 f30f5cc1                 subss xmm0, xmm1
00624254 e8e7e40500               call 0x682740
00624259 8b85fcfeffff             mov eax, dword ptr [ebp - 0x104]
0062425f 8bc8                     mov ecx, eax
00624261 f30f1180600d0000         movss dword ptr [eax + 0xd60], xmm0
00624269 e8b28efeff               call 0x60d120
0062426e 84c0                     test al, al
00624270 746d                     je 0x6242df
00624272 8b8dfcfeffff             mov ecx, dword ptr [ebp - 0x104]
00624278 6a00                     push 0
0062427a 6a04                     push 4
0062427c e88f840800               call 0x6ac710
00624281 84c0                     test al, al
00624283 745a                     je 0x6242df
00624285 8b85fcfeffff             mov eax, dword ptr [ebp - 0x104]
0062428b 8d4dbc                   lea ecx, [ebp - 0x44]
0062428e f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
00624296 83ec10                   sub esp, 0x10
00624299 0f28d8                   movaps xmm3, xmm0
0062429c 0f28d0                   movaps xmm2, xmm0
0062429f 0f28c8                   movaps xmm1, xmm0
006242a2 8b00                     mov eax, dword ptr [eax]
006242a4 c744240c9a99193f         mov dword ptr [esp + 0xc], 0x3f19999a
006242ac c74424089a99193f         mov dword ptr [esp + 8], 0x3f19999a
006242b4 c74424049a99193f         mov dword ptr [esp + 4], 0x3f19999a
006242bc 8b703c                   mov esi, dword ptr [eax + 0x3c]
006242bf c704240000803f           mov dword ptr [esp], 0x3f800000
006242c6 e8158edeff               call 0x40d0e0
006242cb 8b8dfcfeffff             mov ecx, dword ptr [ebp - 0x104]
006242d1 6a01                     push 1
006242d3 6a01                     push 1
006242d5 68ff000000               push 0xff
006242da 6a04                     push 4
006242dc 50                       push eax
006242dd ffd6                     call esi
006242df 8bb5fcfeffff             mov esi, dword ptr [ebp - 0x104]
006242e5 83be700d000008           cmp dword ptr [esi + 0xd70], 8
006242ec 7560                     jne 0x62434e
006242ee 8b8e10040000             mov ecx, dword ptr [esi + 0x410]
006242f4 e8c71ee1ff               call 0x4361c0
006242f9 6a4d                     push 0x4d
006242fb 8bc8                     mov ecx, eax
006242fd e8eec23000               call 0x9305f0
00624302 84c0                     test al, al
00624304 751d                     jne 0x624323
00624306 8bc6                     mov eax, esi
00624308 8b8810040000             mov ecx, dword ptr [eax + 0x410]
0062430e e8ad1ee1ff               call 0x4361c0
00624313 682a010000               push 0x12a
00624318 8bc8                     mov ecx, eax
0062431a e8d1c23000               call 0x9305f0
0062431f 84c0                     test al, al
00624321 742b                     je 0x62434e
00624323 8bc6                     mov eax, esi
00624325 f30f10886c0d0000         movss xmm1, dword ptr [eax + 0xd6c]
0062432d f30f590dd0a2ba00         mulss xmm1, dword ptr [0xbaa2d0]
00624335 f30f1080600d0000         movss xmm0, dword ptr [eax + 0xd60]
0062433d f30f5cc1                 subss xmm0, xmm1
00624341 e8fae30500               call 0x682740
00624346 f30f1186600d0000         movss dword ptr [esi + 0xd60], xmm0
0062434e 8b0d9016c700             mov ecx, dword ptr [0xc71690]
00624354 56                       push esi
00624355 e8a6cb2300               call 0x860f00
0062435a 8b8dfcfeffff             mov ecx, dword ptr [ebp - 0x104]
00624360 e83b93feff               call 0x60d6a0
00624365 8bc8                     mov ecx, eax
00624367 85c9                     test ecx, ecx
00624369 7e37                     jle 0x6243a2
0062436b 8b85fcfeffff             mov eax, dword ptr [ebp - 0x104]
00624371 ff7020                   push dword ptr [eax + 0x20]
00624374 51                       push ecx
00624375 8bc8                     mov ecx, eax
00624377 e894830800               call 0x6ac710
0062437c 8bb5fcfeffff             mov esi, dword ptr [ebp - 0x104]
00624382 84c0                     test al, al
00624384 7422                     je 0x6243a8
00624386 8b462c                   mov eax, dword ptr [esi + 0x2c]
00624389 83f818                   cmp eax, 0x18
0062438c 741a                     je 0x6243a8
0062438e 83f866                   cmp eax, 0x66
00624391 7415                     je 0x6243a8
00624393 6a00                     push 0
00624395 8d8eac0d0000             lea ecx, [esi + 0xdac]
0062439b e82004ecff               call 0x4e47c0
006243a0 eb06                     jmp 0x6243a8
006243a2 8bb5fcfeffff             mov esi, dword ptr [ebp - 0x104]
006243a8 8bce                     mov ecx, esi
006243aa e89198feff               call 0x60dc40
006243af 0f2f0554a4ba00           comiss xmm0, dword ptr [0xbaa454]
006243b6 0f8672000000             jbe 0x62442e
006243bc 8b85fcfeffff             mov eax, dword ptr [ebp - 0x104]
006243c2 8b482c                   mov ecx, dword ptr [eax + 0x2c]
006243c5 81f9e7000000             cmp ecx, 0xe7
006243cb 751d                     jne 0x6243ea
006243cd 8bc8                     mov ecx, eax
006243cf e84c2fdfff               call 0x417320
006243d4 8d8dccfeffff             lea ecx, [ebp - 0x134]
006243da c785ccfeffffcdcc8c3f     mov dword ptr [ebp - 0x134], 0x3f8ccccd
006243e4 51                       push ecx
006243e5 8d4da0                   lea ecx, [ebp - 0x60]
006243e8 eb30                     jmp 0x62441a
006243ea 81f984030000             cmp ecx, 0x384
006243f0 743c                     je 0x62442e
006243f2 83f93e                   cmp ecx, 0x3e
006243f5 7437                     je 0x62442e
006243f7 81f9d3000000             cmp ecx, 0xd3
006243fd 742f                     je 0x62442e
006243ff 8bc8                     mov ecx, eax
00624401 e81a2fdfff               call 0x417320
00624406 8d8dc4feffff             lea ecx, [ebp - 0x13c]
0062440c c785c4feffff0000a03f     mov dword ptr [ebp - 0x13c], 0x3fa00000
00624416 51                       push ecx
00624417 8d4db0                   lea ecx, [ebp - 0x50]
0062441a 51                       push ecx
0062441b 8bc8                     mov ecx, eax
0062441d e8bec03e00               call 0xa104e0
00624422 8b8dfcfeffff             mov ecx, dword ptr [ebp - 0x104]
00624428 50                       push eax
00624429 e88295e0ff               call 0x42d9b0
0062442e 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00624434 e84730deff               call 0x407480
00624439 8bc8                     mov ecx, eax
0062443b e8505d1c00               call 0x7ea190
00624440 84c0                     test al, al
00624442 0f8480010000             je 0x6245c8
00624448 8b8dfcfeffff             mov ecx, dword ptr [ebp - 0x104]
0062444e e86d820800               call 0x6ac6c0
00624453 84c0                     test al, al
00624455 0f856d010000             jne 0x6245c8
0062445b 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00624461 e81a30deff               call 0x407480
00624466 8bbdfcfeffff             mov edi, dword ptr [ebp - 0x104]
0062446c 8bc8                     mov ecx, eax
0062446e 81c73c030000             add edi, 0x33c
00624474 57                       push edi
00624475 e8a621e3ff               call 0x456620
0062447a 85c0                     test eax, eax
0062447c 740c                     je 0x62448a
0062447e 8bc8                     mov ecx, eax
00624480 e83b2fdeff               call 0x4073c0
00624485 83f813                   cmp eax, 0x13
00624488 741c                     je 0x6244a6
0062448a 8b85fcfeffff             mov eax, dword ptr [ebp - 0x104]
00624490 8b482c                   mov ecx, dword ptr [eax + 0x2c]
00624493 83f94b                   cmp ecx, 0x4b
00624496 7414                     je 0x6244ac
00624498 81f984030000             cmp ecx, 0x384
0062449e 0f852a010000             jne 0x6245ce
006244a4 eb06                     jmp 0x6244ac
006244a6 8b85fcfeffff             mov eax, dword ptr [ebp - 0x104]
006244ac 81782c84030000           cmp dword ptr [eax + 0x2c], 0x384
006244b3 f30f108064030000         movss xmm0, dword ptr [eax + 0x364]
006244bb 7515                     jne 0x6244d2
006244bd f30f5805a4a3ba00         addss xmm0, dword ptr [0xbaa3a4]
006244c5 f30f118064030000         movss dword ptr [eax + 0x364], xmm0
006244cd e9fc000000               jmp 0x6245ce
006244d2 f30f5905d0a2ba00         mulss xmm0, dword ptr [0xbaa2d0]
006244da 8db060030000             lea esi, [eax + 0x360]
006244e0 0f57c9                   xorps xmm1, xmm1
006244e3 f30f118064030000         movss dword ptr [eax + 0x364], xmm0
006244eb f30f1006                 movss xmm0, dword ptr [esi]
006244ef 0f2fc1                   comiss xmm0, xmm1
006244f2 760b                     jbe 0x6244ff
006244f4 8bce                     mov ecx, esi
006244f6 e8a5b93e00               call 0xa0fea0
006244fb d91e                     fstp dword ptr [esi]
006244fd eb25                     jmp 0x624524
006244ff 0f2fc8                   comiss xmm1, xmm0
00624502 7626                     jbe 0x62452a
00624504 8bce                     mov ecx, esi
00624506 e895b93e00               call 0xa0fea0
0062450b d99dccfeffff             fstp dword ptr [ebp - 0x134]
00624511 f30f1085ccfeffff         movss xmm0, dword ptr [ebp - 0x134]
00624519 0f570570cbba00           xorps xmm0, xmmword ptr [0xbacb70]
00624520 f30f1106                 movss dword ptr [esi], xmm0
00624524 8b85fcfeffff             mov eax, dword ptr [ebp - 0x104]
0062452a 8b0d7816c700             mov ecx, dword ptr [0xc71678]
00624530 c7806403000000000000     mov dword ptr [eax + 0x364], 0
0062453a e8412fdeff               call 0x407480
0062453f 8bf0                     mov esi, eax
00624541 8d4da0                   lea ecx, [ebp - 0x60]
00624544 8b85fcfeffff             mov eax, dword ptr [ebp - 0x104]
0062454a 0f57c9                   xorps xmm1, xmm1
0062454d f30f109078030000         movss xmm2, dword ptr [eax + 0x378]
00624555 f30f599070030000         mulss xmm2, dword ptr [eax + 0x370]
0062455d f30f5815d0a2ba00         addss xmm2, dword ptr [0xbaa2d0]
00624565 e826b93e00               call 0xa0fe90
0062456a 50                       push eax
0062456b 8d45b0                   lea eax, [ebp - 0x50]
0062456e 8bcf                     mov ecx, edi
00624570 50                       push eax
00624571 e8aabe3e00               call 0xa10420
00624576 8bce                     mov ecx, esi
00624578 f30f1000                 movss xmm0, dword ptr [eax]
0062457c f30f1185d0feffff         movss dword ptr [ebp - 0x130], xmm0
00624584 f30f104004               movss xmm0, dword ptr [eax + 4]
00624589 f30f1185d4feffff         movss dword ptr [ebp - 0x12c], xmm0
00624591 ffb5d4feffff             push dword ptr [ebp - 0x12c]
00624597 ffb5d0feffff             push dword ptr [ebp - 0x130]
0062459d e8dec11c00               call 0x7f0780
006245a2 83f804                   cmp eax, 4
006245a5 7421                     je 0x6245c8
006245a7 f30f101530a7ba00         movss xmm2, dword ptr [0xbaa730]
006245af 8d4da0                   lea ecx, [ebp - 0x60]
006245b2 6a00                     push 0
006245b4 0f57c9                   xorps xmm1, xmm1
006245b7 e8d4b83e00               call 0xa0fe90
006245bc 8b8dfcfeffff             mov ecx, dword ptr [ebp - 0x104]
006245c2 50                       push eax
006245c3 e8e8cee0ff               call 0x4314b0
006245c8 8b85fcfeffff             mov eax, dword ptr [ebp - 0x104]
006245ce 8bc8                     mov ecx, eax
006245d0 e84ba20800               call 0x6ae820
006245d5 8b8dfcfeffff             mov ecx, dword ptr [ebp - 0x104]
006245db 8d89cc0d0000             lea ecx, [ecx + 0xdcc]
006245e1 e81a4bdeff               call 0x409100
006245e6 8b8dfcfeffff             mov ecx, dword ptr [ebp - 0x104]
006245ec 80b97301000000           cmp byte ptr [ecx + 0x173], 0
006245f3 740b                     je 0x624600
006245f5 8b01                     mov eax, dword ptr [ecx]
006245f7 ff5028                   call dword ptr [eax + 0x28]
006245fa 8b8dfcfeffff             mov ecx, dword ptr [ebp - 0x104]
00624600 8b81c4030000             mov eax, dword ptr [ecx + 0x3c4]
00624606 8db13c0f0000             lea esi, [ecx + 0xf3c]
0062460c 85c0                     test eax, eax
0062460e 741d                     je 0x62462d
00624610 8bc8                     mov ecx, eax
00624612 e8591de3ff               call 0x456370
00624617 8985ccfeffff             mov dword ptr [ebp - 0x134], eax
0062461d 8bce                     mov ecx, esi
0062461f 8d85ccfeffff             lea eax, [ebp - 0x134]
00624625 50                       push eax
00624626 e865d30200               call 0x651990
0062462b ff00                     inc dword ptr [eax]
0062462d 8d85f8feffff             lea eax, [ebp - 0x108]
00624633 8bce                     mov ecx, esi
00624635 50                       push eax
00624636 e83581e0ff               call 0x42c770
0062463b 8d85ccfeffff             lea eax, [ebp - 0x134]
00624641 8bce                     mov ecx, esi
00624643 50                       push eax
00624644 e8571be3ff               call 0x4561a0
00624649 50                       push eax
0062464a 8d8df8feffff             lea ecx, [ebp - 0x108]
00624650 e8bb80e0ff               call 0x42c710
00624655 84c0                     test al, al
00624657 0f8491000000             je 0x6246ee
0062465d 0f1f00                   nop dword ptr [eax]
00624660 8d8df8feffff             lea ecx, [ebp - 0x108]
00624666 e8c573faff               call 0x5cba30
0062466b 83780400                 cmp dword ptr [eax + 4], 0
0062466f 7d0e                     jge 0x62467f
00624671 8d8df8feffff             lea ecx, [ebp - 0x108]
00624677 e8b473faff               call 0x5cba30
0062467c ff4004                   inc dword ptr [eax + 4]
0062467f 8d8df8feffff             lea ecx, [ebp - 0x108]
00624685 e8a673faff               call 0x5cba30
0062468a 83780400                 cmp dword ptr [eax + 4], 0
0062468e 7528                     jne 0x6246b8
00624690 8b8dfcfeffff             mov ecx, dword ptr [ebp - 0x104]
00624696 8d85c4feffff             lea eax, [ebp - 0x13c]
0062469c ffb5f8feffff             push dword ptr [ebp - 0x108]
006246a2 50                       push eax
006246a3 8d893c0f0000             lea ecx, [ecx + 0xf3c]
006246a9 e802d70200               call 0x651db0
006246ae 8b00                     mov eax, dword ptr [eax]
006246b0 8985f8feffff             mov dword ptr [ebp - 0x108], eax
006246b6 eb14                     jmp 0x6246cc
006246b8 6a00                     push 0
006246ba 8d8598feffff             lea eax, [ebp - 0x168]
006246c0 50                       push eax
006246c1 8d8df8feffff             lea ecx, [ebp - 0x108]
006246c7 e824d20200               call 0x6518f0
006246cc 8d85ccfeffff             lea eax, [ebp - 0x134]
006246d2 8bce                     mov ecx, esi
006246d4 50                       push eax
006246d5 e8c61ae3ff               call 0x4561a0
006246da 50                       push eax
006246db 8d8df8feffff             lea ecx, [ebp - 0x108]
006246e1 e82a80e0ff               call 0x42c710
006246e6 84c0                     test al, al
006246e8 0f8572ffffff             jne 0x624660
006246ee 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
006246f1 64890d00000000           mov dword ptr fs:[0], ecx
006246f8 59                       pop ecx
006246f9 5f                       pop edi
006246fa 5e                       pop esi
006246fb 8b4dec                   mov ecx, dword ptr [ebp - 0x14]
006246fe 33cd                     xor ecx, ebp
00624700 e826aa4c00               call 0xaef12b
00624705 8be5                     mov esp, ebp
00624707 5d                       pop ebp
00624708 8be3                     mov esp, ebx
0062470a 5b                       pop ebx
0062470b c3                       ret 
0062470c 6858fcc700               push 0xc7fc58
00624711 e887ab4c00               call 0xaef29d
00624716 83c404                   add esp, 4
00624719 833d58fcc700ff           cmp dword ptr [0xc7fc58], -1
00624720 0f859dd7ffff             jne 0x621ec3
00624726 f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
0062472e 6a9c                     push -0x64
00624730 6a9c                     push -0x64
00624732 689b000000               push 0x9b
00624737 51                       push ecx
00624738 0f28d8                   movaps xmm3, xmm0
0062473b c704240000803f           mov dword ptr [esp], 0x3f800000
00624742 0f28d0                   movaps xmm2, xmm0
00624745 0f28c8                   movaps xmm1, xmm0
00624748 b960fcc700               mov ecx, 0xc7fc60
0062474d e87e13e1ff               call 0x435ad0
00624752 f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
0062475a 6a9c                     push -0x64
0062475c 689b000000               push 0x9b
00624761 688a000000               push 0x8a
00624766 51                       push ecx
00624767 0f28d8                   movaps xmm3, xmm0
0062476a c704240000803f           mov dword ptr [esp], 0x3f800000
00624771 0f28d0                   movaps xmm2, xmm0
00624774 0f28c8                   movaps xmm1, xmm0
00624777 b98cfcc700               mov ecx, 0xc7fc8c
0062477c e84f13e1ff               call 0x435ad0
00624781 f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
00624789 6abd                     push -0x43
0062478b 689b000000               push 0x9b
00624790 6a9c                     push -0x64
00624792 51                       push ecx
00624793 0f28d8                   movaps xmm3, xmm0
00624796 c704240000803f           mov dword ptr [esp], 0x3f800000
0062479d 0f28d0                   movaps xmm2, xmm0
006247a0 0f28c8                   movaps xmm1, xmm0
006247a3 b9b8fcc700               mov ecx, 0xc7fcb8
006247a8 e82313e1ff               call 0x435ad0
006247ad f30f100554a4ba00         movss xmm0, dword ptr [0xbaa454]
006247b5 689b000000               push 0x9b
006247ba 6a67                     push 0x67
006247bc 6a9c                     push -0x64
006247be 51                       push ecx
006247bf 0f28d8                   movaps xmm3, xmm0
006247c2 c704240000803f           mov dword ptr [esp], 0x3f800000
006247c9 0f28d0                   movaps xmm2, xmm0
006247cc 0f28c8                   movaps xmm1, xmm0
006247cf b9e4fcc700               mov ecx, 0xc7fce4
006247d4 e8f712e1ff               call 0x435ad0
006247d9 6858fcc700               push 0xc7fc58
006247de e870aa4c00               call 0xaef253
006247e3 83c404                   add esp, 4
006247e6 e9d8d6ffff               jmp 0x621ec3
