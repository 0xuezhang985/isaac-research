006ace60 push ebp
006ace61 mov ebp, esp
006ace63 and esp, 0xfffffff8
006ace66 sub esp, 0x3c
006ace69 push ebx
006ace6a push esi
006ace6b push edi
006ace6c mov edi, ecx
006ace6e cmp dword ptr [edi + 0x28], 1
006ace72 jne 0x6ace83
006ace74 push 0xb67218
006ace79 push 0x10
006ace7b call 0xa112c0
006ace80 add esp, 8
006ace83 mov ebx, dword ptr [ebp + 0xc]
006ace86 mov esi, ebx
006ace88 and esi, 0x2000
006ace8e mov eax, esi
006ace90 or eax, 0
006ace93 jne 0x6acea7
006ace95 push dword ptr [ebp + 0x14]
006ace98 mov ecx, edi
006ace9a call 0x6acd10
006ace9f test al, al
006acea1 jne 0x6ad139
006acea7 movss xmm0, dword ptr [ebp + 8]
006aceac xorps xmm1, xmm1
006aceaf comiss xmm0, xmm1
006aceb2 jbe 0x6ad14f
006aceb8 push 0
006aceba mov ecx, edi
006acebc call 0x6ac560
006acec1 test al, al
006acec3 jne 0x6aced4
006acec5 cmp dword ptr [edi + 0x28], 0x3b6
006acecc jne 0x6ad147
006aced2 jmp 0x6acf1f
006aced4 mov eax, dword ptr [edi + 0x28]
006aced7 cmp eax, 0x325
006acedc je 0x6ad147
006acee2 cmp eax, 0x340
006acee7 jne 0x6acf18
006acee9 cmp dword ptr [edi + 0x2c], 1
006aceed jne 0x6acf5c
006aceef mov ebx, dword ptr [edi + 0x3c8]
006acef5 test ebx, ebx
006acef7 je 0x6acf5c
006acef9 cmp dword ptr [ebx + 0x28], 0x389
006acf00 jne 0x6acf5c
006acf02 mov eax, dword ptr [edi + 0xb64]
006acf08 cmp eax, 0x10
006acf0b je 0x6acf96
006acf11 cmp eax, 5
006acf14 jne 0x6acf5c
006acf16 jmp 0x6acf96
006acf18 cmp eax, 0x3b6
006acf1d jne 0x6acf31
006acf1f cmp dword ptr [edi + 0x2c], 0
006acf23 jne 0x6acf5c
006acf25 mov ebx, dword ptr [edi + 0x3bc]
006acf2b test ebx, ebx
006acf2d je 0x6acf5c
006acf2f jmp 0x6acf96
006acf31 cmp eax, 0x379
006acf36 jne 0x6acf5c
006acf38 mov ebx, dword ptr [edi + 0x3bc]
006acf3e test ebx, ebx
006acf40 je 0x6acf5c
006acf42 cmp dword ptr [ebx + 0x28], 0x399
006acf49 jne 0x6acf5c
006acf4b cmp dword ptr [ebx + 0x3c0], edi
006acf51 jne 0x6acf96
006acf53 cmp dword ptr [ebx + 0x188], 0
006acf5a jne 0x6acf96
006acf5c mov eax, dword ptr [edi + 0x168]
006acf62 and eax, 0x20000000
006acf67 mov byte ptr [esp + 0xc], 1
006acf6c or eax, 0
006acf6f jne 0x6acf76
006acf71 mov byte ptr [esp + 0xc], 0
006acf76 push dword ptr [esp + 0xc]
006acf7a lea ecx, [edi + 0x33c]
006acf80 lea edx, [esp + 0x10]
006acf84 call 0x4e7d10
006acf89 mov ebx, eax
006acf8b add esp, 4
006acf8e test ebx, ebx
006acf90 je 0x6ad144
006acf96 mov esi, dword ptr [0xc7169c]
006acf9c lea ecx, [esp + 0xc]
006acfa0 mov dword ptr [esp + 0xc], 0x1f5
006acfa8 call 0x956780
006acfad sub esp, 8
006acfb0 mov dword ptr [esp + 4], 0
006acfb8 mov dword ptr [esp], 0x3f800000
006acfbf push 0
006acfc1 push 0xa
006acfc3 push ecx
006acfc4 mov dword ptr [esp], 0x3f800000
006acfcb lea ecx, [esi + 0x2a324]
006acfd1 push dword ptr [esp + 0x20]
006acfd5 call 0x92dc30
006acfda mov ecx, dword ptr [edi + 0x3d8]
006acfe0 test ecx, ecx
006acfe2 je 0x6acfe9
006acfe4 mov eax, dword ptr [ecx]
006acfe6 call dword ptr [eax + 0x28]
006acfe9 call 0x6eef60
006acfee mov ecx, dword ptr [0xc71678]
006acff4 push 0
006acff6 push eax
006acff7 push 0
006acff9 push ebx
006acffa push 0xc7b640
006acfff lea eax, [edi + 0x33c]
006ad005 push eax
006ad006 push 0xa0
006ad00b push 0x3e8
006ad010 call 0x6fe410
006ad015 mov esi, eax
006ad017 mov ecx, dword ptr [esi + 0x3bc]
006ad01d lea eax, [esi + 0x3bc]
006ad023 test ecx, ecx
006ad025 je 0x6ad041
006ad027 mov dword ptr [esp + 0xc], eax
006ad02b add ecx, 0x3cc
006ad031 lea eax, [esp + 0xc]
006ad035 push eax
006ad036 call 0x4cf210
006ad03b lea eax, [esi + 0x3bc]
006ad041 mov dword ptr [eax], ebx
006ad043 test ebx, ebx
006ad045 je 0x6ad04f
006ad047 push eax
006ad048 mov ecx, ebx
006ad04a call 0x4cdcf0
006ad04f mov ecx, dword ptr [esi + 0x3c4]
006ad055 lea ebx, [esi + 0x3c4]
006ad05b test ecx, ecx
006ad05d je 0x6ad073
006ad05f lea eax, [esp + 0xc]
006ad063 mov dword ptr [esp + 0xc], ebx
006ad067 push eax
006ad068 add ecx, 0x3cc
006ad06e call 0x4cf210
006ad073 push ebx
006ad074 mov ecx, edi
006ad076 mov dword ptr [ebx], edi
006ad078 call 0x4cdcf0
006ad07d mov dword ptr [esi + 0x468], 0
006ad087 mov dword ptr [esi + 0x46c], 0xc1c00000
006ad091 cmp dword ptr [edi + 0x7c], 0
006ad095 je 0x6ad100
006ad097 push 0xb1d84c
006ad09c lea ecx, [edi + 0x78]
006ad09f call 0x40ace0
006ad0a4 test eax, eax
006ad0a6 je 0x6ad100
006ad0a8 movss xmm3, dword ptr [eax]
006ad0ac xorps xmm2, xmm2
006ad0af subss xmm3, xmm2
006ad0b3 movss xmm2, dword ptr [eax + 4]
006ad0b8 subss xmm2, dword ptr [0xbaa75c]
006ad0c0 mulss xmm3, dword ptr [0xbaa2d0]
006ad0c8 mulss xmm2, dword ptr [0xbaa2d0]
006ad0d0 divss xmm3, dword ptr [0xbaa324]
006ad0d8 divss xmm2, dword ptr [0xbaa324]
006ad0e0 addss xmm3, dword ptr [edi + 0x34c]
006ad0e8 addss xmm2, dword ptr [edi + 0x350]
006ad0f0 movss dword ptr [esi + 0x34c], xmm3
006ad0f8 movss dword ptr [esi + 0x350], xmm2
006ad100 mov eax, dword ptr [esi]
006ad102 mov ecx, esi
006ad104 call dword ptr [eax + 0xc]
006ad107 mov ecx, dword ptr [edi + 0x3d8]
006ad10d lea ebx, [edi + 0x3d8]
006ad113 cmp ecx, esi
006ad115 je 0x6ad139
006ad117 test ecx, ecx
006ad119 je 0x6ad12f
006ad11b lea eax, [esp + 0xc]
006ad11f mov dword ptr [esp + 0xc], ebx
006ad123 push eax
006ad124 add ecx, 0x3cc
006ad12a call 0x4cf210
006ad12f push ebx
006ad130 mov ecx, esi
006ad132 mov dword ptr [ebx], esi
006ad134 call 0x4cdcf0
006ad139 xor al, al
006ad13b pop edi
006ad13c pop esi
006ad13d pop ebx
006ad13e mov esp, ebp
006ad140 pop ebp
006ad141 ret 0x14
006ad144 mov ebx, dword ptr [ebp + 0xc]
006ad147 movss xmm0, dword ptr [ebp + 8]
006ad14c xorps xmm1, xmm1
006ad14f mov eax, ebx
006ad151 and eax, 2
006ad154 or eax, 0
006ad157 je 0x6ad171
006ad159 comiss xmm0, xmm1
006ad15c jbe 0x6ad171
006ad15e cmp dword ptr [edi + 0x210], 0
006ad165 jg 0x6ad139
006ad167 mov dword ptr [edi + 0x210], 0xa
006ad171 mov eax, ebx
006ad173 and eax, 0x40
006ad176 or eax, 0
006ad179 je 0x6ad18d
006ad17b cmp dword ptr [edi + 0x214], 0
006ad182 jg 0x6ad139
006ad184 mov eax, dword ptr [ebp + 0x18]
006ad187 mov dword ptr [edi + 0x214], eax
006ad18d or esi, 0
006ad190 jne 0x6ad22a
006ad196 mov eax, dword ptr [edi]
006ad198 mov ecx, edi
006ad19a mov eax, dword ptr [eax + 0x4c]
006ad19d call eax
006ad19f test al, al
006ad1a1 je 0x6ad22a
006ad1a7 mov ecx, dword ptr [0xc71678]
006ad1ad mov eax, dword ptr [ecx + 0x1baac]
006ad1b3 sub eax, dword ptr [ecx + 0x1baa8]
006ad1b9 sar eax, 2
006ad1bc cmp eax, 1
006ad1bf jbe 0x6ad22a
006ad1c1 xor ebx, ebx
006ad1c3 push esi
006ad1c4 call 0x417870
006ad1c9 mov ecx, dword ptr [eax + 0x1e68]
006ad1cf test ecx, ecx
006ad1d1 je 0x6ad1ea
006ad1d3 mov edx, dword ptr [ecx + 0x161c]
006ad1d9 cmp edx, -1
006ad1dc je 0x6ad1ea
006ad1de cmp edx, dword ptr [eax + 0x161c]
006ad1e4 jge 0x6ad1ea
006ad1e6 cmp eax, ecx
006ad1e8 jne 0x6ad1f4
006ad1ea cmp dword ptr [eax + 0x3bc], 0
006ad1f1 jne 0x6ad1f4
006ad1f3 inc ebx
006ad1f4 mov ecx, dword ptr [0xc71678]
006ad1fa inc esi
006ad1fb mov eax, dword ptr [ecx + 0x1baac]
006ad201 sub eax, dword ptr [ecx + 0x1baa8]
006ad207 sar eax, 2
006ad20a cmp esi, eax
006ad20c jb 0x6ad1c3
006ad20e movss xmm1, dword ptr [ebp + 8]
006ad213 cmp ebx, 1
006ad216 mov ebx, dword ptr [ebp + 0xc]
006ad219 jle 0x6ad22f
006ad21b mulss xmm1, dword ptr [0xbaa3a4]
006ad223 movss dword ptr [ebp + 8], xmm1
006ad228 jmp 0x6ad22f
006ad22a movss xmm1, dword ptr [ebp + 8]
006ad22f mov ecx, dword ptr [edi + 0x16c]
006ad235 xor eax, eax
006ad237 and ecx, 0x400000
006ad23d or eax, ecx
006ad23f je 0x6ad24d
006ad241 movaps xmm0, xmm1
006ad244 addss xmm1, xmm0
006ad248 movss dword ptr [ebp + 8], xmm1
006ad24d movss xmm0, dword ptr [edi + 0x384]
006ad255 xorps xmm2, xmm2
006ad258 comiss xmm0, xmm2
006ad25b jbe 0x6ad139
006ad261 push dword ptr [ebp + 0x18]
006ad264 mov esi, dword ptr [ebp + 0x10]
006ad267 movaps xmm2, xmm1
006ad26a push dword ptr [ebp + 0x14]
006ad26d push esi
006ad26e push ebx
006ad26f push edi
006ad270 call 0x864560
006ad275 test al, al
006ad277 je 0x6ad139
006ad27d lea ecx, [esp + 0x10]
006ad281 call 0x6a8190
006ad286 movss xmm0, dword ptr [ebp + 8]
006ad28b lea ecx, [esp + 0x20]
006ad28f push dword ptr [ebp + 0x14]
006ad292 movss dword ptr [esp + 0x14], xmm0
006ad298 mov dword ptr [esp + 0x1c], ebx
006ad29c mov dword ptr [esp + 0x20], esi
006ad2a0 call 0x499960
006ad2a5 lea eax, [esp + 0x10]
006ad2a9 push eax
006ad2aa lea ecx, [edi + 8]
006ad2ad call 0x6b7db0
006ad2b2 movss xmm1, dword ptr [ebp + 8]
006ad2b7 mov eax, dword ptr [ebp + 0x14]
006ad2ba movaps xmm0, xmm1
006ad2bd addss xmm0, dword ptr [edi + 0x14]
006ad2c2 or dword ptr [edi + 0x18], ebx
006ad2c5 or dword ptr [edi + 0x1c], esi
006ad2c8 movss dword ptr [edi + 0x14], xmm0
006ad2cd mov ecx, dword ptr [eax + 0x24]
006ad2d0 test ecx, ecx
006ad2d2 je 0x6ad2e2
006ad2d4 call 0x6a9140
006ad2d9 movss xmm1, dword ptr [ebp + 8]
006ad2de mov esi, eax
006ad2e0 jmp 0x6ad2e4
006ad2e2 xor esi, esi
006ad2e4 mov ecx, dword ptr [0xc71678]
006ad2ea cmp dword ptr [ecx + 0x26614], 2
006ad2f1 jl 0x6ad2f9
006ad2f3 cmp dword ptr [edi + 0x28], 1
006ad2f7 je 0x6ad306
006ad2f9 mov eax, dword ptr [edi + 0x28]
006ad2fc sub eax, 0xa
006ad2ff cmp eax, 0x3dd

