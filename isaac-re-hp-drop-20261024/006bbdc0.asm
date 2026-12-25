006bbdc0 push ebp
006bbdc1 mov ebp, esp
006bbdc3 push -1
006bbdc5 push 0xafa820
006bbdca mov eax, dword ptr fs:[0]
006bbdd0 push eax
006bbdd1 sub esp, 0x1f0
006bbdd7 mov eax, dword ptr [0xbf93b4]
006bbddc xor eax, ebp
006bbdde mov dword ptr [ebp - 0x10], eax
006bbde1 push esi
006bbde2 push edi
006bbde3 push eax
006bbde4 lea eax, [ebp - 0xc]
006bbde7 mov dword ptr fs:[0], eax
006bbded mov edi, ecx
006bbdef mov dword ptr [ebp - 0x100], edi
006bbdf5 mov eax, dword ptr [0xc71678]
006bbdfa cmp dword ptr [eax + 0x26614], 2
006bbe01 jl 0x6bbe0b
006bbe03 mov edx, dword ptr [edi + 0x28]
006bbe06 cmp edx, 1
006bbe09 je 0x6bbe6c
006bbe0b mov edx, dword ptr [edi + 0x28]
006bbe0e lea eax, [edx - 0xa]
006bbe11 cmp eax, 0x3dd
006bbe16 ja 0x6be6d5
006bbe1c cmp edx, 0x21
006bbe1f je 0x6be6d5
006bbe25 cmp edx, 0x11
006bbe28 je 0x6be6d5
006bbe2e cmp edx, 0x124
006bbe34 je 0x6be6d5
006bbe3a cmp edx, 0x375
006bbe40 jne 0x6bbe48
006bbe42 cmp dword ptr [edi + 0x2c], 0xa
006bbe46 jmp 0x6bbe66
006bbe48 cmp edx, 0x3c0
006bbe4e je 0x6be6d5
006bbe54 cmp edx, 0x3c5
006bbe5a je 0x6be6d5
006bbe60 cmp edx, 0xf5
006bbe66 je 0x6be6d5
006bbe6c call 0x6a8db0
006bbe71 test al, al
006bbe73 je 0x6bbe9e
006bbe75 mov eax, dword ptr [edi + 0x3bc]
006bbe7b test eax, eax
006bbe7d je 0x6bbe9e
006bbe7f nop 
006bbe80 mov ecx, eax
006bbe82 mov eax, dword ptr [ecx + 0x3bc]
006bbe88 test eax, eax
006bbe8a jne 0x6bbe80
006bbe8c cmp ecx, edi
006bbe8e je 0x6bbe9e
006bbe90 cmp edx, 0x13
006bbe93 je 0x6bbe9e
006bbe95 cmp edx, 0x59
006bbe98 jne 0x6be6d5
006bbe9e mov ecx, dword ptr [edi + 0xb9c]
006bbea4 xor eax, eax
006bbea6 and ecx, 2
006bbea9 or eax, ecx
006bbeab je 0x6bbeb1
006bbead mov dl, 1
006bbeaf jmp 0x6bbeb3
006bbeb1 xor dl, dl
006bbeb3 mov ecx, dword ptr [edi + 0x16c]
006bbeb9 xor eax, eax
006bbebb and ecx, 0x400
006bbec1 mov byte ptr [ebp - 0x109], dl
006bbec7 or eax, ecx
006bbec9 mov dword ptr [ebp - 0xe8], 1
006bbed3 jne 0x6bcf3f
006bbed9 movss xmm1, dword ptr [edi + 0x384]
006bbee1 mov eax, 0xa
006bbee6 movss xmm0, dword ptr [0xbaa81c]
006bbeee comiss xmm0, xmm1
006bbef1 jbe 0x6bbefa
006bbef3 mov eax, 0x64
006bbef8 jmp 0x6bbf0d
006bbefa movss xmm0, dword ptr [0xbaa8d0]
006bbf02 mov ecx, 0x14
006bbf07 comiss xmm0, xmm1
006bbf0a cmova eax, ecx
006bbf0d mov ecx, dword ptr [0xc71678]
006bbf13 mov esi, eax
006bbf15 shr esi, 1
006bbf17 test dl, dl
006bbf19 push 1
006bbf1b cmove esi, eax
006bbf1e add ecx, 0x1baa8
006bbf24 push ecx
006bbf25 push 0xe1
006bbf2a call 0x9be080
006bbf2f test eax, eax
006bbf31 je 0x6bbfa9
006bbf33 lea ecx, [edi + 0x3dc]
006bbf39 push esi
006bbf3a call 0x7e9020
006bbf3f cmp eax, 1
006bbf42 jae 0x6bbfa9
006bbf44 mov ecx, dword ptr [0xc71678]
006bbf4a push 0x16
006bbf4c lea ecx, [ecx + 0x1baa8]
006bbf52 call 0x44bfb0
006bbf57 test al, al
006bbf59 je 0x6bbf6c
006bbf5b push 0xa
006bbf5d lea ecx, [edi + 0x3dc]
006bbf63 call 0x7e9020
006bbf68 test eax, eax
006bbf6a jne 0x6bbfa9
006bbf6c call 0x6eef60
006bbf71 mov ecx, dword ptr [edi + 0x33c]
006bbf77 mov edx, dword ptr [edi + 0x340]
006bbf7d push eax
006bbf7e push 2
006bbf80 push 0
006bbf82 push 0xc7b640
006bbf87 lea eax, [ebp - 0x1ec]
006bbf8d mov dword ptr [ebp - 0x1ec], ecx
006bbf93 mov ecx, dword ptr [0xc71678]
006bbf99 push eax
006bbf9a push 0xa
006bbf9c push 5
006bbf9e mov dword ptr [ebp - 0x1e8], edx
006bbfa4 call 0x428b20
006bbfa9 mov ecx, dword ptr [edi + 0xb98]
006bbfaf mov eax, ecx
006bbfb1 mov edx, dword ptr [edi + 0xb9c]
006bbfb7 and eax, 0x4000000
006bbfbc or eax, 0
006bbfbf je 0x6bc00a
006bbfc1 call 0x6eef60
006bbfc6 mov ecx, dword ptr [edi + 0x33c]
006bbfcc mov edx, dword ptr [edi + 0x340]
006bbfd2 push eax
006bbfd3 push 1
006bbfd5 push 0
006bbfd7 push 0xc7b640
006bbfdc lea eax, [ebp - 0x1dc]
006bbfe2 mov dword ptr [ebp - 0x1dc], ecx
006bbfe8 mov ecx, dword ptr [0xc71678]
006bbfee push eax
006bbfef push 0xa
006bbff1 push 5
006bbff3 mov dword ptr [ebp - 0x1d8], edx
006bbff9 call 0x428b20
006bbffe mov ecx, dword ptr [edi + 0xb98]
006bc004 mov edx, dword ptr [edi + 0xb9c]
006bc00a mov eax, ecx
006bc00c and eax, 0x8000000
006bc011 or eax, 0
006bc014 je 0x6bc05f
006bc016 call 0x6eef60
006bc01b mov ecx, dword ptr [edi + 0x33c]
006bc021 mov edx, dword ptr [edi + 0x340]
006bc027 push eax
006bc028 push 0
006bc02a push 0
006bc02c push 0xc7b640
006bc031 lea eax, [ebp - 0x1a4]
006bc037 mov dword ptr [ebp - 0x1a4], ecx
006bc03d mov ecx, dword ptr [0xc71678]
006bc043 push eax
006bc044 push 0x14
006bc046 push 5
006bc048 mov dword ptr [ebp - 0x1a0], edx
006bc04e call 0x428b20
006bc053 mov ecx, dword ptr [edi + 0xb98]
006bc059 mov edx, dword ptr [edi + 0xb9c]
006bc05f mov eax, ecx
006bc061 and eax, 0x800000
006bc066 or eax, 0
006bc069 je 0x6bc0b4
006bc06b call 0x6eef60
006bc070 mov ecx, dword ptr [edi + 0x33c]
006bc076 mov edx, dword ptr [edi + 0x340]
006bc07c push eax
006bc07d push 6
006bc07f push 0
006bc081 push 0xc7b640
006bc086 lea eax, [ebp - 0x1e4]
006bc08c mov dword ptr [ebp - 0x1e4], ecx
006bc092 mov ecx, dword ptr [0xc71678]
006bc098 push eax
006bc099 push 0xa
006bc09b push 5
006bc09d mov dword ptr [ebp - 0x1e0], edx
006bc0a3 call 0x428b20
006bc0a8 mov ecx, dword ptr [edi + 0xb98]
006bc0ae mov edx, dword ptr [edi + 0xb9c]
006bc0b4 mov dword ptr [ebp - 0x124], ecx
006bc0ba lea esi, [edi + 0x3dc]
006bc0c0 and ecx, 0x80000000
006bc0c6 or ecx, 0
006bc0c9 je 0x6bc139
006bc0cb mov ecx, esi
006bc0cd call 0x7e90f0
006bc0d2 push 0
006bc0d4 push 0
006bc0d6 push 0
006bc0d8 push 0
006bc0da push eax
006bc0db call 0x734180
006bc0e0 mov esi, eax
006bc0e2 call 0x6eef60
006bc0e7 mov ecx, dword ptr [edi + 0x33c]
006bc0ed mov edx, dword ptr [edi + 0x340]
006bc0f3 push eax
006bc0f4 push esi
006bc0f5 push 0
006bc0f7 push 0xc7b640
006bc0fc lea eax, [ebp - 0x164]
006bc102 mov dword ptr [ebp - 0x164], ecx
006bc108 mov ecx, dword ptr [0xc71678]
006bc10e push eax
006bc10f push 0x12c
006bc114 push 5
006bc116 mov dword ptr [ebp - 0x160], edx
006bc11c call 0x428b20
006bc121 mov eax, dword ptr [edi + 0xb98]
006bc127 lea esi, [edi + 0x3dc]
006bc12d mov edx, dword ptr [edi + 0xb9c]
006bc133 mov dword ptr [ebp - 0x124], eax
006bc139 and edx, 1
006bc13c xor eax, eax
006bc13e or eax, edx
006bc140 je 0x6bc198
006bc142 mov ecx, esi
006bc144 call 0x7e90f0
006bc149 push 0
006bc14b push 0
006bc14d push -1
006bc14f push 0
006bc151 push eax
006bc152 call 0x734180
006bc157 mov esi, eax
006bc159 call 0x6eef60
006bc15e mov ecx, dword ptr [edi + 0x33c]
006bc164 mov edx, dword ptr [edi + 0x340]
006bc16a push eax
006bc16b push esi
006bc16c push 0
006bc16e push 0xc7b640
006bc173 lea eax, [ebp - 0x16c]
006bc179 mov dword ptr [ebp - 0x16c], ecx
006bc17f mov ecx, dword ptr [0xc71678]
006bc185 push eax
006bc186 push 0x12c
006bc18b push 5
006bc18d mov dword ptr [ebp - 0x168], edx
006bc193 call 0x428b20
006bc198 mov esi, dword ptr [edi + 0xb88]
006bc19e cmp esi, dword ptr [edi + 0xb8c]
006bc1a4 je 0x6bc5fa
006bc1aa mov ecx, 4
006bc1af nop 
006bc1b0 mov eax, dword ptr [esi + 0x10]
006bc1b3 cmp eax, 3
006bc1b6 jne 0x6bc2ed
006bc1bc mov edx, dword ptr [esi + 0x34]
006bc1bf mov dword ptr [ebp - 0xc8], edx
006bc1c5 test edx, edx
006bc1c7 je 0x6bc5eb
006bc1cd cmp dword ptr [edx + 0x28], eax
006bc1d0 jne 0x6bc5eb
006bc1d6 mov eax, dword ptr [esi + 0x14]
006bc1d9 cmp eax, 0x38
006bc1dc jne 0x6bc2a2
006bc1e2 mov eax, dword ptr [0xc71678]
006bc1e7 cmp dword ptr [eax + 0x26614], 2
006bc1ee jge 0x6bc5eb
006bc1f4 mov eax, dword ptr [edx + 0x410]
006bc1fa mov dword ptr [ebp - 0xc8], eax
006bc200 test eax, eax
006bc202 je 0x6bc5eb
006bc208 cmp byte ptr [eax + 0x173], 0
006bc20f jne 0x6bc5eb
006bc215 push 0
006bc217 push 0
006bc219 push 1
006bc21b mov ecx, eax
006bc21d call 0x758a70
006bc222 call 0x6eef60
006bc227 mov edx, dword ptr [ebp - 0xc8]
006bc22d push 0
006bc22f push 0xc5d5ac
006bc234 push 0xc5d5dc
006bc239 mov ecx, dword ptr [edx + 0x33c]
006bc23f mov edx, dword ptr [edx + 0x340]
006bc245 push 0
006bc247 push eax
006bc248 push 0
006bc24a push 0
006bc24c push 0xc7b640
006bc251 lea eax, [ebp - 0x174]
006bc257 mov dword ptr [ebp - 0x174], ecx
006bc25d mov ecx, dword ptr [0xc71678]
006bc263 push eax
006bc264 push 0x31
006bc266 push 0x3e8
006bc26b mov dword ptr [ebp - 0x170], edx
006bc271 call 0x428b20
006bc276 push eax
006bc277 call 0xaf08b1
006bc27c add esp, 0x14
006bc27f mov dword ptr [eax + 0xdc], 0
006bc289 mov dword ptr [eax + 0xe0], 0xc1c00000
006bc293 mov dword ptr [eax + 0x358], 0x3f800000
006bc29d jmp 0x6bc5e6
006bc2a2 cmp eax, 0xf1
006bc2a7 jne 0x6bc2d2
006bc2a9 mov eax, dword ptr [edi]
006bc2ab mov ecx, edi
006bc2ad mov eax, dword ptr [eax + 0x4c]
006bc2b0 call eax
006bc2b2 mov ecx, dword ptr [ebp - 0xc8]
006bc2b8 test al, al
006bc2ba mov eax, 4
006bc2bf mov edx, 1
006bc2c4 cmovne edx, eax
006bc2c7 push edx
006bc2c8 call 0x62a930
006bc2cd jmp 0x6bc5e6
006bc2d2 cmp eax, 0x2a
006bc2d5 jne 0x6bc5eb
006bc2db mov eax, dword ptr [edx + 0x30]
006bc2de inc eax
006bc2df cmp eax, 4
006bc2e2 cmovb ecx, eax
006bc2e5 mov dword ptr [edx + 0x30], ecx
006bc2e8 jmp 0x6bc5e6
006bc2ed cmp eax, 0x322
006bc2f2 jne 0x6bc3f3
006bc2f8 mov edx, dword ptr [esi + 0x34]
006bc2fb mov dword ptr [ebp - 0xc8], edx
006bc301 test edx, edx
006bc303 je 0x6bc5eb
006bc309 mov eax, dword ptr [0xc71678]
006bc30e cmp dword ptr [eax + 0x26614], 2
006bc315 jl 0x6bc31d
006bc317 cmp dword ptr [edx + 0x28], 1
006bc31b je 0x6bc32e
006bc31d mov eax, dword ptr [edx + 0x28]
006bc320 sub eax, 0xa
006bc323 cmp eax, 0x3dd
006bc328 ja 0x6bc5eb
006bc32e movss xmm1, dword ptr [edi + 0x384]
006bc336 lea ecx, [edx + 0x384]
006bc33c addss xmm1, dword ptr [edx + 0x380]
006bc344 movss xmm0, dword ptr [ecx]
006bc348 lea eax, [ebp - 0x114]
006bc34e comiss xmm0, xmm1
006bc351 movss dword ptr [ebp - 0x114], xmm1
006bc359 cmovbe eax, ecx
006bc35c cmp dword ptr [edx + 0xb64], 8
006bc363 mov eax, dword ptr [eax]
006bc365 mov dword ptr [edx + 0x380], eax
006bc36b jne 0x6bc3d0
006bc36d mov eax, dword ptr [edx + 0x7c]
006bc370 test eax, eax
006bc372 je 0x6bc3d0
006bc374 cmp byte ptr [eax + 0x34], 0
006bc378 je 0x6bc3d0
006bc37a mov edi, dword ptr [0xc7169c]
006bc380 lea ecx, [ebp - 0x128]
006bc386 mov dword ptr [ebp - 0x128], 0x8e
006bc390 call 0x956780
006bc395 sub esp, 8
006bc398 lea ecx, [edi + 0x2a324]
006bc39e mov dword ptr [esp + 4], 0
006bc3a6 mov dword ptr [esp], 0x3f800000
006bc3ad push 0
006bc3af push 2
006bc3b1 push ecx
006bc3b2 mov dword ptr [esp], 0x3f800000
006bc3b9 push dword ptr [ebp - 0x128]
006bc3bf call 0x92dc30
006bc3c4 mov edi, dword ptr [ebp - 0x100]
006bc3ca mov edx, dword ptr [ebp - 0xc8]
006bc3d0 mov eax, dword ptr [edx + 0x3bc]
006bc3d6 mov dword ptr [ebp - 0xc8], eax
006bc3dc test eax, eax
006bc3de je 0x6bc5e6
006bc3e4 cmp dword ptr [eax + 0x28], 3
006bc3e8 jne 0x6bc5e6
006bc3ee jmp 0x6bc2a9
006bc3f3 cmp eax, 2
006bc3f6 jne 0x6bc5eb
006bc3fc mov eax, dword ptr [esi + 0x14]
006bc3ff cmp eax, 0x2b
006bc402 je 0x6bc40d
006bc404 cmp eax, 0x2c
006bc407 jne 0x6bc5eb
006bc40d mov ecx, dword ptr [edi + 0x3ec]
006bc413 movq xmm0, qword ptr [0xb1f594]
006bc41b mov eax, dword ptr [0xb1f59c]
006bc420 mov dword ptr [ebp - 0xd0], ecx
006bc426 movq qword ptr [ebp - 0x140], xmm0
006bc42e mov dword ptr [ebp - 0xd4], eax
006bc434 mov dword ptr [ebp - 0x138], eax
006bc43a test ecx, ecx
006bc43c jne 0x6bc454
006bc43e push 0xb6bf54
006bc443 push 0x10
006bc445 call 0xa112c0
006bc44a add esp, 8
006bc44d int3 
006bc454 mov edx, ecx
006bc456 mov ecx, dword ptr [ebp - 0x140]
006bc45c shr edx, cl
006bc45e xor edx, dword ptr [ebp - 0xd0]
006bc464 mov ecx, dword ptr [ebp - 0x13c]
006bc46a mov eax, edx
006bc46c shl eax, cl
006bc46e mov ecx, dword ptr [ebp - 0xd4]
006bc474 xor eax, edx
006bc476 mov edx, eax
006bc478 shr edx, cl
006bc47a xor edx, eax
006bc47c mov dword ptr [ebp - 0xc8], edx
006bc482 jne 0x6bc49a
006bc484 push 0xb6bf54
006bc489 push 0x10
006bc48b call 0xa112c0
006bc490 add esp, 8
006bc493 int3 
006bc49a mov ecx, dword ptr [ebp - 0x140]
006bc4a0 mov eax, edx
006bc4a2 shr eax, cl
006bc4a4 mov ecx, dword ptr [ebp - 0x13c]
006bc4aa xor eax, edx
006bc4ac mov edx, eax
006bc4ae shl edx, cl
006bc4b0 mov ecx, dword ptr [ebp - 0xd4]
006bc4b6 xor edx, eax
006bc4b8 mov eax, edx
006bc4ba shr eax, cl
006bc4bc xor eax, edx
006bc4be mov dword ptr [ebp - 0xd0], eax
006bc4c4 jne 0x6bc4dc
006bc4c6 push 0xb6bf54
006bc4cb push 0x10
006bc4cd call 0xa112c0
006bc4d2 add esp, 8
006bc4d5 int3 
006bc4dc mov ecx, dword ptr [ebp - 0x140]
006bc4e2 shr eax, cl
006bc4e4 xor eax, dword ptr [ebp - 0xd0]
006bc4ea mov ecx, dword ptr [ebp - 0x13c]
006bc4f0 mov edx, eax
006bc4f2 shl edx, cl
006bc4f4 mov ecx, dword ptr [ebp - 0xd4]
006bc4fa xor edx, eax
006bc4fc mov eax, edx
006bc4fe shr eax, cl
006bc500 xor eax, edx
006bc502 mov dword ptr [ebp - 0xdc], eax
006bc508 mov eax, 0xcccccccd
006bc50d mul dword ptr [ebp - 0xdc]
006bc513 shr edx, 3
006bc516 lea ecx, [edx + edx*4]
006bc519 mov edx, dword ptr [ebp - 0xdc]
006bc51f add ecx, ecx
006bc521 mov eax, edx
006bc523 sub eax, ecx
006bc525 jne 0x6bc5e6
006bc52b mov eax, dword ptr [esi + 0x34]
006bc52e test eax, eax
006bc530 je 0x6bc5e6
006bc536 mov eax, dword ptr [eax + 0x3c8]
006bc53c mov dword ptr [ebp - 0xd0], eax
006bc542 test eax, eax
006bc544 je 0x6bc54c
006bc546 cmp dword ptr [eax + 0x28], 1
006bc54a je 0x6bc556
006bc54c mov dword ptr [ebp - 0xd0], 0
006bc556 test edx, edx
006bc558 jne 0x6bc570
006bc55a push 0xb6bf54
006bc55f push 0x10
006bc561 call 0xa112c0
006bc566 add esp, 8
006bc569 int3 
006bc570 mov ecx, dword ptr [ebp - 0x140]
006bc576 mov eax, edx
006bc578 shr eax, cl
006bc57a mov ecx, dword ptr [ebp - 0x13c]
006bc580 xor eax, edx
006bc582 mov edx, eax
006bc584 shl edx, cl
006bc586 mov ecx, dword ptr [ebp - 0xd4]
006bc58c xor edx, eax
006bc58e mov eax, edx
006bc590 shr eax, cl
006bc592 mov ecx, dword ptr [0xc71678]
006bc598 xor eax, edx
006bc59a push eax
006bc59b push 0
006bc59d push 0
006bc59f push 0xc7b640
006bc5a4 lea eax, [edi + 0x33c]
006bc5aa push eax
006bc5ab push 0x32
006bc5ad push 5
006bc5af call 0x428b20
006bc5b4 push dword ptr [ebp - 0xd0]
006bc5ba mov ecx, eax
006bc5bc mov dword ptr [ebp - 0xec], eax
006bc5c2 call 0x6e6e40
006bc5c7 mov ecx, dword ptr [ebp - 0xec]
006bc5cd mov ecx, dword ptr [ecx + 0x2c]
006bc5d0 call 0x6ee340
006bc5d5 test al, al
006bc5d7 je 0x6bc5e6
006bc5d9 mov eax, dword ptr [ebp - 0xec]
006bc5df mov ecx, eax
006bc5e1 mov edx, dword ptr [eax]
006bc5e3 call dword ptr [edx + 0x28]
006bc5e6 mov ecx, 4
006bc5eb add esi, 0x38
006bc5ee cmp esi, dword ptr [edi + 0xb8c]
006bc5f4 jne 0x6bc1b0
006bc5fa mov ecx, dword ptr [0xc71678]
006bc600 push 0
006bc602 push dword ptr [edi + 0x3ec]
006bc608 lea ecx, [ecx + 0x1baa8]
006bc60e push 0xea
006bc613 call 0x9be140
006bc618 test eax, eax
006bc61a je 0x6bc66a
006bc61c mov ecx, dword ptr [edi + 0xb88]
006bc622 xor dl, dl
006bc624 mov esi, dword ptr [edi + 0xb8c]
006bc62a cmp ecx, esi
006bc62c je 0x6bc64f
006bc62e nop 
006bc630 cmp dword ptr [ecx + 0x10], 3
006bc634 jne 0x6bc644
006bc636 cmp dword ptr [ecx + 0x14], 0x49
006bc63a movzx edx, dl
006bc63d cmove edx, dword ptr [ebp - 0xe8]
006bc644 add ecx, 0x38
006bc647 cmp ecx, esi
006bc649 jne 0x6bc630
006bc64b test dl, dl
006bc64d jne 0x6bc66a
006bc64f inc dword ptr [eax + 0x1370]
006bc655 lea ecx, [edi + 0x33c]
006bc65b push 0xc7b640
006bc660 mov edx, eax
006bc662 call 0x638e30
006bc667 add esp, 4
006bc66a mov ecx, dword ptr [0xc71678]
006bc670 push 0
006bc672 push dword ptr [edi + 0x3ec]
006bc678 lea ecx, [ecx + 0x1baa8]
006bc67e push 0x2ab
006bc683 call 0x9be140
006bc688 mov dword ptr [ebp - 0x108], eax
006bc68e test eax, eax
006bc690 je 0x6bcab7
006bc696 mov ecx, dword ptr [edi + 0xb88]
006bc69c xor dl, dl
006bc69e mov esi, dword ptr [edi + 0xb8c]
006bc6a4 cmp ecx, esi
006bc6a6 je 0x6bc6d8
006bc6a8 mov edi, 1
006bc6ad nop dword ptr [eax]
006bc6b0 cmp dword ptr [ecx + 0x10], 3
006bc6b4 jne 0x6bc6c3
006bc6b6 cmp dword ptr [ecx + 0x14], 0xea
006bc6bd movzx edx, dl
006bc6c0 cmove edx, edi
006bc6c3 add ecx, 0x38
006bc6c6 cmp ecx, esi
006bc6c8 jne 0x6bc6b0
006bc6ca mov edi, dword ptr [ebp - 0x100]
006bc6d0 test dl, dl
006bc6d2 jne 0x6bcab7
006bc6d8 movss xmm0, dword ptr [edi + 0x384]
006bc6e0 mov esi, 1
006bc6e5 comiss xmm0, dword ptr [0xbaa7e8]
006bc6ec mov dword ptr [ebp - 0xec], esi
006bc6f2 jbe 0x6bc764
006bc6f4 mov edx, dword ptr [edi + 0x3ec]
006bc6fa movq xmm0, qword ptr [0xb1f708]
006bc702 mov eax, dword ptr [0xb1f710]
006bc707 mov dword ptr [ebp - 0xc8], edx
006bc70d movq qword ptr [ebp - 0x2c], xmm0
006bc712 mov dword ptr [ebp - 0xe8], eax
006bc718 mov dword ptr [ebp - 0x24], eax
006bc71b test edx, edx
006bc71d jne 0x6bc735
006bc71f push 0xb6bf54
006bc724 push 0x10
006bc726 call 0xa112c0
006bc72b add esp, 8
006bc72e int3 
006bc735 mov ecx, dword ptr [ebp - 0x2c]
006bc738 mov eax, edx
006bc73a shr eax, cl
006bc73c mov ecx, dword ptr [ebp - 0x28]
006bc73f xor eax, edx
006bc741 mov edx, eax
006bc743 shl edx, cl
006bc745 mov ecx, dword ptr [ebp - 0xe8]
006bc74b xor edx, eax
006bc74d mov eax, edx
006bc74f shr eax, cl
006bc751 xor eax, edx
006bc753 and eax, 1
006bc756 mov eax, 2
006bc75b cmove esi, eax
006bc75e mov dword ptr [ebp - 0xec], esi
006bc764 xor esi, esi
006bc766 call 0x6eef60
006bc76b xorps xmm0, xmm0
006bc76e cvtsi2sd xmm0, eax
006bc772 shr eax, 0x1f
006bc775 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006bc77e cvtpd2ps xmm0, xmm0
006bc782 mulss xmm0, dword ptr [0xba9ff4]
006bc78a mulss xmm0, dword ptr [0xbaa704]
006bc792 addss xmm0, xmm0
006bc796 movss dword ptr [ebp - 0xc8], xmm0
006bc79e call 0x41d520
006bc7a3 movss dword ptr [ebp - 0xe8], xmm0
006bc7ab call 0x6eef60
006bc7b0 xorps xmm1, xmm1
006bc7b3 cvtsi2sd xmm1, eax
006bc7b7 shr eax, 0x1f
006bc7ba addsd xmm1, qword ptr [eax*8 + 0xbacb00]
006bc7c3 cvtpd2ps xmm0, xmm1
006bc7c7 mulss xmm0, dword ptr [0xba9ff4]
006bc7cf addss xmm0, dword ptr [0xbaa454]
006bc7d7 movss dword ptr [ebp - 0xd4], xmm0
006bc7df movss xmm0, dword ptr [ebp - 0xc8]
006bc7e7 call 0x41d540
006bc7ec movss xmm2, dword ptr [ebp - 0xd4]
006bc7f4 movaps xmm1, xmm0
006bc7f7 mulss xmm1, xmm2
006bc7fb mulss xmm2, dword ptr [ebp - 0xe8]
006bc803 addss xmm1, dword ptr [edi + 0x360]
006bc80b addss xmm2, dword ptr [edi + 0x364]
006bc813 movss dword ptr [ebp - 0xdc], xmm1
006bc81b movss dword ptr [ebp - 0xd4], xmm2
006bc823 test esi, esi
006bc825 jne 0x6bc831
006bc827 movss xmm0, dword ptr [0xbaa784]
006bc82f jmp 0x6bc872
006bc831 call 0x6eef60
006bc836 movss xmm2, dword ptr [ebp - 0xd4]
006bc83e movss xmm1, dword ptr [ebp - 0xdc]
006bc846 movd xmm0, eax
006bc84a cvtdq2pd xmm0, xmm0
006bc84e shr eax, 0x1f
006bc851 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006bc85a cvtpd2ps xmm0, xmm0
006bc85e mulss xmm0, dword ptr [0xba9ff4]
006bc866 addss xmm0, xmm0
006bc86a addss xmm0, dword ptr [0xbaa6fc]
006bc872 movss dword ptr [ebp - 0xd0], xmm0
006bc87a movaps xmm0, xmm1
006bc87d mulss xmm0, xmm1
006bc881 movaps xmm1, xmm2
006bc884 mulss xmm1, xmm2
006bc888 addss xmm0, xmm1
006bc88c call 0x435a50
006bc891 xorps xmm1, xmm1
006bc894 comiss xmm0, xmm1
006bc897 movss xmm1, dword ptr [ebp - 0xdc]
006bc89f jbe 0x6bc8bf
006bc8a1 movss xmm2, dword ptr [ebp - 0xd0]
006bc8a9 divss xmm2, xmm0
006bc8ad movss xmm0, dword ptr [ebp - 0xd4]
006bc8b5 mulss xmm1, xmm2
006bc8b9 mulss xmm0, xmm2
006bc8bd jmp 0x6bc8c7
006bc8bf movss xmm0, dword ptr [ebp - 0xd4]
006bc8c7 movss dword ptr [ebp - 0x148], xmm0
006bc8cf movss dword ptr [ebp - 0xd4], xmm0
006bc8d7 movss dword ptr [ebp - 0x14c], xmm1
006bc8df movss dword ptr [ebp - 0xdc], xmm1
006bc8e7 call 0x6eef60
006bc8ec movss xmm1, dword ptr [ebp - 0xdc]
006bc8f4 movss xmm0, dword ptr [ebp - 0xd4]
006bc8fc mulss xmm1, dword ptr [0xbaa1d4]
006bc904 mov ecx, dword ptr [0xc71678]
006bc90a mulss xmm0, dword ptr [0xbaa1d4]
006bc912 push eax
006bc913 addss xmm1, dword ptr [edi + 0x33c]
006bc91b push 0
006bc91d push dword ptr [ebp - 0x108]
006bc923 addss xmm0, dword ptr [edi + 0x340]
006bc92b lea eax, [ebp - 0x14c]
006bc931 push eax
006bc932 lea eax, [ebp - 0x17c]
006bc938 movss dword ptr [ebp - 0x17c], xmm1
006bc940 push eax
006bc941 push 0xea
006bc946 push 3
006bc948 movss dword ptr [ebp - 0x178], xmm0
006bc950 call 0x428b20
006bc955 mov ecx, dword ptr [eax + 0x16c]
006bc95b mov edx, dword ptr [eax]
006bc95d and dword ptr [eax + 0x168], 0xfffffffb
006bc964 mov dword ptr [eax + 0x16c], ecx
006bc96a mov ecx, eax
006bc96c call dword ptr [edx + 0xc]
006bc96f inc esi
006bc970 cmp esi, dword ptr [ebp - 0xec]
006bc976 jl 0x6bc766
006bc97c movss xmm0, dword ptr [edi + 0x350]
006bc984 movss dword ptr [ebp - 0xc8], xmm0
006bc98c movaps xmm0, xmmword ptr [0xbac7b0]
006bc993 movups xmmword ptr [ebp - 0xc4], xmm0
006bc99a mov dword ptr [ebp - 0xa4], 0
006bc9a4 xorps xmm0, xmm0
006bc9a7 mov dword ptr [ebp - 0xa0], 0
006bc9b1 movups xmmword ptr [ebp - 0xb4], xmm0
006bc9b8 mov dword ptr [ebp - 0x9c], 0
006bc9c2 call 0x6eef60
006bc9c7 movss xmm1, dword ptr [ebp - 0xc8]
006bc9cf push 0
006bc9d1 push ecx
006bc9d2 movd xmm0, eax
006bc9d6 cvtdq2pd xmm0, xmm0
006bc9da shr eax, 0x1f
006bc9dd addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006bc9e6 movss dword ptr [esp], xmm1
006bc9eb lea eax, [ebp - 0xc4]
006bc9f1 push eax
006bc9f2 push ecx
006bc9f3 mov ecx, dword ptr [0xc71678]
006bc9f9 lea eax, [edi + 0x33c]
006bc9ff cvtpd2ps xmm0, xmm0
006bca03 mulss xmm0, dword ptr [0xba9ff4]
006bca0b mulss xmm0, dword ptr [0xbaa6fc]
006bca13 addss xmm0, dword ptr [0xbaa630]
006bca1b movss dword ptr [esp], xmm0
006bca20 push 8
006bca22 push 0x23
006bca24 push eax
006bca25 call 0x703330
006bca2a call 0x6eef60
006bca2f mov esi, dword ptr [0xc7169c]
006bca35 lea ecx, [ebp - 0x12c]
006bca3b mov dword ptr [ebp - 0x12c], 0x1ce
006bca45 movd xmm0, eax
006bca49 cvtdq2pd xmm0, xmm0
006bca4d shr eax, 0x1f
006bca50 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006bca59 cvtpd2ps xmm0, xmm0
006bca5d mulss xmm0, dword ptr [0xba9ff4]
006bca65 mulss xmm0, dword ptr [0xbaa198]
006bca6d addss xmm0, dword ptr [0xbaa454]
006bca75 movss dword ptr [ebp - 0xc8], xmm0
006bca7d call 0x956780
006bca82 movss xmm0, dword ptr [ebp - 0xc8]
006bca8a lea ecx, [esi + 0x2a324]
006bca90 sub esp, 8
006bca93 mov dword ptr [esp + 4], 0
006bca9b movss dword ptr [esp], xmm0
006bcaa0 push 0
006bcaa2 push 2
006bcaa4 push ecx
006bcaa5 mov dword ptr [esp], 0x3f333333
006bcaac push dword ptr [ebp - 0x12c]
006bcab2 call 0x92dc30
006bcab7 mov ecx, dword ptr [0xc71678]
006bcabd push 0
006bcabf push dword ptr [edi + 0x3ec]
006bcac5 lea ecx, [ecx + 0x1baa8]
006bcacb push 0x2ac
006bcad0 call 0x9be140
006bcad5 mov dword ptr [ebp - 0xe8], eax
006bcadb test eax, eax
006bcadd je 0x6bccc3
006bcae3 mov ecx, dword ptr [edi + 0xb88]
006bcae9 xor dl, dl
006bcaeb mov esi, dword ptr [edi + 0xb8c]
006bcaf1 cmp ecx, esi
006bcaf3 je 0x6bcb2b
006bcaf5 mov edi, 1
006bcafa nop word ptr [eax + eax]
006bcb00 cmp dword ptr [ecx + 0x10], 0x3e8
006bcb07 jne 0x6bcb16
006bcb09 cmp dword ptr [ecx + 0x14], 0xba
006bcb10 movzx edx, dl
006bcb13 cmove edx, edi
006bcb16 add ecx, 0x38
006bcb19 cmp ecx, esi
006bcb1b jne 0x6bcb00
006bcb1d mov edi, dword ptr [ebp - 0x100]
006bcb23 test dl, dl
006bcb25 jne 0x6bccc3
006bcb2b mov esi, dword ptr [edi + 0x3ec]
006bcb31 movq xmm0, qword ptr [0xb1f558]
006bcb39 mov eax, dword ptr [0xb1f560]
006bcb3e movq qword ptr [ebp - 0x3c], xmm0
006bcb43 mov dword ptr [ebp - 0xc8], eax
006bcb49 mov dword ptr [ebp - 0x34], eax
006bcb4c test esi, esi
006bcb4e jne 0x6bcb60
006bcb50 push 0xb6bf54
006bcb55 push 0x10
006bcb57 call 0xa112c0
006bcb5c add esp, 8
006bcb5f int3 
006bcb60 mov ecx, dword ptr [ebp - 0x3c]
006bcb63 mov eax, esi
006bcb65 shr eax, cl
006bcb67 mov ecx, dword ptr [ebp - 0x38]
006bcb6a xor eax, esi
006bcb6c mov edx, eax
006bcb6e shl edx, cl
006bcb70 mov ecx, dword ptr [ebp - 0xc8]
006bcb76 xor edx, eax
006bcb78 mov esi, edx
006bcb7a mov eax, 0xaaaaaaab
006bcb7f shr esi, cl
006bcb81 xor esi, edx
006bcb83 mul esi
006bcb85 shr edx, 1
006bcb87 lea eax, [edx + edx*2]
006bcb8a sub esi, eax
006bcb8c jne 0x6bccc3
006bcb92 call 0x6eef60
006bcb97 mov esi, dword ptr [0xc7169c]
006bcb9d lea ecx, [ebp - 0x130]
006bcba3 mov dword ptr [ebp - 0x130], 0x2c
006bcbad movd xmm0, eax
006bcbb1 cvtdq2pd xmm0, xmm0
006bcbb5 shr eax, 0x1f
006bcbb8 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006bcbc1 cvtpd2ps xmm0, xmm0
006bcbc5 mulss xmm0, dword ptr [0xba9ff4]
006bcbcd mulss xmm0, dword ptr [0xbaa280]
006bcbd5 addss xmm0, dword ptr [0xbaa630]
006bcbdd movss dword ptr [ebp - 0xc8], xmm0
006bcbe5 call 0x956780
006bcbea movss xmm0, dword ptr [ebp - 0xc8]
006bcbf2 lea ecx, [esi + 0x2a324]
006bcbf8 sub esp, 8
006bcbfb mov dword ptr [esp + 4], 0
006bcc03 movss dword ptr [esp], xmm0
006bcc08 push 0
006bcc0a push 2
006bcc0c push ecx
006bcc0d mov dword ptr [esp], 0x3f333333
006bcc14 push dword ptr [ebp - 0x130]
006bcc1a call 0x92dc30
006bcc1f mov esi, dword ptr [edi + 0x3ec]
006bcc25 movq xmm0, qword ptr [0xb1f564]
006bcc2d mov eax, dword ptr [0xb1f56c]
006bcc32 movq qword ptr [ebp - 0x1f8], xmm0
006bcc3a mov dword ptr [ebp - 0xc8], eax
006bcc40 mov dword ptr [ebp - 0x1f0], eax
006bcc46 test esi, esi
006bcc48 jne 0x6bcc5a
006bcc4a push 0xb6bf54
006bcc4f push 0x10
006bcc51 call 0xa112c0
006bcc56 add esp, 8
006bcc59 int3 
006bcc5a mov ecx, dword ptr [ebp - 0x1f8]
006bcc60 mov eax, esi
006bcc62 shr eax, cl
006bcc64 mov ecx, dword ptr [ebp - 0x1f4]
006bcc6a xor eax, esi
006bcc6c mov edx, eax
006bcc6e shl edx, cl
006bcc70 mov ecx, dword ptr [ebp - 0xc8]
006bcc76 xor edx, eax
006bcc78 mov eax, edx
006bcc7a shr eax, cl
006bcc7c mov ecx, dword ptr [0xc71678]
006bcc82 xor eax, edx
006bcc84 push eax
006bcc85 push 0
006bcc87 push dword ptr [ebp - 0xe8]
006bcc8d lea eax, [edi + 0x33c]
006bcc93 push 0xc7b640
006bcc98 push eax
006bcc99 push 0xba
006bcc9e push 0x3e8
006bcca3 call 0x428b20
006bcca8 mov ecx, eax
006bccaa mov edx, dword ptr [eax]
006bccac mov dword ptr [eax + 0x45c], 0xb4
006bccb6 mov dword ptr [eax + 0x460], 0xb4
006bccc0 call dword ptr [edx + 0xc]
006bccc3 mov ecx, dword ptr [0xc71678]
006bccc9 push 0
006bcccb push dword ptr [edi + 0x3ec]
006bccd1 lea ecx, [ecx + 0x1baa8]
006bccd7 push 0xb9
006bccdc call 0x9be3e0
006bcce1 mov esi, eax
006bcce3 mov dword ptr [ebp - 0xe8], esi
006bcce9 test esi, esi
006bcceb je 0x6bcdb3
006bccf1 mov edi, dword ptr [esi + 0x1780]
006bccf7 mov ecx, edi
006bccf9 sub ecx, dword ptr [esi + 0x177c]
006bccff sar ecx, 4
006bcd02 cmp ecx, 0xb9
006bcd08 jg 0x6bcd1f
006bcd0a push 0xb64a88
006bcd0f push 0x10
006bcd11 call 0xa112c0
006bcd16 mov edi, dword ptr [esi + 0x1780]
006bcd1c add esp, 8
006bcd1f mov eax, dword ptr [esi + 0x177c]
006bcd25 mov ecx, 0xb9
006bcd2a sub edi, eax
006bcd2c sar edi, 4
006bcd2f dec edi
006bcd30 cmp edi, ecx
006bcd32 cmova edi, ecx
006bcd35 shl edi, 4
006bcd38 add edi, eax
006bcd3a mov dword ptr [ebp - 0xc8], edi
006bcd40 mov eax, dword ptr [edi]
006bcd42 test eax, eax
006bcd44 jne 0x6bcd5c
006bcd46 push 0xb6bf54
006bcd4b push 0x10
006bcd4d call 0xa112c0
006bcd52 mov eax, dword ptr [edi]
006bcd54 add esp, 8
006bcd57 test eax, eax
006bcd59 jne 0x6bcd5c
006bcd5b int3 
006bcd5c mov ecx, dword ptr [edi + 4]
006bcd5f mov edx, eax
006bcd61 shr edx, cl
006bcd63 mov ecx, dword ptr [edi + 8]
006bcd66 xor edx, eax
006bcd68 mov esi, edx
006bcd6a mov eax, 0xaaaaaaab
006bcd6f shl esi, cl
006bcd71 xor esi, edx
006bcd73 mov edx, dword ptr [ebp - 0xc8]
006bcd79 mov edi, esi
006bcd7b push 0xb9
006bcd80 mov ecx, dword ptr [edx + 0xc]
006bcd83 shr edi, cl
006bcd85 xor edi, esi
006bcd87 mov esi, dword ptr [ebp - 0xe8]
006bcd8d mov dword ptr [edx], edi
006bcd8f mov ecx, esi
006bcd91 mul edi
006bcd93 shr edx, 2
006bcd96 lea eax, [edx + edx*2]
006bcd99 add eax, eax
006bcd9b sub edi, eax
006bcd9d call 0x7cb6e0
006bcda2 cmp edi, eax
006bcda4 jge 0x6bcdad
006bcda6 mov ecx, esi
006bcda8 call 0x7dc2d0
006bcdad mov edi, dword ptr [ebp - 0x100]
006bcdb3 mov eax, dword ptr [0xc71678]
006bcdb8 cmp dword ptr [eax + 0x26584], 0x2b
006bcdbf jne 0x6bcf4b
006bcdc5 mov eax, dword ptr [edi + 0x3dc]
006bcdcb test eax, eax
006bcdcd jne 0x6bcde9
006bcdcf push 0xb6bf54
006bcdd4 push 0x10
006bcdd6 call 0xa112c0
006bcddb mov eax, dword ptr [edi + 0x3dc]
006bcde1 add esp, 8
006bcde4 test eax, eax
006bcde6 jne 0x6bcde9
006bcde8 int3 
006bcde9 mov ecx, dword ptr [edi + 0x3e0]
006bcdef mov edx, eax
006bcdf1 shr edx, cl
006bcdf3 mov ecx, dword ptr [edi + 0x3e4]
006bcdf9 xor edx, eax
006bcdfb mov esi, edx
006bcdfd mov eax, 0xcccccccd
006bce02 shl esi, cl
006bce04 xor esi, edx
006bce06 mov edx, dword ptr [ebp - 0x100]
006bce0c mov edi, esi
006bce0e mov ecx, dword ptr [edx + 0x3e8]
006bce14 shr edi, cl
006bce16 xor edi, esi
006bce18 mov dword ptr [edx + 0x3dc], edi
006bce1e mul edi
006bce20 shr edx, 2
006bce23 lea eax, [edx + edx*4]
006bce26 sub edi, eax
006bce28 jne 0x6bcf46
006bce2e call 0x6eef60
006bce33 mov esi, eax
006bce35 call 0x6eef60
006bce3a movd xmm0, eax
006bce3e cvtdq2pd xmm0, xmm0
006bce42 shr eax, 0x1f
006bce45 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006bce4e cvtpd2ps xmm0, xmm0
006bce52 mulss xmm0, dword ptr [0xba9ff4]
006bce5a mulss xmm0, dword ptr [0xbaa704]
006bce62 addss xmm0, xmm0
006bce66 movss dword ptr [ebp - 0xc8], xmm0
006bce6e call 0x41d520
006bce73 movss dword ptr [ebp - 0xd4], xmm0
006bce7b movss xmm0, dword ptr [ebp - 0xc8]
006bce83 call 0x41d540
006bce88 mulss xmm0, dword ptr [0xbaa6fc]
006bce90 movss dword ptr [ebp - 0xc8], xmm0
006bce98 movss xmm0, dword ptr [ebp - 0xd4]
006bcea0 mulss xmm0, dword ptr [0xbaa6fc]
006bcea8 movss dword ptr [ebp - 0xd4], xmm0
006bceb0 call 0x6eef60
006bceb5 mov edi, dword ptr [ebp - 0x100]
006bcebb movss xmm2, dword ptr [ebp - 0xd4]
006bcec3 push esi
006bcec4 movd xmm1, eax
006bcec8 cvtdq2pd xmm1, xmm1
006bcecc mov ecx, dword ptr [edi + 0x340]
006bced2 shr eax, 0x1f
006bced5 push 1
006bced7 push 0
006bced9 mov dword ptr [ebp - 0x188], ecx
006bcedf mov ecx, dword ptr [0xc71678]
006bcee5 addsd xmm1, qword ptr [eax*8 + 0xbacb00]
006bceee mov eax, dword ptr [edi + 0x33c]
006bcef4 mov dword ptr [ebp - 0x18c], eax
006bcefa lea eax, [ebp - 0x184]
006bcf00 push eax
006bcf01 lea eax, [ebp - 0x18c]
006bcf07 cvtpd2ps xmm0, xmm1
006bcf0b push eax
006bcf0c push 0x12c
006bcf11 push 5
006bcf13 mulss xmm0, dword ptr [0xba9ff4]
006bcf1b movaps xmm1, xmm0
006bcf1e mulss xmm2, xmm0
006bcf22 mulss xmm1, dword ptr [ebp - 0xc8]
006bcf2a movss dword ptr [ebp - 0x180], xmm2
006bcf32 movss dword ptr [ebp - 0x184], xmm1
006bcf3a call 0x428b20
006bcf3f mov eax, dword ptr [0xc71678]
006bcf44 jmp 0x6bcf51
006bcf46 mov eax, dword ptr [0xc71678]
006bcf4b mov edi, dword ptr [ebp - 0x100]
006bcf51 push 1
006bcf53 lea ecx, [eax + 0x1baa8]
006bcf59 push ecx
006bcf5a push 0x291
006bcf5f call 0x9be080
006bcf64 test eax, eax
006bcf66 je 0x6bd749
006bcf6c mov eax, dword ptr [0xc71678]
006bcf71 sub esp, 8
006bcf74 movss xmm0, dword ptr [edi + 0x384]
006bcf7c movd xmm1, dword ptr [eax]
006bcf80 cvtdq2ps xmm1, xmm1
006bcf83 mulss xmm1, dword ptr [0xbaa1f8]
006bcf8b addss xmm1, dword ptr [0xbaa70c]
006bcf93 divss xmm0, xmm1
006bcf97 movss dword ptr [ebp - 0x108], xmm1
006bcf9f movss dword ptr [ebp - 0xc8], xmm0
006bcfa7 fld dword ptr [ebp - 0xc8]
006bcfad fstp qword ptr [esp]
006bcfb0 movss dword ptr [ebp - 0x134], xmm1
006bcfb8 call 0xaf0911
006bcfbd movss xmm0, dword ptr [edi + 0x384]
006bcfc5 mov ecx, 0x10
006bcfca fstp dword ptr [ebp - 0xc8]
006bcfd0 cvttss2si eax, dword ptr [ebp - 0xc8]
006bcfd8 add esp, 8
006bcfdb mov dword ptr [ebp - 0x78], 0x3e4ccccd
006bcfe2 mov dword ptr [ebp - 0x74], 0
006bcfe9 mov dword ptr [ebp - 0x70], 0
006bcff0 cmp eax, ecx
006bcff2 cmovg eax, ecx
006bcff5 lea ecx, [ebp - 0x134]
006bcffb mov dword ptr [ebp - 0xe8], eax
006bd001 movd xmm1, eax
006bd005 lea eax, [ebp - 0x11c]
006bd00b cvtdq2ps xmm1, xmm1
006bd00e divss xmm0, xmm1
006bd012 movss dword ptr [ebp - 0xd0], xmm1
006bd01a comiss xmm0, dword ptr [ebp - 0x108]
006bd021 movss dword ptr [ebp - 0x11c], xmm0
006bd029 cmovbe eax, ecx
006bd02c mov ecx, dword ptr [edi + 0x16c]
006bd032 mov dword ptr [ebp - 0xec], ecx
006bd038 movss xmm0, dword ptr [eax]
006bd03c mov eax, dword ptr [edi + 0x168]
006bd042 movss dword ptr [ebp - 0x104], xmm0
006bd04a and eax, 0x80
006bd04f or eax, 0
006bd052 movss dword ptr [ebp - 0x134], xmm0
006bd05a xorps xmm0, xmm0
006bd05d movlpd qword ptr [ebp - 0xfc], xmm0
006bd065 movlpd qword ptr [ebp - 0xf4], xmm0
006bd06d movups xmmword ptr [ebp - 0x88], xmm0
006bd074 movaps xmm0, xmmword ptr [0xbabfc0]
006bd07b movups xmmword ptr [ebp - 0x98], xmm0
006bd082 je 0x6bd0b5
006bd084 mov edx, dword ptr [0xc34c30]
006bd08a mov esi, dword ptr [0xc34c34]
006bd090 mov ecx, dword ptr [0xc34c38]
006bd096 mov eax, dword ptr [0xc34c3c]
006bd09b mov dword ptr [ebp - 0xfc], edx
006bd0a1 mov dword ptr [ebp - 0xf8], esi
006bd0a7 mov dword ptr [ebp - 0xf4], ecx
006bd0ad mov dword ptr [ebp - 0xf0], eax
006bd0b3 jmp 0x6bd0cd
006bd0b5 mov eax, dword ptr [ebp - 0xf0]
006bd0bb mov ecx, dword ptr [ebp - 0xf4]
006bd0c1 mov esi, dword ptr [ebp - 0xf8]
006bd0c7 mov edx, dword ptr [ebp - 0xfc]
006bd0cd mov dword ptr [ebp - 0xdc], eax
006bd0d3 mov eax, dword ptr [edi + 0x168]
006bd0d9 and eax, 0x40
006bd0dc mov dword ptr [ebp - 0xd4], ecx
006bd0e2 or eax, 0
006bd0e5 je 0x6bd129
006bd0e7 or ecx, dword ptr [0xc34bd8]
006bd0ed mov eax, dword ptr [ebp - 0xdc]
006bd0f3 or edx, dword ptr [0xc34bd0]
006bd0f9 or esi, dword ptr [0xc34bd4]
006bd0ff or eax, dword ptr [0xc34bdc]
006bd105 mov dword ptr [ebp - 0xfc], edx
006bd10b mov dword ptr [ebp - 0xf8], esi
006bd111 mov dword ptr [ebp - 0xd4], ecx
006bd117 mov dword ptr [ebp - 0xf4], ecx
006bd11d mov dword ptr [ebp - 0xdc], eax
006bd123 mov dword ptr [ebp - 0xf0], eax
006bd129 mov eax, dword ptr [edi + 0x168]
006bd12f and eax, 0x20
006bd132 or eax, 0
006bd135 je 0x6bd179
006bd137 or ecx, dword ptr [0xc34be8]
006bd13d mov eax, dword ptr [ebp - 0xdc]
006bd143 or edx, dword ptr [0xc34be0]
006bd149 or esi, dword ptr [0xc34be4]
006bd14f or eax, dword ptr [0xc34bec]
006bd155 mov dword ptr [ebp - 0xfc], edx
006bd15b mov dword ptr [ebp - 0xf8], esi
006bd161 mov dword ptr [ebp - 0xd4], ecx
006bd167 mov dword ptr [ebp - 0xf4], ecx
006bd16d mov dword ptr [ebp - 0xdc], eax
006bd173 mov dword ptr [ebp - 0xf0], eax
006bd179 mov eax, dword ptr [edi + 0x168]
006bd17f and eax, 0x100
006bd184 or eax, 0
006bd187 je 0x6bd1cb
006bd189 or ecx, dword ptr [0xc34c18]
006bd18f mov eax, dword ptr [ebp - 0xdc]
006bd195 or edx, dword ptr [0xc34c10]
006bd19b or esi, dword ptr [0xc34c14]
006bd1a1 or eax, dword ptr [0xc34c1c]
006bd1a7 mov dword ptr [ebp - 0xfc], edx
006bd1ad mov dword ptr [ebp - 0xf8], esi
006bd1b3 mov dword ptr [ebp - 0xd4], ecx
006bd1b9 mov dword ptr [ebp - 0xf4], ecx
006bd1bf mov dword ptr [ebp - 0xdc], eax
006bd1c5 mov dword ptr [ebp - 0xf0], eax
006bd1cb mov eax, dword ptr [edi + 0x168]
006bd1d1 and eax, 0x200
006bd1d6 or eax, 0
006bd1d9 je 0x6bd21d
006bd1db or ecx, dword ptr [0xc34bf8]
006bd1e1 mov eax, dword ptr [ebp - 0xdc]
006bd1e7 or edx, dword ptr [0xc34bf0]
006bd1ed or esi, dword ptr [0xc34bf4]
006bd1f3 or eax, dword ptr [0xc34bfc]
006bd1f9 mov dword ptr [ebp - 0xfc], edx
006bd1ff mov dword ptr [ebp - 0xf8], esi
006bd205 mov dword ptr [ebp - 0xd4], ecx
006bd20b mov dword ptr [ebp - 0xf4], ecx
006bd211 mov dword ptr [ebp - 0xdc], eax
006bd217 mov dword ptr [ebp - 0xf0], eax
006bd21d mov eax, dword ptr [edi + 0x168]
006bd223 and eax, 0x800
006bd228 or eax, 0
006bd22b mov eax, dword ptr [ebp - 0xdc]
006bd231 je 0x6bd26f
006bd233 or ecx, dword ptr [0xc34c28]
006bd239 or edx, dword ptr [0xc34c20]
006bd23f or esi, dword ptr [0xc34c24]
006bd245 or eax, dword ptr [0xc34c2c]
006bd24b mov dword ptr [ebp - 0xfc], edx
006bd251 mov dword ptr [ebp - 0xf8], esi
006bd257 mov dword ptr [ebp - 0xd4], ecx
006bd25d mov dword ptr [ebp - 0xf4], ecx
006bd263 mov dword ptr [ebp - 0xdc], eax
006bd269 mov dword ptr [ebp - 0xf0], eax
006bd26f mov edi, dword ptr [edi + 0x168]
006bd275 and edi, 0x1000
006bd27b or edi, 0
006bd27e je 0x6bd2cb
006bd280 or ecx, dword ptr [0xc34c08]
006bd286 or edx, dword ptr [0xc34c00]
006bd28c or esi, dword ptr [0xc34c04]
006bd292 or eax, dword ptr [0xc34c0c]
006bd298 mov byte ptr [ebp - 0xe1], 1
006bd29f mov dword ptr [ebp - 0xdc], eax
006bd2a5 mov dword ptr [ebp - 0xf0], eax
006bd2ab mov al, byte ptr [ebp - 0xe1]
006bd2b1 mov dword ptr [ebp - 0xfc], edx
006bd2b7 mov dword ptr [ebp - 0xf8], esi
006bd2bd mov dword ptr [ebp - 0xd4], ecx
006bd2c3 mov dword ptr [ebp - 0xf4], ecx
006bd2c9 jmp 0x6bd2cd
006bd2cb xor al, al
006bd2cd test al, al
006bd2cf mov edi, 0x1a
006bd2d4 mov ecx, 5
006bd2d9 cmove ecx, edi
006bd2dc mov edi, dword ptr [ebp - 0x100]
006bd2e2 mov dword ptr [ebp - 0x108], ecx
006bd2e8 xor eax, eax
006bd2ea mov ecx, dword ptr [ebp - 0xec]
006bd2f0 and ecx, 0x80000
006bd2f6 or eax, ecx
006bd2f8 je 0x6bd342
006bd2fa mov eax, dword ptr [ebp - 0xd4]
006bd300 or eax, dword ptr [0xc349d8]
006bd306 or edx, dword ptr [0xc349d0]
006bd30c or esi, dword ptr [0xc349d4]
006bd312 mov dword ptr [ebp - 0xd4], eax
006bd318 mov dword ptr [ebp - 0xf4], eax
006bd31e mov eax, dword ptr [ebp - 0xdc]
006bd324 or eax, dword ptr [0xc349dc]
006bd32a mov dword ptr [ebp - 0xfc], edx
006bd330 mov dword ptr [ebp - 0xf8], esi
006bd336 mov dword ptr [ebp - 0xdc], eax
006bd33c mov dword ptr [ebp - 0xf0], eax
006bd342 mov ecx, dword ptr [edi + 0x16c]
006bd348 xor eax, eax
006bd34a and ecx, 0x40000
006bd350 or eax, ecx
006bd352 mov ecx, dword ptr [ebp - 0xd4]
006bd358 je 0x6bd3a0
006bd35a mov eax, dword ptr [ebp - 0xdc]
006bd360 or edx, dword ptr [0xc349e0]
006bd366 or esi, dword ptr [0xc349e4]
006bd36c or ecx, dword ptr [0xc349e8]
006bd372 or eax, dword ptr [0xc349ec]
006bd378 mov dword ptr [ebp - 0xfc], edx
006bd37e mov dword ptr [ebp - 0xf8], esi
006bd384 mov dword ptr [ebp - 0xf4], ecx
006bd38a mov dword ptr [ebp - 0xdc], eax
006bd390 mov dword ptr [ebp - 0xf0], eax
006bd396 mov dword ptr [ebp - 0x108], 0x29
006bd3a0 mov eax, dword ptr [edi + 0x16c]
006bd3a6 and eax, 0x100000
006bd3ab mov dword ptr [ebp - 0xec], eax
006bd3b1 xor eax, eax
006bd3b3 or eax, dword ptr [ebp - 0xec]
006bd3b9 je 0x6bd3f1
006bd3bb or edx, dword ptr [0xc349c0]
006bd3c1 or esi, dword ptr [0xc349c4]
006bd3c7 or ecx, dword ptr [0xc349c8]
006bd3cd mov eax, dword ptr [ebp - 0xdc]
006bd3d3 or eax, dword ptr [0xc349cc]
006bd3d9 mov dword ptr [ebp - 0xfc], edx
006bd3df mov dword ptr [ebp - 0xf8], esi
006bd3e5 mov dword ptr [ebp - 0xf4], ecx
006bd3eb mov dword ptr [ebp - 0xf0], eax
006bd3f1 mov esi, dword ptr [edi + 0x3ec]
006bd3f7 movq xmm0, qword ptr [0xb1f594]
006bd3ff mov eax, dword ptr [0xb1f59c]
006bd404 movq qword ptr [ebp - 0x158], xmm0
006bd40c mov dword ptr [ebp - 0xec], eax
006bd412 mov dword ptr [ebp - 0x150], eax
006bd418 test esi, esi
006bd41a jne 0x6bd434
006bd41c push 0xb6bf54
006bd421 push 0x10
006bd423 call 0xa112c0
006bd428 add esp, 8
006bd42b int3 
006bd434 mov ecx, dword ptr [ebp - 0x158]
006bd43a mov edx, esi
006bd43c shr edx, cl
006bd43e mov ecx, dword ptr [ebp - 0x154]
006bd444 xor edx, esi
006bd446 mov eax, edx
006bd448 movss xmm2, dword ptr [0xbaab30]
006bd450 shl eax, cl
006bd452 mov ecx, dword ptr [ebp - 0xec]
006bd458 xor eax, edx
006bd45a mov esi, eax
006bd45c mov dword ptr [ebp - 0xd0], 0
006bd466 shr esi, cl
006bd468 xor esi, eax
006bd46a mov eax, esi
006bd46c shr eax, 0x1f
006bd46f cmp dword ptr [ebp - 0xe8], 0
006bd476 movd xmm0, esi
006bd47a cvtdq2pd xmm0, xmm0
006bd47e addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006bd487 cvtpd2ps xmm0, xmm0
006bd48b mulss xmm0, dword ptr [0xba9ff0]
006bd493 mulss xmm0, xmm2
006bd497 divss xmm2, xmm1
006bd49b movss dword ptr [ebp - 0x110], xmm0
006bd4a3 movss dword ptr [ebp - 0xc8], xmm2
006bd4ab jle 0x6bd749
006bd4b1 test esi, esi
006bd4b3 jne 0x6bd4cd
006bd4b5 push 0xb6bf54
006bd4ba push 0x10
006bd4bc call 0xa112c0
006bd4c1 add esp, 8
006bd4c4 int3 
006bd4cd mov ecx, dword ptr [ebp - 0x158]
006bd4d3 mov eax, esi
006bd4d5 shr eax, cl
006bd4d7 mov ecx, dword ptr [ebp - 0x154]
006bd4dd xor eax, esi
006bd4df mov edx, eax
006bd4e1 shl edx, cl
006bd4e3 mov ecx, dword ptr [ebp - 0xec]
006bd4e9 xor edx, eax
006bd4eb mov esi, edx
006bd4ed shr esi, cl
006bd4ef xor esi, edx
006bd4f1 mov eax, esi
006bd4f3 shr eax, 0x1f
006bd4f6 movd xmm0, esi
006bd4fa cvtdq2pd xmm0, xmm0
006bd4fe addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006bd507 cvtpd2ps xmm1, xmm0
006bd50b movd xmm0, dword ptr [ebp - 0xd0]
006bd513 mulss xmm1, dword ptr [0xba9ff0]
006bd51b cvtdq2ps xmm0, xmm0
006bd51e subss xmm1, dword ptr [0xbaa2d0]
006bd526 mulss xmm0, xmm2
006bd52a addss xmm0, dword ptr [ebp - 0x110]
006bd532 mulss xmm1, xmm2
006bd536 addss xmm0, xmm1
006bd53a mulss xmm0, dword ptr [0xbaa088]
006bd542 movss dword ptr [ebp - 0xd4], xmm0
006bd54a call 0x41d520
006bd54f movss dword ptr [ebp - 0xdc], xmm0
006bd557 movss xmm0, dword ptr [ebp - 0xd4]
006bd55f call 0x41d540
006bd564 movss dword ptr [ebp - 0xd4], xmm0
006bd56c test esi, esi
006bd56e jne 0x6bd580
006bd570 push 0xb6bf54
006bd575 push 0x10
006bd577 call 0xa112c0
006bd57c add esp, 8
006bd57f int3 
006bd580 mov ecx, dword ptr [ebp - 0x158]
006bd586 mov eax, esi
006bd588 shr eax, cl
006bd58a mov ecx, dword ptr [ebp - 0x154]
006bd590 xor eax, esi
006bd592 mov edx, eax
006bd594 shl edx, cl
006bd596 mov ecx, dword ptr [ebp - 0xec]
006bd59c xor edx, eax
006bd59e mov eax, edx
006bd5a0 shr eax, cl
006bd5a2 xor eax, edx
006bd5a4 mov dword ptr [ebp - 0xcc], eax
006bd5aa movd xmm0, eax
006bd5ae cvtdq2pd xmm0, xmm0
006bd5b2 shr eax, 0x1f
006bd5b5 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006bd5be cvtpd2ps xmm1, xmm0
006bd5c2 mulss xmm1, dword ptr [0xba9ff0]
006bd5ca mulss xmm1, dword ptr [0xbaa75c]
006bd5d2 addss xmm1, dword ptr [0xbaa7e8]
006bd5da movaps xmm0, xmm1
006bd5dd mulss xmm1, dword ptr [ebp - 0xdc]
006bd5e5 mulss xmm0, dword ptr [ebp - 0xd4]
006bd5ed movss dword ptr [ebp - 0xdc], xmm1
006bd5f5 movss dword ptr [ebp - 0x190], xmm1
006bd5fd movss dword ptr [ebp - 0xd4], xmm0
006bd605 movss dword ptr [ebp - 0x194], xmm0
006bd60d call 0x6eef60
006bd612 movss xmm1, dword ptr [ebp - 0xd4]
006bd61a mov esi, eax
006bd61c movss xmm0, dword ptr [ebp - 0xdc]
006bd624 mulss xmm0, xmm0
006bd628 mulss xmm1, xmm1
006bd62c addss xmm0, xmm1
006bd630 call 0x435a50
006bd635 movss xmm2, dword ptr [ebp - 0xd4]
006bd63d xorps xmm1, xmm1
006bd640 comiss xmm0, xmm1
006bd643 jbe 0x6bd65f
006bd645 movss xmm1, dword ptr [0xbaa454]
006bd64d divss xmm1, xmm0
006bd651 mulss xmm2, xmm1
006bd655 mulss xmm1, dword ptr [ebp - 0xdc]
006bd65d jmp 0x6bd667
006bd65f movss xmm1, dword ptr [ebp - 0xdc]
006bd667 movss xmm0, dword ptr [edi + 0x3b4]
006bd66f lea eax, [ebp - 0x194]
006bd675 mulss xmm0, dword ptr [edi + 0x370]
006bd67d mov ecx, dword ptr [0xc71678]
006bd683 push esi
006bd684 push 0
006bd686 addss xmm0, dword ptr [0xbaa454]
006bd68e push edi
006bd68f push eax
006bd690 lea eax, [ebp - 0x19c]
006bd696 push eax
006bd697 push dword ptr [ebp - 0x108]
006bd69d mulss xmm2, xmm0
006bd6a1 push 2
006bd6a3 mulss xmm1, xmm0
006bd6a7 addss xmm2, dword ptr [edi + 0x33c]
006bd6af addss xmm1, dword ptr [edi + 0x340]
006bd6b7 movss dword ptr [ebp - 0x19c], xmm2
006bd6bf movss dword ptr [ebp - 0x198], xmm1
006bd6c7 call 0x428b20
006bd6cc movss xmm0, dword ptr [ebp - 0x104]
006bd6d4 mov esi, eax
006bd6d6 mov ecx, dword ptr [esi]
006bd6d8 push ecx
006bd6d9 mov dword ptr [esi + 0x34], 1
006bd6e0 movss dword ptr [esp], xmm0
006bd6e5 mov edx, dword ptr [ecx + 0x40]
006bd6e8 mov ecx, esi
006bd6ea call edx
006bd6ec movups xmm0, xmmword ptr [ebp - 0xfc]
006bd6f3 sub esp, 0x10
006bd6f6 mov ecx, esi
006bd6f8 mov eax, esp
006bd6fa movups xmmword ptr [eax], xmm0
006bd6fd call 0x676150
006bd702 mov eax, dword ptr [esi]
006bd704 lea ecx, [ebp - 0x98]
006bd70a push 1
006bd70c push 0
006bd70e push 0xff
006bd713 push -1
006bd715 push ecx
006bd716 mov ecx, esi
006bd718 call dword ptr [eax + 0x3c]
006bd71b mov eax, dword ptr [esi]
006bd71d mov ecx, esi
006bd71f call dword ptr [eax + 0xc]
006bd722 mov eax, dword ptr [ebp - 0xd0]
006bd728 movss xmm2, dword ptr [ebp - 0xc8]
006bd730 inc eax
006bd731 mov esi, dword ptr [ebp - 0xcc]
006bd737 mov dword ptr [ebp - 0xd0], eax
006bd73d cmp eax, dword ptr [ebp - 0xe8]
006bd743 jl 0x6bd4b1
006bd749 mov eax, dword ptr [edi]
006bd74b mov ecx, edi
006bd74d mov eax, dword ptr [eax + 0x48]
006bd750 call eax
006bd752 test al, al
006bd754 je 0x6bd9cb
006bd75a mov eax, dword ptr [0xc71678]
006bd75f mov ecx, dword ptr [eax + 0x18300]
006bd765 cmp byte ptr [ecx + 0x7768], 0
006bd76c je 0x6bd9cb
006bd772 push ecx
006bd773 lea eax, [edi + 0x33c]
006bd779 mov dword ptr [esp], 0xc1200000
006bd780 push eax
006bd781 call 0x813360
006bd786 test al, al
006bd788 je 0x6bd9cb
006bd78e call 0x6eef60
006bd793 movd xmm0, eax
006bd797 cvtdq2pd xmm0, xmm0
006bd79b shr eax, 0x1f
006bd79e addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006bd7a7 mov eax, dword ptr [0xc71678]
006bd7ac mov ecx, dword ptr [eax + 4]
006bd7af cvtpd2ps xmm0, xmm0
006bd7b3 mulss xmm0, dword ptr [0xba9ff4]
006bd7bb mulss xmm0, dword ptr [0xbaa198]
006bd7c3 addss xmm0, dword ptr [0xbaa3e0]
006bd7cb movss dword ptr [ebp - 0xd4], xmm0
006bd7d3 cmp ecx, 4
006bd7d6 je 0x6bd7e1
006bd7d8 cmp ecx, 5
006bd7db je 0x6bd7e1
006bd7dd mov eax, dword ptr [eax]
006bd7df jmp 0x6bd7e4
006bd7e1 mov eax, dword ptr [eax]
006bd7e3 inc eax
006bd7e4 movss xmm0, dword ptr [edi + 0x384]
006bd7ec mov ecx, edi
006bd7ee mulss xmm0, dword ptr [0xbaa0bc]
006bd7f6 movd xmm1, eax
006bd7fa mov eax, dword ptr [edi]
006bd7fc cvtdq2ps xmm1, xmm1
006bd7ff mov eax, dword ptr [eax + 0x4c]
006bd802 mulss xmm1, dword ptr [0xbaa2d0]
006bd80a addss xmm1, dword ptr [0xbaa6bc]
006bd812 addss xmm1, xmm0
006bd816 movss dword ptr [ebp - 0x110], xmm1
006bd81e call eax
006bd820 test al, al
006bd822 je 0x6bd836
006bd824 movss xmm0, dword ptr [ebp - 0xd4]
006bd82c mulss xmm0, dword ptr [0xbaa528]
006bd834 jmp 0x6bd84f
006bd836 cmp byte ptr [edi + 0xc63], 0
006bd83d je 0x6bd857
006bd83f movss xmm0, dword ptr [ebp - 0xd4]
006bd847 mulss xmm0, dword ptr [0xbaa4b0]
006bd84f movss dword ptr [ebp - 0xd4], xmm0
006bd857 movss xmm1, dword ptr [edi + 0x364]
006bd85f mulss xmm1, dword ptr [0xbaa87c]
006bd867 movss xmm2, dword ptr [edi + 0x360]
006bd86f mulss xmm2, dword ptr [0xbaa87c]
006bd877 movaps xmm0, xmm1
006bd87a movss dword ptr [ebp - 0x104], xmm1
006bd882 mulss xmm0, xmm1
006bd886 movss dword ptr [ebp - 0xdc], xmm1
006bd88e movaps xmm1, xmm2
006bd891 mulss xmm1, xmm2
006bd895 movss dword ptr [ebp - 0xcc], xmm2
006bd89d movss dword ptr [ebp - 0xe0], xmm2
006bd8a5 addss xmm0, xmm1
006bd8a9 call 0x435a50
006bd8ae movss xmm1, dword ptr [0xbaa7e8]
006bd8b6 comiss xmm0, xmm1
006bd8b9 jbe 0x6bd8eb
006bd8bb xorps xmm2, xmm2
006bd8be comiss xmm0, xmm2
006bd8c1 jbe 0x6bd8eb
006bd8c3 divss xmm1, xmm0
006bd8c7 movss xmm0, dword ptr [ebp - 0xcc]
006bd8cf mulss xmm0, xmm1
006bd8d3 mulss xmm1, dword ptr [ebp - 0x104]
006bd8db movss dword ptr [ebp - 0xe0], xmm0
006bd8e3 movss dword ptr [ebp - 0xdc], xmm1
006bd8eb mov esi, dword ptr [0xc71678]
006bd8f1 call 0x6eef60
006bd8f6 push 0
006bd8f8 push eax
006bd8f9 push 0x28d
006bd8fe lea ecx, [esi + 0x1baa8]
006bd904 call 0x9be140
006bd909 mov edx, dword ptr [edi + 0x3dc]
006bd90f mov esi, eax
006bd911 test edx, edx
006bd913 jne 0x6bd92f
006bd915 push 0xb6bf54
006bd91a push 0x10
006bd91c call 0xa112c0
006bd921 mov edx, dword ptr [edi + 0x3dc]
006bd927 add esp, 8
006bd92a test edx, edx
006bd92c jne 0x6bd92f
006bd92e int3 
006bd92f mov ecx, dword ptr [edi + 0x3e0]
006bd935 mov eax, edx
006bd937 shr eax, cl
006bd939 mov ecx, dword ptr [edi + 0x3e4]
006bd93f xor eax, edx
006bd941 mov edx, eax
006bd943 shl edx, cl
006bd945 mov ecx, dword ptr [edi + 0x3e8]
006bd94b xor edx, eax
006bd94d mov eax, edx
006bd94f shr eax, cl
006bd951 mov ecx, dword ptr [0xc71678]
006bd957 xor eax, edx
006bd959 push eax
006bd95a push 0
006bd95c push esi
006bd95d mov dword ptr [edi + 0x3dc], eax
006bd963 lea eax, [ebp - 0xe0]
006bd969 push eax
006bd96a lea eax, [edi + 0x33c]
006bd970 push eax
006bd971 push 0x90
006bd976 push 0x3e8
006bd97b call 0x428b20
006bd980 movss xmm0, dword ptr [ebp - 0x110]
006bd988 mov esi, eax
006bd98a mov ecx, dword ptr [esi]
006bd98c push ecx
006bd98d movss dword ptr [esp], xmm0
006bd992 mov edx, dword ptr [ecx + 0x40]
006bd995 mov ecx, esi
006bd997 call edx
006bd999 movss xmm1, dword ptr [ebp - 0xd4]
006bd9a1 mov ecx, esi
006bd9a3 movaps xmm0, xmm1
006bd9a6 mulss xmm1, dword ptr [0xc37940]
006bd9ae mulss xmm0, dword ptr [0xc3793c]
006bd9b6 movss dword ptr [esi + 0xe8], xmm1
006bd9be movss dword ptr [esi + 0xe4], xmm0
006bd9c6 mov eax, dword ptr [esi]
006bd9c8 call dword ptr [eax + 0xc]
006bd9cb mov eax, dword ptr [edi]
006bd9cd mov ecx, edi
006bd9cf mov eax, dword ptr [eax + 0x48]
006bd9d2 call eax
006bd9d4 test al, al
006bd9d6 je 0x6bdc72
006bd9dc mov esi, dword ptr [0xc71678]
006bd9e2 lea eax, [edi + 0x33c]
006bd9e8 push ecx
006bd9e9 mov dword ptr [esp], 0xc1200000
006bd9f0 push eax
006bd9f1 mov ecx, dword ptr [esi + 0x18300]
006bd9f7 call 0x813360
006bd9fc test al, al
006bd9fe je 0x6bdc72
006bda04 mov eax, dword ptr [esi + 0x1baac]
006bda0a add esi, 0x1baa8
006bda10 xor edx, edx
006bda12 mov dword ptr [ebp - 0xd4], edx
006bda18 sub eax, dword ptr [esi]
006bda1a sar eax, 2
006bda1d test eax, eax
006bda1f je 0x6bdc72
006bda25 mov ecx, dword ptr [esi + 4]
006bda28 mov eax, ecx
006bda2a sub eax, dword ptr [esi]
006bda2c sar eax, 2
006bda2f test eax, eax
006bda31 jne 0x6bda4b
006bda33 push 0xb7e6bc
006bda38 push 0x10
006bda3a call 0xa112c0
006bda3f mov ecx, dword ptr [esi + 4]
006bda42 add esp, 8
006bda45 mov edx, dword ptr [ebp - 0xd4]
006bda4b mov eax, dword ptr [esi]
006bda4d sub ecx, eax
006bda4f sar ecx, 2
006bda52 cmp edx, ecx
006bda54 jae 0x6bda59
006bda56 lea eax, [eax + edx*4]
006bda59 mov eax, dword ptr [eax]
006bda5b mov dword ptr [ebp - 0xd0], eax
006bda61 cmp dword ptr [eax + 0x2c], 0
006bda65 jne 0x6bdaf1
006bda6b push 0
006bda6d push 0x295
006bda72 mov ecx, eax
006bda74 call 0x7706e0
006bda79 test al, al
006bda7b je 0x6bdaeb
006bda7d mov eax, dword ptr [0xc71678]
006bda82 xor esi, esi
006bda84 mov ecx, dword ptr [eax + 0x18300]
006bda8a mov edx, dword ptr [ecx + 0x1264]
006bda90 test edx, edx
006bda92 je 0x6bdac8
006bda94 mov ecx, dword ptr [ecx + 0x125c]
006bda9a mov edi, dword ptr [ebp - 0xd0]
006bdaa0 mov eax, dword ptr [ecx]
006bdaa2 cmp dword ptr [eax + 0x28], 3
006bdaa6 jne 0x6bdaba
006bdaa8 cmp byte ptr [eax + 0xd77], 0
006bdaaf je 0x6bdaba
006bdab1 cmp dword ptr [eax + 0x410], edi
006bdab7 jne 0x6bdaba
006bdab9 inc esi
006bdaba add ecx, 4
006bdabd sub edx, 1
006bdac0 jne 0x6bdaa0
006bdac2 mov edi, dword ptr [ebp - 0x100]
006bdac8 mov ecx, dword ptr [ebp - 0xd0]
006bdace push 0
006bdad0 push 0x295
006bdad5 call 0x770ca0
006bdada mov ecx, 1
006bdadf cmp eax, ecx
006bdae1 cmovg ecx, eax
006bdae4 lea eax, [ecx + ecx*4]
006bdae7 cmp esi, eax
006bdae9 jb 0x6bdb19
006bdaeb mov edx, dword ptr [ebp - 0xd4]
006bdaf1 mov esi, dword ptr [0xc71678]
006bdaf7 inc edx
006bdaf8 add esi, 0x1baa8
006bdafe mov dword ptr [ebp - 0xd4], edx
006bdb04 mov eax, dword ptr [esi + 4]
006bdb07 sub eax, dword ptr [esi]
006bdb09 sar eax, 2
006bdb0c cmp edx, eax
006bdb0e jb 0x6bda25
006bdb14 jmp 0x6bdc72
006bdb19 mov esi, dword ptr [edi + 0x3ec]
006bdb1f movq xmm0, qword ptr [0xb1f6fc]
006bdb27 mov eax, dword ptr [0xb1f704]
006bdb2c movq qword ptr [ebp - 0x1b0], xmm0
006bdb34 mov dword ptr [ebp - 0xc8], eax
006bdb3a mov dword ptr [ebp - 0x1a8], eax
006bdb40 test esi, esi
006bdb42 jne 0x6bdb54
006bdb44 push 0xb6bf54
006bdb49 push 0x10
006bdb4b call 0xa112c0
006bdb50 add esp, 8
006bdb53 int3 
006bdb54 mov ecx, dword ptr [ebp - 0x1b0]
006bdb5a mov edx, esi
006bdb5c shr edx, cl
006bdb5e mov ecx, dword ptr [ebp - 0x1ac]
006bdb64 xor edx, esi
006bdb66 mov eax, edx
006bdb68 shl eax, cl
006bdb6a mov ecx, dword ptr [ebp - 0xc8]
006bdb70 xor eax, edx
006bdb72 mov esi, eax
006bdb74 shr esi, cl
006bdb76 xor esi, eax
006bdb78 mov eax, 0xf0f0f0f1
006bdb7d mul esi
006bdb7f mov eax, esi
006bdb81 shr edx, 4
006bdb84 mov ecx, edx
006bdb86 shl ecx, 4
006bdb89 add ecx, edx
006bdb8b sub eax, ecx
006bdb8d mov eax, dword ptr [eax*4 + 0xb67420]
006bdb94 mov dword ptr [ebp - 0xcc], eax
006bdb9a test esi, esi
006bdb9c jne 0x6bdbae
006bdb9e push 0xb6bf54
006bdba3 push 0x10
006bdba5 call 0xa112c0
006bdbaa add esp, 8
006bdbad int3 
006bdbae mov ecx, dword ptr [ebp - 0x1b0]
006bdbb4 mov eax, esi
006bdbb6 shr eax, cl
006bdbb8 mov ecx, dword ptr [ebp - 0x1ac]
006bdbbe xor eax, esi
006bdbc0 mov edx, eax
006bdbc2 lea esi, [edi + 0x33c]
006bdbc8 shl edx, cl
006bdbca mov ecx, dword ptr [ebp - 0xc8]
006bdbd0 xor edx, eax
006bdbd2 mov eax, edx
006bdbd4 shr eax, cl
006bdbd6 mov ecx, dword ptr [0xc71678]
006bdbdc xor eax, edx
006bdbde push eax
006bdbdf push 0xd903
006bdbe4 push dword ptr [ebp - 0xd0]
006bdbea push 0xc7b640
006bdbef push esi
006bdbf0 push dword ptr [ebp - 0xcc]
006bdbf6 push 3
006bdbf8 call 0x428b20
006bdbfd mov ecx, eax
006bdbff mov edx, dword ptr [eax]
006bdc01 call dword ptr [edx + 0xc]
006bdc04 call 0x6eef60
006bdc09 mov ecx, dword ptr [0xc71678]
006bdc0f push eax
006bdc10 push 0
006bdc12 push 0
006bdc14 push 0xc7b640
006bdc19 push esi
006bdc1a push 0xf
006bdc1c push 0x3e8
006bdc21 call 0x428b20
006bdc26 movaps xmm0, xmmword ptr [0xbac7b0]
006bdc2d mov esi, eax
006bdc2f push 1
006bdc31 push 0
006bdc33 push 0xff
006bdc38 mov ecx, dword ptr [esi]
006bdc3a lea eax, [ebp - 0x6c]
006bdc3d movups xmmword ptr [ebp - 0x6c], xmm0
006bdc41 push -1
006bdc43 movaps xmm0, xmmword ptr [0xbac4b0]
006bdc4a mov edx, dword ptr [ecx + 0x3c]
006bdc4d mov ecx, esi
006bdc4f push eax
006bdc50 movups xmmword ptr [ebp - 0x5c], xmm0
006bdc54 mov dword ptr [ebp - 0x4c], 0
006bdc5b mov dword ptr [ebp - 0x48], 0
006bdc62 mov dword ptr [ebp - 0x44], 0
006bdc69 call edx
006bdc6b mov eax, dword ptr [esi]
006bdc6d mov ecx, esi
006bdc6f call dword ptr [eax + 0xc]
006bdc72 mov eax, dword ptr [edi]
006bdc74 mov ecx, edi
006bdc76 mov eax, dword ptr [eax + 0x48]
006bdc79 call eax
006bdc7b test al, al
006bdc7d je 0x6be6d5
006bdc83 mov eax, dword ptr [0xc7169c]
006bdc88 mov esi, dword ptr [0xc71678]
006bdc8e mov ecx, dword ptr [eax + 0x2a41c]
006bdc94 mov eax, dword ptr [eax + 0x2a420]
006bdc9a sub eax, ecx
006bdc9c sar eax, 2
006bdc9f cmp eax, 0x72
006bdca2 jg 0x6bdca8
006bdca4 xor eax, eax
006bdca6 jmp 0x6bdcae
006bdca8 mov eax, dword ptr [ecx + 0x1c8]
006bdcae push eax
006bdcaf lea ecx, [esi + 0x1baa8]
006bdcb5 call 0x9be7f0
006bdcba mov ecx, dword ptr [esi + 0x1baa8]
006bdcc0 mov edx, dword ptr [esi + 0x1baac]
006bdcc6 mov byte ptr [ebp - 0xe1], al
006bdccc cmp ecx, edx
006bdcce je 0x6bdcf7
006bdcd0 mov eax, dword ptr [ecx]
006bdcd2 cmp dword ptr [eax + 0x2c], 0
006bdcd6 jne 0x6bdcea
006bdcd8 cmp byte ptr [eax + 0x20a9], 0
006bdcdf jne 0x6bdcea
006bdce1 cmp dword ptr [eax + 0x13c0], 0x16
006bdce8 je 0x6bdcff
006bdcea add ecx, 4
006bdced cmp ecx, edx
006bdcef jne 0x6bdcd0
006bdcf1 mov al, byte ptr [ebp - 0xe1]
006bdcf7 test al, al
006bdcf9 je 0x6bde9f
006bdcff mov esi, dword ptr [edi + 0x3ec]
006bdd05 movq xmm0, qword ptr [0xb1f75c]
006bdd0d mov eax, dword ptr [0xb1f764]
006bdd12 movq qword ptr [ebp - 0x1c0], xmm0
006bdd1a mov dword ptr [ebp - 0xc8], eax
006bdd20 mov dword ptr [ebp - 0x1b8], eax
006bdd26 test esi, esi
006bdd28 jne 0x6bdd3a
006bdd2a push 0xb6bf54
006bdd2f push 0x10
006bdd31 call 0xa112c0
006bdd36 add esp, 8
006bdd39 int3 
006bdd3a mov ecx, dword ptr [ebp - 0x1c0]
006bdd40 mov edx, esi
006bdd42 shr edx, cl
006bdd44 mov ecx, dword ptr [ebp - 0x1bc]
006bdd4a xor edx, esi
006bdd4c mov eax, edx
006bdd4e shl eax, cl
006bdd50 mov ecx, dword ptr [ebp - 0xc8]
006bdd56 xor eax, edx
006bdd58 mov esi, eax
006bdd5a shr esi, cl
006bdd5c xor esi, eax
006bdd5e mov eax, esi
006bdd60 and eax, 1
006bdd63 je 0x6bdd81
006bdd65 mov eax, dword ptr [edi + 0xb98]
006bdd6b and eax, 0x20000000
006bdd70 or eax, 0
006bdd73 jne 0x6bdd81
006bdd75 cmp byte ptr [ebp - 0xe1], al
006bdd7b je 0x6bde9f
006bdd81 test esi, esi
006bdd83 jne 0x6bdd95
006bdd85 push 0xb6bf54
006bdd8a push 0x10
006bdd8c call 0xa112c0
006bdd91 add esp, 8
006bdd94 int3 
006bdd95 mov ecx, dword ptr [ebp - 0x1c0]
006bdd9b mov edx, esi
006bdd9d shr edx, cl
006bdd9f mov ecx, dword ptr [ebp - 0x1bc]
006bdda5 xor edx, esi
006bdda7 mov eax, edx
006bdda9 shl eax, cl
006bddab mov ecx, dword ptr [ebp - 0xc8]
006bddb1 xor eax, edx
006bddb3 mov esi, eax
006bddb5 shr esi, cl
006bddb7 xor esi, eax
006bddb9 call 0x6eef60
006bddbe movd xmm0, eax
006bddc2 cvtdq2pd xmm0, xmm0
006bddc6 shr eax, 0x1f
006bddc9 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006bddd2 cvtpd2ps xmm0, xmm0
006bddd6 mulss xmm0, dword ptr [0xba9ff4]
006bddde mulss xmm0, dword ptr [0xbaa704]
006bdde6 addss xmm0, xmm0
006bddea movss dword ptr [ebp - 0xcc], xmm0
006bddf2 call 0x41d520
006bddf7 movss dword ptr [ebp - 0x110], xmm0
006bddff call 0x6eef60
006bde04 movd xmm1, eax
006bde08 cvtdq2pd xmm1, xmm1
006bde0c shr eax, 0x1f
006bde0f addsd xmm1, qword ptr [eax*8 + 0xbacb00]
006bde18 cvtpd2ps xmm0, xmm1
006bde1c mulss xmm0, dword ptr [0xba9ff4]
006bde24 mulss xmm0, dword ptr [0xbaa6fc]
006bde2c addss xmm0, dword ptr [0xbaa630]
006bde34 movss dword ptr [ebp - 0x104], xmm0
006bde3c movss xmm0, dword ptr [ebp - 0xcc]
006bde44 call 0x41d540
006bde49 movss xmm1, dword ptr [ebp - 0x104]
006bde51 lea eax, [ebp - 0xd8]
006bde57 mov ecx, dword ptr [0xc71678]
006bde5d push esi
006bde5e push 2
006bde60 push edi
006bde61 push eax
006bde62 mulss xmm0, xmm1
006bde66 lea eax, [edi + 0x33c]
006bde6c push eax
006bde6d mulss xmm1, dword ptr [ebp - 0x110]
006bde75 push 0xa
006bde77 push 5
006bde79 movss dword ptr [ebp - 0xd8], xmm0
006bde81 movss dword ptr [ebp - 0xd4], xmm1
006bde89 call 0x428b20
006bde8e mov ecx, eax
006bde90 mov edx, dword ptr [eax]
006bde92 mov dword ptr [eax + 0x540], 0x3c
006bde9c call dword ptr [edx + 0xc]
006bde9f mov ecx, dword ptr [0xc71678]
006bdea5 mov eax, dword ptr [ecx + 0x1baa8]
006bdeab mov edx, dword ptr [ecx + 0x1baac]
006bdeb1 cmp eax, edx
006bdeb3 je 0x6be25f
006bdeb9 nop dword ptr [eax]
006bdec0 mov ecx, dword ptr [eax]
006bdec2 cmp dword ptr [ecx + 0x2c], 0
006bdec6 jne 0x6bdeda
006bdec8 cmp byte ptr [ecx + 0x20a9], 0
006bdecf jne 0x6bdeda
006bded1 cmp dword ptr [ecx + 0x13c0], 0x21
006bded8 je 0x6bdee6
006bdeda add eax, 4
006bdedd cmp eax, edx
006bdedf jne 0x6bdec0
006bdee1 jmp 0x6be25f
006bdee6 mov eax, dword ptr [0xc71678]
006bdeeb mov ecx, dword ptr [edi + 0x16c]
006bdef1 and ecx, 0x80
006bdef7 mov eax, dword ptr [eax + 0x18300]
006bdefd mov esi, dword ptr [eax + 4]
006bdf00 xor eax, eax
006bdf02 or eax, ecx
006bdf04 je 0x6bdf0a
006bdf06 mov al, 1
006bdf08 jmp 0x6bdf0c
006bdf0a xor al, al
006bdf0c cmp dword ptr [edi + 0x32c], 0
006bdf13 jl 0x6bdf29
006bdf15 cmp dword ptr [esi + 0x40], 1
006bdf19 je 0x6bdf1f
006bdf1b test al, al
006bdf1d je 0x6bdf29
006bdf1f mov esi, 8
006bdf24 jmp 0x6bdfbe
006bdf29 movzx eax, word ptr [esi + 0x52]
006bdf2d cmp ax, 0xa
006bdf31 jge 0x6be25f
006bdf37 mov edx, dword ptr [edi + 0x3ec]
006bdf3d movq xmm0, qword ptr [0xb1f834]
006bdf45 mov ecx, dword ptr [0xb1f83c]
006bdf4b cwde 
006bdf4c inc eax
006bdf4d mov dword ptr [ebp - 0xcc], edx
006bdf53 movq qword ptr [ebp - 0x1c], xmm0
006bdf58 mov dword ptr [ebp - 0x104], ecx
006bdf5e mov dword ptr [ebp - 0x14], ecx
006bdf61 mov dword ptr [ebp - 0x110], eax
006bdf67 test edx, edx
006bdf69 jne 0x6bdf81
006bdf6b push 0xb6bf54
006bdf70 push 0x10
006bdf72 call 0xa112c0
006bdf77 add esp, 8
006bdf7a int3 
006bdf81 mov ecx, dword ptr [ebp - 0x1c]
006bdf84 mov eax, edx
006bdf86 shr eax, cl
006bdf88 mov ecx, dword ptr [ebp - 0x18]
006bdf8b xor eax, edx
006bdf8d mov edx, eax
006bdf8f shl edx, cl
006bdf91 mov ecx, dword ptr [ebp - 0x104]
006bdf97 xor eax, edx
006bdf99 mov edx, eax
006bdf9b shr edx, cl
006bdf9d mov ecx, dword ptr [ebp - 0x110]
006bdfa3 xor eax, edx
006bdfa5 test ecx, ecx
006bdfa7 je 0x6bdfb5
006bdfa9 xor edx, edx
006bdfab div ecx
006bdfad test edx, edx
006bdfaf jne 0x6be25f
006bdfb5 inc word ptr [esi + 0x52]
006bdfb9 mov esi, 1
006bdfbe mov eax, dword ptr [edi]
006bdfc0 mov ecx, edi
006bdfc2 mov dword ptr [ebp - 0xe8], 0x3c
006bdfcc mov eax, dword ptr [eax + 0x4c]
006bdfcf call eax
006bdfd1 test al, al
006bdfd3 je 0x6be05b
006bdfd9 mov ecx, dword ptr [0xc71678]
006bdfdf mov eax, dword ptr [ecx + 4]
006bdfe2 cmp eax, 4
006bdfe5 je 0x6bdff0
006bdfe7 cmp eax, 5
006bdfea je 0x6bdff0
006bdfec mov eax, dword ptr [ecx]
006bdfee jmp 0x6bdff8
006bdff0 mov eax, dword ptr [0xc71678]
006bdff5 mov eax, dword ptr [eax]
006bdff7 inc eax
006bdff8 movss xmm0, dword ptr [edi + 0x384]
006be000 sub esp, 8
006be003 movd xmm1, eax
006be007 cvtdq2ps xmm1, xmm1
006be00a mulss xmm1, dword ptr [0xbaa81c]
006be012 addss xmm1, dword ptr [0xbaa8fc]
006be01a divss xmm0, xmm1
006be01e movss dword ptr [ebp - 0xcc], xmm0
006be026 fld dword ptr [ebp - 0xcc]
006be02c fstp qword ptr [esp]
006be02f call 0xaf0911
006be034 fstp dword ptr [ebp - 0xcc]
006be03a cvttss2si eax, dword ptr [ebp - 0xcc]
006be042 mov ecx, 1
006be047 mov dword ptr [ebp - 0xe8], 0x5a
006be051 add esp, 8
006be054 cmp eax, ecx
006be056 cmovg ecx, eax
006be059 jmp 0x6be06f
006be05b cmp dword ptr [edi + 0xc64], 0
006be062 mov ecx, 1
006be067 mov eax, 2
006be06c cmovge ecx, eax
006be06f movq xmm0, qword ptr [0xb1f7b0]
006be077 cmp esi, ecx
006be079 mov eax, dword ptr [0xb1f7b8]
006be07e cmovl ecx, esi
006be081 movq qword ptr [ebp - 0x1d0], xmm0
006be089 cmp byte ptr [ebp - 0x109], 0
006be090 mov esi, dword ptr [edi + 0x3ec]
006be096 mov dword ptr [ebp - 0xd0], ecx
006be09c mov dword ptr [ebp - 0xc8], eax
006be0a2 mov dword ptr [ebp - 0x1c8], eax
006be0a8 je 0x6be110
006be0aa mov eax, ecx
006be0ac cdq 
006be0ad sub eax, edx
006be0af sar eax, 1
006be0b1 add eax, 2
006be0b4 mov dword ptr [ebp - 0xcc], eax
006be0ba test esi, esi
006be0bc jne 0x6be0ce
006be0be push 0xb6bf54
006be0c3 push 0x10
006be0c5 call 0xa112c0
006be0ca add esp, 8
006be0cd int3 
006be0ce mov ecx, dword ptr [ebp - 0x1d0]
006be0d4 mov eax, esi
006be0d6 shr eax, cl
006be0d8 mov ecx, dword ptr [ebp - 0x1cc]
006be0de xor eax, esi
006be0e0 mov edx, eax
006be0e2 shl edx, cl
006be0e4 mov ecx, dword ptr [ebp - 0xc8]
006be0ea xor edx, eax
006be0ec mov esi, edx
006be0ee shr esi, cl
006be0f0 mov ecx, dword ptr [ebp - 0xcc]
006be0f6 xor esi, edx
006be0f8 xor edx, edx
006be0fa test ecx, ecx
006be0fc je 0x6be102
006be0fe mov eax, esi
006be100 div ecx
006be102 mov ecx, dword ptr [ebp - 0xd0]
006be108 add ecx, edx
006be10a mov dword ptr [ebp - 0xd0], ecx
006be110 mov dword ptr [ebp - 0x108], 0
006be11a test ecx, ecx
006be11c jle 0x6be25f
006be122 test esi, esi
006be124 jne 0x6be136
006be126 push 0xb6bf54
006be12b push 0x10
006be12d call 0xa112c0
006be132 add esp, 8
006be135 int3 
006be136 mov ecx, dword ptr [ebp - 0x1d0]
006be13c mov edx, esi
006be13e shr edx, cl
006be140 mov ecx, dword ptr [ebp - 0x1cc]
006be146 xor edx, esi
006be148 mov eax, edx
006be14a shl eax, cl
006be14c mov ecx, dword ptr [ebp - 0xc8]
006be152 xor eax, edx
006be154 mov esi, eax
006be156 shr esi, cl
006be158 xor esi, eax
006be15a call 0x6eef60
006be15f movd xmm0, eax
006be163 cvtdq2pd xmm0, xmm0
006be167 shr eax, 0x1f
006be16a addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006be173 cvtpd2ps xmm0, xmm0
006be177 mulss xmm0, dword ptr [0xba9ff4]
006be17f mulss xmm0, dword ptr [0xbaa704]
006be187 addss xmm0, xmm0
006be18b movss dword ptr [ebp - 0xcc], xmm0
006be193 call 0x41d520
006be198 movss dword ptr [ebp - 0x110], xmm0
006be1a0 call 0x6eef60
006be1a5 movd xmm1, eax
006be1a9 cvtdq2pd xmm1, xmm1
006be1ad shr eax, 0x1f
006be1b0 addsd xmm1, qword ptr [eax*8 + 0xbacb00]
006be1b9 cvtpd2ps xmm0, xmm1
006be1bd mulss xmm0, dword ptr [0xba9ff4]
006be1c5 mulss xmm0, dword ptr [0xbaa6fc]
006be1cd addss xmm0, dword ptr [0xbaa630]
006be1d5 movss dword ptr [ebp - 0x104], xmm0
006be1dd movss xmm0, dword ptr [ebp - 0xcc]
006be1e5 call 0x41d540
006be1ea movss xmm2, dword ptr [ebp - 0x110]
006be1f2 lea eax, [ebp - 0x124]
006be1f8 mulss xmm0, dword ptr [ebp - 0x104]
006be200 mov ecx, dword ptr [0xc71678]
006be206 mulss xmm2, dword ptr [ebp - 0x104]
006be20e push esi
006be20f push 0
006be211 push edi
006be212 push eax
006be213 lea eax, [edi + 0x33c]
006be219 movss dword ptr [ebp - 0x124], xmm0
006be221 push eax
006be222 push 0x14
006be224 push 5
006be226 movss dword ptr [ebp - 0x120], xmm2
006be22e call 0x428b20
006be233 mov ecx, dword ptr [ebp - 0xe8]
006be239 mov edx, dword ptr [eax]
006be23b mov dword ptr [eax + 0x540], ecx
006be241 mov ecx, eax
006be243 call dword ptr [edx + 0xc]
006be246 mov eax, dword ptr [ebp - 0x108]
006be24c inc eax
006be24d mov dword ptr [ebp - 0x108], eax
006be253 cmp eax, dword ptr [ebp - 0xd0]
006be259 jl 0x6be122
006be25f xor eax, eax
006be261 mov dword ptr [ebp - 0xf8], 0
006be26b xor esi, esi
006be26d mov dword ptr [ebp - 0xec], eax
006be273 mov dword ptr [ebp - 0xf4], esi
006be279 mov dword ptr [ebp - 0xf0], eax
006be27f mov dword ptr [ebp - 4], eax
006be282 mov edx, dword ptr [0xc71678]
006be288 add edx, 0x1baa8
006be28e mov dword ptr [ebp - 0xc8], edx
006be294 mov eax, dword ptr [edx + 4]
006be297 sub eax, dword ptr [edx]
006be299 sar eax, 2
006be29c test eax, eax
006be29e je 0x6be6d5
006be2a4 xor edi, edi
006be2a6 mov ecx, dword ptr [edx + 4]
006be2a9 mov eax, ecx
006be2ab mov edx, dword ptr [edx]
006be2ad sub eax, edx
006be2af sar eax, 2
006be2b2 test eax, eax
006be2b4 jne 0x6be2d0
006be2b6 push 0xb7e6bc
006be2bb push 0x10
006be2bd call 0xa112c0
006be2c2 mov eax, dword ptr [ebp - 0xc8]
006be2c8 add esp, 8
006be2cb mov ecx, dword ptr [eax + 4]
006be2ce mov edx, dword ptr [eax]
006be2d0 sub ecx, edx
006be2d2 sar ecx, 2
006be2d5 cmp edi, ecx
006be2d7 jae 0x6be2dc
006be2d9 lea edx, [edx + edi*4]
006be2dc mov eax, dword ptr [edx]
006be2de mov dword ptr [ebp - 0xcc], eax
006be2e4 mov dword ptr [ebp - 0x104], eax
006be2ea cmp dword ptr [eax + 0x2c], 0
006be2ee jne 0x6be342
006be2f0 push 0
006be2f2 push 0x280
006be2f7 mov ecx, eax
006be2f9 call 0x7706e0
006be2fe test al, al
006be300 je 0x6be342
006be302 cmp esi, dword ptr [ebp - 0xec]
006be308 je 0x6be31d
006be30a mov eax, dword ptr [ebp - 0xcc]
006be310 mov dword ptr [esi], eax
006be312 add esi, 4
006be315 mov dword ptr [ebp - 0xf4], esi
006be31b jmp 0x6be342
006be31d lea eax, [ebp - 0x104]
006be323 push eax
006be324 push esi
006be325 lea ecx, [ebp - 0xf8]
006be32b call 0x42c920
006be330 mov eax, dword ptr [ebp - 0xf0]
006be336 mov esi, dword ptr [ebp - 0xf4]
006be33c mov dword ptr [ebp - 0xec], eax
006be342 mov edx, dword ptr [0xc71678]
006be348 inc edi
006be349 add edx, 0x1baa8
006be34f mov dword ptr [ebp - 0xc8], edx
006be355 mov eax, dword ptr [edx + 4]
006be358 sub eax, dword ptr [edx]
006be35a sar eax, 2
006be35d cmp edi, eax
006be35f jb 0x6be2a6
006be365 mov edx, dword ptr [ebp - 0xf8]
006be36b mov edi, dword ptr [ebp - 0x100]
006be371 cmp edx, esi
006be373 je 0x6be69c
006be379 mov eax, dword ptr [edi + 0x3ec]
006be37f mov ecx, edi
006be381 movq xmm0, qword ptr [0xb1f594]
006be389 mov dword ptr [ebp - 0xc8], eax
006be38f mov eax, dword ptr [0xb1f59c]
006be394 mov dword ptr [ebp - 0x104], eax
006be39a mov eax, dword ptr [edi]
006be39c movq qword ptr [ebp - 0x1c], xmm0
006be3a1 mov eax, dword ptr [eax + 0x4c]
006be3a4 call eax
006be3a6 test al, al
006be3a8 je 0x6be43a
006be3ae mov eax, dword ptr [0xc71678]
006be3b3 mov ecx, dword ptr [eax + 4]
006be3b6 cmp ecx, 4
006be3b9 je 0x6be3c4
006be3bb cmp ecx, 5
006be3be je 0x6be3c4
006be3c0 mov eax, dword ptr [eax]
006be3c2 jmp 0x6be3c7
006be3c4 mov eax, dword ptr [eax]
006be3c6 inc eax
006be3c7 movss xmm0, dword ptr [edi + 0x384]
006be3cf sub esp, 8
006be3d2 movd xmm1, eax
006be3d6 cvtdq2ps xmm1, xmm1
006be3d9 mulss xmm1, dword ptr [0xbaa81c]
006be3e1 addss xmm1, dword ptr [0xbaa8fc]
006be3e9 divss xmm0, xmm1
006be3ed movss dword ptr [ebp - 0xcc], xmm0
006be3f5 fld dword ptr [ebp - 0xcc]
006be3fb fstp qword ptr [esp]
006be3fe call 0xaf0911
006be403 fstp dword ptr [ebp - 0xcc]
006be409 fld dword ptr [ebp - 0xcc]
006be40f mov ecx, 8
006be414 fstp dword ptr [ebp - 0xcc]
006be41a cvttss2si eax, dword ptr [ebp - 0xcc]
006be422 add esp, 8
006be425 cmp eax, ecx
006be427 cmovl ecx, eax
006be42a mov dword ptr [ebp - 0xd0], ecx
006be430 test ecx, ecx
006be432 jle 0x6be696
006be438 jmp 0x6be460
006be43a cmp dword ptr [edi + 0xc64], 0
006be441 mov eax, 1
006be446 mov ecx, 2
006be44b cmovge eax, ecx
006be44e mov dword ptr [ebp - 0xd0], eax
006be454 nop dword ptr [eax]
006be458 nop dword ptr [eax + eax]
006be460 mov eax, esi
006be462 mov esi, dword ptr [ebp - 0xc8]
006be468 sub eax, dword ptr [ebp - 0xf8]
006be46e sar eax, 2
006be471 mov dword ptr [ebp - 0xcc], eax
006be477 test esi, esi
006be479 jne 0x6be48b
006be47b push 0xb6bf54
006be480 push 0x10
006be482 call 0xa112c0
006be487 add esp, 8
006be48a int3 
006be48b mov ecx, dword ptr [ebp - 0x1c]
006be48e mov eax, esi
006be490 shr eax, cl
006be492 mov ecx, dword ptr [ebp - 0x18]
006be495 xor eax, esi
006be497 mov edx, eax
006be499 shl edx, cl
006be49b mov ecx, dword ptr [ebp - 0x104]
006be4a1 xor edx, eax
006be4a3 mov eax, edx
006be4a5 shr eax, cl
006be4a7 mov ecx, dword ptr [ebp - 0xcc]
006be4ad xor eax, edx
006be4af xor edx, edx
006be4b1 mov dword ptr [ebp - 0xc8], eax
006be4b7 test ecx, ecx
006be4b9 je 0x6be4bd
006be4bb div ecx
006be4bd mov eax, dword ptr [ebp - 0xf8]
006be4c3 xor esi, esi
006be4c5 push esi
006be4c6 push 0x3b
006be4c8 mov ecx, dword ptr [eax + edx*4]
006be4cb mov dword ptr [ebp - 0x110], ecx
006be4d1 call 0x7706e0
006be4d6 movss xmm0, dword ptr [edi + 0x33c]
006be4de test al, al
006be4e0 movss dword ptr [ebp - 0x118], xmm0
006be4e8 mov eax, 1
006be4ed movss xmm0, dword ptr [edi + 0x340]
006be4f5 cmovne esi, eax
006be4f8 movss dword ptr [ebp - 0x114], xmm0
006be500 call 0x6eef60
006be505 movd xmm0, eax
006be509 cvtdq2pd xmm0, xmm0
006be50d shr eax, 0x1f
006be510 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006be519 cvtpd2ps xmm0, xmm0
006be51d mulss xmm0, dword ptr [0xba9ff4]
006be525 mulss xmm0, dword ptr [0xbaa704]
006be52d addss xmm0, xmm0
006be531 movss dword ptr [ebp - 0xcc], xmm0
006be539 call 0x41d540
006be53e movss dword ptr [ebp - 0xe8], xmm0
006be546 movss xmm0, dword ptr [ebp - 0xcc]
006be54e call 0x41d520
006be553 movss dword ptr [ebp - 0x108], xmm0
006be55b call 0x6eef60
006be560 movd xmm1, eax
006be564 cvtdq2pd xmm1, xmm1
006be568 shr eax, 0x1f
006be56b addsd xmm1, qword ptr [eax*8 + 0xbacb00]
006be574 cvtpd2ps xmm1, xmm1
006be578 mulss xmm1, dword ptr [0xba9ff4]
006be580 mulss xmm1, dword ptr [0xbaa81c]
006be588 movaps xmm0, xmm1
006be58b mulss xmm1, dword ptr [ebp - 0x108]
006be593 mulss xmm0, dword ptr [ebp - 0xe8]
006be59b addss xmm1, dword ptr [ebp - 0x114]
006be5a3 addss xmm0, dword ptr [ebp - 0x118]
006be5ab movss dword ptr [ebp - 0x114], xmm1
006be5b3 movss dword ptr [ebp - 0x118], xmm0
006be5bb call 0x6eef60
006be5c0 movd xmm0, eax
006be5c4 cvtdq2pd xmm0, xmm0
006be5c8 shr eax, 0x1f
006be5cb addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006be5d4 cvtpd2ps xmm1, xmm0
006be5d8 mulss xmm1, dword ptr [0xba9ff4]
006be5e0 mulss xmm1, dword ptr [0xbaa81c]
006be5e8 movaps xmm0, xmm1
006be5eb mulss xmm1, dword ptr [ebp - 0x108]
006be5f3 mulss xmm0, dword ptr [ebp - 0xe8]
006be5fb movss dword ptr [ebp - 0x120], xmm1
006be603 movss dword ptr [ebp - 0x124], xmm0
006be60b call 0x6eef60
006be610 mov ecx, dword ptr [0xc71678]
006be616 push eax
006be617 push esi
006be618 push edi
006be619 lea eax, [ebp - 0x124]
006be61f push eax
006be620 lea eax, [ebp - 0x118]
006be626 push eax
006be627 push 0xb3
006be62c push 0x3e8
006be631 call 0x428b20
006be636 mov ecx, dword ptr [eax + 0x3c4]
006be63c mov dword ptr [ebp - 0x11c], eax
006be642 lea esi, [eax + 0x3c4]
006be648 test ecx, ecx
006be64a je 0x6be664
006be64c lea eax, [ebp - 0xcc]
006be652 mov dword ptr [ebp - 0xcc], esi
006be658 push eax
006be659 add ecx, 0x3cc
006be65f call 0x4cf210
006be664 mov eax, dword ptr [ebp - 0x110]
006be66a mov dword ptr [esi], eax
006be66c test eax, eax
006be66e je 0x6be678
006be670 push esi
006be671 mov ecx, eax
006be673 call 0x4cdcf0
006be678 mov ecx, dword ptr [ebp - 0x11c]
006be67e mov eax, dword ptr [ecx]
006be680 call dword ptr [eax + 0xc]
006be683 sub dword ptr [ebp - 0xd0], 1
006be68a mov esi, dword ptr [ebp - 0xf4]
006be690 jne 0x6be460
006be696 mov edx, dword ptr [ebp - 0xf8]
006be69c test edx, edx
006be69e je 0x6be6d5
006be6a0 mov ecx, dword ptr [ebp - 0xec]
006be6a6 mov eax, edx
006be6a8 sub ecx, edx
006be6aa and ecx, 0xfffffffc
006be6ad cmp ecx, 0x1000
006be6b3 jb 0x6be6cb
006be6b5 mov edx, dword ptr [edx - 4]
006be6b8 add ecx, 0x23
006be6bb sub eax, edx
006be6bd add eax, -4
006be6c0 cmp eax, 0x1f
006be6c3 jbe 0x6be6cb
006be6c5 call dword ptr [0xb18894]
006be6cb push ecx
006be6cc push edx
006be6cd call 0xaef15c
006be6d2 add esp, 8
006be6d5 mov ecx, dword ptr [ebp - 0xc]
006be6d8 mov dword ptr fs:[0], ecx
006be6df pop ecx
006be6e0 pop edi
006be6e1 pop esi
006be6e2 mov ecx, dword ptr [ebp - 0x10]
006be6e5 xor ecx, ebp
006be6e7 call 0xaef12b
006be6ec mov esp, ebp
006be6ee pop ebp
006be6ef ret 
