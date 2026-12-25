00639750 55                       push ebp
00639751 8bec                     mov ebp, esp
00639753 83e4f0                   and esp, 0xfffffff0
00639756 81ec38010000             sub esp, 0x138
0063975c a1b493bf00               mov eax, dword ptr [0xbf93b4]
00639761 33c4                     xor eax, esp
00639763 89842434010000           mov dword ptr [esp + 0x134], eax
0063976a 807d0c00                 cmp byte ptr [ebp + 0xc], 0
0063976e 0f57d2                   xorps xmm2, xmm2
00639771 56                       push esi
00639772 8b7508                   mov esi, dword ptr [ebp + 8]
00639775 57                       push edi
00639776 8bf9                     mov edi, ecx
00639778 f30f11542438             movss dword ptr [esp + 0x38], xmm2
0063977e f30f1026                 movss xmm4, dword ptr [esi]
00639782 f30f105e04               movss xmm3, dword ptr [esi + 4]
00639787 f30f59251ca8ba00         mulss xmm4, dword ptr [0xbaa81c]
0063978f f30f591d1ca8ba00         mulss xmm3, dword ptr [0xbaa81c]
00639797 f30f11642434             movss dword ptr [esp + 0x34], xmm4
0063979d f30f1164243c             movss dword ptr [esp + 0x3c], xmm4
006397a3 f30f115c2430             movss dword ptr [esp + 0x30], xmm3
006397a9 f30f115c2440             movss dword ptr [esp + 0x40], xmm3
006397af 0f857f020000             jne 0x639a34
006397b5 8b4f2c                   mov ecx, dword ptr [edi + 0x2c]
006397b8 81f9c8000000             cmp ecx, 0xc8
006397be 0f857a010000             jne 0x63993e
006397c4 8b8710040000             mov eax, dword ptr [edi + 0x410]
006397ca f30f108860030000         movss xmm1, dword ptr [eax + 0x360]
006397d2 f30f590d04a3ba00         mulss xmm1, dword ptr [0xbaa304]
006397da f30f109064030000         movss xmm2, dword ptr [eax + 0x364]
006397e2 f30f591504a3ba00         mulss xmm2, dword ptr [0xbaa304]
006397ea f30f58c9                 addss xmm1, xmm1
006397ee f30f58d2                 addss xmm2, xmm2
006397f2 f30f114c240c             movss dword ptr [esp + 0xc], xmm1
006397f8 f30f100e                 movss xmm1, dword ptr [esi]
006397fc 0f28c1                   movaps xmm0, xmm1
006397ff f30f11542424             movss dword ptr [esp + 0x24], xmm2
00639805 f30f105604               movss xmm2, dword ptr [esi + 4]
0063980a f30f59c1                 mulss xmm0, xmm1
0063980e f30f114c242c             movss dword ptr [esp + 0x2c], xmm1
00639814 0f28ca                   movaps xmm1, xmm2
00639817 f30f59ca                 mulss xmm1, xmm2
0063981b f30f11542428             movss dword ptr [esp + 0x28], xmm2
00639821 f30f58c1                 addss xmm0, xmm1
00639825 e826c2dfff               call 0x435a50
0063982a 0f2f05e49fba00           comiss xmm0, dword ptr [0xba9fe4]
00639831 762c                     jbe 0x63985f
00639833 f30f100d54a4ba00         movss xmm1, dword ptr [0xbaa454]
0063983b f30f5ec8                 divss xmm1, xmm0
0063983f f30f1016                 movss xmm2, dword ptr [esi]
00639843 0f28c1                   movaps xmm0, xmm1
00639846 f30f59d0                 mulss xmm2, xmm0
0063984a f30f104604               movss xmm0, dword ptr [esi + 4]
0063984f f30f59c1                 mulss xmm0, xmm1
00639853 f30f1154242c             movss dword ptr [esp + 0x2c], xmm2
00639859 f30f11442428             movss dword ptr [esp + 0x28], xmm0
0063985f f30f100e                 movss xmm1, dword ptr [esi]
00639863 f30f105604               movss xmm2, dword ptr [esi + 4]
00639868 0f28c1                   movaps xmm0, xmm1
0063986b f30f59c1                 mulss xmm0, xmm1
0063986f f30f114c2444             movss dword ptr [esp + 0x44], xmm1
00639875 0f28ca                   movaps xmm1, xmm2
00639878 f30f59ca                 mulss xmm1, xmm2
0063987c f30f11542450             movss dword ptr [esp + 0x50], xmm2
00639882 f30f58c1                 addss xmm0, xmm1
00639886 e8c5c1dfff               call 0x435a50
0063988b 0f57d2                   xorps xmm2, xmm2
0063988e 0f2fc2                   comiss xmm0, xmm2
00639891 7622                     jbe 0x6398b5
00639893 f30f101d54a4ba00         movss xmm3, dword ptr [0xbaa454]
0063989b f30f5ed8                 divss xmm3, xmm0
0063989f f30f100e                 movss xmm1, dword ptr [esi]
006398a3 0f28c3                   movaps xmm0, xmm3
006398a6 f30f59c8                 mulss xmm1, xmm0
006398aa f30f104604               movss xmm0, dword ptr [esi + 4]
006398af f30f59c3                 mulss xmm0, xmm3
006398b3 eb0c                     jmp 0x6398c1
006398b5 f30f10442450             movss xmm0, dword ptr [esp + 0x50]
006398bb f30f104c2444             movss xmm1, dword ptr [esp + 0x44]
006398c1 f30f10642424             movss xmm4, dword ptr [esp + 0x24]
006398c7 f30f105c240c             movss xmm3, dword ptr [esp + 0xc]
006398cd f30f1074242c             movss xmm6, dword ptr [esp + 0x2c]
006398d3 f30f106c2428             movss xmm5, dword ptr [esp + 0x28]
006398d9 f30f59cb                 mulss xmm1, xmm3
006398dd f30f59c4                 mulss xmm0, xmm4
006398e1 f30f58c1                 addss xmm0, xmm1
006398e5 f30f59e8                 mulss xmm5, xmm0
006398e9 f30f59f0                 mulss xmm6, xmm0
006398ed 0f28cd                   movaps xmm1, xmm5
006398f0 f30f594e04               mulss xmm1, dword ptr [esi + 4]
006398f5 0f28c6                   movaps xmm0, xmm6
006398f8 f30f5906                 mulss xmm0, dword ptr [esi]
006398fc f30f58c8                 addss xmm1, xmm0
00639900 0f2fd1                   comiss xmm2, xmm1
00639903 7608                     jbe 0x63990d
00639905 f30f5cde                 subss xmm3, xmm6
00639909 f30f5ce5                 subss xmm4, xmm5
0063990d f30f10442434             movss xmm0, dword ptr [esp + 0x34]
00639913 f30f58c3                 addss xmm0, xmm3
00639917 f30f105c2430             movss xmm3, dword ptr [esp + 0x30]
0063991d f30f58dc                 addss xmm3, xmm4
00639921 f30f11442434             movss dword ptr [esp + 0x34], xmm0
00639927 f30f1144243c             movss dword ptr [esp + 0x3c], xmm0
0063992d f30f115c2430             movss dword ptr [esp + 0x30], xmm3
00639933 f30f115c2440             movss dword ptr [esp + 0x40], xmm3
00639939 e9f6000000               jmp 0x639a34
0063993e 83f908                   cmp ecx, 8
00639941 7440                     je 0x639983
00639943 81f9f4000000             cmp ecx, 0xf4
00639949 7438                     je 0x639983
0063994b 8b8710040000             mov eax, dword ptr [edi + 0x410]
00639951 f30f108860030000         movss xmm1, dword ptr [eax + 0x360]
00639959 f30f109064030000         movss xmm2, dword ptr [eax + 0x364]
00639961 f30f590d04a3ba00         mulss xmm1, dword ptr [0xbaa304]
00639969 f30f591504a3ba00         mulss xmm2, dword ptr [0xbaa304]
00639971 f30f58c9                 addss xmm1, xmm1
00639975 f30f58d2                 addss xmm2, xmm2
00639979 f30f58e1                 addss xmm4, xmm1
0063997d f30f58da                 addss xmm3, xmm2
00639981 eb36                     jmp 0x6399b9
00639983 8b8710040000             mov eax, dword ptr [edi + 0x410]
00639989 f30f108860030000         movss xmm1, dword ptr [eax + 0x360]
00639991 f30f109064030000         movss xmm2, dword ptr [eax + 0x364]
00639999 f30f590d04a3ba00         mulss xmm1, dword ptr [0xbaa304]
006399a1 f30f591504a3ba00         mulss xmm2, dword ptr [0xbaa304]
006399a9 f30f58c9                 addss xmm1, xmm1
006399ad f30f58d2                 addss xmm2, xmm2
006399b1 f30f5ce1                 subss xmm4, xmm1
006399b5 f30f5cda                 subss xmm3, xmm2
006399b9 0f28c4                   movaps xmm0, xmm4
006399bc f30f115c2440             movss dword ptr [esp + 0x40], xmm3
006399c2 0f28cb                   movaps xmm1, xmm3
006399c5 f30f59c4                 mulss xmm0, xmm4
006399c9 f30f59cb                 mulss xmm1, xmm3
006399cd f30f115c2430             movss dword ptr [esp + 0x30], xmm3
006399d3 f30f1164243c             movss dword ptr [esp + 0x3c], xmm4
006399d9 f30f58c8                 addss xmm1, xmm0
006399dd f30f11642434             movss dword ptr [esp + 0x34], xmm4
006399e3 f30f1005d0a9ba00         movss xmm0, dword ptr [0xbaa9d0]
006399eb 0f2fc1                   comiss xmm0, xmm1
006399ee 7644                     jbe 0x639a34
006399f0 83f96c                   cmp ecx, 0x6c
006399f3 743f                     je 0x639a34
006399f5 8d442448                 lea eax, [esp + 0x48]
006399f9 50                       push eax
006399fa 8d4c2440                 lea ecx, [esp + 0x40]
006399fe e82d663d00               call 0xa10030
00639a03 f30f1008                 movss xmm1, dword ptr [eax]
00639a07 f30f104004               movss xmm0, dword ptr [eax + 4]
00639a0c f30f590d1ca8ba00         mulss xmm1, dword ptr [0xbaa81c]
00639a14 f30f59051ca8ba00         mulss xmm0, dword ptr [0xbaa81c]
00639a1c f30f114c2434             movss dword ptr [esp + 0x34], xmm1
00639a22 f30f114c243c             movss dword ptr [esp + 0x3c], xmm1
00639a28 f30f11442430             movss dword ptr [esp + 0x30], xmm0
00639a2e f30f11442440             movss dword ptr [esp + 0x40], xmm0
00639a34 8b472c                   mov eax, dword ptr [edi + 0x2c]
00639a37 3dce000000               cmp eax, 0xce
00639a3c 0f8480120000             je 0x63acc2
00639a42 3ded000000               cmp eax, 0xed
00639a47 0f8475120000             je 0x63acc2
00639a4d 0f57c0                   xorps xmm0, xmm0
00639a50 33f6                     xor esi, esi
00639a52 8bcf                     mov ecx, edi
00639a54 89742424                 mov dword ptr [esp + 0x24], esi
00639a58 660f13442410             movlpd qword ptr [esp + 0x10], xmm0
00639a5e 660f13442418             movlpd qword ptr [esp + 0x18], xmm0
00639a64 e8d741fdff               call 0x60dc40
00639a69 8bcf                     mov ecx, edi
00639a6b f30f1144242c             movss dword ptr [esp + 0x2c], xmm0
00639a71 e8ca41fdff               call 0x60dc40
00639a76 f30f5905d4a1ba00         mulss xmm0, dword ptr [0xbaa1d4]
00639a7e 8d8c24a4000000           lea ecx, [esp + 0xa4]
00639a85 f30f1015a4a3ba00         movss xmm2, dword ptr [0xbaa3a4]
00639a8d f30f100d30a7ba00         movss xmm1, dword ptr [0xbaa730]
00639a95 f30f580580a3ba00         addss xmm0, dword ptr [0xbaa380]
00639a9d f30f114c2408             movss dword ptr [esp + 8], xmm1
00639aa3 0f57c9                   xorps xmm1, xmm1
00639aa6 f30f114c2444             movss dword ptr [esp + 0x44], xmm1
00639aac f30f59c2                 mulss xmm0, xmm2
00639ab0 f30f1144240c             movss dword ptr [esp + 0xc], xmm0
00639ab6 e8b5d6dcff               call 0x407170
00639abb 8b472c                   mov eax, dword ptr [edi + 0x2c]
00639abe 83f84a                   cmp eax, 0x4a
00639ac1 7509                     jne 0x639acc
00639ac3 8b5730                   mov edx, dword ptr [edi + 0x30]
00639ac6 89542450                 mov dword ptr [esp + 0x50], edx
00639aca eb0c                     jmp 0x639ad8
00639acc 83caff                   or edx, 0xffffffff
00639acf 89542450                 mov dword ptr [esp + 0x50], edx
00639ad3 83f80b                   cmp eax, 0xb
00639ad6 740b                     je 0x639ae3
00639ad8 33c9                     xor ecx, ecx
00639ada 894c2428                 mov dword ptr [esp + 0x28], ecx
00639ade 83fa08                   cmp edx, 8
00639ae1 752a                     jne 0x639b0d
00639ae3 e878540b00               call 0x6eef60
00639ae8 33d2                     xor edx, edx
00639aea f30f1044240c             movss xmm0, dword ptr [esp + 0xc]
00639af0 b90a000000               mov ecx, 0xa
00639af5 f30f1015a4a3ba00         movss xmm2, dword ptr [0xbaa3a4]
00639afd f7f1                     div ecx
00639aff 8b472c                   mov eax, dword ptr [edi + 0x2c]
00639b02 8d4a01                   lea ecx, [edx + 1]
00639b05 8b542450                 mov edx, dword ptr [esp + 0x50]
00639b09 894c2428                 mov dword ptr [esp + 0x28], ecx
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
00639dc0 b90a000000               mov ecx, 0xa
00639dc5 f7f1                     div ecx
00639dc7 85d2                     test edx, edx
00639dc9 7523                     jne 0x639dee
00639dcb a1a04ac300               mov eax, dword ptr [0xc34aa0]
00639dd0 8b0da44ac300             mov ecx, dword ptr [0xc34aa4]
00639dd6 89442410                 mov dword ptr [esp + 0x10], eax
00639dda a1a84ac300               mov eax, dword ptr [0xc34aa8]
00639ddf 894c2414                 mov dword ptr [esp + 0x14], ecx
00639de3 8b0dac4ac300             mov ecx, dword ptr [0xc34aac]
00639de9 e95c070000               jmp 0x63a54a
00639dee 8b542450                 mov edx, dword ptr [esp + 0x50]
00639df2 8b472c                   mov eax, dword ptr [edi + 0x2c]
00639df5 83f85c                   cmp eax, 0x5c
00639df8 0f85d0000000             jne 0x639ece
00639dfe 8b0da44bc300             mov ecx, dword ptr [0xc34ba4]
00639e04 a1a04bc300               mov eax, dword ptr [0xc34ba0]
00639e09 f30f101d30a6ba00         movss xmm3, dword ptr [0xbaa630]
00639e11 f30f100d28a5ba00         movss xmm1, dword ptr [0xbaa528]
00639e19 0f28d3                   movaps xmm2, xmm3
00639e1c 894c2414                 mov dword ptr [esp + 0x14], ecx
00639e20 8b0dac4bc300             mov ecx, dword ptr [0xc34bac]
00639e26 89442410                 mov dword ptr [esp + 0x10], eax
00639e2a a1a84bc300               mov eax, dword ptr [0xc34ba8]
00639e2f 894c241c                 mov dword ptr [esp + 0x1c], ecx
00639e33 8d4c2478                 lea ecx, [esp + 0x78]
00639e37 89442418                 mov dword ptr [esp + 0x18], eax
00639e3b e840bcdfff               call 0x435a80
00639e40 50                       push eax
00639e41 8d8c24a8000000           lea ecx, [esp + 0xa8]
00639e48 e8a3d3dcff               call 0x4071f0
00639e4d a17816c700               mov eax, dword ptr [0xc71678]
00639e52 83b81466020002           cmp dword ptr [eax + 0x26614], 2
00639e59 7c10                     jl 0x639e6b
00639e5b f30f1015a4a7ba00         movss xmm2, dword ptr [0xbaa7a4]
00639e63 f30f11542408             movss dword ptr [esp + 8], xmm2
00639e69 eb0e                     jmp 0x639e79
00639e6b f30f10051ca8ba00         movss xmm0, dword ptr [0xbaa81c]
00639e73 f30f11442408             movss dword ptr [esp + 8], xmm0
00639e79 f30f100590a4ba00         movss xmm0, dword ptr [0xbaa490]
00639e81 f30f100d40adba00         movss xmm1, dword ptr [0xbaad40]
00639e89 f30f1144240c             movss dword ptr [esp + 0xc], xmm0
00639e8f f30f10442434             movss xmm0, dword ptr [esp + 0x34]
00639e95 f30f590580a3ba00         mulss xmm0, dword ptr [0xbaa380]
00639e9d f30f114c2438             movss dword ptr [esp + 0x38], xmm1
00639ea3 f30f11442434             movss dword ptr [esp + 0x34], xmm0
00639ea9 f30f1144243c             movss dword ptr [esp + 0x3c], xmm0
00639eaf f30f10442430             movss xmm0, dword ptr [esp + 0x30]
00639eb5 f30f590580a3ba00         mulss xmm0, dword ptr [0xbaa380]
00639ebd f30f11442430             movss dword ptr [esp + 0x30], xmm0
00639ec3 f30f11442440             movss dword ptr [esp + 0x40], xmm0
00639ec9 e984060000               jmp 0x63a552
00639ece 83f84c                   cmp eax, 0x4c
00639ed1 7519                     jne 0x639eec
00639ed3 8b8710040000             mov eax, dword ptr [edi + 0x410]
00639ed9 f30f10887c150000         movss xmm1, dword ptr [eax + 0x157c]
00639ee1 f30f114c2408             movss dword ptr [esp + 8], xmm1
00639ee7 e966060000               jmp 0x63a552
00639eec 83f86c                   cmp eax, 0x6c
00639eef 0f8545010000             jne 0x63a03a
00639ef5 8d442448                 lea eax, [esp + 0x48]
00639ef9 c744242401000000         mov dword ptr [esp + 0x24], 1
00639f01 50                       push eax
00639f02 e869510400               call 0x67f070
00639f07 83c404                   add esp, 4
00639f0a 8bf0                     mov esi, eax
00639f0c e84f500b00               call 0x6eef60
00639f11 660f6ec0                 movd xmm0, eax
00639f15 f30fe6c0                 cvtdq2pd xmm0, xmm0
00639f19 c1e81f                   shr eax, 0x1f
00639f1c f20f5804c500cbba00       addsd xmm0, qword ptr [eax*8 + 0xbacb00]
00639f25 660f5ac8                 cvtpd2ps xmm1, xmm0
00639f29 f30f590df49fba00         mulss xmm1, dword ptr [0xba9ff4]
00639f31 0f28c1                   movaps xmm0, xmm1
00639f34 f30f594e04               mulss xmm1, dword ptr [esi + 4]
00639f39 f30f5906                 mulss xmm0, dword ptr [esi]
00639f3d f30f58c9                 addss xmm1, xmm1
00639f41 f30f58c0                 addss xmm0, xmm0
00639f45 f30f58442434             addss xmm0, dword ptr [esp + 0x34]
00639f4b f30f11442434             movss dword ptr [esp + 0x34], xmm0
00639f51 f30f1144243c             movss dword ptr [esp + 0x3c], xmm0
00639f57 f30f10442430             movss xmm0, dword ptr [esp + 0x30]
00639f5d f30f58c1                 addss xmm0, xmm1
00639f61 f30f11442430             movss dword ptr [esp + 0x30], xmm0
00639f67 f30f11442440             movss dword ptr [esp + 0x40], xmm0
00639f6d e8ee4f0b00               call 0x6eef60
00639f72 8bf0                     mov esi, eax
00639f74 83e601                   and esi, 1
00639f77 e8e44f0b00               call 0x6eef60
00639f7c f30f1054240c             movss xmm2, dword ptr [esp + 0xc]
00639f82 660f6ec0                 movd xmm0, eax
00639f86 f30fe6c0                 cvtdq2pd xmm0, xmm0
00639f8a c1e81f                   shr eax, 0x1f
00639f8d f20f5804c500cbba00       addsd xmm0, qword ptr [eax*8 + 0xbacb00]
00639f96 660f5ac8                 cvtpd2ps xmm1, xmm0
00639f9a 660f6ec6                 movd xmm0, esi
00639f9e f30f590df49fba00         mulss xmm1, dword ptr [0xba9ff4]
00639fa6 c1ee1f                   shr esi, 0x1f
00639fa9 f30fe6c0                 cvtdq2pd xmm0, xmm0
00639fad f30f590dd0a0ba00         mulss xmm1, dword ptr [0xbaa0d0]
00639fb5 f20f5804f500cbba00       addsd xmm0, qword ptr [esi*8 + 0xbacb00]
00639fbe 660f5ac0                 cvtpd2ps xmm0, xmm0
00639fc2 f30f590580a2ba00         mulss xmm0, dword ptr [0xbaa280]
00639fca f30f5805e0a3ba00         addss xmm0, dword ptr [0xbaa3e0]
00639fd2 f30f58c8                 addss xmm1, xmm0
00639fd6 f30f1005d0a2ba00         movss xmm0, dword ptr [0xbaa2d0]
00639fde f30f11442444             movss dword ptr [esp + 0x44], xmm0
00639fe4 f30f59d1                 mulss xmm2, xmm1
00639fe8 f30f1154240c             movss dword ptr [esp + 0xc], xmm2
00639fee e86d4f0b00               call 0x6eef60
00639ff3 0f57c9                   xorps xmm1, xmm1
00639ff6 be01000000               mov esi, 1
00639ffb 660f6ec0                 movd xmm0, eax
00639fff f30fe6c0                 cvtdq2pd xmm0, xmm0
0063a003 c1e81f                   shr eax, 0x1f
0063a006 f20f5804c500cbba00       addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0063a00f 660f5ac0                 cvtpd2ps xmm0, xmm0
0063a013 f30f5905f49fba00         mulss xmm0, dword ptr [0xba9ff4]
0063a01b f30f590554a8ba00         mulss xmm0, dword ptr [0xbaa854]
0063a023 f30f580584a7ba00         addss xmm0, dword ptr [0xbaa784]
0063a02b f30f5cc8                 subss xmm1, xmm0
0063a02f f30f114c2438             movss dword ptr [esp + 0x38], xmm1
0063a035 e918050000               jmp 0x63a552
0063a03a 83f808                   cmp eax, 8
0063a03d 751b                     jne 0x63a05a
0063a03f 8b8710040000             mov eax, dword ptr [edi + 0x410]
0063a045 8b80c0130000             mov eax, dword ptr [eax + 0x13c0]
0063a04b 83f802                   cmp eax, 2
0063a04e 7411                     je 0x63a061
0063a050 83f817                   cmp eax, 0x17
0063a053 740c                     je 0x63a061
0063a055 e9e6000000               jmp 0x63a140
0063a05a 3df4000000               cmp eax, 0xf4
0063a05f 751c                     jne 0x63a07d
0063a061 f30f100dc8a7ba00         movss xmm1, dword ptr [0xbaa7c8]
0063a069 be01000000               mov esi, 1
0063a06e 89742424                 mov dword ptr [esp + 0x24], esi
0063a072 f30f114c2408             movss dword ptr [esp + 8], xmm1
0063a078 e9d5040000               jmp 0x63a552
0063a07d 3dc8000000               cmp eax, 0xc8
0063a082 7560                     jne 0x63a0e4
0063a084 0f2805b0c7ba00           movaps xmm0, xmmword ptr [0xbac7b0]
0063a08b 8d442478                 lea eax, [esp + 0x78]
0063a08f f30f100d28a5ba00         movss xmm1, dword ptr [0xbaa528]
0063a097 8d8c24a4000000           lea ecx, [esp + 0xa4]
0063a09e 0f11442478               movups xmmword ptr [esp + 0x78], xmm0
0063a0a3 50                       push eax
0063a0a4 0f280550c8ba00           movaps xmm0, xmmword ptr [0xbac850]
0063a0ab f30f114c240c             movss dword ptr [esp + 0xc], xmm1
0063a0b1 0f1184248c000000         movups xmmword ptr [esp + 0x8c], xmm0
0063a0b9 c784249c000000cdcccc3e   mov dword ptr [esp + 0x9c], 0x3ecccccd
0063a0c4 c78424a0000000cdcccc3e   mov dword ptr [esp + 0xa0], 0x3ecccccd
0063a0cf c78424a40000005c8fc23e   mov dword ptr [esp + 0xa4], 0x3ec28f5c
0063a0da e811d1dcff               call 0x4071f0
0063a0df e96e040000               jmp 0x63a552
0063a0e4 3de1000000               cmp eax, 0xe1
0063a0e9 754e                     jne 0x63a139
0063a0eb f30f1005fca6ba00         movss xmm0, dword ptr [0xbaa6fc]
0063a0f3 f30f11442408             movss dword ptr [esp + 8], xmm0
0063a0f9 e8624e0b00               call 0x6eef60
0063a0fe 83e001                   and eax, 1
0063a101 8d4802                   lea ecx, [eax + 2]
0063a104 e8270e0400               call 0x67af30
0063a109 f30f5905c0a4ba00         mulss xmm0, dword ptr [0xbaa4c0]
0063a111 0f57c9                   xorps xmm1, xmm1
0063a114 f30f114c2438             movss dword ptr [esp + 0x38], xmm1
0063a11a f30f5944240c             mulss xmm0, dword ptr [esp + 0xc]
0063a120 f30f1144240c             movss dword ptr [esp + 0xc], xmm0
0063a126 f30f1005e4acba00         movss xmm0, dword ptr [0xbaace4]
0063a12e f30f11442444             movss dword ptr [esp + 0x44], xmm0
0063a134 e919040000               jmp 0x63a552
0063a139 3dd1000000               cmp eax, 0xd1
0063a13e 7409                     je 0x63a149
0063a140 83fa0b                   cmp edx, 0xb
0063a143 0f8509040000             jne 0x63a552
0063a149 f30f1044240c             movss xmm0, dword ptr [esp + 0xc]
0063a14f be29000000               mov esi, 0x29
0063a154 a1e049c300               mov eax, dword ptr [0xc349e0]
0063a159 8b0de449c300             mov ecx, dword ptr [0xc349e4]
0063a15f f30f590590a4ba00         mulss xmm0, dword ptr [0xbaa490]
0063a167 89442474                 mov dword ptr [esp + 0x74], eax
0063a16b 894c2458                 mov dword ptr [esp + 0x58], ecx
0063a16f 89442410                 mov dword ptr [esp + 0x10], eax
0063a173 a1e849c300               mov eax, dword ptr [0xc349e8]
0063a178 894c2414                 mov dword ptr [esp + 0x14], ecx
0063a17c 8b0dec49c300             mov ecx, dword ptr [0xc349ec]
0063a182 89742424                 mov dword ptr [esp + 0x24], esi
0063a186 89442454                 mov dword ptr [esp + 0x54], eax
0063a18a 894c2448                 mov dword ptr [esp + 0x48], ecx
0063a18e 89442418                 mov dword ptr [esp + 0x18], eax
0063a192 894c241c                 mov dword ptr [esp + 0x1c], ecx
0063a196 f30f1144240c             movss dword ptr [esp + 0xc], xmm0
0063a19c e8bf4d0b00               call 0x6eef60
0063a1a1 33d2                     xor edx, edx
0063a1a3 b90a000000               mov ecx, 0xa
0063a1a8 f7f1                     div ecx
0063a1aa 85d2                     test edx, edx
0063a1ac 0f85a0030000             jne 0x63a552
0063a1b2 8b442474                 mov eax, dword ptr [esp + 0x74]
0063a1b6 0b05e04bc300             or eax, dword ptr [0xc34be0]
0063a1bc 8b4c2458                 mov ecx, dword ptr [esp + 0x58]
0063a1c0 0b0de44bc300             or ecx, dword ptr [0xc34be4]
0063a1c6 89442410                 mov dword ptr [esp + 0x10], eax
0063a1ca 8b442454                 mov eax, dword ptr [esp + 0x54]
0063a1ce 0b05e84bc300             or eax, dword ptr [0xc34be8]
0063a1d4 894c2414                 mov dword ptr [esp + 0x14], ecx
0063a1d8 8b4c2448                 mov ecx, dword ptr [esp + 0x48]
0063a1dc 0b0dec4bc300             or ecx, dword ptr [0xc34bec]
0063a1e2 e963030000               jmp 0x63a54a
0063a1e7 8bb710040000             mov esi, dword ptr [edi + 0x410]
0063a1ed e86e4d0b00               call 0x6eef60
0063a1f2 f30f1044242c             movss xmm0, dword ptr [esp + 0x2c]
0063a1f8 83e001                   and eax, 1
0063a1fb 6a00                     push 0
0063a1fd 8d0445ffffffff           lea eax, [eax*2 - 1]
0063a204 50                       push eax
0063a205 51                       push ecx
0063a206 f30f110424               movss dword ptr [esp], xmm0
0063a20b 8d8424dc000000           lea eax, [esp + 0xdc]
0063a212 6a01                     push 1
0063a214 50                       push eax
0063a215 8bce                     mov ecx, esi
0063a217 e8a4541800               call 0x7bf6c0
0063a21c 8d8424d8000000           lea eax, [esp + 0xd8]
0063a223 50                       push eax
0063a224 8d8c24a8000000           lea ecx, [esp + 0xa8]
0063a22b e8c0cfdcff               call 0x4071f0
0063a230 8b0d084bc300             mov ecx, dword ptr [0xc34b08]
0063a236 0b0d584cc300             or ecx, dword ptr [0xc34c58]
0063a23c 8b35004bc300             mov esi, dword ptr [0xc34b00]
0063a242 0b35504cc300             or esi, dword ptr [0xc34c50]
0063a248 a1044bc300               mov eax, dword ptr [0xc34b04]
0063a24d 0b05544cc300             or eax, dword ptr [0xc34c54]
0063a253 8b150c4bc300             mov edx, dword ptr [0xc34b0c]
0063a259 0b155c4cc300             or edx, dword ptr [0xc34c5c]
0063a25f 0b0df84ac300             or ecx, dword ptr [0xc34af8]
0063a265 0b35f04ac300             or esi, dword ptr [0xc34af0]
0063a26b f7d1                     not ecx
0063a26d 0b05f44ac300             or eax, dword ptr [0xc34af4]
0063a273 f7d6                     not esi
0063a275 0b15fc4ac300             or edx, dword ptr [0xc34afc]
0063a27b f7d0                     not eax
0063a27d 238c2410010000           and ecx, dword ptr [esp + 0x110]
0063a284 f7d2                     not edx
0063a286 2384240c010000           and eax, dword ptr [esp + 0x10c]
0063a28d 23942414010000           and edx, dword ptr [esp + 0x114]
0063a294 f30f10842418010000       movss xmm0, dword ptr [esp + 0x118]
0063a29d 23b42408010000           and esi, dword ptr [esp + 0x108]
0063a2a4 6a00                     push 0
0063a2a6 894c2458                 mov dword ptr [esp + 0x58], ecx
0063a2aa 894c241c                 mov dword ptr [esp + 0x1c], ecx
0063a2ae 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0063a2b4 6895000000               push 0x95
0063a2b9 f30f11442410             movss dword ptr [esp + 0x10], xmm0
0063a2bf 89442450                 mov dword ptr [esp + 0x50], eax
0063a2c3 89542460                 mov dword ptr [esp + 0x60], edx
0063a2c7 89742418                 mov dword ptr [esp + 0x18], esi
0063a2cb 8944241c                 mov dword ptr [esp + 0x1c], eax
0063a2cf 89542424                 mov dword ptr [esp + 0x24], edx
0063a2d3 e808641300               call 0x7706e0
0063a2d8 84c0                     test al, al
0063a2da 7434                     je 0x63a310
0063a2dc 8b442448                 mov eax, dword ptr [esp + 0x48]
0063a2e0 0b05c44bc300             or eax, dword ptr [0xc34bc4]
0063a2e6 0b35c04bc300             or esi, dword ptr [0xc34bc0]
0063a2ec 8b4c2458                 mov ecx, dword ptr [esp + 0x58]
0063a2f0 89442414                 mov dword ptr [esp + 0x14], eax
0063a2f4 8b442454                 mov eax, dword ptr [esp + 0x54]
0063a2f8 0b05c84bc300             or eax, dword ptr [0xc34bc8]
0063a2fe 0b0dcc4bc300             or ecx, dword ptr [0xc34bcc]
0063a304 89742410                 mov dword ptr [esp + 0x10], esi
0063a308 89442418                 mov dword ptr [esp + 0x18], eax
0063a30c 894c241c                 mov dword ptr [esp + 0x1c], ecx
0063a310 8b8710040000             mov eax, dword ptr [edi + 0x410]
0063a316 f30f1094241c010000       movss xmm2, dword ptr [esp + 0x11c]
0063a31f 8bb424d0000000           mov esi, dword ptr [esp + 0xd0]
0063a326 f30f1154240c             movss dword ptr [esp + 0xc], xmm2
0063a32c f30f108878140000         movss xmm1, dword ptr [eax + 0x1478]
0063a334 0f570d70cbba00           xorps xmm1, xmmword ptr [0xbacb70]
0063a33b f30f10807c140000         movss xmm0, dword ptr [eax + 0x147c]
0063a343 89742424                 mov dword ptr [esp + 0x24], esi
0063a347 f30f114c2438             movss dword ptr [esp + 0x38], xmm1
0063a34d f30f11442444             movss dword ptr [esp + 0x44], xmm0
0063a353 e9fa010000               jmp 0x63a552
0063a358 0f2805a0bfba00           movaps xmm0, xmmword ptr [0xbabfa0]
0063a35f 0f118424a4000000         movups xmmword ptr [esp + 0xa4], xmm0
0063a367 e9e6010000               jmp 0x63a552
0063a36c 0f2805a0bfba00           movaps xmm0, xmmword ptr [0xbabfa0]
0063a373 f30f100da4a7ba00         movss xmm1, dword ptr [0xbaa7a4]
0063a37b 0f118424a4000000         movups xmmword ptr [esp + 0xa4], xmm0
0063a383 f30f114c2408             movss dword ptr [esp + 8], xmm1
0063a389 e9c4010000               jmp 0x63a552
0063a38e 8b0db04bc300             mov ecx, dword ptr [0xc34bb0]
0063a394 0b0da04bc300             or ecx, dword ptr [0xc34ba0]
0063a39a a1b44bc300               mov eax, dword ptr [0xc34bb4]
0063a39f 0b05a44bc300             or eax, dword ptr [0xc34ba4]
0063a3a5 f30f100d84adba00         movss xmm1, dword ptr [0xbaad84]
0063a3ad 0f280550bcba00           movaps xmm0, xmmword ptr [0xbabc50]
0063a3b4 894c2410                 mov dword ptr [esp + 0x10], ecx
0063a3b8 8b0db84bc300             mov ecx, dword ptr [0xc34bb8]
0063a3be 0b0da84bc300             or ecx, dword ptr [0xc34ba8]
0063a3c4 89442414                 mov dword ptr [esp + 0x14], eax
0063a3c8 a1bc4bc300               mov eax, dword ptr [0xc34bbc]
0063a3cd 0b05ac4bc300             or eax, dword ptr [0xc34bac]
0063a3d3 894c2418                 mov dword ptr [esp + 0x18], ecx
0063a3d7 8944241c                 mov dword ptr [esp + 0x1c], eax
0063a3db f30f114c2438             movss dword ptr [esp + 0x38], xmm1
0063a3e1 0f118424a4000000         movups xmmword ptr [esp + 0xa4], xmm0
0063a3e9 e964010000               jmp 0x63a552
0063a3ee a1a04bc300               mov eax, dword ptr [0xc34ba0]
0063a3f3 be15000000               mov esi, 0x15
0063a3f8 8b0da44bc300             mov ecx, dword ptr [0xc34ba4]
0063a3fe f30f100d84adba00         movss xmm1, dword ptr [0xbaad84]
0063a406 89442410                 mov dword ptr [esp + 0x10], eax
0063a40a a1a84bc300               mov eax, dword ptr [0xc34ba8]
0063a40f 894c2414                 mov dword ptr [esp + 0x14], ecx
0063a413 8b0dac4bc300             mov ecx, dword ptr [0xc34bac]
0063a419 f30f114c2438             movss dword ptr [esp + 0x38], xmm1
0063a41f 89742424                 mov dword ptr [esp + 0x24], esi
0063a423 e922010000               jmp 0x63a54a
0063a428 8b0d304cc300             mov ecx, dword ptr [0xc34c30]
0063a42e 0b0dd04ac300             or ecx, dword ptr [0xc34ad0]
0063a434 a1344cc300               mov eax, dword ptr [0xc34c34]
0063a439 0b05d44ac300             or eax, dword ptr [0xc34ad4]
0063a43f 0f280560c5ba00           movaps xmm0, xmmword ptr [0xbac560]
0063a446 894c2410                 mov dword ptr [esp + 0x10], ecx
0063a44a 8b0d384cc300             mov ecx, dword ptr [0xc34c38]
0063a450 0b0dd84ac300             or ecx, dword ptr [0xc34ad8]
0063a456 89442414                 mov dword ptr [esp + 0x14], eax
0063a45a a13c4cc300               mov eax, dword ptr [0xc34c3c]
0063a45f 0b05dc4ac300             or eax, dword ptr [0xc34adc]
0063a465 0f118424a4000000         movups xmmword ptr [esp + 0xa4], xmm0
0063a46d c78424c4000000979616bf   mov dword ptr [esp + 0xc4], 0xbf169697
0063a478 c78424c8000000979616bf   mov dword ptr [esp + 0xc8], 0xbf169697
0063a483 c78424cc000000979616bf   mov dword ptr [esp + 0xcc], 0xbf169697
0063a48e 894c2418                 mov dword ptr [esp + 0x18], ecx
0063a492 8944241c                 mov dword ptr [esp + 0x1c], eax
0063a496 e9b7000000               jmp 0x63a552
0063a49b f30f590584a4ba00         mulss xmm0, dword ptr [0xbaa484]
0063a4a3 be01000000               mov esi, 1
0063a4a8 89742424                 mov dword ptr [esp + 0x24], esi
0063a4ac f30f100d84a7ba00         movss xmm1, dword ptr [0xbaa784]
0063a4b4 f30f114c2408             movss dword ptr [esp + 8], xmm1
0063a4ba f30f1144240c             movss dword ptr [esp + 0xc], xmm0
0063a4c0 e98d000000               jmp 0x63a552
0063a4c5 f30f100db0a4ba00         movss xmm1, dword ptr [0xbaa4b0]
0063a4cd be01000000               mov esi, 1
0063a4d2 f30f59c2                 mulss xmm0, xmm2
0063a4d6 89742424                 mov dword ptr [esp + 0x24], esi
0063a4da f30f114c2438             movss dword ptr [esp + 0x38], xmm1
0063a4e0 f30f100dfca6ba00         movss xmm1, dword ptr [0xbaa6fc]
0063a4e8 f30f114c2408             movss dword ptr [esp + 8], xmm1
0063a4ee f30f1144240c             movss dword ptr [esp + 0xc], xmm0
0063a4f4 eb5c                     jmp 0x63a552
0063a4f6 f30f5905e0a3ba00         mulss xmm0, dword ptr [0xbaa3e0]
0063a4fe be01000000               mov esi, 1
0063a503 89742424                 mov dword ptr [esp + 0x24], esi
0063a507 f30f1144240c             movss dword ptr [esp + 0xc], xmm0
0063a50d f30f10055ca7ba00         movss xmm0, dword ptr [0xbaa75c]
0063a515 f30f11442408             movss dword ptr [esp + 8], xmm0
0063a51b eb35                     jmp 0x63a552
0063a51d a1b04bc300               mov eax, dword ptr [0xc34bb0]
0063a522 8b0db44bc300             mov ecx, dword ptr [0xc34bb4]
0063a528 0f280550bcba00           movaps xmm0, xmmword ptr [0xbabc50]
0063a52f 89442410                 mov dword ptr [esp + 0x10], eax
0063a533 a1b84bc300               mov eax, dword ptr [0xc34bb8]
0063a538 894c2414                 mov dword ptr [esp + 0x14], ecx
0063a53c 8b0dbc4bc300             mov ecx, dword ptr [0xc34bbc]
0063a542 0f118424a4000000         movups xmmword ptr [esp + 0xa4], xmm0
0063a54a 894c241c                 mov dword ptr [esp + 0x1c], ecx
0063a54e 89442418                 mov dword ptr [esp + 0x18], eax
0063a552 80bfc80d000000           cmp byte ptr [edi + 0xdc8], 0
0063a559 741d                     je 0x63a578
0063a55b 0f280540c9ba00           movaps xmm0, xmmword ptr [0xbac940]
0063a562 85f6                     test esi, esi
0063a564 b801000000               mov eax, 1
0063a569 0f44f0                   cmove esi, eax
0063a56c 0f118424b4000000         movups xmmword ptr [esp + 0xb4], xmm0
0063a574 89742424                 mov dword ptr [esp + 0x24], esi
0063a578 8b44241c                 mov eax, dword ptr [esp + 0x1c]
0063a57c 23056c49c300             and eax, dword ptr [0xc3496c]
0063a582 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
0063a586 8b542418                 mov edx, dword ptr [esp + 0x18]
0063a58a 230d6049c300             and ecx, dword ptr [0xc34960]
0063a590 23156849c300             and edx, dword ptr [0xc34968]
0063a596 89442448                 mov dword ptr [esp + 0x48], eax
0063a59a 8b442414                 mov eax, dword ptr [esp + 0x14]
0063a59e 23056449c300             and eax, dword ptr [0xc34964]
0063a5a4 0bc8                     or ecx, eax
0063a5a6 7506                     jne 0x63a5ae
0063a5a8 0b542448                 or edx, dword ptr [esp + 0x48]
0063a5ac 7462                     je 0x63a610
0063a5ae 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0063a5b4 6a00                     push 0
0063a5b6 68e9000000               push 0xe9
0063a5bb e820611300               call 0x7706e0
0063a5c0 84c0                     test al, al
0063a5c2 754c                     jne 0x63a610
0063a5c4 8b8710040000             mov eax, dword ptr [edi + 0x410]
0063a5ca f30f100598a8ba00         movss xmm0, dword ptr [0xbaa898]
0063a5d2 f30f108874140000         movss xmm1, dword ptr [eax + 0x1474]
0063a5da 0f28d1                   movaps xmm2, xmm1
0063a5dd 0f570d70cbba00           xorps xmm1, xmmword ptr [0xbacb70]
0063a5e4 f30f591580a3ba00         mulss xmm2, dword ptr [0xbaa380]
0063a5ec f30f5ec1                 divss xmm0, xmm1
0063a5f0 f30f5e9064140000         divss xmm2, dword ptr [eax + 0x1464]
0063a5f8 f30f59d0                 mulss xmm2, xmm0
0063a5fc f30f1005cca4ba00         movss xmm0, dword ptr [0xbaa4cc]
0063a604 f30f11442444             movss dword ptr [esp + 0x44], xmm0
0063a60a f30f11542438             movss dword ptr [esp + 0x38], xmm2
0063a610 8b8f10040000             mov ecx, dword ptr [edi + 0x410]
0063a616 85c9                     test ecx, ecx
0063a618 746f                     je 0x63a689
0063a61a e8e1101a00               call 0x7db700
0063a61f 84c0                     test al, al
0063a621 741a                     je 0x63a63d
0063a623 f30f108424b0000000       movss xmm0, dword ptr [esp + 0xb0]
0063a62c f30f5905d4a1ba00         mulss xmm0, dword ptr [0xbaa1d4]
0063a634 f30f118424b0000000       movss dword ptr [esp + 0xb0], xmm0
0063a63d 8b159c16c700             mov edx, dword ptr [0xc7169c]
0063a643 8b82d8b30400             mov eax, dword ptr [edx + 0x4b3d8]
0063a649 3b82dcb30400             cmp eax, dword ptr [edx + 0x4b3dc]
0063a64f 7438                     je 0x63a689
0063a651 ffb118160000             push dword ptr [ecx + 0x1618]
0063a657 8d8ad8b30400             lea ecx, [edx + 0x4b3d8]
0063a65d e89e0a2d00               call 0x90b100
0063a662 84c0                     test al, al
0063a664 7523                     jne 0x63a689
0063a666 8b0d9c16c700             mov ecx, dword ptr [0xc7169c]
0063a66c 8d893ca30200             lea ecx, [ecx + 0x2a33c]
0063a672 e879b72e00               call 0x925df0
0063a677 f30f598424b0000000       mulss xmm0, dword ptr [esp + 0xb0]
0063a680 f30f118424b0000000       movss dword ptr [esp + 0xb0], xmm0
0063a689 8b472c                   mov eax, dword ptr [edi + 0x2c]
0063a68c 83f80a                   cmp eax, 0xa
0063a68f 0f8452040000             je 0x63aae7
0063a695 837c242809               cmp dword ptr [esp + 0x28], 9
0063a69a 0f8447040000             je 0x63aae7
0063a6a0 837c245007               cmp dword ptr [esp + 0x50], 7
0063a6a5 0f843c040000             je 0x63aae7
0063a6ab f30f10442408             movss xmm0, dword ptr [esp + 8]
0063a6b1 f30f5944242c             mulss xmm0, dword ptr [esp + 0x2c]
0063a6b7 f30f11442408             movss dword ptr [esp + 8], xmm0
0063a6bd f30f1044240c             movss xmm0, dword ptr [esp + 0xc]
0063a6c3 f30f5f056ca0ba00         maxss xmm0, dword ptr [0xbaa06c]
0063a6cb f30f1144240c             movss dword ptr [esp + 0xc], xmm0
0063a6d1 3dc8000000               cmp eax, 0xc8
0063a6d6 0f85d3020000             jne 0x63a9af
0063a6dc 33c0                     xor eax, eax
0063a6de 8944242c                 mov dword ptr [esp + 0x2c], eax
0063a6e2 0f1f4000                 nop dword ptr [eax]
0063a6e6 66660f1f840000000000     nop word ptr [eax + eax]
0063a6f0 660f6ec0                 movd xmm0, eax
0063a6f4 0f5bc0                   cvtdq2ps xmm0, xmm0
0063a6f7 f30f5e05fca6ba00         divss xmm0, dword ptr [0xbaa6fc]
0063a6ff 0f28c8                   movaps xmm1, xmm0
0063a702 f30f590578aaba00         mulss xmm0, dword ptr [0xbaaa78]
0063a70a f30f590d1ca8ba00         mulss xmm1, dword ptr [0xbaa81c]
0063a712 f30f5c05b4a9ba00         subss xmm0, dword ptr [0xbaa9b4]
0063a71a f30f5c0d84a7ba00         subss xmm1, dword ptr [0xbaa784]
0063a722 f30f590588a0ba00         mulss xmm0, dword ptr [0xbaa088]
0063a72a f30f114c2428             movss dword ptr [esp + 0x28], xmm1
0063a730 f30f11442448             movss dword ptr [esp + 0x48], xmm0
0063a736 e8052edeff               call 0x41d540
0063a73b f30f11442454             movss dword ptr [esp + 0x54], xmm0
0063a741 f30f10442448             movss xmm0, dword ptr [esp + 0x48]
0063a747 e8d42ddeff               call 0x41d520
0063a74c 8b4508                   mov eax, dword ptr [ebp + 8]
0063a74f f30f1018                 movss xmm3, dword ptr [eax]
0063a753 f30f106004               movss xmm4, dword ptr [eax + 4]
0063a758 0f28d3                   movaps xmm2, xmm3
0063a75b f30f59542454             mulss xmm2, dword ptr [esp + 0x54]
0063a761 0f28cc                   movaps xmm1, xmm4
0063a764 f30f59642454             mulss xmm4, dword ptr [esp + 0x54]
0063a76a f30f59c8                 mulss xmm1, xmm0
0063a76e f30f59d8                 mulss xmm3, xmm0
0063a772 f30f10442428             movss xmm0, dword ptr [esp + 0x28]
0063a778 f30f5cd1                 subss xmm2, xmm1
0063a77c f30f590588a0ba00         mulss xmm0, dword ptr [0xbaa088]
0063a784 f30f58e3                 addss xmm4, xmm3
0063a788 f30f59151ca8ba00         mulss xmm2, dword ptr [0xbaa81c]
0063a790 f30f11442428             movss dword ptr [esp + 0x28], xmm0
0063a796 f30f59251ca8ba00         mulss xmm4, dword ptr [0xbaa81c]
0063a79e f30f58973c030000         addss xmm2, dword ptr [edi + 0x33c]
0063a7a6 f30f58a740030000         addss xmm4, dword ptr [edi + 0x340]
0063a7ae f30f11542458             movss dword ptr [esp + 0x58], xmm2
0063a7b4 f30f1164245c             movss dword ptr [esp + 0x5c], xmm4
0063a7ba e8812ddeff               call 0x41d540
0063a7bf f30f11442448             movss dword ptr [esp + 0x48], xmm0
0063a7c5 f30f10442428             movss xmm0, dword ptr [esp + 0x28]
0063a7cb e8502ddeff               call 0x41d520
0063a7d0 f30f104c2430             movss xmm1, dword ptr [esp + 0x30]
0063a7d6 0f28d8                   movaps xmm3, xmm0
0063a7d9 f30f10542434             movss xmm2, dword ptr [esp + 0x34]
0063a7df f30f59542448             mulss xmm2, dword ptr [esp + 0x48]
0063a7e5 f30f10442434             movss xmm0, dword ptr [esp + 0x34]
0063a7eb f30f59cb                 mulss xmm1, xmm3
0063a7ef f30f59c3                 mulss xmm0, xmm3
0063a7f3 f30f5cd1                 subss xmm2, xmm1
0063a7f7 f30f104c2430             movss xmm1, dword ptr [esp + 0x30]
0063a7fd f30f594c2448             mulss xmm1, dword ptr [esp + 0x48]
0063a803 f30f58c8                 addss xmm1, xmm0
0063a807 f30f1154243c             movss dword ptr [esp + 0x3c], xmm2
0063a80d f30f114c2440             movss dword ptr [esp + 0x40], xmm1
0063a813 e848470b00               call 0x6eef60
0063a818 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0063a81e 6a00                     push 0
0063a820 50                       push eax
0063a821 6a00                     push 0
0063a823 57                       push edi
0063a824 8d44244c                 lea eax, [esp + 0x4c]
0063a828 50                       push eax
0063a829 8d44246c                 lea eax, [esp + 0x6c]
0063a82d 50                       push eax
0063a82e ff74243c                 push dword ptr [esp + 0x3c]
0063a832 6a02                     push 2
0063a834 e8d73b0c00               call 0x6fe410
0063a839 8bf0                     mov esi, eax
0063a83b e820470b00               call 0x6eef60
0063a840 51                       push ecx
0063a841 660f6ec0                 movd xmm0, eax
0063a845 f30fe6c0                 cvtdq2pd xmm0, xmm0
0063a849 c1e81f                   shr eax, 0x1f
0063a84c f20f5804c500cbba00       addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0063a855 8b06                     mov eax, dword ptr [esi]
0063a857 660f5ac0                 cvtpd2ps xmm0, xmm0
0063a85b f30f5905f49fba00         mulss xmm0, dword ptr [0xba9ff4]
0063a863 f30f590598a1ba00         mulss xmm0, dword ptr [0xbaa198]
0063a86b f30f5844243c             addss xmm0, dword ptr [esp + 0x3c]
0063a871 f30f118614040000         movss dword ptr [esi + 0x414], xmm0
0063a879 f30f10442448             movss xmm0, dword ptr [esp + 0x48]
0063a87f f30f118618040000         movss dword ptr [esi + 0x418], xmm0
0063a887 f30f1044240c             movss xmm0, dword ptr [esp + 0xc]
0063a88d 8bce                     mov ecx, esi
0063a88f f30f110424               movss dword ptr [esp], xmm0
0063a894 ff5040                   call dword ptr [eax + 0x40]
0063a897 e8c4460b00               call 0x6eef60
0063a89c 33d2                     xor edx, edx
0063a89e b90a000000               mov ecx, 0xa
0063a8a3 f7f1                     div ecx
0063a8a5 83ec10                   sub esp, 0x10
0063a8a8 85d2                     test edx, edx
0063a8aa 7507                     jne 0x63a8b3
0063a8ac 0f28442420               movaps xmm0, xmmword ptr [esp + 0x20]
0063a8b1 eb3d                     jmp 0x63a8f0
0063a8b3 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
0063a8b7 0b0d304cc300             or ecx, dword ptr [0xc34c30]
0063a8bd 8b442424                 mov eax, dword ptr [esp + 0x24]
0063a8c1 0b05344cc300             or eax, dword ptr [0xc34c34]
0063a8c7 894c2470                 mov dword ptr [esp + 0x70], ecx
0063a8cb 8b4c2428                 mov ecx, dword ptr [esp + 0x28]
0063a8cf 0b0d384cc300             or ecx, dword ptr [0xc34c38]
0063a8d5 89442474                 mov dword ptr [esp + 0x74], eax
0063a8d9 8b44242c                 mov eax, dword ptr [esp + 0x2c]
0063a8dd 0b053c4cc300             or eax, dword ptr [0xc34c3c]
0063a8e3 894c2478                 mov dword ptr [esp + 0x78], ecx
0063a8e7 8944247c                 mov dword ptr [esp + 0x7c], eax
0063a8eb 0f10442470               movups xmm0, xmmword ptr [esp + 0x70]
0063a8f0 8bc4                     mov eax, esp
0063a8f2 8bce                     mov ecx, esi
0063a8f4 0f1100                   movups xmmword ptr [eax], xmm0
0063a8f7 e854b80300               call 0x676150
0063a8fc f30f1044240c             movss xmm0, dword ptr [esp + 0xc]
0063a902 8bce                     mov ecx, esi
0063a904 f30f118624040000         movss dword ptr [esi + 0x424], xmm0
0063a90c f30f118620040000         movss dword ptr [esi + 0x420], xmm0
0063a914 e867ce0300               call 0x677780
0063a919 8b06                     mov eax, dword ptr [esi]
0063a91b 8d8c24a4000000           lea ecx, [esp + 0xa4]
0063a922 6a01                     push 1
0063a924 6a00                     push 0
0063a926 68ff000000               push 0xff
0063a92b 6aff                     push -1
0063a92d 51                       push ecx
0063a92e 8bce                     mov ecx, esi
0063a930 ff503c                   call dword ptr [eax + 0x3c]
0063a933 8b8ebc030000             mov ecx, dword ptr [esi + 0x3bc]
0063a939 8d86bc030000             lea eax, [esi + 0x3bc]
0063a93f 85c9                     test ecx, ecx
0063a941 741a                     je 0x63a95d
0063a943 89442448                 mov dword ptr [esp + 0x48], eax
0063a947 81c1cc030000             add ecx, 0x3cc
0063a94d 8d442448                 lea eax, [esp + 0x48]
0063a951 50                       push eax
0063a952 e8b948e9ff               call 0x4cf210
0063a957 8d86bc030000             lea eax, [esi + 0x3bc]
0063a95d 50                       push eax
0063a95e 8bcf                     mov ecx, edi
0063a960 8938                     mov dword ptr [eax], edi
0063a962 e88933e9ff               call 0x4cdcf0
0063a967 e8f4450b00               call 0x6eef60
0063a96c 83e001                   and eax, 1
0063a96f 8bcf                     mov ecx, edi
0063a971 56                       push esi
0063a972 898650040000             mov dword ptr [esi + 0x450], eax
0063a978 e88396ffff               call 0x634000
0063a97d 56                       push esi
0063a97e 8bcf                     mov ecx, edi
0063a980 e8eb110100               call 0x64bb70
0063a985 8b44242c                 mov eax, dword ptr [esp + 0x2c]
0063a989 40                       inc eax
0063a98a 8944242c                 mov dword ptr [esp + 0x2c], eax
0063a98e 83f804                   cmp eax, 4
0063a991 0f8c59fdffff             jl 0x63a6f0
0063a997 8bc6                     mov eax, esi
0063a999 5f                       pop edi
0063a99a 5e                       pop esi
0063a99b 8b8c2434010000           mov ecx, dword ptr [esp + 0x134]
0063a9a2 33cc                     xor ecx, esp
0063a9a4 e882474b00               call 0xaef12b
0063a9a9 8be5                     mov esp, ebp
0063a9ab 5d                       pop ebp
0063a9ac c20800                   ret 8
0063a9af e8ac450b00               call 0x6eef60
0063a9b4 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0063a9ba 6a00                     push 0
0063a9bc 50                       push eax
0063a9bd 6a00                     push 0
0063a9bf 57                       push edi
0063a9c0 8d44244c                 lea eax, [esp + 0x4c]
0063a9c4 50                       push eax
0063a9c5 8d873c030000             lea eax, [edi + 0x33c]
0063a9cb 50                       push eax
0063a9cc 56                       push esi
0063a9cd 6a02                     push 2
0063a9cf e83c3a0c00               call 0x6fe410
0063a9d4 8bf0                     mov esi, eax
0063a9d6 e885450b00               call 0x6eef60
0063a9db 51                       push ecx
0063a9dc 8bce                     mov ecx, esi
0063a9de 660f6ec0                 movd xmm0, eax
0063a9e2 f30fe6c0                 cvtdq2pd xmm0, xmm0
0063a9e6 c1e81f                   shr eax, 0x1f
0063a9e9 f20f5804c500cbba00       addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0063a9f2 8b06                     mov eax, dword ptr [esi]
0063a9f4 660f5ac0                 cvtpd2ps xmm0, xmm0
0063a9f8 f30f5905f49fba00         mulss xmm0, dword ptr [0xba9ff4]
0063aa00 f30f590598a1ba00         mulss xmm0, dword ptr [0xbaa198]
0063aa08 f30f5844243c             addss xmm0, dword ptr [esp + 0x3c]
0063aa0e f30f118614040000         movss dword ptr [esi + 0x414], xmm0
0063aa16 f30f10442448             movss xmm0, dword ptr [esp + 0x48]
0063aa1c f30f118618040000         movss dword ptr [esi + 0x418], xmm0
0063aa24 f30f1044240c             movss xmm0, dword ptr [esp + 0xc]
0063aa2a f30f110424               movss dword ptr [esp], xmm0
0063aa2f ff5040                   call dword ptr [eax + 0x40]
0063aa32 0f10442410               movups xmm0, xmmword ptr [esp + 0x10]
0063aa37 83ec10                   sub esp, 0x10
0063aa3a 8bce                     mov ecx, esi
0063aa3c 8bc4                     mov eax, esp
0063aa3e 0f1100                   movups xmmword ptr [eax], xmm0
0063aa41 e80ab70300               call 0x676150
0063aa46 f30f1044240c             movss xmm0, dword ptr [esp + 0xc]
0063aa4c 8bce                     mov ecx, esi
0063aa4e f30f118624040000         movss dword ptr [esi + 0x424], xmm0
0063aa56 f30f118620040000         movss dword ptr [esi + 0x420], xmm0
0063aa5e e81dcd0300               call 0x677780
0063aa63 8b8ebc030000             mov ecx, dword ptr [esi + 0x3bc]
0063aa69 8d86bc030000             lea eax, [esi + 0x3bc]
0063aa6f 85c9                     test ecx, ecx
0063aa71 741a                     je 0x63aa8d
0063aa73 89442448                 mov dword ptr [esp + 0x48], eax
0063aa77 81c1cc030000             add ecx, 0x3cc
0063aa7d 8d442448                 lea eax, [esp + 0x48]
0063aa81 50                       push eax
0063aa82 e88947e9ff               call 0x4cf210
0063aa87 8d86bc030000             lea eax, [esi + 0x3bc]
0063aa8d 50                       push eax
0063aa8e 8bcf                     mov ecx, edi
0063aa90 8938                     mov dword ptr [eax], edi
0063aa92 e85932e9ff               call 0x4cdcf0
0063aa97 8b06                     mov eax, dword ptr [esi]
0063aa99 8d8c24a4000000           lea ecx, [esp + 0xa4]
0063aaa0 6a01                     push 1
0063aaa2 6a00                     push 0
0063aaa4 68ff000000               push 0xff
0063aaa9 6aff                     push -1
0063aaab 51                       push ecx
0063aaac 8bce                     mov ecx, esi
0063aaae ff503c                   call dword ptr [eax + 0x3c]
0063aab1 e8aa440b00               call 0x6eef60
0063aab6 83e001                   and eax, 1
0063aab9 8bcf                     mov ecx, edi
0063aabb 56                       push esi
0063aabc 898650040000             mov dword ptr [esi + 0x450], eax
0063aac2 e83995ffff               call 0x634000
0063aac7 56                       push esi
0063aac8 8bcf                     mov ecx, edi
0063aaca e8a1100100               call 0x64bb70
0063aacf 8bc6                     mov eax, esi
0063aad1 5f                       pop edi
0063aad2 5e                       pop esi
0063aad3 8b8c2434010000           mov ecx, dword ptr [esp + 0x134]
0063aada 33cc                     xor ecx, esp
0063aadc e84a464b00               call 0xaef12b
0063aae1 8be5                     mov esp, ebp
0063aae3 5d                       pop ebp
0063aae4 c20800                   ret 8
0063aae7 f30f10542430             movss xmm2, dword ptr [esp + 0x30]
0063aaed 8d742460                 lea esi, [esp + 0x60]
0063aaf1 f30f102598a1ba00         movss xmm4, dword ptr [0xbaa198]
0063aaf9 0f28ca                   movaps xmm1, xmm2
0063aafc f30f105c2434             movss xmm3, dword ptr [esp + 0x34]
0063ab02 f30f59cc                 mulss xmm1, xmm4
0063ab06 0f28c3                   movaps xmm0, xmm3
0063ab09 c744242802000000         mov dword ptr [esp + 0x28], 2
0063ab11 f30f5cc1                 subss xmm0, xmm1
0063ab15 f30f11442460             movss dword ptr [esp + 0x60], xmm0
0063ab1b 0f28c3                   movaps xmm0, xmm3
0063ab1e f30f59c4                 mulss xmm0, xmm4
0063ab22 f30f58c2                 addss xmm0, xmm2
0063ab26 f30f11442464             movss dword ptr [esp + 0x64], xmm0
0063ab2c 0f28c2                   movaps xmm0, xmm2
0063ab2f f30f59c4                 mulss xmm0, xmm4
0063ab33 f30f58c3                 addss xmm0, xmm3
0063ab37 f30f59dc                 mulss xmm3, xmm4
0063ab3b f30f5cd3                 subss xmm2, xmm3
0063ab3f f30f11442468             movss dword ptr [esp + 0x68], xmm0
0063ab45 f30f10442408             movss xmm0, dword ptr [esp + 8]
0063ab4b f30f5944242c             mulss xmm0, dword ptr [esp + 0x2c]
0063ab51 8974242c                 mov dword ptr [esp + 0x2c], esi
0063ab55 f30f1154246c             movss dword ptr [esp + 0x6c], xmm2
0063ab5b f30f11442408             movss dword ptr [esp + 8], xmm0
0063ab61 f30f1044240c             movss xmm0, dword ptr [esp + 0xc]
0063ab67 f30f5f056ca0ba00         maxss xmm0, dword ptr [0xbaa06c]
0063ab6f f30f1144240c             movss dword ptr [esp + 0xc], xmm0
0063ab75 eb04                     jmp 0x63ab7b
0063ab77 8b74242c                 mov esi, dword ptr [esp + 0x2c]
0063ab7b e8e0430b00               call 0x6eef60
0063ab80 8b0d7816c700             mov ecx, dword ptr [0xc71678]
0063ab86 6a00                     push 0
0063ab88 50                       push eax
0063ab89 6a00                     push 0
0063ab8b 57                       push edi
0063ab8c 56                       push esi
0063ab8d 8d873c030000             lea eax, [edi + 0x33c]
0063ab93 50                       push eax
0063ab94 ff74243c                 push dword ptr [esp + 0x3c]
0063ab98 6a02                     push 2
0063ab9a e871380c00               call 0x6fe410
0063ab9f 8bf0                     mov esi, eax
0063aba1 e8ba430b00               call 0x6eef60
0063aba6 51                       push ecx
0063aba7 8bce                     mov ecx, esi
0063aba9 660f6ec0                 movd xmm0, eax
0063abad f30fe6c0                 cvtdq2pd xmm0, xmm0
0063abb1 c1e81f                   shr eax, 0x1f
0063abb4 f20f5804c500cbba00       addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0063abbd 8b06                     mov eax, dword ptr [esi]
0063abbf 660f5ac0                 cvtpd2ps xmm0, xmm0
0063abc3 f30f5905f49fba00         mulss xmm0, dword ptr [0xba9ff4]
0063abcb f30f590598a1ba00         mulss xmm0, dword ptr [0xbaa198]
0063abd3 f30f5844243c             addss xmm0, dword ptr [esp + 0x3c]
0063abd9 f30f118614040000         movss dword ptr [esi + 0x414], xmm0
0063abe1 f30f10442448             movss xmm0, dword ptr [esp + 0x48]
0063abe7 f30f118618040000         movss dword ptr [esi + 0x418], xmm0
0063abef f30f1044240c             movss xmm0, dword ptr [esp + 0xc]
0063abf5 f30f110424               movss dword ptr [esp], xmm0
0063abfa ff5040                   call dword ptr [eax + 0x40]
0063abfd 0f28442410               movaps xmm0, xmmword ptr [esp + 0x10]
0063ac02 83ec10                   sub esp, 0x10
0063ac05 8bc4                     mov eax, esp
0063ac07 8bce                     mov ecx, esi
0063ac09 0f1100                   movups xmmword ptr [eax], xmm0
0063ac0c e83fb50300               call 0x676150
0063ac11 f30f1044240c             movss xmm0, dword ptr [esp + 0xc]
0063ac17 8bce                     mov ecx, esi
0063ac19 f30f118624040000         movss dword ptr [esi + 0x424], xmm0
0063ac21 f30f118620040000         movss dword ptr [esi + 0x420], xmm0
0063ac29 e852cb0300               call 0x677780
0063ac2e 8b06                     mov eax, dword ptr [esi]
0063ac30 8d8c24a4000000           lea ecx, [esp + 0xa4]
0063ac37 6a01                     push 1
0063ac39 6a00                     push 0
0063ac3b 68ff000000               push 0xff
0063ac40 6aff                     push -1
0063ac42 51                       push ecx
0063ac43 8bce                     mov ecx, esi
0063ac45 ff503c                   call dword ptr [eax + 0x3c]
0063ac48 8b8ebc030000             mov ecx, dword ptr [esi + 0x3bc]
0063ac4e 8d86bc030000             lea eax, [esi + 0x3bc]
0063ac54 85c9                     test ecx, ecx
0063ac56 741a                     je 0x63ac72
0063ac58 89442448                 mov dword ptr [esp + 0x48], eax
0063ac5c 81c1cc030000             add ecx, 0x3cc
0063ac62 8d442448                 lea eax, [esp + 0x48]
0063ac66 50                       push eax
0063ac67 e8a445e9ff               call 0x4cf210
0063ac6c 8d86bc030000             lea eax, [esi + 0x3bc]
0063ac72 50                       push eax
0063ac73 8bcf                     mov ecx, edi
0063ac75 8938                     mov dword ptr [eax], edi
0063ac77 e87430e9ff               call 0x4cdcf0
0063ac7c e8df420b00               call 0x6eef60
0063ac81 83e001                   and eax, 1
0063ac84 8bcf                     mov ecx, edi
0063ac86 56                       push esi
0063ac87 898650040000             mov dword ptr [esi + 0x450], eax
0063ac8d e86e93ffff               call 0x634000
0063ac92 56                       push esi
0063ac93 8bcf                     mov ecx, edi
0063ac95 e8d60e0100               call 0x64bb70
0063ac9a 8344242c08               add dword ptr [esp + 0x2c], 8
0063ac9f 836c242801               sub dword ptr [esp + 0x28], 1
0063aca4 0f85cdfeffff             jne 0x63ab77
0063acaa 8bc6                     mov eax, esi
0063acac 5f                       pop edi
0063acad 5e                       pop esi
0063acae 8b8c2434010000           mov ecx, dword ptr [esp + 0x134]
0063acb5 33cc                     xor ecx, esp
0063acb7 e86f444b00               call 0xaef12b
0063acbc 8be5                     mov esp, ebp
0063acbe 5d                       pop ebp
0063acbf c20800                   ret 8
0063acc2 ff742440                 push dword ptr [esp + 0x40]
0063acc6 8bcf                     mov ecx, edi
0063acc8 ff742440                 push dword ptr [esp + 0x40]
0063accc e81fdadfff               call 0x4386f0
0063acd1 8b8c243c010000           mov ecx, dword ptr [esp + 0x13c]
0063acd8 5f                       pop edi
0063acd9 5e                       pop esi
0063acda 33cc                     xor ecx, esp
0063acdc e84a444b00               call 0xaef12b
0063ace1 8be5                     mov esp, ebp
0063ace3 5d                       pop ebp
0063ace4 c20800                   ret 8
