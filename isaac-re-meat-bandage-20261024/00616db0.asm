00616db0 55                     push ebp
00616db1 8bec                   mov ebp, esp
00616db3 6aff                   push -1
00616db5 685d6aaf00             push 0xaf6a5d
00616dba 64a100000000           mov eax, dword ptr fs:[0]
00616dc0 50                     push eax
00616dc1 83ec28                 sub esp, 0x28
00616dc4 56                     push esi
00616dc5 57                     push edi
00616dc6 a1b493bf00             mov eax, dword ptr [0xbf93b4]
00616dcb 33c5                   xor eax, ebp
00616dcd 50                     push eax
00616dce 8d45f4                 lea eax, [ebp - 0xc]
00616dd1 64a300000000           mov dword ptr fs:[0], eax
00616dd7 8bf9                   mov edi, ecx
00616dd9 837f2c38               cmp dword ptr [edi + 0x2c], 0x38
00616ddd 8b8710040000           mov eax, dword ptr [edi + 0x410]
00616de3 f30f10803c030000       movss xmm0, dword ptr [eax + 0x33c]
00616deb f30f1145dc             movss dword ptr [ebp - 0x24], xmm0
00616df0 f30f108040030000       movss xmm0, dword ptr [eax + 0x340]
00616df8 f30f1145e0             movss dword ptr [ebp - 0x20], xmm0
00616dfd 0f856d010000           jne 0x616f70
00616e03 8b87bc030000           mov eax, dword ptr [edi + 0x3bc]
00616e09 85c0                   test eax, eax
00616e0b 0f8545010000           jne 0x616f56
00616e11 a17816c700             mov eax, dword ptr [0xc71678]
00616e16 6a00                   push 0
00616e18 6a00                   push 0
00616e1a 6aff                   push -1
00616e1c 8b8800830100           mov ecx, dword ptr [eax + 0x18300]
00616e22 8d45cc                 lea eax, [ebp - 0x34]
00616e25 6a38                   push 0x38
00616e27 ff7728                 push dword ptr [edi + 0x28]
00616e2a 81c118120000           add ecx, 0x1218
00616e30 50                     push eax
00616e31 e82a41e0ff             call 0x41af60
00616e36 c745fc00000000         mov dword ptr [ebp - 4], 0
00616e3d 33f6                   xor esi, esi
00616e3f 8b55d8                 mov edx, dword ptr [ebp - 0x28]
00616e42 85d2                   test edx, edx
00616e44 0f84bd000000           je 0x616f07
00616e4a 8b4dd0                 mov ecx, dword ptr [ebp - 0x30]
00616e4d 0f1f00                 nop dword ptr [eax]
00616e50 8b04b1                 mov eax, dword ptr [ecx + esi*4]
00616e53 80b87201000000         cmp byte ptr [eax + 0x172], 0
00616e5a 7412                   je 0x616e6e
00616e5c 83b8bc03000000         cmp dword ptr [eax + 0x3bc], 0
00616e63 7409                   je 0x616e6e
00616e65 83b8c003000000         cmp dword ptr [eax + 0x3c0], 0
00616e6c 740a                   je 0x616e78
00616e6e 46                     inc esi
00616e6f 3bf2                   cmp esi, edx
00616e71 72dd                   jb 0x616e50
00616e73 e98f000000             jmp 0x616f07
00616e78 8b97bc030000           mov edx, dword ptr [edi + 0x3bc]
00616e7e 8bc8                   mov ecx, eax
00616e80 894de8                 mov dword ptr [ebp - 0x18], ecx
00616e83 8d87bc030000           lea eax, [edi + 0x3bc]
00616e89 85d2                   test edx, edx
00616e8b 741b                   je 0x616ea8
00616e8d 8945ec                 mov dword ptr [ebp - 0x14], eax
00616e90 8d8acc030000           lea ecx, [edx + 0x3cc]
00616e96 8d45ec                 lea eax, [ebp - 0x14]
00616e99 50                     push eax
00616e9a e87183ebff             call 0x4cf210
00616e9f 8b4de8                 mov ecx, dword ptr [ebp - 0x18]
00616ea2 8d87bc030000           lea eax, [edi + 0x3bc]
00616ea8 8908                   mov dword ptr [eax], ecx
00616eaa 85c9                   test ecx, ecx
00616eac 7406                   je 0x616eb4
00616eae 50                     push eax
00616eaf e83c6eebff             call 0x4cdcf0
00616eb4 8b45d0                 mov eax, dword ptr [ebp - 0x30]
00616eb7 8b04b0                 mov eax, dword ptr [eax + esi*4]
00616eba 05c0030000             add eax, 0x3c0
00616ebf 8945ec                 mov dword ptr [ebp - 0x14], eax
00616ec2 8b08                   mov ecx, dword ptr [eax]
00616ec4 85c9                   test ecx, ecx
00616ec6 7415                   je 0x616edd
00616ec8 8945e8                 mov dword ptr [ebp - 0x18], eax
00616ecb 81c1cc030000           add ecx, 0x3cc
00616ed1 8d45e8                 lea eax, [ebp - 0x18]
00616ed4 50                     push eax
00616ed5 e83683ebff             call 0x4cf210
00616eda 8b45ec                 mov eax, dword ptr [ebp - 0x14]
00616edd 50                     push eax
00616ede 8bcf                   mov ecx, edi
00616ee0 8938                   mov dword ptr [eax], edi
00616ee2 e8096eebff             call 0x4cdcf0
00616ee7 8b4dd0                 mov ecx, dword ptr [ebp - 0x30]
00616eea 8b04b1                 mov eax, dword ptr [ecx + esi*4]
00616eed f30f10803c030000       movss xmm0, dword ptr [eax + 0x33c]
00616ef5 f30f108840030000       movss xmm1, dword ptr [eax + 0x340]
00616efd f30f1145dc             movss dword ptr [ebp - 0x24], xmm0
00616f02 f30f114de0             movss dword ptr [ebp - 0x20], xmm1
00616f07 83bfbc03000000         cmp dword ptr [edi + 0x3bc], 0
00616f0e 8d87bc030000           lea eax, [edi + 0x3bc]
00616f14 7512                   jne 0x616f28
00616f16 8b8f10040000           mov ecx, dword ptr [edi + 0x410]
00616f1c 8908                   mov dword ptr [eax], ecx
00616f1e 85c9                   test ecx, ecx
00616f20 7406                   je 0x616f28
00616f22 50                     push eax
00616f23 e8c86debff             call 0x4cdcf0
00616f28 c745fcffffffff         mov dword ptr [ebp - 4], 0xffffffff
00616f2f 807dcc00               cmp byte ptr [ebp - 0x34], 0
00616f33 753b                   jne 0x616f70
00616f35 c745fc01000000         mov dword ptr [ebp - 4], 1
00616f3c b101                   mov cl, 1
00616f3e 8b55d0                 mov edx, dword ptr [ebp - 0x30]
00616f41 6a00                   push 0
00616f43 6a00                   push 0
00616f45 e866d94400             call 0xa648b0
00616f4a 83c408                 add esp, 8
00616f4d c745fcffffffff         mov dword ptr [ebp - 4], 0xffffffff
00616f54 eb1a                   jmp 0x616f70
00616f56 f30f10803c030000       movss xmm0, dword ptr [eax + 0x33c]
00616f5e f30f108840030000       movss xmm1, dword ptr [eax + 0x340]
00616f66 f30f1145dc             movss dword ptr [ebp - 0x24], xmm0
00616f6b f30f114de0             movss dword ptr [ebp - 0x20], xmm1
00616f70 a17816c700             mov eax, dword ptr [0xc71678]
00616f75 83b81466020002         cmp dword ptr [eax + 0x26614], 2
00616f7c 7c48                   jl 0x616fc6
00616f7e 8b87c4030000           mov eax, dword ptr [edi + 0x3c4]
00616f84 85c0                   test eax, eax
00616f86 743e                   je 0x616fc6
00616f88 8b4020                 mov eax, dword ptr [eax + 0x20]
00616f8b 8d8f3c0f0000           lea ecx, [edi + 0xf3c]
00616f91 8945e8                 mov dword ptr [ebp - 0x18], eax
00616f94 8d45e8                 lea eax, [ebp - 0x18]
00616f97 50                     push eax
00616f98 e8f3a90300             call 0x651990
00616f9d 8138c2010000           cmp dword ptr [eax], 0x1c2
00616fa3 7c21                   jl 0x616fc6
00616fa5 8b87c4030000           mov eax, dword ptr [edi + 0x3c4]
00616fab 8d8f3c0f0000           lea ecx, [edi + 0xf3c]
00616fb1 8b4020                 mov eax, dword ptr [eax + 0x20]
00616fb4 8945e4                 mov dword ptr [ebp - 0x1c], eax
00616fb7 8d45e4                 lea eax, [ebp - 0x1c]
00616fba 50                     push eax
00616fbb e8d0a90300             call 0x651990
00616fc0 c7007cfcffff           mov dword ptr [eax], 0xfffffc7c
00616fc6 f30f108788030000       movss xmm0, dword ptr [edi + 0x388]
00616fce f30f590554a8ba00       mulss xmm0, dword ptr [0xbaa854]
00616fd6 51                     push ecx
00616fd7 c7042400007041         mov dword ptr [esp], 0x41700000
00616fde 6840b6c700             push 0xc7b640
00616fe3 f30f580568a9ba00       addss xmm0, dword ptr [0xbaa968]
00616feb 6a00                   push 0
00616fed 6a08                   push 8
00616fef 51                     push ecx
00616ff0 8bcf                   mov ecx, edi
00616ff2 f30f110424             movss dword ptr [esp], xmm0
00616ff7 e834e0ffff             call 0x615030
00616ffc 8b87c4030000           mov eax, dword ptr [edi + 0x3c4]
00617002 c645f300               mov byte ptr [ebp - 0xd], 0
00617006 85c0                   test eax, eax
00617008 741f                   je 0x617029
0061700a f30f10883c030000       movss xmm1, dword ptr [eax + 0x33c]
00617012 0f57d2                 xorps xmm2, xmm2
00617015 f30f108040030000       movss xmm0, dword ptr [eax + 0x340]
0061701d f30f114ddc             movss dword ptr [ebp - 0x24], xmm1
00617022 f30f1145e0             movss dword ptr [ebp - 0x20], xmm0
00617027 eb12                   jmp 0x61703b
00617029 f30f1045e0             movss xmm0, dword ptr [ebp - 0x20]
0061702e f30f104ddc             movss xmm1, dword ptr [ebp - 0x24]
00617033 f30f101524acba00       movss xmm2, dword ptr [0xbaac24]
0061703b f30f5c8740030000       subss xmm0, dword ptr [edi + 0x340]
00617043 f30f5c8f3c030000       subss xmm1, dword ptr [edi + 0x33c]
0061704b 8db73c030000           lea esi, [edi + 0x33c]
00617051 f30f59c0               mulss xmm0, xmm0
00617055 f30f59c9               mulss xmm1, xmm1
00617059 f30f58c1               addss xmm0, xmm1
0061705d 0f2fc2                 comiss xmm0, xmm2
00617060 7666                   jbe 0x6170c8
00617062 8b4f2c                 mov ecx, dword ptr [edi + 0x2c]
00617065 83f92f                 cmp ecx, 0x2f
00617068 740f                   je 0x617079
0061706a 83f938                 cmp ecx, 0x38
0061706d 740a                   je 0x617079
0061706f f30f1005b4a5ba00       movss xmm0, dword ptr [0xbaa5b4]
00617077 eb08                   jmp 0x617081
00617079 f30f100598a6ba00       movss xmm0, dword ptr [0xbaa698]
00617081 a17816c700             mov eax, dword ptr [0xc71678]
00617086 83b81466020002         cmp dword ptr [eax + 0x26614], 2
0061708d 7c0d                   jl 0x61709c
0061708f 83f92f                 cmp ecx, 0x2f
00617092 7508                   jne 0x61709c
00617094 f30f100530a6ba00       movss xmm0, dword ptr [0xbaa630]
0061709c f30f5905bca3ba00       mulss xmm0, dword ptr [0xbaa3bc]
006170a4 8d45dc                 lea eax, [ebp - 0x24]
006170a7 6a01                   push 1
006170a9 6a00                   push 0
006170ab 51                     push ecx
006170ac f30f110424             movss dword ptr [esp], xmm0
006170b1 8d8ffc050000           lea ecx, [edi + 0x5fc]
006170b7 50                     push eax
006170b8 e803c31c00             call 0x7e33c0
006170bd 83bfc403000000         cmp dword ptr [edi + 0x3c4], 0
006170c4 0f9545f3               setne byte ptr [ebp - 0xd]
006170c8 8b472c                 mov eax, dword ptr [edi + 0x2c]
006170cb 83f82e                 cmp eax, 0x2e
006170ce 7409                   je 0x6170d9
006170d0 83f82f                 cmp eax, 0x2f
006170d3 0f8594000000           jne 0x61716d
006170d9 e8827e0d00             call 0x6eef60
006170de a803                   test al, 3
006170e0 0f8587000000           jne 0x61716d
006170e6 e8757e0d00             call 0x6eef60
006170eb 8b0d7816c700           mov ecx, dword ptr [0xc71678]
006170f1 6a00                   push 0
006170f3 68acd5c500             push 0xc5d5ac
006170f8 68dcd5c500             push 0xc5d5dc
006170fd 6a00                   push 0
006170ff 50                     push eax
00617100 6a00                   push 0
00617102 6a00                   push 0
00617104 6840b6c700             push 0xc7b640
00617109 56                     push esi
0061710a 6a07                   push 7
0061710c 68e8030000             push 0x3e8
00617111 e80a1ae1ff             call 0x428b20
00617116 50                     push eax
00617117 e895974d00             call 0xaf08b1
0061711c 83c414                 add esp, 0x14
0061711f 8bf0                   mov esi, eax
00617121 e83a7e0d00             call 0x6eef60
00617126 8bce                   mov ecx, esi
00617128 660f6ec0               movd xmm0, eax
0061712c f30fe6c0               cvtdq2pd xmm0, xmm0
00617130 c1e81f                 shr eax, 0x1f
00617133 f20f5804c500cbba00     addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0061713c 8b06                   mov eax, dword ptr [esi]
0061713e 660f5ac0               cvtpd2ps xmm0, xmm0
00617142 f30f5905f49fba00       mulss xmm0, dword ptr [0xba9ff4]
0061714a f30f5905f8a1ba00       mulss xmm0, dword ptr [0xbaa1f8]
00617152 f30f580520a1ba00       addss xmm0, dword ptr [0xbaa120]
0061715a f30f1186e4000000       movss dword ptr [esi + 0xe4], xmm0
00617162 f30f1186e8000000       movss dword ptr [esi + 0xe8], xmm0
0061716a ff500c                 call dword ptr [eax + 0xc]
0061716d f30f10876c030000       movss xmm0, dword ptr [edi + 0x36c]
00617175 8d7748                 lea esi, [edi + 0x48]
00617178 f30f5905c4a3ba00       mulss xmm0, dword ptr [0xbaa3c4]
00617180 8b472c                 mov eax, dword ptr [edi + 0x2c]
00617183 8945e8                 mov dword ptr [ebp - 0x18], eax
00617186 f30f11876c030000       movss dword ptr [edi + 0x36c], xmm0
0061718e f30f109760030000       movss xmm2, dword ptr [edi + 0x360]
00617196 f30f108f64030000       movss xmm1, dword ptr [edi + 0x364]
0061719e 0f28c2                 movaps xmm0, xmm2
006171a1 f30f59c2               mulss xmm0, xmm2
006171a5 f30f59c9               mulss xmm1, xmm1
006171a9 f30f58c1               addss xmm0, xmm1
006171ad e89ee8e1ff             call 0x435a50
006171b2 f30f100d30a6ba00       movss xmm1, dword ptr [0xbaa630]
006171ba 0f2fc8                 comiss xmm1, xmm0
006171bd 0f8689000000           jbe 0x61724c
006171c3 837de838               cmp dword ptr [ebp - 0x18], 0x38
006171c7 7526                   jne 0x6171ef
006171c9 837e3400               cmp dword ptr [esi + 0x34], 0
006171cd 0f84d1020000           je 0x6174a4
006171d3 8d4e30                 lea ecx, [esi + 0x30]
006171d6 0f57c9                 xorps xmm1, xmm1
006171d9 e8221cdfff             call 0x408e00
006171de 8b4df4                 mov ecx, dword ptr [ebp - 0xc]
006171e1 64890d00000000         mov dword ptr fs:[0], ecx
006171e8 59                     pop ecx
006171e9 5f                     pop edi
006171ea 5e                     pop esi
006171eb 8be5                   mov esp, ebp
006171ed 5d                     pop ebp
006171ee c3                     ret 
006171ef 8b7e34                 mov edi, dword ptr [esi + 0x34]
006171f2 85ff                   test edi, edi
006171f4 744a                   je 0x617240
006171f6 837f1410               cmp dword ptr [edi + 0x14], 0x10
006171fa 8bc7                   mov eax, edi
006171fc 7202                   jb 0x617200
006171fe 8b07                   mov eax, dword ptr [edi]
00617200 b954bcb100             mov ecx, 0xb1bc54
00617205 8a10                   mov dl, byte ptr [eax]
00617207 3a11                   cmp dl, byte ptr [ecx]
00617209 751a                   jne 0x617225
0061720b 84d2                   test dl, dl
0061720d 7412                   je 0x617221
0061720f 8a5001                 mov dl, byte ptr [eax + 1]
00617212 3a5101                 cmp dl, byte ptr [ecx + 1]
00617215 750e                   jne 0x617225
00617217 83c002                 add eax, 2
0061721a 83c102                 add ecx, 2
0061721d 84d2                   test dl, dl
0061721f 75e4                   jne 0x617205
00617221 33c0                   xor eax, eax
00617223 eb05                   jmp 0x61722a
00617225 1bc0                   sbb eax, eax
00617227 83c801                 or eax, 1
0061722a 85c0                   test eax, eax
0061722c 7512                   jne 0x617240
0061722e 384734                 cmp byte ptr [edi + 0x34], al
00617231 0f846d020000           je 0x6174a4
00617237 384644                 cmp byte ptr [esi + 0x44], al
0061723a 0f8564020000           jne 0x6174a4
00617240 6a01                   push 1
00617242 6854bcb100             push 0xb1bc54
00617247 e941020000             jmp 0x61748d
0061724c f30f109764030000       movss xmm2, dword ptr [edi + 0x364]
00617254 f30f109f60030000       movss xmm3, dword ptr [edi + 0x360]
0061725c 0f28c2                 movaps xmm0, xmm2
0061725f 0f541d40cbba00         andps xmm3, xmmword ptr [0xbacb40]
00617266 0f540540cbba00         andps xmm0, xmmword ptr [0xbacb40]
0061726d 0f2fd8                 comiss xmm3, xmm0
00617270 0f8604010000           jbe 0x61737a
00617276 837f2c38               cmp dword ptr [edi + 0x2c], 0x38
0061727a 756b                   jne 0x6172e7
0061727c 807df300               cmp byte ptr [ebp - 0xd], 0
00617280 b99c10b600             mov ecx, 0xb6109c
00617285 b8f005b600             mov eax, 0xb605f0
0061728a 0f44c8                 cmove ecx, eax
0061728d 894dec                 mov dword ptr [ebp - 0x14], ecx
00617290 8b4e34                 mov ecx, dword ptr [esi + 0x34]
00617293 85c9                   test ecx, ecx
00617295 7449                   je 0x6172e0
00617297 83791410               cmp dword ptr [ecx + 0x14], 0x10
0061729b 8bc1                   mov eax, ecx
0061729d 7202                   jb 0x6172a1
0061729f 8b01                   mov eax, dword ptr [ecx]
006172a1 8b4dec                 mov ecx, dword ptr [ebp - 0x14]
006172a4 8a10                   mov dl, byte ptr [eax]
006172a6 3a11                   cmp dl, byte ptr [ecx]
006172a8 751a                   jne 0x6172c4
006172aa 84d2                   test dl, dl
006172ac 7412                   je 0x6172c0
006172ae 8a5001                 mov dl, byte ptr [eax + 1]
006172b1 3a5101                 cmp dl, byte ptr [ecx + 1]
006172b4 750e                   jne 0x6172c4
006172b6 83c002                 add eax, 2
006172b9 83c102                 add ecx, 2
006172bc 84d2                   test dl, dl
006172be 75e4                   jne 0x6172a4
006172c0 33c0                   xor eax, eax
006172c2 eb05                   jmp 0x6172c9
006172c4 1bc0                   sbb eax, eax
006172c6 83c801                 or eax, 1
006172c9 85c0                   test eax, eax
006172cb 7513                   jne 0x6172e0
006172cd 8b4634                 mov eax, dword ptr [esi + 0x34]
006172d0 80783400               cmp byte ptr [eax + 0x34], 0
006172d4 0f847c000000           je 0x617356
006172da 807e4400               cmp byte ptr [esi + 0x44], 0
006172de 7576                   jne 0x617356
006172e0 6a01                   push 1
006172e2 ff75ec                 push dword ptr [ebp - 0x14]
006172e5 eb58                   jmp 0x61733f
006172e7 8b4e34                 mov ecx, dword ptr [esi + 0x34]
006172ea 85c9                   test ecx, ecx
006172ec 744a                   je 0x617338
006172ee 83791410               cmp dword ptr [ecx + 0x14], 0x10
006172f2 8bc1                   mov eax, ecx
006172f4 7202                   jb 0x6172f8
006172f6 8b01                   mov eax, dword ptr [ecx]
006172f8 b930ddb100             mov ecx, 0xb1dd30
006172fd 0f1f00                 nop dword ptr [eax]
00617300 8a10                   mov dl, byte ptr [eax]
00617302 3a11                   cmp dl, byte ptr [ecx]
00617304 751a                   jne 0x617320
00617306 84d2                   test dl, dl
00617308 7412                   je 0x61731c
0061730a 8a5001                 mov dl, byte ptr [eax + 1]
0061730d 3a5101                 cmp dl, byte ptr [ecx + 1]
00617310 750e                   jne 0x617320
00617312 83c002                 add eax, 2
00617315 83c102                 add ecx, 2
00617318 84d2                   test dl, dl
0061731a 75e4                   jne 0x617300
0061731c 33c0                   xor eax, eax
0061731e eb05                   jmp 0x617325
00617320 1bc0                   sbb eax, eax
00617322 83c801                 or eax, 1
00617325 85c0                   test eax, eax
00617327 750f                   jne 0x617338
00617329 8b4634                 mov eax, dword ptr [esi + 0x34]
0061732c 80783400               cmp byte ptr [eax + 0x34], 0
00617330 7424                   je 0x617356
00617332 807e4400               cmp byte ptr [esi + 0x44], 0
00617336 751e                   jne 0x617356
00617338 6a01                   push 1
0061733a 6830ddb100             push 0xb1dd30
0061733f 8bce                   mov ecx, esi
00617341 e88a32dfff             call 0x40a5d0
00617346 84c0                   test al, al
00617348 740c                   je 0x617356
0061734a 8d4e30                 lea ecx, [esi + 0x30]
0061734d e85e2edfff             call 0x40a1b0
00617352 c6464401               mov byte ptr [esi + 0x44], 1
00617356 0f57c0                 xorps xmm0, xmm0
00617359 0f2f8760030000         comiss xmm0, dword ptr [edi + 0x360]
00617360 0f97c0                 seta al
00617363 888748010000           mov byte ptr [edi + 0x148], al
00617369 8b4df4                 mov ecx, dword ptr [ebp - 0xc]
0061736c 64890d00000000         mov dword ptr fs:[0], ecx
00617373 59                     pop ecx
00617374 5f                     pop edi
00617375 5e                     pop esi
00617376 8be5                   mov esp, ebp
00617378 5d                     pop ebp
00617379 c3                     ret 
0061737a 837f2c38               cmp dword ptr [edi + 0x2c], 0x38
0061737e 8b7e34                 mov edi, dword ptr [esi + 0x34]
00617381 0f85b9000000           jne 0x617440
00617387 807df300               cmp byte ptr [ebp - 0xd], 0
0061738b 746b                   je 0x6173f8
0061738d 0f2f15e49fba00         comiss xmm2, dword ptr [0xba9fe4]
00617394 b97405b600             mov ecx, 0xb60574
00617399 b8b805b600             mov eax, 0xb605b8
0061739e 0f46c8                 cmovbe ecx, eax
006173a1 894dec                 mov dword ptr [ebp - 0x14], ecx
006173a4 85ff                   test edi, edi
006173a6 7448                   je 0x6173f0
006173a8 837f1410               cmp dword ptr [edi + 0x14], 0x10
006173ac 8bc7                   mov eax, edi
006173ae 7202                   jb 0x6173b2
006173b0 8b07                   mov eax, dword ptr [edi]
006173b2 8a10                   mov dl, byte ptr [eax]
006173b4 3a11                   cmp dl, byte ptr [ecx]
006173b6 751a                   jne 0x6173d2
006173b8 84d2                   test dl, dl
006173ba 7412                   je 0x6173ce
006173bc 8a5001                 mov dl, byte ptr [eax + 1]
006173bf 3a5101                 cmp dl, byte ptr [ecx + 1]
006173c2 750e                   jne 0x6173d2
006173c4 83c002                 add eax, 2
006173c7 83c102                 add ecx, 2
006173ca 84d2                   test dl, dl
006173cc 75e4                   jne 0x6173b2
006173ce 33c0                   xor eax, eax
006173d0 eb05                   jmp 0x6173d7
006173d2 1bc0                   sbb eax, eax
006173d4 83c801                 or eax, 1
006173d7 85c0                   test eax, eax
006173d9 7512                   jne 0x6173ed
006173db 384734                 cmp byte ptr [edi + 0x34], al
006173de 0f84c0000000           je 0x6174a4
006173e4 384644                 cmp byte ptr [esi + 0x44], al
006173e7 0f85b7000000           jne 0x6174a4
006173ed 8b4dec                 mov ecx, dword ptr [ebp - 0x14]
006173f0 6a01                   push 1
006173f2 51                     push ecx
006173f3 e995000000             jmp 0x61748d
006173f8 0f2f15e49fba00         comiss xmm2, dword ptr [0xba9fe4]
006173ff b9fc05b600             mov ecx, 0xb605fc
00617404 b80806b600             mov eax, 0xb60608
00617409 0f46c8                 cmovbe ecx, eax
0061740c 894dec                 mov dword ptr [ebp - 0x14], ecx
0061740f 85ff                   test edi, edi
00617411 74dd                   je 0x6173f0
00617413 837f1410               cmp dword ptr [edi + 0x14], 0x10
00617417 8bc7                   mov eax, edi
00617419 7205                   jb 0x617420
0061741b 8b07                   mov eax, dword ptr [edi]
0061741d 0f1f00                 nop dword ptr [eax]
00617420 8a10                   mov dl, byte ptr [eax]
00617422 3a11                   cmp dl, byte ptr [ecx]
00617424 75ac                   jne 0x6173d2
00617426 84d2                   test dl, dl
00617428 74a4                   je 0x6173ce
0061742a 8a5001                 mov dl, byte ptr [eax + 1]
0061742d 3a5101                 cmp dl, byte ptr [ecx + 1]
00617430 75a0                   jne 0x6173d2
00617432 83c002                 add eax, 2
00617435 83c102                 add ecx, 2
00617438 84d2                   test dl, dl
0061743a 75e4                   jne 0x617420
0061743c 33c0                   xor eax, eax
0061743e eb97                   jmp 0x6173d7
00617440 85ff                   test edi, edi
00617442 7442                   je 0x617486
00617444 837f1410               cmp dword ptr [edi + 0x14], 0x10
00617448 8bc7                   mov eax, edi
0061744a 7202                   jb 0x61744e
0061744c 8b07                   mov eax, dword ptr [edi]
0061744e b918ddb100             mov ecx, 0xb1dd18
00617453 8a10                   mov dl, byte ptr [eax]
00617455 3a11                   cmp dl, byte ptr [ecx]
00617457 751a                   jne 0x617473
00617459 84d2                   test dl, dl
0061745b 7412                   je 0x61746f
0061745d 8a5001                 mov dl, byte ptr [eax + 1]
00617460 3a5101                 cmp dl, byte ptr [ecx + 1]
00617463 750e                   jne 0x617473
00617465 83c002                 add eax, 2
00617468 83c102                 add ecx, 2
0061746b 84d2                   test dl, dl
0061746d 75e4                   jne 0x617453
0061746f 33c0                   xor eax, eax
00617471 eb05                   jmp 0x617478
00617473 1bc0                   sbb eax, eax
00617475 83c801                 or eax, 1
00617478 85c0                   test eax, eax
0061747a 750a                   jne 0x617486
0061747c 384734                 cmp byte ptr [edi + 0x34], al
0061747f 7423                   je 0x6174a4
00617481 384644                 cmp byte ptr [esi + 0x44], al
00617484 751e                   jne 0x6174a4
00617486 6a01                   push 1
00617488 6818ddb100             push 0xb1dd18
0061748d 8bce                   mov ecx, esi
0061748f e83c31dfff             call 0x40a5d0
00617494 84c0                   test al, al
00617496 740c                   je 0x6174a4
00617498 8d4e30                 lea ecx, [esi + 0x30]
0061749b e8102ddfff             call 0x40a1b0
006174a0 c6464401               mov byte ptr [esi + 0x44], 1
006174a4 8b4df4                 mov ecx, dword ptr [ebp - 0xc]
006174a7 64890d00000000         mov dword ptr fs:[0], ecx
006174ae 59                     pop ecx
006174af 5f                     pop edi
006174b0 5e                     pop esi
006174b1 8be5                   mov esp, ebp
006174b3 5d                     pop ebp
006174b4 c3                     ret 
