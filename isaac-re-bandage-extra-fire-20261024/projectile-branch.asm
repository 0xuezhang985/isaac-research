00639b00 47                       inc edi
00639b01 2c8d                     sub al, 0x8d
00639b03 4a                       dec edx
00639b04 018b54245089             add dword ptr [ebx - 0x76afdbac], ecx
00639b0a 4c                       dec esp
00639b0b 2428                     and al, 0x28
00639b0d 83f80c                   cmp eax, 0xc
00639b10 757b                     jne 0x639b8d
00639b12 8b0d544bc300             mov ecx, dword ptr [0xc34b54]
00639b18 a1504bc300               mov eax, dword ptr [0xc34b50]
00639b1d 894c2414                 mov dword ptr [esp + 0x14], ecx
00639b21 8b0d5c4bc300             mov ecx, dword ptr [0xc34b5c]
00639b27 894c241c                 mov dword ptr [esp + 0x1c], ecx
00639b2b 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00639b31 89442410                 mov dword ptr [esp + 0x10], eax
00639b35 a1584bc300               mov eax, dword ptr [0xc34b58]
00639b3a 89442418                 mov dword ptr [esp + 0x18], eax
00639b3e 85c9                     test ecx, ecx
00639b40 0f840c0a0000             je 0x63a552
00639b46 6a36                     push 0x36
00639b48 e8931b1900               call 0x7cb6e0
00639b4d 83f801                   cmp eax, 1
00639b50 0f8efc090000             jle 0x63a552
00639b56 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
00639b5c f30f109170140000         movss xmm2, dword ptr [ecx + 0x1470]
00639b64 f30f11542408             movss dword ptr [esp + 8], xmm2
00639b6a 83f802                   cmp eax, 2
00639b6d 0f8edf090000             jle 0x63a552
00639b73 0f5ac2                   cvtps2pd xmm0, xmm2
00639b76 f20f590518a6ba00         mulsd xmm0, qword ptr [0xbaa618]
00639b7e 660f5ad0                 cvtpd2ps xmm2, xmm0
00639b82 f30f11542408             movss dword ptr [esp + 8], xmm2
00639b88 e9c5090000               jmp 0x63a552
00639b8d 83f809                   cmp eax, 9
00639b90 0f8487090000             je 0x63a51d
00639b96 83f901                   cmp ecx, 1
00639b99 0f847e090000             je 0x63a51d
00639b9f 83fa06                   cmp edx, 6
00639ba2 0f8475090000             je 0x63a51d
00639ba8 83f80a                   cmp eax, 0xa
00639bab 0f8445090000             je 0x63a4f6
00639bb1 83f902                   cmp ecx, 2
00639bb4 0f843c090000             je 0x63a4f6
00639bba 83fa07                   cmp edx, 7
00639bbd 0f8433090000             je 0x63a4f6
00639bc3 83f903                   cmp ecx, 3
00639bc6 0f84f9080000             je 0x63a4c5
00639bcc 83fa08                   cmp edx, 8
00639bcf 0f84f0080000             je 0x63a4c5
00639bd5 83f806                   cmp eax, 6
00639bd8 0f84bd080000             je 0x63a49b
00639bde 83f904                   cmp ecx, 4
00639be1 0f84b4080000             je 0x63a49b
00639be7 83fa04                   cmp edx, 4
00639bea 0f84ab080000             je 0x63a49b
00639bf0 83f804                   cmp eax, 4
00639bf3 0f842f080000             je 0x63a428
00639bf9 83f905                   cmp ecx, 5
00639bfc 0f8426080000             je 0x63a428
00639c02 83fa02                   cmp edx, 2
00639c05 0f841d080000             je 0x63a428
00639c0b 83f805                   cmp eax, 5
00639c0e 0f84da070000             je 0x63a3ee
00639c14 83f906                   cmp ecx, 6
00639c17 0f84d1070000             je 0x63a3ee
00639c1d 83fa03                   cmp edx, 3
00639c20 0f84c8070000             je 0x63a3ee
00639c26 83f80d                   cmp eax, 0xd
00639c29 0f845f070000             je 0x63a38e
00639c2f 83f907                   cmp ecx, 7
00639c32 0f8456070000             je 0x63a38e
00639c38 83f82d                   cmp eax, 0x2d
00639c3b 750e                     jne 0x639c4b
00639c3d be01000000               mov esi, 1
00639c42 89742424                 mov dword ptr [esp + 0x24], esi
00639c46 e907090000               jmp 0x63a552
00639c4b 83f846                   cmp eax, 0x46
00639c4e 7205                     jb 0x639c55
00639c50 83f848                   cmp eax, 0x48
00639c53 7609                     jbe 0x639c5e
00639c55 83f908                   cmp ecx, 8
00639c58 0f859b000000             jne 0x639cf9
00639c5e e8fd520b00               call 0x6eef60
00639c63 33d2                     xor edx, edx
00639c65 b90a000000               mov ecx, 0xa
00639c6a f7f1                     div ecx
00639c6c 83fa01                   cmp edx, 1
00639c6f 7207                     jb 0x639c78
00639c71 837c242808               cmp dword ptr [esp + 0x28], 8
00639c76 7526                     jne 0x639c9e
00639c78 a1104cc300               mov eax, dword ptr [0xc34c10]
00639c7d 8b0d144cc300             mov ecx, dword ptr [0xc34c14]
00639c83 89442410                 mov dword ptr [esp + 0x10], eax
00639c87 a1184cc300               mov eax, dword ptr [0xc34c18]
00639c8c 894c2414                 mov dword ptr [esp + 0x14], ecx
00639c90 8b0d1c4cc300             mov ecx, dword ptr [0xc34c1c]
00639c96 89442418                 mov dword ptr [esp + 0x18], eax
00639c9a 894c241c                 mov dword ptr [esp + 0x1c], ecx
00639c9e 837f2c48                 cmp dword ptr [edi + 0x2c], 0x48
00639ca2 0f2805e0c6ba00           movaps xmm0, xmmword ptr [0xbac6e0]
00639ca9 0f118424a4000000         movups xmmword ptr [esp + 0xa4], xmm0
00639cb1 c78424c4000000cac8483e   mov dword ptr [esp + 0xc4], 0x3e48c8ca
00639cbc 89b424c8000000           mov dword ptr [esp + 0xc8], esi
00639cc3 89b424cc000000           mov dword ptr [esp + 0xcc], esi
00639cca 0f8582080000             jne 0x63a552
00639cd0 a1f04ac300               mov eax, dword ptr [0xc34af0]
00639cd5 09442410                 or dword ptr [esp + 0x10], eax
00639cd9 a1f44ac300               mov eax, dword ptr [0xc34af4]
00639cde 09442414                 or dword ptr [esp + 0x14], eax
00639ce2 a1f84ac300               mov eax, dword ptr [0xc34af8]
00639ce7 09442418                 or dword ptr [esp + 0x18], eax
00639ceb a1fc4ac300               mov eax, dword ptr [0xc34afc]
00639cf0 0944241c                 or dword ptr [esp + 0x1c], eax
00639cf4 e959080000               jmp 0x63a552
00639cf9 83f807                   cmp eax, 7
00639cfc 0f846a060000             je 0x63a36c
00639d02 83fa05                   cmp edx, 5
00639d05 0f8461060000             je 0x63a36c
00639d0b 83f90a                   cmp ecx, 0xa
00639d0e 0f8458060000             je 0x63a36c
00639d14 83f86b                   cmp eax, 0x6b
00639d17 7565                     jne 0x639d7e
00639d19 f30f1015a4a7ba00         movss xmm2, dword ptr [0xbaa7a4]
00639d21 8d442478                 lea eax, [esp + 0x78]
00639d25 0f57c0                   xorps xmm0, xmm0
00639d28 f30f11542408             movss dword ptr [esp + 8], xmm2
00639d2e 0f11842488000000         movups xmmword ptr [esp + 0x88], xmm0
00639d36 8d8c24a4000000           lea ecx, [esp + 0xa4]
00639d3d be06000000               mov esi, 6
00639d42 0f2805b0c7ba00           movaps xmm0, xmmword ptr [0xbac7b0]
00639d49 50                       push eax
00639d4a 89742428                 mov dword ptr [esp + 0x28], esi
00639d4e 0f1144247c               movups xmmword ptr [esp + 0x7c], xmm0
00639d53 c784249c00000000000000   mov dword ptr [esp + 0x9c], 0
00639d5e c78424a0000000cdcc4c3e   mov dword ptr [esp + 0xa0], 0x3e4ccccd
00639d69 c78424a4000000cdcccc3e   mov dword ptr [esp + 0xa4], 0x3ecccccd
00639d74 e877d4dcff               call 0x4071f0
00639d79 e9d4070000               jmp 0x63a552
00639d7e 83f861                   cmp eax, 0x61
00639d81 0f84d1050000             je 0x63a358
00639d87 83fa0a                   cmp edx, 0xa
00639d8a 0f84c8050000             je 0x63a358
00639d90 83f850                   cmp eax, 0x50
00639d93 0f844e040000             je 0x63a1e7
00639d99 83f851                   cmp eax, 0x51
00639d9c 0f8445040000             je 0x63a1e7
00639da2 83f84c                   cmp eax, 0x4c
00639da5 0f843c040000             je 0x63a1e7
00639dab 83f858                   cmp eax, 0x58
00639dae 7542                     jne 0x639df2
00639db0 83bf880d000002           cmp dword ptr [edi + 0xd88], 2
00639db7 7539                     jne 0x639df2
00639db9 e8a2510b00               call 0x6eef60
00639dbe 33d2                     xor edx, edx