006d60a0 push ebp
006d60a1 mov ebp, esp
006d60a3 and esp, 0xfffffff8
006d60a6 sub esp, 0x1c
006d60a9 movss xmm0, dword ptr [ebp + 8]
006d60ae push ebx
006d60af mov ebx, dword ptr [ebp + 0x14]
006d60b2 push esi
006d60b3 push edi
006d60b4 push dword ptr [ebp + 0x18]
006d60b7 mov edi, ecx
006d60b9 push ebx
006d60ba push dword ptr [ebp + 0x10]
006d60bd push dword ptr [ebp + 0xc]
006d60c0 push ecx
006d60c1 movss dword ptr [esp], xmm0
006d60c6 call 0x6ace60
006d60cb mov ecx, dword ptr [edi + 0x168]
006d60d1 and ecx, 0x20000000
006d60d7 mov byte ptr [esp + 0xf], al
006d60db or ecx, 0
006d60de jne 0x6d610e
006d60e0 mov eax, dword ptr [ebx]
006d60e2 cmp eax, 1
006d60e5 je 0x6d60f9
006d60e7 cmp eax, 3
006d60ea je 0x6d60f9
006d60ec mov eax, dword ptr [ebx + 8]
006d60ef cmp eax, 1
006d60f2 je 0x6d60f9
006d60f4 cmp eax, 3
006d60f7 jne 0x6d610e
006d60f9 mov ecx, dword ptr [0xc71678]
006d60ff mov eax, dword ptr [ecx + 0x18300]
006d6105 mov byte ptr [eax + 0x72a1], 0
006d610c jmp 0x6d6114
006d610e mov ecx, dword ptr [0xc71678]
006d6114 cmp dword ptr [ebx + 0x24], 0
006d6118 je 0x6d626c
006d611e push 1
006d6120 add ecx, 0x1baa8
006d6126 push ecx
006d6127 push 0x187
006d612c call 0x9be080
006d6131 test eax, eax
006d6133 je 0x6d626c
006d6139 mov ebx, dword ptr [ebx + 0x24]
006d613c test ebx, ebx
006d613e je 0x6d626c
006d6144 mov eax, dword ptr [0xc71678]
006d6149 mov ecx, dword ptr [eax + 0x26614]
006d614f nop 
006d6150 cmp ecx, 2
006d6153 jl 0x6d615b
006d6155 cmp dword ptr [ebx + 0x28], 1
006d6159 je 0x6d6177
006d615b mov eax, dword ptr [ebx + 0x28]
006d615e sub eax, 0xa
006d6161 cmp eax, 0x3dd
006d6166 jbe 0x6d6177
006d6168 mov ebx, dword ptr [ebx + 0x3bc]
006d616e test ebx, ebx
006d6170 jne 0x6d6150
006d6172 jmp 0x6d626c
006d6177 test ebx, ebx
006d6179 je 0x6d626c
006d617f cmp ebx, edi
006d6181 je 0x6d626c
006d6187 mov ecx, ebx
006d6189 call 0x6a89f0
006d618e mov ecx, edi
006d6190 mov esi, eax
006d6192 call 0x6a89f0
006d6197 cmp esi, eax
006d6199 je 0x6d626c
006d619f mov eax, dword ptr [0xc71678]
006d61a4 mov eax, dword ptr [eax + 0x264f8]
006d61aa sub eax, dword ptr [ebx + 0x328]
006d61b0 test eax, eax
006d61b2 jle 0x6d626c
006d61b8 push 0
006d61ba mov ecx, ebx
006d61bc call 0x6ac560
006d61c1 test al, al
006d61c3 je 0x6d626c
006d61c9 mov eax, dword ptr [edi + 0xf38]
006d61cf test eax, eax
006d61d1 je 0x6d61e4
006d61d3 cmp eax, ebx
006d61d5 je 0x6d61e4
006d61d7 call 0x6eef60
006d61dc test al, 3
006d61de jne 0x6d626c
006d61e4 mov esi, dword ptr [edi + 0xf38]
006d61ea mov ecx, edi
006d61ec push 0x96
006d61f1 push ebx
006d61f2 call 0x6b9910
006d61f7 test al, al
006d61f9 je 0x6d626c
006d61fb cmp esi, ebx
006d61fd je 0x6d626c
006d61ff movss xmm0, dword ptr [edi + 0x14]
006d6204 comiss xmm0, dword ptr [edi + 0x380]
006d620b jae 0x6d626c
006d620d call 0x6eef60
006d6212 mov ecx, dword ptr [0xc71678]
006d6218 lea edx, [edi + 0x33c]
006d621e push 0
006d6220 push eax
006d6221 push 2
006d6223 push 0
006d6225 push 0xc7b640
006d622a push edx
006d622b push 0x31
006d622d push 0x3e8
006d6232 call 0x6fe410
006d6237 push 0
006d6239 push 0xc5d5ac
006d623e push 0xc5d5dc
006d6243 push 0
006d6245 push eax
006d6246 call 0xaf08b1
006d624b add esp, 0x14
006d624e mov dword ptr [eax + 0xdc], 0
006d6258 mov dword ptr [eax + 0xe0], 0xc1c00000
006d6262 mov dword ptr [eax + 0x358], 0x3f800000
006d626c mov ecx, dword ptr [0xc71678]
006d6272 push 1
006d6274 add ecx, 0x1baa8
006d627a push ecx
006d627b push 0x1b2
006d6280 call 0x9be080
006d6285 mov ebx, dword ptr [ebp + 0x14]
006d6288 test eax, eax
006d628a je 0x6d62db
006d628c mov ecx, dword ptr [ebx]
006d628e cmp ecx, 1
006d6291 je 0x6d62c5
006d6293 cmp dword ptr [ebx + 8], 1
006d6297 jne 0x6d62a4
006d6299 cmp ecx, 3
006d629c jne 0x6d62c5
006d629e cmp dword ptr [ebx + 4], 0x2b
006d62a2 jne 0x6d62c5
006d62a4 mov eax, dword ptr [ebp + 0xc]
006d62a7 and eax, 0x8010
006d62ac or eax, 0
006d62af jne 0x6d62c5
006d62b1 cmp ecx, 0x3e8
006d62b7 je 0x6d62c5
006d62b9 and dword ptr [edi + 0x168], 0xefffffff
006d62c3 jmp 0x6d62cf
006d62c5 or dword ptr [edi + 0x168], 0x10000000
006d62cf mov eax, dword ptr [edi + 0x16c]
006d62d5 mov dword ptr [edi + 0x16c], eax
006d62db cmp dword ptr [edi + 0xc64], 0x15
006d62e2 mov ecx, dword ptr [ebp + 0xc]
006d62e5 jne 0x6d6455
006d62eb cmp byte ptr [edi + 0x173], 0
006d62f2 jne 0x6d6455
006d62f8 movss xmm0, dword ptr [edi + 0x14]
006d62fd comiss xmm0, dword ptr [edi + 0x380]
006d6304 jae 0x6d6455
006d630a cmp dword ptr [edi + 0xba8], 0
006d6311 jg 0x6d6455
006d6317 mov eax, ecx
006d6319 and eax, 0x10
006d631c or eax, 0
006d631f jne 0x6d6455
006d6325 mov eax, dword ptr [ebx]
006d6327 cmp eax, 1
006d632a je 0x6d6345
006d632c cmp dword ptr [ebx + 8], 1
006d6330 jne 0x6d6455
006d6336 cmp eax, 3
006d6339 jne 0x6d6345
006d633b cmp dword ptr [ebx + 4], 0x2b
006d633f je 0x6d6455
006d6345 mov eax, dword ptr [0xc71678]
006d634a xor edx, edx
006d634c mov esi, dword ptr [eax + 0x18300]
006d6352 mov eax, dword ptr [esi + 0x1264]
006d6358 test eax, eax
006d635a je 0x6d6388
006d635c mov esi, dword ptr [esi + 0x125c]
006d6362 mov ebx, eax
006d6364 mov eax, dword ptr [esi]
006d6366 lea ecx, [edx + 1]
006d6369 lea esi, [esi + 4]
006d636c cmp dword ptr [eax + 0x3c8], edi
006d6372 cmovne ecx, edx
006d6375 mov edx, ecx
006d6377 sub ebx, 1
006d637a jne 0x6d6364
006d637c mov ebx, dword ptr [ebp + 0x14]
006d637f cmp edx, 5
006d6382 jge 0x6d6452
006d6388 call 0x6eef60
006d638d mov esi, eax
006d638f lea eax, [esp + 0x20]
006d6393 push eax
006d6394 call 0x67f070
006d6399 movss xmm1, dword ptr [edi + 0x370]
006d63a1 add esp, 4
006d63a4 mov ecx, dword ptr [0xc71678]
006d63aa movaps xmm0, xmm1
006d63ad movss xmm2, dword ptr [eax + 4]
006d63b2 mulss xmm0, dword ptr [eax]
006d63b6 lea eax, [esp + 0x18]
006d63ba push 0
006d63bc push esi
006d63bd push 0
006d63bf addss xmm0, dword ptr [edi + 0x33c]
006d63c7 push edi
006d63c8 mulss xmm2, xmm1
006d63cc push 0xc7b640
006d63d1 push eax
006d63d2 push 0
006d63d4 addss xmm2, dword ptr [edi + 0x340]
006d63dc push 0x12
006d63de movss dword ptr [esp + 0x38], xmm0
006d63e4 movss dword ptr [esp + 0x3c], xmm2
006d63ea call 0x6fe410
006d63ef push 0
006d63f1 push 0xc5d6ac
006d63f6 push 0xc5d5dc
006d63fb push 0
006d63fd push eax
006d63fe call 0xaf08b1
006d6403 mov ecx, dword ptr [eax + 0x3c8]
006d6409 add esp, 0x14
006d640c mov dword ptr [esp + 0x10], eax
006d6410 mov byte ptr [eax + 0x174], 1
006d6417 lea esi, [eax + 0x3c8]
006d641d test ecx, ecx
006d641f je 0x6d6435
006d6421 lea eax, [esp + 0x14]
006d6425 mov dword ptr [esp + 0x14], esi
006d6429 push eax
006d642a add ecx, 0x3cc
006d6430 call 0x4cf210
006d6435 push esi
006d6436 mov ecx, edi
006d6438 mov dword ptr [esi], edi
006d643a call 0x4cdcf0
006d643f mov ecx, dword ptr [esp + 0x10]
006d6443 mov eax, dword ptr [ecx]
006d6445 call dword ptr [eax + 0xc]
006d6448 mov dword ptr [edi + 0xba8], 0x3c
006d6452 mov ecx, dword ptr [ebp + 0xc]
006d6455 mov dl, byte ptr [esp + 0xf]
006d6459 test dl, dl
006d645b je 0x6d65f7
006d6461 mov eax, dword ptr [edi + 0x168]
006d6467 and eax, 1
006d646a or eax, 0
006d646d jne 0x6d64d3
006d646f and ecx, 0x4000
006d6475 or ecx, eax
006d6477 je 0x6d64d3
006d6479 mov esi, dword ptr [ebx + 0x24]
006d647c test esi, esi
006d647e je 0x6d6498
006d6480 cmp dword ptr [esi + 0x28], 1
006d6484 je 0x6d64ac
006d6486 mov eax, dword ptr [esi + 0x3c8]
006d648c mov esi, eax
006d648e test eax, eax
006d6490 je 0x6d6498
006d6492 cmp dword ptr [esi + 0x28], 1
006d6496 je 0x6d64ac
006d6498 mov ecx, dword ptr [0xc71678]
006d649e lea eax, [edi + 0x33c]
006d64a4 push eax
006d64a5 call 0x703950
006d64aa mov esi, eax
006d64ac mov ecx, dword ptr [esi + 0x33c]
006d64b2 lea eax, [esp + 0x18]
006d64b6 mov edx, dword ptr [esi + 0x340]
006d64bc push edi
006d64bd push eax
006d64be mov dword ptr [esp + 0x20], ecx
006d64c2 mov ecx, esi
006d64c4 push 1
006d64c6 mov dword ptr [esp + 0x28], edx
006d64ca call 0x7599d0
006d64cf mov dl, byte ptr [esp + 0xf]
006d64d3 mov eax, dword ptr [edi + 0x168]
006d64d9 and eax, 1
006d64dc or eax, 0
006d64df jne 0x6d65f7
006d64e5 mov esi, dword ptr [ebx + 0x24]
006d64e8 test esi, esi
006d64ea je 0x6d6504
006d64ec cmp dword ptr [esi + 0x28], 1
006d64f0 je 0x6d6518
006d64f2 mov eax, dword ptr [esi + 0x3c8]
006d64f8 mov esi, eax
006d64fa test eax, eax
006d64fc je 0x6d6504
006d64fe cmp dword ptr [esi + 0x28], 1
006d6502 je 0x6d6518
006d6504 mov ecx, dword ptr [0xc71678]
006d650a lea eax, [edi + 0x33c]
006d6510 push eax
006d6511 call 0x703950
006d6516 mov esi, eax
006d6518 movss xmm1, dword ptr [edi + 0x33c]
006d6520 subss xmm1, dword ptr [esi + 0x33c]
006d6528 movss xmm2, dword ptr [edi + 0x340]
006d6530 subss xmm2, dword ptr [esi + 0x340]
006d6538 movaps xmm0, xmm1
006d653b movss dword ptr [esp + 0x14], xmm1
006d6541 mulss xmm0, xmm1
006d6545 movss dword ptr [esp + 0x18], xmm1
006d654b movaps xmm1, xmm2

006af5e0 movss xmm2, dword ptr [esi]
006af5e4 comiss xmm2, xmm1
006af5e7 jbe 0x6af89c
006af5ed mov eax, dword ptr [0xc71678]
006af5f2 mov eax, dword ptr [eax + 0x26544]
006af5f8 shr eax, 6
006af5fb test al, 1
006af5fd je 0x6af63f
006af5ff push 0xff90ee90
006af604 lea ecx, [esp + 0x128]
006af60b call 0xa0f550
006af610 cvtps2pd xmm0, xmm2
006af613 sub esp, 8
006af616 mov eax, ecx
006af618 movsd qword ptr [esp], xmm0
006af61d push 0xb67254
006af622 push eax
006af623 lea eax, [edi + 0x33c]
006af629 push eax
006af62a push dword ptr [0xc71678]
006af630 call 0x703580
006af635 mov ecx, dword ptr [esp + 0x28]
006af639 add esp, 0x18
006af63c xorps xmm1, xmm1
006af63f mov eax, dword ptr [ecx - 0x20]
006af642 mov edx, dword ptr [ecx - 0x24]
006af645 mov dword ptr [esp + 0x6c], eax
006af649 mov eax, edx
006af64b and eax, 0x202
006af650 or eax, 0
006af653 je 0x6af6af
006af655 and edx, 4
006af658 or edx, 0
006af65b jne 0x6af6af
006af65d mov edi, dword ptr [0xc7169c]
006af663 lea ecx, [esp + 0x7c]
006af667 mov dword ptr [esp + 0x7c], 0x2b
006af66f call 0x956780
006af674 sub esp, 8
006af677 mov dword ptr [esp + 4], 0
006af67f mov dword ptr [esp], 0x3f800000
006af686 push 0
006af688 push 2
006af68a push ecx
006af68b mov dword ptr [esp], 0x3f800000
006af692 lea ecx, [edi + 0x2a324]
006af698 push dword ptr [esp + 0x90]
006af69f call 0x92dc30
006af6a4 mov edi, dword ptr [esp + 0x48]
006af6a8 xorps xmm1, xmm1
006af6ab mov ecx, dword ptr [esp + 0x10]
006af6af movss xmm0, dword ptr [edi + 0x380]
006af6b7 subss xmm0, dword ptr [esi]
006af6bb comiss xmm1, xmm0