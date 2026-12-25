0067af60 push ebp
0067af61 mov ebp, esp
0067af63 push -1
0067af65 push 0xaf7a50
0067af6a mov eax, dword ptr fs:[0]
0067af70 push eax
0067af71 sub esp, 0x194
0067af77 mov eax, dword ptr [0xbf93b4]
0067af7c xor eax, ebp
0067af7e mov dword ptr [ebp - 0x10], eax
0067af81 push esi
0067af82 push edi
0067af83 push eax
0067af84 lea eax, [ebp - 0xc]
0067af87 mov dword ptr fs:[0], eax
0067af8d mov dword ptr [ebp - 0xdc], edx
0067af93 mov edi, ecx
0067af95 mov dword ptr [ebp - 0x118], edi
0067af9b mov esi, dword ptr [ebp + 0x18]
0067af9e mov dword ptr [ebp - 0xac], esi
0067afa4 test edi, edi
0067afa6 je 0x67afce
0067afa8 test esi, esi
0067afaa je 0x67afe2
0067afac push esi
0067afad lea ecx, [ebp - 0x38]
0067afb0 call 0x431310
0067afb5 lea eax, [ebp - 0x38]
0067afb8 mov ecx, edi
0067afba push eax
0067afbb call 0x6acd10
0067afc0 test al, al
0067afc2 jne 0x67d1d5
0067afc8 mov edx, dword ptr [ebp - 0xdc]
0067afce test esi, esi
0067afd0 je 0x67afe2
0067afd2 mov eax, dword ptr [esi + 0x3c8]
0067afd8 mov dword ptr [ebp - 0xd8], eax
0067afde test eax, eax
0067afe0 jne 0x67afe8
0067afe2 mov dword ptr [ebp - 0xd8], esi
0067afe8 movss xmm0, dword ptr [edx]
0067afec movss dword ptr [ebp - 0x104], xmm0
0067aff4 movss xmm0, dword ptr [edx + 4]
0067aff9 movss dword ptr [ebp - 0x100], xmm0
0067b001 test esi, esi
0067b003 je 0x67b356
0067b009 mov eax, dword ptr [esi + 0x28]
0067b00c cmp eax, 8
0067b00f jne 0x67b0bc
0067b015 mov ecx, esi
0067b017 call 0x966650
0067b01c movss xmm2, dword ptr [edi + 0x33c]
0067b024 movss xmm3, dword ptr [edi + 0x340]
0067b02c test eax, eax
0067b02e je 0x67b050
0067b030 subss xmm2, dword ptr [eax + 0x33c]
0067b038 subss xmm3, dword ptr [eax + 0x340]
0067b040 movaps xmm1, xmm2
0067b043 movaps xmm0, xmm3
0067b046 mulss xmm1, xmm2
0067b04a mulss xmm0, xmm3
0067b04e jmp 0x67b066
0067b050 subss xmm2, dword ptr [edx]
0067b054 subss xmm3, xmm0
0067b058 movaps xmm0, xmm2
0067b05b movaps xmm1, xmm3
0067b05e mulss xmm0, xmm2
0067b062 mulss xmm1, xmm3
0067b066 addss xmm0, xmm1
0067b06a movss dword ptr [ebp - 0xd0], xmm3
0067b072 movss dword ptr [ebp - 0xb0], xmm2
0067b07a call 0x435a50
0067b07f comiss xmm0, dword ptr [0xba9fe4]
0067b086 jbe 0x67b31b
0067b08c movss xmm1, dword ptr [0xbaa454]
0067b094 divss xmm1, xmm0
0067b098 movaps xmm0, xmm1
0067b09b mulss xmm0, dword ptr [ebp - 0xb0]
0067b0a3 movss dword ptr [ebp - 0xb0], xmm0
0067b0ab movss xmm0, dword ptr [ebp - 0xd0]
0067b0b3 mulss xmm0, xmm1
0067b0b7 jmp 0x67b313
0067b0bc cmp eax, 2
0067b0bf jne 0x67b168
0067b0c5 movss xmm1, dword ptr [esi + 0x364]
0067b0cd movss xmm0, dword ptr [esi + 0x360]
0067b0d5 mulss xmm0, xmm0
0067b0d9 mulss xmm1, xmm1
0067b0dd addss xmm0, xmm1
0067b0e1 call 0x435a50
0067b0e6 movss xmm1, dword ptr [0xbaa08c]
0067b0ee comiss xmm1, xmm0
0067b0f1 jbe 0x67b120
0067b0f3 lea eax, [ebp - 0xbc]
0067b0f9 push eax
0067b0fa call 0x67f070
0067b0ff add esp, 4
0067b102 movss xmm1, dword ptr [eax + 4]
0067b107 movss dword ptr [ebp - 0xd0], xmm1
0067b10f movss xmm0, dword ptr [eax]
0067b113 movss dword ptr [ebp - 0xb0], xmm0
0067b11b jmp 0x67b31b
0067b120 mov eax, dword ptr [esi + 0x360]
0067b126 mov ecx, dword ptr [esi + 0x364]
0067b12c mov dword ptr [ebp - 0xec], eax
0067b132 lea eax, [ebp - 0xbc]
0067b138 mov dword ptr [ebp - 0xe8], ecx
0067b13e lea ecx, [ebp - 0xec]
0067b144 push eax
0067b145 call 0xa10030
0067b14a movss xmm0, dword ptr [eax + 4]
0067b14f movss dword ptr [ebp - 0xd0], xmm0
0067b157 movss xmm0, dword ptr [eax]
0067b15b movss dword ptr [ebp - 0xb0], xmm0
0067b163 jmp 0x67b31b
0067b168 cmp eax, 7
0067b16b jne 0x67b2c0
0067b171 mov ecx, esi
0067b173 call 0x435f50
0067b178 test al, al
0067b17a je 0x67b245
0067b180 mov eax, dword ptr [esi + 0x360]
0067b186 mov ecx, dword ptr [esi + 0x364]
0067b18c mov dword ptr [ebp - 0xec], eax
0067b192 lea eax, [ebp - 0xbc]
0067b198 mov dword ptr [ebp - 0xe8], ecx
0067b19e lea ecx, [ebp - 0xec]
0067b1a4 push eax
0067b1a5 call 0xa10030
0067b1aa movss xmm1, dword ptr [edi + 0x33c]
0067b1b2 lea ecx, [ebp - 0xec]
0067b1b8 movss xmm0, dword ptr [eax]
0067b1bc movss dword ptr [ebp - 0xb0], xmm0
0067b1c4 movss xmm0, dword ptr [eax + 4]
0067b1c9 mov eax, dword ptr [ebp - 0xdc]
0067b1cf movss dword ptr [ebp - 0xd0], xmm0
0067b1d7 movss xmm0, dword ptr [edi + 0x340]
0067b1df subss xmm1, dword ptr [eax]
0067b1e3 subss xmm0, dword ptr [eax + 4]
0067b1e8 lea eax, [ebp - 0xbc]
0067b1ee push eax
0067b1ef movss dword ptr [ebp - 0xec], xmm1
0067b1f7 movss dword ptr [ebp - 0xe8], xmm0
0067b1ff call 0xa10030
0067b204 movss xmm1, dword ptr [edi + 0x370]
0067b20c movss xmm2, dword ptr [edi + 0x33c]
0067b214 movaps xmm0, xmm1
0067b217 mulss xmm0, dword ptr [eax]
0067b21b mulss xmm1, dword ptr [eax + 4]
0067b220 subss xmm2, xmm0
0067b224 movss xmm0, dword ptr [edi + 0x340]
0067b22c subss xmm0, xmm1
0067b230 movss dword ptr [ebp - 0x104], xmm2
0067b238 movss dword ptr [ebp - 0x100], xmm0
0067b240 jmp 0x67b31b
0067b245 movss xmm0, dword ptr [esi + 0x41c]
0067b24d mulss xmm0, dword ptr [0xbaa088]
0067b255 movss dword ptr [ebp - 0xa8], xmm0
0067b25d call 0x41d520
0067b262 movss dword ptr [ebp - 0xd0], xmm0
0067b26a movss xmm0, dword ptr [ebp - 0xa8]
0067b272 call 0x41d540
0067b277 movss xmm2, dword ptr [edi + 0x370]
0067b27f movaps xmm1, xmm0
0067b282 movss xmm3, dword ptr [edi + 0x33c]
0067b28a movss xmm4, dword ptr [edi + 0x340]
0067b292 mulss xmm1, xmm2
0067b296 mulss xmm2, dword ptr [ebp - 0xd0]
0067b29e subss xmm3, xmm1
0067b2a2 movss dword ptr [ebp - 0xb0], xmm0
0067b2aa subss xmm4, xmm2
0067b2ae movss dword ptr [ebp - 0x104], xmm3
0067b2b6 movss dword ptr [ebp - 0x100], xmm4
0067b2be jmp 0x67b31b
0067b2c0 movss xmm0, dword ptr [edi + 0x33c]
0067b2c8 lea eax, [ebp - 0xbc]
0067b2ce movss xmm1, dword ptr [edi + 0x340]
0067b2d6 lea ecx, [ebp - 0xec]
0067b2dc subss xmm0, dword ptr [esi + 0x33c]
0067b2e4 subss xmm1, dword ptr [esi + 0x340]
0067b2ec push eax
0067b2ed movss dword ptr [ebp - 0xec], xmm0
0067b2f5 movss dword ptr [ebp - 0xe8], xmm1
0067b2fd call 0xa10030
0067b302 movss xmm0, dword ptr [eax]
0067b306 movss dword ptr [ebp - 0xb0], xmm0
0067b30e movss xmm0, dword ptr [eax + 4]
0067b313 movss dword ptr [ebp - 0xd0], xmm0
0067b31b mov ecx, dword ptr [esi + 0x28]
0067b31e cmp ecx, 2
0067b321 jne 0x67b3d1
0067b327 push 0xc34bc0
0067b32c lea edx, [ebp + 8]
0067b32f lea ecx, [ebp - 0xc4]
0067b335 call 0x417170
0067b33a add esp, 4
0067b33d mov ecx, dword ptr [eax]
0067b33f or ecx, dword ptr [eax + 4]
0067b342 jne 0x67cba7
0067b348 mov ecx, dword ptr [eax + 8]
0067b34b or ecx, dword ptr [eax + 0xc]
0067b34e jne 0x67cba7
0067b354 jmp 0x67b3d1
0067b356 movss xmm1, dword ptr [edi + 0x33c]
0067b35e subss xmm1, dword ptr [edx]
0067b362 movss xmm2, dword ptr [edi + 0x340]
0067b36a subss xmm2, xmm0
0067b36e movaps xmm0, xmm1
0067b371 movss dword ptr [ebp - 0xb0], xmm1
0067b379 mulss xmm0, xmm1
0067b37d movaps xmm1, xmm2
0067b380 movss dword ptr [ebp - 0xd0], xmm2
0067b388 mulss xmm1, xmm2
0067b38c addss xmm0, xmm1
0067b390 call 0x435a50
0067b395 comiss xmm0, dword ptr [0xba9fe4]
0067b39c jbe 0x67b3d1
0067b39e movss xmm1, dword ptr [0xbaa454]
0067b3a6 divss xmm1, xmm0
0067b3aa movaps xmm0, xmm1
0067b3ad mulss xmm0, dword ptr [ebp - 0xb0]
0067b3b5 movss dword ptr [ebp - 0xb0], xmm0
0067b3bd movss xmm0, dword ptr [ebp - 0xd0]
0067b3c5 mulss xmm0, xmm1
0067b3c9 movss dword ptr [ebp - 0xd0], xmm0
0067b3d1 push 0
0067b3d3 mov ecx, edi
0067b3d5 call 0x6ac560
0067b3da test al, al
0067b3dc je 0x67bece
0067b3e2 push 0xc34c30
0067b3e7 lea edx, [ebp + 8]
0067b3ea lea ecx, [ebp - 0xc4]
0067b3f0 call 0x417170
0067b3f5 add esp, 4
0067b3f8 mov ecx, dword ptr [eax]
0067b3fa or ecx, dword ptr [eax + 4]
0067b3fd jne 0x67b40b
0067b3ff mov ecx, dword ptr [eax + 8]
0067b402 or ecx, dword ptr [eax + 0xc]
0067b405 je 0x67b4c9
0067b40b push 0xc34ad0
0067b410 lea edx, [ebp + 8]
0067b413 lea ecx, [ebp - 0xc4]
0067b419 call 0x417170
0067b41e add esp, 4
0067b421 mov ecx, dword ptr [eax]
0067b423 or ecx, dword ptr [eax + 4]
0067b426 jne 0x67b48e
0067b428 mov ecx, dword ptr [eax + 8]
0067b42b or ecx, dword ptr [eax + 0xc]
0067b42e jne 0x67b48e
0067b430 push esi
0067b431 lea ecx, [ebp - 0x38]
0067b434 call 0x431310
0067b439 push 0
0067b43b sub esp, 0x2c
0067b43e mov eax, esp
0067b440 mov dword ptr [eax + 0x10], 0
0067b447 mov dword ptr [eax + 0x14], 0
0067b44e mov dword ptr [eax + 0x18], 0
0067b455 mov dword ptr [eax + 0x1c], 0
0067b45c mov dword ptr [eax], 0x3f800000
0067b462 mov dword ptr [eax + 4], 0x3f800000
0067b469 mov dword ptr [eax + 8], 0x3fa66666
0067b470 mov dword ptr [eax + 0xc], 0x3f800000
0067b477 mov dword ptr [eax + 0x20], 0x3e20a0a1
0067b47e mov dword ptr [eax + 0x24], 0x3e20a0a1
0067b485 mov dword ptr [eax + 0x28], 0x3e20a0a1
0067b48c jmp 0x67b4b4
0067b48e push esi
0067b48f lea ecx, [ebp - 0x38]
0067b492 call 0x431310
0067b497 movss xmm0, dword ptr [0xbaa198]
0067b49f push 0
0067b4a1 sub esp, 0x2c
0067b4a4 movaps xmm3, xmm0
0067b4a7 movaps xmm2, xmm0
0067b4aa movaps xmm1, xmm0
0067b4ad mov ecx, esp
0067b4af call 0x435a80
0067b4b4 push ecx
0067b4b5 mov dword ptr [esp], 0x3f666666
0067b4bc lea eax, [ebp - 0x38]
0067b4bf push 0x3c
0067b4c1 push eax
0067b4c2 mov ecx, edi
0067b4c4 call 0x6ad750
0067b4c9 push 0xc34bd0
0067b4ce lea edx, [ebp + 8]
0067b4d1 lea ecx, [ebp - 0xc4]
0067b4d7 call 0x417170
0067b4dc add esp, 4
0067b4df mov ecx, dword ptr [eax]
0067b4e1 or ecx, dword ptr [eax + 4]
0067b4e4 jne 0x67b4ee
0067b4e6 mov ecx, dword ptr [eax + 8]
0067b4e9 or ecx, dword ptr [eax + 0xc]
0067b4ec je 0x67b52b
0067b4ee mov eax, dword ptr [0xc71678]
0067b4f3 mov ecx, 0x3c
0067b4f8 push dword ptr [ebp - 0xac]
0067b4fe mov esi, 0x28
0067b503 cmp dword ptr [eax + 0x26614], 2
0067b50a cmovge esi, ecx
0067b50d lea ecx, [ebp - 0x38]
0067b510 call 0x431310
0067b515 push 0
0067b517 push ecx
0067b518 mov dword ptr [esp], 0
0067b51f lea eax, [ebp - 0x38]
0067b522 push esi
0067b523 push eax
0067b524 mov ecx, edi
0067b526 call 0x6ad500
0067b52b push 0xc34be0
0067b530 lea edx, [ebp + 8]
0067b533 lea ecx, [ebp - 0xc4]
0067b539 call 0x417170
0067b53e add esp, 4
0067b541 mov ecx, dword ptr [eax]
0067b543 or ecx, dword ptr [eax + 4]
0067b546 jne 0x67b550
0067b548 mov ecx, dword ptr [eax + 8]
0067b54b or ecx, dword ptr [eax + 0xc]
0067b54e je 0x67b587
0067b550 mov eax, dword ptr [0xc71678]
0067b555 lea ecx, [ebp - 0x38]
0067b558 push dword ptr [ebp - 0xac]
0067b55e mov esi, dword ptr [eax + 0x26614]
0067b564 call 0x431310
0067b569 cmp esi, 2
0067b56c mov ecx, 0xffffffce
0067b571 push 0
0067b573 mov eax, 0xffffffd3
0067b578 cmovl eax, ecx
0067b57b mov ecx, edi
0067b57d push eax
0067b57e lea eax, [ebp - 0x38]
0067b581 push eax
0067b582 call 0x6ad3c0
0067b587 push 0xc34c10
0067b58c lea edx, [ebp + 8]
0067b58f lea ecx, [ebp - 0xc4]
0067b595 call 0x417170
0067b59a add esp, 4
0067b59d mov ecx, dword ptr [eax]
0067b59f or ecx, dword ptr [eax + 4]
0067b5a2 jne 0x67b5ac
0067b5a4 mov ecx, dword ptr [eax + 8]
0067b5a7 or ecx, dword ptr [eax + 0xc]
0067b5aa je 0x67b5ce
0067b5ac push dword ptr [ebp - 0xac]
0067b5b2 lea ecx, [ebp - 0x38]
0067b5b5 call 0x431310
0067b5ba push 0
0067b5bc push 0
0067b5be push 0x96
0067b5c3 lea eax, [ebp - 0x38]
0067b5c6 mov ecx, edi
0067b5c8 push eax
0067b5c9 call 0x6ad870
0067b5ce push 0xc34bf0
0067b5d3 lea edx, [ebp + 8]
0067b5d6 lea ecx, [ebp - 0xc4]
0067b5dc call 0x417170
0067b5e1 add esp, 4
0067b5e4 mov ecx, dword ptr [eax]
0067b5e6 or ecx, dword ptr [eax + 4]
0067b5e9 jne 0x67b5f3
0067b5eb mov ecx, dword ptr [eax + 8]
0067b5ee or ecx, dword ptr [eax + 0xc]
0067b5f1 je 0x67b623
0067b5f3 call 0x6eef60
0067b5f8 xor edx, edx
0067b5fa mov ecx, 0x1e
0067b5ff div ecx
0067b601 push dword ptr [ebp - 0xac]
0067b607 lea ecx, [ebp - 0x38]
0067b60a lea esi, [edx + 0x96]
0067b610 call 0x431310
0067b615 push 0
0067b617 push esi
0067b618 lea eax, [ebp - 0x38]
0067b61b mov ecx, edi
0067b61d push eax
0067b61e call 0x6add70
0067b623 push 0xc34a60
0067b628 lea edx, [ebp + 8]
0067b62b lea ecx, [ebp - 0xc4]
0067b631 call 0x417170
0067b636 add esp, 4
0067b639 mov ecx, dword ptr [eax]
0067b63b or ecx, dword ptr [eax + 4]
0067b63e jne 0x67b64c
0067b640 mov ecx, dword ptr [eax + 8]
0067b643 or ecx, dword ptr [eax + 0xc]
0067b646 je 0x67b6cc
0067b64c mov eax, dword ptr [0xc71678]
0067b651 cmp dword ptr [eax + 0x26614], 2
0067b658 jl 0x67b683
0067b65a cmp dword ptr [edi + 0x28], 1
0067b65e jne 0x67b683
0067b660 mov esi, dword ptr [ebp - 0xac]
0067b666 lea ecx, [ebp - 0x38]
0067b669 push esi
0067b66a call 0x431310
0067b66f push 0
0067b671 push 0xffffff10
0067b676 lea eax, [ebp - 0x38]
0067b679 mov ecx, edi
0067b67b push eax
0067b67c call 0x6add70
0067b681 jmp 0x67b6d2
0067b683 mov eax, dword ptr [edi]
0067b685 mov ecx, edi
0067b687 mov eax, dword ptr [eax + 0x4c]
0067b68a call eax
0067b68c mov esi, dword ptr [ebp - 0xac]
0067b692 lea ecx, [ebp - 0x38]
0067b695 push esi
0067b696 test al, al
0067b698 je 0x67b6b3
0067b69a call 0x431310
0067b69f push 0
0067b6a1 push 0xfffffed4
0067b6a6 lea eax, [ebp - 0x38]
0067b6a9 mov ecx, edi
0067b6ab push eax
0067b6ac call 0x6add70
0067b6b1 jmp 0x67b6d2
0067b6b3 call 0x431310
0067b6b8 push 0
0067b6ba push 0xfa0a1f01
0067b6bf lea eax, [ebp - 0x38]
0067b6c2 mov ecx, edi
0067b6c4 push eax
0067b6c5 call 0x6add70
0067b6ca jmp 0x67b6d2
0067b6cc mov esi, dword ptr [ebp - 0xac]
0067b6d2 push 0xc34c20
0067b6d7 lea edx, [ebp + 8]
0067b6da lea ecx, [ebp - 0xc4]
0067b6e0 call 0x417170
0067b6e5 add esp, 4
0067b6e8 mov ecx, dword ptr [eax]
0067b6ea or ecx, dword ptr [eax + 4]
0067b6ed jne 0x67b6f7
0067b6ef mov ecx, dword ptr [eax + 8]
0067b6f2 or ecx, dword ptr [eax + 0xc]
0067b6f5 je 0x67b712
0067b6f7 push esi
0067b6f8 lea ecx, [ebp - 0x38]
0067b6fb call 0x431310
0067b700 push 0
0067b702 push 0xffffff6a
0067b707 lea eax, [ebp - 0x38]
0067b70a mov ecx, edi
0067b70c push eax
0067b70d call 0x6ae0a0
0067b712 push 0xc34c00
0067b717 lea edx, [ebp + 8]
0067b71a lea ecx, [ebp - 0xc4]
0067b720 call 0x417170
0067b725 add esp, 4
0067b728 mov ecx, dword ptr [eax]
0067b72a or ecx, dword ptr [eax + 4]
0067b72d jne 0x67b737
0067b72f mov ecx, dword ptr [eax + 8]
0067b732 or ecx, dword ptr [eax + 0xc]
0067b735 je 0x67b788
0067b737 mov eax, 0x28
0067b73c mov dword ptr [ebp - 0xa8], eax
0067b742 test esi, esi
0067b744 je 0x67b764
0067b746 cmp dword ptr [esi + 0x28], 0x3e8
0067b74d jne 0x67b764
0067b74f cmp dword ptr [esi + 0x2c], 0x93
0067b756 mov ecx, 0x50
0067b75b cmove eax, ecx
0067b75e mov dword ptr [ebp - 0xa8], eax
0067b764 push esi
0067b765 lea ecx, [ebp - 0x38]
0067b768 call 0x431310
0067b76d push 0
0067b76f push ecx
0067b770 mov dword ptr [esp], 0
0067b777 lea eax, [ebp - 0x38]
0067b77a push dword ptr [ebp - 0xa8]
0067b780 mov ecx, edi
0067b782 push eax
0067b783 call 0x6ae280
0067b788 push 0xc34a20
0067b78d lea edx, [ebp + 8]
0067b790 lea ecx, [ebp - 0xc4]
0067b796 call 0x417170
0067b79b add esp, 4
0067b79e mov ecx, dword ptr [eax]
0067b7a0 or ecx, dword ptr [eax + 4]
0067b7a3 jne 0x67b7ad
0067b7a5 mov ecx, dword ptr [eax + 8]
0067b7a8 or ecx, dword ptr [eax + 0xc]
0067b7ab je 0x67b7c5
0067b7ad push esi
0067b7ae lea ecx, [ebp - 0x38]
0067b7b1 call 0x431310
0067b7b6 push 0
0067b7b8 push 0x5a
0067b7ba lea eax, [ebp - 0x38]
0067b7bd mov ecx, edi
0067b7bf push eax
0067b7c0 call 0x6adf40
0067b7c5 push 0xc34700
0067b7ca lea edx, [ebp + 8]
0067b7cd lea ecx, [ebp - 0xc4]
0067b7d3 call 0x417170
0067b7d8 add esp, 4
0067b7db mov ecx, dword ptr [eax]
0067b7dd or ecx, dword ptr [eax + 4]
0067b7e0 jne 0x67b7ee
0067b7e2 mov ecx, dword ptr [eax + 8]
0067b7e5 or ecx, dword ptr [eax + 0xc]
0067b7e8 je 0x67ba6e
0067b7ee mov eax, dword ptr [edi]
0067b7f0 lea ecx, [ebp - 0xec]
0067b7f6 push ecx
0067b7f7 mov ecx, edi
0067b7f9 call dword ptr [eax + 0x58]
0067b7fc movss xmm2, dword ptr [ebp - 0xec]
0067b804 ucomiss xmm2, dword ptr [0xc7b640]
0067b80b movss xmm0, dword ptr [ebp - 0xe8]
0067b813 lahf 
0067b814 test ah, 0x44
0067b817 jp 0x67b82a
0067b819 ucomiss xmm0, dword ptr [0xc7b644]
0067b820 lahf 
0067b821 test ah, 0x44
0067b824 jnp 0x67ba6e
0067b82a movss xmm1, dword ptr [ebp - 0xd0]
0067b832 mulss xmm1, xmm0
0067b836 movss xmm0, dword ptr [ebp - 0xb0]
0067b83e mulss xmm0, xmm2
0067b842 addss xmm1, xmm0
0067b846 comiss xmm1, dword ptr [0xba9fe4]
0067b84d jbe 0x67ba6e
0067b853 mov eax, dword ptr [edi]
0067b855 lea ecx, [ebp - 0x38]
0067b858 push esi
0067b859 mov eax, dword ptr [eax + 0x20]
0067b85c mov dword ptr [ebp - 0xa8], eax
0067b862 call 0x431310
0067b867 mov eax, dword ptr [0xc71678]
0067b86c cmp dword ptr [eax + 0x26614], 2
0067b873 jl 0x67b87c
0067b875 xor ecx, ecx
0067b877 lea eax, [ecx + 8]
0067b87a jmp 0x67b893
0067b87c xorps xmm0, xmm0
0067b87f movlpd qword ptr [ebp - 0xcc], xmm0
0067b887 mov eax, dword ptr [ebp - 0xc8]
0067b88d mov ecx, dword ptr [ebp - 0xcc]
0067b893 movss xmm0, dword ptr [ebp + 0x1c]
0067b898 lea edx, [ebp - 0x38]
0067b89b push 0x1e
0067b89d push edx
0067b89e push eax
0067b89f push ecx
0067b8a0 push ecx
0067b8a1 mov ecx, edi
0067b8a3 movss dword ptr [esp], xmm0
0067b8a8 call dword ptr [ebp - 0xa8]
0067b8ae push esi
0067b8af lea ecx, [ebp - 0x38]
0067b8b2 call 0x431310
0067b8b7 push ecx
0067b8b8 push 0xffffff6a
0067b8bd lea eax, [ebp - 0x38]
0067b8c0 mov ecx, edi
0067b8c2 push eax
0067b8c3 call 0x6ae420
0067b8c8 mov esi, dword ptr [0xc7169c]
0067b8ce lea ecx, [ebp - 0xa8]
0067b8d4 mov dword ptr [ebp - 0xa8], 0x4d
0067b8de call 0x956780
0067b8e3 sub esp, 8
0067b8e6 lea ecx, [esi + 0x2a324]
0067b8ec mov dword ptr [esp + 4], 0
0067b8f4 mov dword ptr [esp], 0x3f800000
0067b8fb push 0
0067b8fd push 8
0067b8ff push ecx
0067b900 mov dword ptr [esp], 0x3f333333
0067b907 push dword ptr [ebp - 0xa8]
0067b90d call 0x92dc30
0067b912 call 0x6eef60
0067b917 movss xmm1, dword ptr [ebp - 0xb0]
0067b91f mov esi, eax
0067b921 mulss xmm1, dword ptr [0xbaad90]
0067b929 lea eax, [ebp - 0xbc]
0067b92f push eax
0067b930 movss dword ptr [ebp - 0xa8], xmm1
0067b938 movss xmm1, dword ptr [ebp - 0xd0]
0067b940 mulss xmm1, dword ptr [0xbaad90]
0067b948 movss dword ptr [ebp - 0xe0], xmm1
0067b950 call 0x67f070
0067b955 movss xmm1, dword ptr [ebp - 0xa8]
0067b95d add esp, 4
0067b960 movss xmm0, dword ptr [ebp - 0xe0]
0067b968 movss xmm2, dword ptr [ebp - 0xd0]
0067b970 addss xmm1, dword ptr [eax]
0067b974 addss xmm0, dword ptr [eax + 4]
0067b979 mulss xmm2, dword ptr [0xbaa2d0]
0067b981 lea eax, [ebp - 0xcc]
0067b987 mov ecx, dword ptr [0xc71678]
0067b98d movss xmm3, dword ptr [edi + 0x370]
0067b995 movss xmm4, dword ptr [edi + 0x33c]
0067b99d movss xmm5, dword ptr [edi + 0x340]
0067b9a5 movss dword ptr [ebp - 0xcc], xmm1
0067b9ad movss xmm1, dword ptr [ebp - 0xb0]
0067b9b5 mulss xmm1, dword ptr [0xbaa2d0]
0067b9bd push esi
0067b9be push 2
0067b9c0 movss dword ptr [ebp - 0xc8], xmm0
0067b9c8 movaps xmm0, xmm3
0067b9cb push 0
0067b9cd mulss xmm0, xmm1
0067b9d1 push eax
0067b9d2 mulss xmm3, xmm2
0067b9d6 lea eax, [ebp - 0xfc]
0067b9dc push eax
0067b9dd subss xmm4, xmm0
0067b9e1 push 2
0067b9e3 subss xmm5, xmm3
0067b9e7 push 0x3e8
0067b9ec movss dword ptr [ebp - 0xfc], xmm4
0067b9f4 movss dword ptr [ebp - 0xf8], xmm5
0067b9fc call 0x428b20
0067ba01 mov esi, eax
0067ba03 push 1
0067ba05 mov ecx, dword ptr [esi]
0067ba07 mov edx, dword ptr [ecx + 0x3c]
0067ba0a lea ecx, [edi + 0x1e4]
0067ba10 push 0
0067ba12 push 0xff
0067ba17 push -1
0067ba19 push ecx
0067ba1a mov ecx, esi
0067ba1c call edx
0067ba1e mov dword ptr [esi + 0x34c], 0
0067ba28 mov dword ptr [esi + 0x350], 0xc1700000
0067ba32 call 0x6eef60
0067ba37 mov ecx, esi
0067ba39 movd xmm0, eax
0067ba3d cvtdq2pd xmm0, xmm0
0067ba41 shr eax, 0x1f
0067ba44 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0067ba4d mov eax, dword ptr [esi]
0067ba4f cvtpd2ps xmm0, xmm0
0067ba53 mulss xmm0, dword ptr [0xba9ff4]
0067ba5b mulss xmm0, dword ptr [0xbaab30]
0067ba63 movss dword ptr [esi + 0x474], xmm0
0067ba6b call dword ptr [eax + 0xc]
0067ba6e push 0xc349d0
0067ba73 lea edx, [ebp + 8]
0067ba76 lea ecx, [ebp - 0xc4]
0067ba7c call 0x417170
0067ba81 add esp, 4
0067ba84 mov ecx, dword ptr [eax]
0067ba86 or ecx, dword ptr [eax + 4]
0067ba89 jne 0x67ba93
0067ba8b mov ecx, dword ptr [eax + 8]
0067ba8e or ecx, dword ptr [eax + 0xc]
0067ba91 je 0x67bab5
0067ba93 mov esi, dword ptr [ebp - 0xac]
0067ba99 lea ecx, [ebp - 0x38]
0067ba9c push esi
0067ba9d call 0x431310
0067baa2 push ecx
0067baa3 push 0x96
0067baa8 lea eax, [ebp - 0x38]
0067baab mov ecx, edi
0067baad push eax
0067baae call 0x6b7280
0067bab3 jmp 0x67babb
0067bab5 mov esi, dword ptr [ebp - 0xac]
0067babb push 0xc349c0
0067bac0 lea edx, [ebp + 8]
0067bac3 lea ecx, [ebp - 0xc4]
0067bac9 call 0x417170
0067bace add esp, 4
0067bad1 mov ecx, dword ptr [eax]
0067bad3 or ecx, dword ptr [eax + 4]
0067bad6 jne 0x67bae0
0067bad8 mov ecx, dword ptr [eax + 8]
0067badb or ecx, dword ptr [eax + 0xc]
0067bade je 0x67bafa
0067bae0 push esi
0067bae1 lea ecx, [ebp - 0x38]
0067bae4 call 0x431310
0067bae9 push ecx
0067baea push 0xb4
0067baef lea eax, [ebp - 0x38]
0067baf2 mov ecx, edi
0067baf4 push eax
0067baf5 call 0x6b7560
0067bafa push 0xc349e0
0067baff lea edx, [ebp + 8]
0067bb02 lea ecx, [ebp - 0xc4]
0067bb08 call 0x417170
0067bb0d add esp, 4
0067bb10 mov ecx, dword ptr [eax]
0067bb12 or ecx, dword ptr [eax + 4]
0067bb15 jne 0x67bb1f
0067bb17 mov ecx, dword ptr [eax + 8]
0067bb1a or ecx, dword ptr [eax + 0xc]
0067bb1d je 0x67bb35
0067bb1f push esi
0067bb20 lea ecx, [ebp - 0x38]
0067bb23 call 0x431310
0067bb28 push 0xa
0067bb2a lea eax, [ebp - 0x38]
0067bb2d mov ecx, edi
0067bb2f push eax
0067bb30 call 0x6b79d0
0067bb35 push 0xc349f0
0067bb3a lea edx, [ebp + 8]
0067bb3d lea ecx, [ebp - 0xc4]
0067bb43 call 0x417170
0067bb48 add esp, 4
0067bb4b mov ecx, dword ptr [eax]
0067bb4d or ecx, dword ptr [eax + 4]
0067bb50 jne 0x67bb5e
0067bb52 mov ecx, dword ptr [eax + 8]
0067bb55 or ecx, dword ptr [eax + 0xc]
0067bb58 je 0x67bc58
0067bb5e movss xmm2, dword ptr [ebp - 0xb0]
0067bb66 movss xmm1, dword ptr [ebp - 0xd0]
0067bb6e mulss xmm2, dword ptr [0xbaa8b8]
0067bb76 mulss xmm1, dword ptr [0xbaa8b8]
0067bb7e movss dword ptr [ebp - 0xec], xmm2
0067bb86 movss dword ptr [ebp - 0xe8], xmm1
0067bb8e call 0x6eef60
0067bb93 mov esi, dword ptr [0xc7169c]
0067bb99 lea ecx, [ebp - 0xa8]
0067bb9f mov dword ptr [ebp - 0xa8], 0x1de
0067bba9 movd xmm0, eax
0067bbad cvtdq2pd xmm0, xmm0
0067bbb1 shr eax, 0x1f
0067bbb4 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0067bbbd cvtpd2ps xmm0, xmm0
0067bbc1 mulss xmm0, dword ptr [0xba9ff4]
0067bbc9 mulss xmm0, dword ptr [0xbaa120]
0067bbd1 addss xmm0, dword ptr [0xbaa418]
0067bbd9 movss dword ptr [ebp - 0xe0], xmm0
0067bbe1 call 0x956780
0067bbe6 movss xmm0, dword ptr [ebp - 0xe0]
0067bbee lea ecx, [esi + 0x2a324]
0067bbf4 sub esp, 8
0067bbf7 mov dword ptr [esp + 4], 0
0067bbff movss dword ptr [esp], xmm0
0067bc04 push 0
0067bc06 push 8
0067bc08 push ecx
0067bc09 mov dword ptr [esp], 0x3f800000
0067bc10 push dword ptr [ebp - 0xa8]
0067bc16 call 0x92dc30
0067bc1b mov esi, dword ptr [ebp - 0xac]
0067bc21 lea ecx, [ebp - 0x38]
0067bc24 push esi
0067bc25 call 0x431310
0067bc2a push 1
0067bc2c push 0xe
0067bc2e lea eax, [ebp - 0xec]
0067bc34 mov ecx, edi
0067bc36 push eax
0067bc37 lea eax, [ebp - 0x38]
0067bc3a push eax
0067bc3b call 0x6b7a80
0067bc40 push esi
0067bc41 lea ecx, [ebp - 0x38]
0067bc44 call 0x431310
0067bc49 push 0
0067bc4b push 0x3c
0067bc4d lea eax, [ebp - 0x38]
0067bc50 mov ecx, edi
0067bc52 push eax
0067bc53 call 0x6add70
0067bc58 push 0xc34a90
0067bc5d lea edx, [ebp + 8]
0067bc60 lea ecx, [ebp - 0xc4]
0067bc66 call 0x417170
0067bc6b add esp, 4
0067bc6e mov ecx, dword ptr [eax]
0067bc70 or ecx, dword ptr [eax + 4]
0067bc73 jne 0x67bc7d
0067bc75 mov ecx, dword ptr [eax + 8]
0067bc78 or ecx, dword ptr [eax + 0xc]
0067bc7b je 0x67bc93
0067bc7d mov eax, dword ptr [edi + 0x16c]
0067bc83 or dword ptr [edi + 0x168], 0x800000
0067bc8d mov dword ptr [edi + 0x16c], eax
0067bc93 push 0xc34a80
0067bc98 lea edx, [ebp + 8]
0067bc9b lea ecx, [ebp - 0xc4]
0067bca1 call 0x417170
0067bca6 add esp, 4
0067bca9 mov ecx, dword ptr [eax]
0067bcab or ecx, dword ptr [eax + 4]
0067bcae jne 0x67bcb8
0067bcb0 mov ecx, dword ptr [eax + 8]
0067bcb3 or ecx, dword ptr [eax + 0xc]
0067bcb6 je 0x67bcd5
0067bcb8 push esi
0067bcb9 lea ecx, [ebp - 0x38]
0067bcbc call 0x431310
0067bcc1 push 0
0067bcc3 push 0
0067bcc5 push 0xffffff6a
0067bcca lea eax, [ebp - 0x38]
0067bccd mov ecx, edi
0067bccf push eax
0067bcd0 call 0x6b5c10
0067bcd5 push 0xc34aa0
0067bcda lea edx, [ebp + 8]
0067bcdd lea ecx, [ebp - 0xc4]
0067bce3 call 0x417170
0067bce8 add esp, 4
0067bceb mov ecx, dword ptr [eax]
0067bced or ecx, dword ptr [eax + 4]
0067bcf0 jne 0x67bd39
0067bcf2 mov ecx, dword ptr [eax + 8]
0067bcf5 or ecx, dword ptr [eax + 0xc]
0067bcf8 jne 0x67bd39
0067bcfa push 0xc34a70
0067bcff lea edx, [ebp + 8]
0067bd02 lea ecx, [ebp - 0xf4]
0067bd08 call 0x417170
0067bd0d add esp, 4
0067bd10 mov ecx, dword ptr [eax]
0067bd12 or ecx, dword ptr [eax + 4]
0067bd15 jne 0x67bd23
0067bd17 mov ecx, dword ptr [eax + 8]
0067bd1a or ecx, dword ptr [eax + 0xc]
0067bd1d je 0x67bece
0067bd23 call 0x6eef60
0067bd28 xor edx, edx
0067bd2a mov ecx, 0x14
0067bd2f div ecx
0067bd31 test edx, edx
0067bd33 jne 0x67bece
0067bd39 mov eax, dword ptr [0xc71678]
0067bd3e push dword ptr [ebp - 0x100]
0067bd44 push dword ptr [ebp - 0x104]
0067bd4a mov ecx, dword ptr [eax + 0x18300]
0067bd50 call 0x7f0780
0067bd55 test eax, eax
0067bd57 jne 0x67be7a
0067bd5d call 0x6eef60
0067bd62 mov esi, eax
0067bd64 call 0x6eef60
0067bd69 movd xmm0, eax
0067bd6d cvtdq2pd xmm0, xmm0
0067bd71 shr eax, 0x1f
0067bd74 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0067bd7d cvtpd2ps xmm0, xmm0
0067bd81 mulss xmm0, dword ptr [0xba9ff4]
0067bd89 mulss xmm0, dword ptr [0xbaa904]
0067bd91 addss xmm0, dword ptr [0xbaaa5c]
0067bd99 mulss xmm0, dword ptr [0xbaa088]
0067bda1 movss dword ptr [ebp - 0xe0], xmm0
0067bda9 call 0x41d540
0067bdae movss dword ptr [ebp - 0xa8], xmm0
0067bdb6 movss xmm0, dword ptr [ebp - 0xe0]
0067bdbe call 0x41d520
0067bdc3 movss xmm4, dword ptr [ebp - 0xb0]
0067bdcb movss xmm5, dword ptr [ebp - 0xd0]
0067bdd3 movaps xmm3, xmm4
0067bdd6 mulss xmm3, dword ptr [ebp - 0xa8]
0067bdde movaps xmm1, xmm5
0067bde1 mulss xmm5, dword ptr [ebp - 0xa8]
0067bde9 mulss xmm1, xmm0
0067bded mulss xmm4, xmm0
0067bdf1 subss xmm3, xmm1
0067bdf5 addss xmm4, xmm5
0067bdf9 movss dword ptr [ebp - 0xe0], xmm3
0067be01 movss dword ptr [ebp - 0xb0], xmm4
0067be09 call 0x6eef60
0067be0e movss xmm1, dword ptr [ebp - 0xe0]
0067be16 movss xmm2, dword ptr [ebp - 0xb0]
0067be1e push esi
0067be1f movd xmm0, eax
0067be23 cvtdq2pd xmm0, xmm0
0067be27 shr eax, 0x1f
0067be2a push 1
0067be2c push 0
0067be2e addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0067be37 lea eax, [ebp - 0xec]
0067be3d push eax
0067be3e lea eax, [ebp - 0x104]
0067be44 cvtpd2ps xmm0, xmm0
0067be48 mulss xmm0, dword ptr [0xba9ff4]
0067be50 mulss xmm0, dword ptr [0xbaa75c]
0067be58 addss xmm0, dword ptr [0xbaa630]
0067be60 mulss xmm1, xmm0
0067be64 mulss xmm2, xmm0
0067be68 movss dword ptr [ebp - 0xec], xmm1
0067be70 movss dword ptr [ebp - 0xe8], xmm2
0067be78 jmp 0x67beb8
0067be7a call 0x6eef60
0067be7f mov ecx, dword ptr [0xc71678]
0067be85 mov esi, eax
0067be87 push 0
0067be89 push 0
0067be8b push 0
0067be8d push ecx
0067be8e mov ecx, dword ptr [ecx + 0x18300]
0067be94 lea eax, [ebp - 0x104]
0067be9a mov dword ptr [esp], 0x42200000
0067bea1 push eax
0067bea2 lea eax, [ebp - 0xbc]
0067bea8 push eax
0067bea9 call 0x813520
0067beae push esi
0067beaf push 1
0067beb1 push 0
0067beb3 push 0xc7b640
0067beb8 mov ecx, dword ptr [0xc71678]
0067bebe push eax
0067bebf push 0x14
0067bec1 push 5
0067bec3 call 0x428b20
0067bec8 mov esi, dword ptr [ebp - 0xac]
0067bece push 0xc34a10
0067bed3 lea edx, [ebp + 8]
0067bed6 lea ecx, [ebp - 0xc4]
0067bedc call 0x417170
0067bee1 add esp, 4
0067bee4 mov ecx, dword ptr [eax]
0067bee6 or ecx, dword ptr [eax + 4]
0067bee9 jne 0x67bef7
0067beeb mov ecx, dword ptr [eax + 8]
0067beee or ecx, dword ptr [eax + 0xc]
0067bef1 je 0x67c298
0067bef7 push 0
0067bef9 mov ecx, edi
0067befb call 0x6b5b90
0067bf00 test al, al
0067bf02 je 0x67c298
0067bf08 mov eax, dword ptr [edi]
0067bf0a mov ecx, edi
0067bf0c mov eax, dword ptr [eax + 0x4c]
0067bf0f call eax
0067bf11 test al, al
0067bf13 jne 0x67c298
0067bf19 mov eax, dword ptr [edi + 0x330]
0067bf1f cmp byte ptr [eax + 0x2c], 0
0067bf23 jne 0x67c298
0067bf29 cmp dword ptr [edi + 0x28], 1
0067bf2d je 0x67c298
0067bf33 mov eax, dword ptr [edi]
0067bf35 lea ecx, [ebp - 0x38]
0067bf38 push dword ptr [ebp - 0xac]
0067bf3e mov esi, dword ptr [eax + 0x24]
0067bf41 call 0x431310
0067bf46 lea eax, [ebp - 0x38]
0067bf49 mov ecx, edi
0067bf4b push eax
0067bf4c call esi
0067bf4e mov esi, dword ptr [ebp - 0xac]
0067bf54 mov dword ptr [ebp - 0xb0], 0
0067bf5e test esi, esi
0067bf60 je 0x67bf83
0067bf62 mov ecx, esi
0067bf64 call 0x6a89d0
0067bf69 mov dword ptr [ebp - 0xb0], eax
0067bf6f test eax, eax
0067bf71 je 0x67bf79
0067bf73 cmp dword ptr [eax + 0x28], 1
0067bf77 je 0x67bf83
0067bf79 mov dword ptr [ebp - 0xb0], 0
0067bf83 call 0x6eef60
0067bf88 mov esi, dword ptr [ebp - 0xb0]
0067bf8e mov dword ptr [ebp - 0xd0], 0
0067bf98 mov dword ptr [ebp - 0xc8], 0x3c23d70a
0067bfa2 movd xmm0, eax
0067bfa6 cvtdq2pd xmm0, xmm0
0067bfaa shr eax, 0x1f
0067bfad addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0067bfb6 cvtpd2ps xmm0, xmm0
0067bfba mulss xmm0, dword ptr [0xba9ff4]
0067bfc2 movss dword ptr [ebp - 0xe0], xmm0
0067bfca nop word ptr [eax + eax]
0067bfd0 lea ecx, [ebp - 0x1a0]
0067bfd6 call 0x5cd690
0067bfdb test esi, esi
0067bfdd je 0x67c019
0067bfdf call 0x6eef60
0067bfe4 push dword ptr [ebp - 0xd8]
0067bfea and eax, 1
0067bfed lea eax, [eax*2 - 1]
0067bff4 push eax
0067bff5 push ecx
0067bff6 mov dword ptr [esp], 0x3f800000
0067bffd lea eax, [ebp - 0xa4]
0067c003 push 1
0067c005 push eax
0067c006 mov ecx, esi
0067c008 call 0x7bf6c0
0067c00d push eax
0067c00e lea ecx, [ebp - 0x1a0]
0067c014 call 0x6075a0
0067c019 call 0x6eef60
0067c01e xorps xmm0, xmm0
0067c021 mov dword ptr [ebp - 0xf8], eax
0067c027 cvtsi2ss xmm0, dword ptr [ebp - 0xd0]
0067c02f divss xmm0, dword ptr [0xbaa81c]
0067c037 addss xmm0, dword ptr [ebp - 0xe0]
0067c03f mulss xmm0, dword ptr [0xbaab30]
0067c047 mulss xmm0, dword ptr [0xbaa088]
0067c04f movss dword ptr [ebp - 0xa8], xmm0
0067c057 call 0x41d520
0067c05c movss dword ptr [ebp - 0xb0], xmm0
0067c064 movss xmm0, dword ptr [ebp - 0xa8]
0067c06c call 0x41d540
0067c071 movaps xmm2, xmm0
0067c074 movss xmm0, dword ptr [ebp - 0xb0]
0067c07c movaps xmm1, xmm2
0067c07f mulss xmm0, xmm0
0067c083 mulss xmm1, xmm2
0067c087 movss dword ptr [ebp - 0xa8], xmm2
0067c08f addss xmm0, xmm1
0067c093 call 0x435a50
0067c098 comiss xmm0, dword ptr [0xba9fe4]
0067c09f jbe 0x67c0d6
0067c0a1 movss xmm1, dword ptr [0xbaa81c]
0067c0a9 divss xmm1, xmm0
0067c0ad movss xmm2, dword ptr [ebp - 0xb0]
0067c0b5 movaps xmm0, xmm1
0067c0b8 mulss xmm2, xmm1
0067c0bc mulss xmm0, dword ptr [ebp - 0xa8]
0067c0c4 movss dword ptr [ebp - 0xe8], xmm2
0067c0cc movss dword ptr [ebp - 0xec], xmm0
0067c0d4 jmp 0x67c0f6
0067c0d6 movss xmm2, dword ptr [ebp - 0xa8]
0067c0de movss xmm0, dword ptr [ebp - 0xb0]
0067c0e6 movss dword ptr [ebp - 0xec], xmm2
0067c0ee movss dword ptr [ebp - 0xe8], xmm0
0067c0f6 push dword ptr [ebp - 0xf8]
0067c0fc mov eax, dword ptr [edi + 0x33c]
0067c102 mov ecx, dword ptr [edi + 0x340]
0067c108 push 0
0067c10a push dword ptr [ebp - 0xd8]
0067c110 mov dword ptr [ebp - 0xbc], eax
0067c116 lea eax, [ebp - 0xec]
0067c11c push eax
0067c11d lea eax, [ebp - 0xbc]
0067c123 mov dword ptr [ebp - 0xb8], ecx
0067c129 mov ecx, dword ptr [0xc71678]
0067c12f push eax
0067c130 push 1
0067c132 push 2
0067c134 call 0x428b20
0067c139 movss xmm0, dword ptr [ebp - 0x154]
0067c141 lea edx, [ebp - 0xc8]
0067c147 mulss xmm0, dword ptr [0xbaa4f4]
0067c14f lea ecx, [ebp - 0xf8]
0067c155 mov dword ptr [ebp - 0xb0], eax
0067c15b comiss xmm0, dword ptr [0xbaa06c]
0067c162 movss dword ptr [ebp - 0xf8], xmm0
0067c16a cmovbe ecx, edx
0067c16d movss xmm0, dword ptr [ecx]
0067c171 mov ecx, eax
0067c173 movss dword ptr [eax + 0x424], xmm0
0067c17b movss dword ptr [eax + 0x420], xmm0
0067c183 call 0x677780
0067c188 lea eax, [ebp - 0x128]
0067c18e mov ecx, 0xc34a10
0067c193 push eax
0067c194 call 0x592200
0067c199 push eax
0067c19a lea edx, [ebp - 0x168]
0067c1a0 lea ecx, [ebp - 0x138]
0067c1a6 call 0x417170
0067c1ab sub esp, 0xc
0067c1ae mov ecx, esp
0067c1b0 movups xmm0, xmmword ptr [eax]
0067c1b3 movups xmmword ptr [ecx], xmm0
0067c1b6 mov ecx, dword ptr [ebp - 0xb0]
0067c1bc call 0x676150
0067c1c1 mov ecx, dword ptr [ebp - 0xb0]
0067c1c7 movss xmm0, dword ptr [ebp - 0x158]
0067c1cf push ecx
0067c1d0 movss dword ptr [esp], xmm0
0067c1d5 mov eax, dword ptr [ecx]
0067c1d7 call dword ptr [eax + 0x40]
0067c1da mov ecx, dword ptr [ebp - 0xb0]
0067c1e0 lea edx, [ebp - 0x3c]
0067c1e3 movaps xmm0, xmmword ptr [0xbac6a0]
0067c1ea push 1
0067c1ec push 0
0067c1ee mov eax, dword ptr [ecx]
0067c1f0 push 0xff
0067c1f5 movups xmmword ptr [ebp - 0x3c], xmm0
0067c1f9 push -1
0067c1fb movaps xmm0, xmmword ptr [0xbac7b0]
0067c202 push edx
0067c203 movups xmmword ptr [ebp - 0x2c], xmm0
0067c207 mov dword ptr [ebp - 0x1c], 0xbe4ccccd
0067c20e mov dword ptr [ebp - 0x18], 0xbe4ccccd
0067c215 mov dword ptr [ebp - 0x14], 0xbe4ccccd
0067c21c call dword ptr [eax + 0x3c]
0067c21f mov eax, dword ptr [ebp - 0xb0]
0067c225 lea ecx, [ebp - 0x114]
0067c22b push 0xc345e0
0067c230 lea edx, [eax + 0x428]
0067c236 mov byte ptr [eax + 0x7e8], 0
0067c23d call 0x417170
0067c242 add esp, 4
0067c245 mov ecx, dword ptr [eax]
0067c247 or ecx, dword ptr [eax + 4]
0067c24a jne 0x67c254
0067c24c mov ecx, dword ptr [eax + 8]
0067c24f or ecx, dword ptr [eax + 0xc]
0067c252 je 0x67c27c
0067c254 mov eax, dword ptr [ebp - 0xb0]
0067c25a movss xmm0, dword ptr [0xbaadd8]
0067c262 subss xmm0, dword ptr [eax + 0x414]
0067c26a mov dword ptr [eax + 0x418], 0x40400000
0067c274 movss dword ptr [eax + 0x414], xmm0
0067c27c mov edx, dword ptr [ebp - 0xd0]
0067c282 inc edx
0067c283 mov dword ptr [ebp - 0xd0], edx
0067c289 cmp edx, 0xa
0067c28c jl 0x67bfd0
0067c292 mov esi, dword ptr [ebp - 0xac]
0067c298 push 0xc34a00
0067c29d lea edx, [ebp + 8]
0067c2a0 lea ecx, [ebp - 0x114]
0067c2a6 call 0x417170
0067c2ab add esp, 4
0067c2ae mov ecx, dword ptr [eax]
0067c2b0 or ecx, dword ptr [eax + 4]
0067c2b3 jne 0x67c2c1
0067c2b5 mov ecx, dword ptr [eax + 8]
0067c2b8 or ecx, dword ptr [eax + 0xc]
0067c2bb je 0x67c59a
0067c2c1 push 0
0067c2c3 mov ecx, edi
0067c2c5 call 0x6b5b90
0067c2ca test al, al
0067c2cc je 0x67c59a
0067c2d2 mov eax, dword ptr [edi + 0x168]
0067c2d8 and eax, 0x10
0067c2db or eax, 0
0067c2de jne 0x67c59a
0067c2e4 movss xmm0, dword ptr [edi + 0x33c]
0067c2ec mov ecx, edi
0067c2ee mov eax, dword ptr [edi]
0067c2f0 movss dword ptr [ebp - 0xb4], xmm0
0067c2f8 movss xmm0, dword ptr [edi + 0x340]
0067c300 movss dword ptr [ebp - 0xb0], xmm0
0067c308 mov eax, dword ptr [eax + 0x4c]
0067c30b call eax
0067c30d test al, al
0067c30f jne 0x67c327
0067c311 mov eax, dword ptr [edi + 0x330]
0067c317 cmp byte ptr [eax + 0x2c], 0
0067c31b jne 0x67c327
0067c31d cmp dword ptr [edi + 0x28], 1
0067c321 jne 0x67c46d
0067c327 movss xmm1, dword ptr [edi + 0x360]
0067c32f movss xmm2, dword ptr [edi + 0x364]
0067c337 mulss xmm1, dword ptr [0xbaa7e8]
0067c33f mov eax, dword ptr [0xc71678]
0067c344 mulss xmm2, dword ptr [0xbaa7e8]
0067c34c addss xmm1, dword ptr [ebp - 0xb4]
0067c354 mov esi, dword ptr [eax + 0x18300]
0067c35a addss xmm2, dword ptr [ebp - 0xb0]
0067c362 movss dword ptr [ebp - 0xc8], xmm1
0067c36a movss dword ptr [ebp - 0xf8], xmm2
0067c372 call 0x6eef60
0067c377 movss xmm1, dword ptr [0xbaadec]
0067c37f movd xmm0, eax
0067c383 cvtdq2pd xmm0, xmm0
0067c387 shr eax, 0x1f
0067c38a addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0067c393 cvtpd2ps xmm0, xmm0
0067c397 mulss xmm0, dword ptr [0xba9ff4]
0067c39f mulss xmm0, dword ptr [0xbaa87c]
0067c3a7 subss xmm1, xmm0
0067c3ab movss dword ptr [ebp - 0xe0], xmm1
0067c3b3 call 0x6eef60
0067c3b8 movss xmm1, dword ptr [ebp - 0xf8]
0067c3c0 sub esp, 0xc
0067c3c3 addss xmm1, dword ptr [ebp - 0xe0]
0067c3cb movss xmm3, dword ptr [0xbaa81c]
0067c3d3 mov ecx, esi
0067c3d5 movd xmm0, eax
0067c3d9 cvtdq2pd xmm0, xmm0
0067c3dd shr eax, 0x1f
0067c3e0 movss dword ptr [ebp - 0xb8], xmm1
0067c3e8 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0067c3f1 mov dword ptr [esp + 8], 0x41200000
0067c3f9 lea eax, [ebp - 0xbc]
0067c3ff mov dword ptr [esp + 4], 0x41200000
0067c407 mov dword ptr [esp], 0x41200000
0067c40e push eax
0067c40f cvtpd2ps xmm0, xmm0
0067c413 lea eax, [ebp - 0xec]
0067c419 push eax
0067c41a mulss xmm0, dword ptr [0xba9ff4]
0067c422 mulss xmm0, dword ptr [0xbaa904]
0067c42a subss xmm0, dword ptr [0xbaa87c]
0067c432 addss xmm0, dword ptr [ebp - 0xc8]
0067c43a movss dword ptr [ebp - 0xbc], xmm0
0067c442 call 0x812f50
0067c447 movss xmm0, dword ptr [ebp - 0xec]
0067c44f mov esi, dword ptr [ebp - 0xac]
0067c455 movss dword ptr [ebp - 0xb4], xmm0
0067c45d movss xmm0, dword ptr [ebp - 0xe8]
0067c465 movss dword ptr [ebp - 0xb0], xmm0
0067c46d mov eax, dword ptr [0xc71678]
0067c472 lea ecx, [ebp - 0xb4]
0067c478 push ecx
0067c479 mov eax, dword ptr [eax + 0x18300]
0067c47f mov ecx, eax
0067c481 mov dword ptr [ebp - 0xc8], eax
0067c487 call 0x456620
0067c48c test eax, eax
0067c48e je 0x67c49a
0067c490 cmp dword ptr [eax + 0x3c], 0
0067c494 jne 0x67c59a
0067c49a mov ecx, dword ptr [ebp - 0xc8]
0067c4a0 lea eax, [ebp - 0xc4]
0067c4a6 push 0
0067c4a8 push 0
0067c4aa push -1
0067c4ac push 0x7d
0067c4ae push 0x3e8
0067c4b3 add ecx, 0x1218
0067c4b9 push eax
0067c4ba call 0x41af60
0067c4bf mov dword ptr [ebp - 4], 0
0067c4c6 cmp dword ptr [ebp - 0xb8], 2
0067c4cd jae 0x67c588
0067c4d3 call 0x6eef60
0067c4d8 and eax, 0xffffff01
0067c4dd cmp dword ptr [ebp - 0xb8], 1
0067c4e4 mov dword ptr [ebp - 0xa8], eax
0067c4ea jne 0x67c504
0067c4ec mov eax, dword ptr [ebp - 0xc0]
0067c4f2 mov eax, dword ptr [eax]
0067c4f4 cmp byte ptr [eax + 0x148], 0
0067c4fb sete al
0067c4fe mov byte ptr [ebp - 0xa8], al
0067c504 mov eax, dword ptr [edi]
0067c506 mov ecx, edi
0067c508 mov eax, dword ptr [eax + 0x4c]
0067c50b call eax
0067c50d test al, al
0067c50f jne 0x67c53f
0067c511 cmp dword ptr [edi + 0x28], 1
0067c515 je 0x67c53f
0067c517 lea eax, [ebp - 0xb4]
0067c51d mov ecx, edi
0067c51f push eax
0067c520 push 0x32
0067c522 call 0x6b5e20
0067c527 push esi
0067c528 lea ecx, [ebp - 0x38]
0067c52b call 0x431310
0067c530 push 0
0067c532 push -0x32
0067c534 lea eax, [ebp - 0x38]
0067c537 mov ecx, edi
0067c539 push eax
0067c53a call 0x6ae0a0
0067c53f call 0x6eef60
0067c544 mov ecx, dword ptr [0xc71678]
0067c54a push eax
0067c54b push 0
0067c54d push dword ptr [ebp - 0xd8]
0067c553 lea eax, [ebp - 0xb4]
0067c559 push 0xc7b640
0067c55e push eax
0067c55f push 0x7d
0067c561 push 0x3e8
0067c566 call 0x428b20
0067c56b mov esi, eax
0067c56d push edi
0067c56e mov ecx, esi
0067c570 call 0x6a9320
0067c575 mov edx, dword ptr [esi]
0067c577 mov ecx, esi
0067c579 mov eax, dword ptr [ebp - 0xa8]
0067c57f mov byte ptr [esi + 0x148], al
0067c585 call dword ptr [edx + 0xc]
0067c588 lea ecx, [ebp - 0xc4]
0067c58e mov dword ptr [ebp - 4], 0xffffffff
0067c595 call 0x4175b0
0067c59a push 0xc34af0
0067c59f lea edx, [ebp + 8]
0067c5a2 lea ecx, [ebp - 0x114]
0067c5a8 call 0x417170
0067c5ad add esp, 4
0067c5b0 mov ecx, dword ptr [eax]
0067c5b2 or ecx, dword ptr [eax + 4]
0067c5b5 jne 0x67c5bf
0067c5b7 mov ecx, dword ptr [eax + 8]
0067c5ba or ecx, dword ptr [eax + 0xc]
0067c5bd je 0x67c5fe
0067c5bf call 0x6eef60
0067c5c4 xor edx, edx
0067c5c6 mov ecx, 3
0067c5cb div ecx
0067c5cd cmp edx, 1
0067c5d0 jae 0x67c5fe
0067c5d2 mov eax, dword ptr [edi]
0067c5d4 lea ecx, [ebp - 0x38]
0067c5d7 push dword ptr [ebp - 0xac]
0067c5dd mov esi, dword ptr [eax + 0x20]
0067c5e0 call 0x431310
0067c5e5 push 0x1e
0067c5e7 lea eax, [ebp - 0x38]
0067c5ea push eax
0067c5eb push 0
0067c5ed push 0x4000000
0067c5f2 push ecx
0067c5f3 mov ecx, edi
0067c5f5 mov dword ptr [esp], 0
0067c5fc call esi
0067c5fe push 0xc349a0
0067c603 lea edx, [ebp + 8]
0067c606 lea ecx, [ebp - 0x114]
0067c60c call 0x417170
0067c611 add esp, 4
0067c614 mov ecx, dword ptr [eax]
0067c616 or ecx, dword ptr [eax + 4]
0067c619 jne 0x67c623
0067c61b mov ecx, dword ptr [eax + 8]
0067c61e or ecx, dword ptr [eax + 0xc]
0067c621 je 0x67c64f
0067c623 mov eax, dword ptr [edi]
0067c625 lea ecx, [ebp - 0x38]
0067c628 push dword ptr [ebp - 0xac]
0067c62e mov esi, dword ptr [eax + 0x20]
0067c631 call 0x431310
0067c636 push 0x1e
0067c638 lea eax, [ebp - 0x38]
0067c63b push eax
0067c63c push 0
0067c63e push 0x8000000
0067c643 push ecx
0067c644 mov ecx, edi
0067c646 mov dword ptr [esp], 0
0067c64d call esi
0067c64f push 0xc34650
0067c654 lea edx, [ebp + 8]
0067c657 lea ecx, [ebp - 0x114]
0067c65d call 0x417170
0067c662 add esp, 4
0067c665 mov ecx, dword ptr [eax]
0067c667 or ecx, dword ptr [eax + 4]
0067c66a jne 0x67c674
0067c66c mov ecx, dword ptr [eax + 8]
0067c66f or ecx, dword ptr [eax + 0xc]
0067c672 je 0x67c6a0
0067c674 mov eax, dword ptr [edi]
0067c676 lea ecx, [ebp - 0x38]
0067c679 push dword ptr [ebp - 0xac]
0067c67f mov esi, dword ptr [eax + 0x20]
0067c682 call 0x431310
0067c687 push 0x1e
0067c689 lea eax, [ebp - 0x38]
0067c68c push eax
0067c68d push 0
0067c68f push 0x80000000
0067c694 push ecx
0067c695 mov ecx, edi
0067c697 mov dword ptr [esp], 0
0067c69e call esi
0067c6a0 push 0xc34660
0067c6a5 lea edx, [ebp + 8]
0067c6a8 lea ecx, [ebp - 0x114]
0067c6ae call 0x417170
0067c6b3 add esp, 4
0067c6b6 mov ecx, dword ptr [eax]
0067c6b8 or ecx, dword ptr [eax + 4]
0067c6bb jne 0x67c6c5
0067c6bd mov ecx, dword ptr [eax + 8]
0067c6c0 or ecx, dword ptr [eax + 0xc]
0067c6c3 je 0x67c6ee
0067c6c5 mov eax, dword ptr [edi]
0067c6c7 lea ecx, [ebp - 0x38]
0067c6ca push dword ptr [ebp - 0xac]
0067c6d0 mov esi, dword ptr [eax + 0x20]
0067c6d3 call 0x431310
0067c6d8 push 0x1e
0067c6da lea eax, [ebp - 0x38]
0067c6dd push eax
0067c6de push 1
0067c6e0 push 0
0067c6e2 push ecx
0067c6e3 mov ecx, edi
0067c6e5 mov dword ptr [esp], 0
0067c6ec call esi
0067c6ee push 0xc34ae0
0067c6f3 lea edx, [ebp + 8]
0067c6f6 lea ecx, [ebp - 0x114]
0067c6fc call 0x417170
0067c701 add esp, 4
0067c704 mov ecx, dword ptr [eax]
0067c706 or ecx, dword ptr [eax + 4]
0067c709 jne 0x67c717
0067c70b mov ecx, dword ptr [eax + 8]
0067c70e or ecx, dword ptr [eax + 0xc]
0067c711 je 0x67c922
0067c717 mov eax, dword ptr [edi + 0x168]
0067c71d mov esi, dword ptr [ebp - 0xac]
0067c723 and eax, 0x4000000
0067c728 or eax, 0
0067c72b jne 0x67c928
0067c731 test esi, esi
0067c733 je 0x67c928
0067c739 mov eax, dword ptr [esi + 0x28]
0067c73c cmp eax, 2
0067c73f jne 0x67c7db
0067c745 mov eax, dword ptr [esi + 0x360]
0067c74b mov ecx, dword ptr [esi + 0x364]
0067c751 mov dword ptr [ebp - 0xbc], eax
0067c757 lea eax, [ebp - 0xcc]
0067c75d mov dword ptr [ebp - 0xb8], ecx
0067c763 lea ecx, [ebp - 0xbc]
0067c769 push eax
0067c76a call 0xa10030
0067c76f movss xmm2, dword ptr [esi + 0x37c]
0067c777 movss xmm0, dword ptr [edi + 0x37c]
0067c77f movaps xmm3, xmm2
0067c782 comiss xmm0, dword ptr [0xba9fe4]
0067c789 mulss xmm3, dword ptr [ebp - 0xcc]
0067c791 mulss xmm2, dword ptr [ebp - 0xc8]
0067c799 jbe 0x67c7a3
0067c79b divss xmm3, xmm0
0067c79f divss xmm2, xmm0
0067c7a3 movss xmm1, dword ptr [esi + 0x460]
0067c7ab lea eax, [ebp - 0xcc]
0067c7b1 movaps xmm0, xmm1
0067c7b4 mov ecx, edi
0067c7b6 mulss xmm0, xmm3
0067c7ba push 0
0067c7bc mulss xmm1, xmm2
0067c7c0 push eax
0067c7c1 movss dword ptr [ebp - 0xcc], xmm0
0067c7c9 movss dword ptr [ebp - 0xc8], xmm1
0067c7d1 call 0x4314b0
0067c7d6 jmp 0x67c928
0067c7db cmp eax, 8
0067c7de jne 0x67c877
0067c7e4 movss xmm0, dword ptr [esi + 0xec]
0067c7ec addss xmm0, dword ptr [0xbaa9b4]
0067c7f4 mulss xmm0, dword ptr [0xbaa088]
0067c7fc movss dword ptr [ebp - 0xc8], xmm0
0067c804 call 0x41d540
0067c809 movss dword ptr [ebp - 0xa8], xmm0
0067c811 movss xmm0, dword ptr [ebp - 0xc8]
0067c819 call 0x41d520
0067c81e movss xmm1, dword ptr [ebp - 0xa8]
0067c826 movaps xmm2, xmm0
0067c829 movss xmm0, dword ptr [edi + 0x37c]
0067c831 comiss xmm0, dword ptr [0xba9fe4]
0067c838 jbe 0x67c842
0067c83a divss xmm1, xmm0
0067c83e divss xmm2, xmm0
0067c842 mulss xmm1, dword ptr [0xbaa928]
0067c84a lea eax, [ebp - 0xbc]
0067c850 mov ecx, edi
0067c852 mulss xmm2, dword ptr [0xbaa928]
0067c85a push 0
0067c85c push eax
0067c85d movss dword ptr [ebp - 0xbc], xmm1
0067c865 movss dword ptr [ebp - 0xb8], xmm2
0067c86d call 0x4314b0
0067c872 jmp 0x67c928
0067c877 cmp eax, 0x3e8
0067c87c jne 0x67c928
0067c882 cmp dword ptr [esi + 0x2c], 0x71
0067c886 jne 0x67c928
0067c88c mov ecx, dword ptr [esi + 0x364]
0067c892 mov eax, dword ptr [esi + 0x360]
0067c898 mov dword ptr [ebp - 0xb8], ecx
0067c89e lea ecx, [ebp - 0xbc]
0067c8a4 push 0xc7b640
0067c8a9 mov dword ptr [ebp - 0xbc], eax
0067c8af call 0xa10600
0067c8b4 test al, al
0067c8b6 je 0x67c8ea
0067c8b8 movss xmm0, dword ptr [edi + 0x33c]
0067c8c0 movss xmm1, dword ptr [edi + 0x340]
0067c8c8 subss xmm0, dword ptr [esi + 0x33c]
0067c8d0 subss xmm1, dword ptr [esi + 0x340]
0067c8d8 movss dword ptr [ebp - 0xbc], xmm0
0067c8e0 movss dword ptr [ebp - 0xb8], xmm1
0067c8e8 jmp 0x67c902
0067c8ea mov eax, dword ptr [esi + 0x360]
0067c8f0 mov ecx, dword ptr [esi + 0x364]
0067c8f6 mov dword ptr [ebp - 0xbc], eax
0067c8fc mov dword ptr [ebp - 0xb8], ecx
0067c902 lea eax, [ebp - 0xec]
0067c908 push eax
0067c909 lea ecx, [ebp - 0xbc]
0067c90f call 0xa10030
0067c914 movss xmm1, dword ptr [eax]
0067c918 movss xmm2, dword ptr [eax + 4]
0067c91d jmp 0x67c829
0067c922 mov esi, dword ptr [ebp - 0xac]
0067c928 mov ecx, edi
0067c92a call 0x6d4db0
0067c92f test al, al
0067c931 je 0x67cba7
0067c937 mov eax, dword ptr [edi + 0x28]
0067c93a cmp eax, 0xf5
0067c93f je 0x67cba7
0067c945 cmp eax, 0x1c
0067c948 je 0x67cba7
0067c94e cmp eax, 0xd5
0067c953 je 0x67cba7
0067c959 push 0xc349b0
0067c95e lea edx, [ebp + 8]
0067c961 lea ecx, [ebp - 0x114]
0067c967 call 0x417170
0067c96c add esp, 4
0067c96f mov ecx, eax
0067c971 call 0x4171b0
0067c976 test al, al
0067c978 je 0x67ca24
0067c97e push 0
0067c980 mov ecx, edi
0067c982 call 0x6ac560
0067c987 test al, al
0067c989 je 0x67ca24
0067c98f cmp dword ptr [edi + 0x28], 1
0067c993 je 0x67ca24
0067c999 mov eax, dword ptr [edi]
0067c99b mov ecx, edi
0067c99d call dword ptr [eax + 0x28]
0067c9a0 call 0x6eef60
0067c9a5 mov ecx, dword ptr [edi + 0x33c]
0067c9ab mov edx, dword ptr [edi + 0x340]
0067c9b1 push eax
0067c9b2 push 0
0067c9b4 push 0
0067c9b6 push 0xc7b640
0067c9bb lea eax, [ebp - 0xbc]
0067c9c1 mov dword ptr [ebp - 0xbc], ecx
0067c9c7 mov ecx, dword ptr [0xc71678]
0067c9cd push eax
0067c9ce push 0
0067c9d0 push 0xf5
0067c9d5 mov dword ptr [ebp - 0xb8], edx
0067c9db call 0x428b20
0067c9e0 push 0x16
0067c9e2 push 0x19
0067c9e4 push 0x27
0067c9e6 push ecx
0067c9e7 mov edx, eax
0067c9e9 mov dword ptr [esp], 0x3f800000
0067c9f0 xorps xmm3, xmm3
0067c9f3 mov dword ptr [ebp - 0xc8], edx
0067c9f9 xorps xmm2, xmm2
0067c9fc lea ecx, [ebp - 0x3c]
0067c9ff xorps xmm1, xmm1
0067ca02 call 0x435ad0
0067ca07 push eax
0067ca08 mov ecx, edx
0067ca0a call 0x456380
0067ca0f mov ecx, dword ptr [edi + 0x3d4]
0067ca15 test ecx, ecx
0067ca17 je 0x67ca24
0067ca19 push dword ptr [ebp - 0xc8]
0067ca1f call 0x4cf120
0067ca24 push 0xc347b0
0067ca29 lea edx, [ebp + 8]
0067ca2c lea ecx, [ebp - 0x114]
0067ca32 call 0x417170
0067ca37 add esp, 4
0067ca3a mov ecx, eax
0067ca3c call 0x4171b0
0067ca41 test al, al
0067ca43 je 0x67cad5
0067ca49 push 0
0067ca4b mov ecx, edi
0067ca4d call 0x6ac560
0067ca52 test al, al
0067ca54 je 0x67cad5
0067ca56 test esi, esi
0067ca58 je 0x67ca7d
0067ca5a mov ecx, esi
0067ca5c call 0x6a89d0
0067ca61 test eax, eax
0067ca63 je 0x67ca7d
0067ca65 cmp dword ptr [eax + 0x28], 3
0067ca69 jne 0x67ca7d
0067ca6b mov eax, dword ptr [eax + 0x410]
0067ca71 mov dword ptr [ebp - 0xa8], eax
0067ca77 test eax, eax
0067ca79 je 0x67cad5
0067ca7b jmp 0x67ca94
0067ca7d mov ecx, esi
0067ca7f call 0x6a89d0
0067ca84 mov dword ptr [ebp - 0xa8], eax
0067ca8a test eax, eax
0067ca8c je 0x67cad5
0067ca8e cmp dword ptr [eax + 0x28], 1
0067ca92 jne 0x67cad5
0067ca94 mov ecx, dword ptr [esi + 0x340]
0067ca9a mov eax, dword ptr [esi + 0x33c]
0067caa0 mov dword ptr [ebp - 0xb8], ecx
0067caa6 lea ecx, [esi + 0x3dc]
0067caac mov dword ptr [ebp - 0xbc], eax
0067cab2 call 0x43eb10
0067cab7 push 0
0067cab9 push 0
0067cabb lea ecx, [ebp - 0xbc]
0067cac1 push ecx
0067cac2 mov ecx, dword ptr [ebp - 0xa8]
0067cac8 push eax
0067cac9 call 0x5c93b0
0067cace mov eax, dword ptr [edi]
0067cad0 mov ecx, edi
0067cad2 call dword ptr [eax + 0x28]
0067cad5 push 0xc347c0
0067cada lea edx, [ebp + 8]
0067cadd lea ecx, [ebp - 0x114]
0067cae3 call 0x417170
0067cae8 add esp, 4
0067caeb mov ecx, eax
0067caed call 0x4171b0
0067caf2 test al, al
0067caf4 je 0x67cb0b
0067caf6 push 0
0067caf8 mov ecx, edi
0067cafa call 0x6ac560
0067caff test al, al
0067cb01 je 0x67cb0b
0067cb03 push 0
0067cb05 push edi
0067cb06 call 0x705480
0067cb0b push 0xc347a0
0067cb10 lea edx, [ebp + 8]
0067cb13 lea ecx, [ebp - 0x114]
0067cb19 call 0x417170
0067cb1e add esp, 4
0067cb21 mov ecx, eax
0067cb23 call 0x4171b0
0067cb28 test al, al
0067cb2a je 0x67cba7
0067cb2c push 0
0067cb2e mov ecx, edi
0067cb30 call 0x6ac560
0067cb35 test al, al
0067cb37 je 0x67cba7
0067cb39 call 0x6eef60
0067cb3e mov ecx, dword ptr [edi + 0x33c]
0067cb44 mov edx, dword ptr [edi + 0x340]
0067cb4a push 0
0067cb4c push 0xc5d5ac
0067cb51 push 0xc5d5dc
0067cb56 push 0
0067cb58 push eax
0067cb59 push 0
0067cb5b push 0
0067cb5d push 0xc7b640
0067cb62 lea eax, [ebp - 0xbc]
0067cb68 mov dword ptr [ebp - 0xbc], ecx
0067cb6e mov ecx, dword ptr [0xc71678]
0067cb74 push eax
0067cb75 push 0x1d
0067cb77 push 0x3e8
0067cb7c mov dword ptr [ebp - 0xb8], edx
0067cb82 call 0x428b20
0067cb87 push eax
0067cb88 call 0xaf08b1
0067cb8d add esp, 0x14
0067cb90 mov esi, eax
0067cb92 mov ecx, esi
0067cb94 push edi
0067cb95 call 0x6a9320
0067cb9a mov edx, dword ptr [esi]
0067cb9c mov ecx, esi
0067cb9e call dword ptr [edx + 0xc]
0067cba1 mov esi, dword ptr [ebp - 0xac]
0067cba7 push 0xc34ab0
0067cbac lea edx, [ebp + 8]
0067cbaf lea ecx, [ebp - 0x114]
0067cbb5 call 0x417170
0067cbba add esp, 4
0067cbbd mov ecx, dword ptr [eax]
0067cbbf or ecx, dword ptr [eax + 4]
0067cbc2 jne 0x67cbd0
0067cbc4 mov ecx, dword ptr [eax + 8]
0067cbc7 or ecx, dword ptr [eax + 0xc]
0067cbca je 0x67cd38
0067cbd0 push 0
0067cbd2 mov ecx, edi
0067cbd4 call 0x6b5b90
0067cbd9 test al, al
0067cbdb je 0x67cd38
0067cbe1 test esi, esi
0067cbe3 je 0x67cbfc
0067cbe5 mov ecx, esi
0067cbe7 call 0x6a89d0
0067cbec mov dword ptr [ebp - 0xa8], eax
0067cbf2 test eax, eax
0067cbf4 je 0x67cbfc
0067cbf6 cmp dword ptr [eax + 0x28], 1
0067cbfa je 0x67cc0f
0067cbfc mov ecx, dword ptr [0xc71678]
0067cc02 push 0
0067cc04 call 0x417870
0067cc09 mov dword ptr [ebp - 0xa8], eax
0067cc0f call 0x6eef60
0067cc14 mov ecx, dword ptr [edi + 0x33c]
0067cc1a mov edx, dword ptr [edi + 0x340]
0067cc20 push 0
0067cc22 push 0xc5d5ac
0067cc27 push 0xc5d5dc
0067cc2c push 0
0067cc2e push eax
0067cc2f push 0
0067cc31 push esi
0067cc32 push 0xc7b640
0067cc37 lea eax, [ebp - 0xbc]
0067cc3d mov dword ptr [ebp - 0xbc], ecx
0067cc43 mov ecx, dword ptr [0xc71678]
0067cc49 push eax
0067cc4a push 0x13
0067cc4c push 0x3e8
0067cc51 mov dword ptr [ebp - 0xb8], edx
0067cc57 call 0x428b20
0067cc5c push eax
0067cc5d call 0xaf08b1
0067cc62 mov dword ptr [ebp - 0xd8], eax
0067cc68 add esp, 0x14
0067cc6b lea ecx, [eax + 0x3bc]
0067cc71 mov eax, dword ptr [ecx]
0067cc73 mov dword ptr [ebp - 0xf8], ecx
0067cc79 test eax, eax
0067cc7b je 0x67cc9b
0067cc7d mov dword ptr [ebp - 0xc8], ecx
0067cc83 lea ecx, [ebp - 0xc8]
0067cc89 push ecx
0067cc8a lea ecx, [eax + 0x3cc]
0067cc90 call 0x4cf210
0067cc95 mov ecx, dword ptr [ebp - 0xf8]
0067cc9b mov eax, dword ptr [ebp - 0xa8]
0067cca1 mov dword ptr [ecx], eax
0067cca3 test eax, eax
0067cca5 je 0x67ccaf
0067cca7 push ecx
0067cca8 mov ecx, eax
0067ccaa call 0x4cdcf0
0067ccaf mov ecx, dword ptr [ebp - 0xd8]
0067ccb5 movss xmm0, dword ptr [ebp + 0x1c]
0067ccba mulss xmm0, dword ptr [0xbaa6fc]
0067ccc2 push ecx
0067ccc3 mov eax, dword ptr [ecx]
0067ccc5 movss dword ptr [esp], xmm0
0067ccca call dword ptr [eax + 0x40]
0067cccd mov eax, dword ptr [0xc71678]
0067ccd2 cmp dword ptr [eax + 0x26614], 2
0067ccd9 jl 0x67ccef
0067ccdb mov eax, dword ptr [ebp - 0xd8]
0067cce1 movups xmm0, xmmword ptr [0xc34b10]
0067cce8 movups xmmword ptr [eax + 0x420], xmm0
0067ccef mov ecx, dword ptr [0xc7169c]
0067ccf5 push 0
0067ccf7 push 0x13
0067ccf9 push 0x3e8
0067ccfe add ecx, 0x2a670
0067cd04 call 0x694fb0
0067cd09 push dword ptr [eax + 0x48]
0067cd0c push dword ptr [0xc37940]
0067cd12 push dword ptr [0xc3793c]
0067cd18 push ecx
0067cd19 mov ecx, dword ptr [ebp - 0xd8]
0067cd1f mov dword ptr [esp], 0x42c80000
0067cd26 call 0x6ac2a0
0067cd2b mov eax, dword ptr [ebp - 0xd8]
0067cd31 mov dword ptr [eax + 0x30], 1
0067cd38 push 0xc34a40
0067cd3d lea edx, [ebp + 8]
0067cd40 lea ecx, [ebp - 0x114]
0067cd46 call 0x417170
0067cd4b add esp, 4
0067cd4e mov ecx, dword ptr [eax]
0067cd50 or ecx, dword ptr [eax + 4]
0067cd53 jne 0x67cd61
0067cd55 mov ecx, dword ptr [eax + 8]
0067cd58 or ecx, dword ptr [eax + 0xc]
0067cd5b je 0x67d179
0067cd61 mov eax, dword ptr [ebp - 0xdc]
0067cd67 movss xmm0, dword ptr [eax]
0067cd6b movss dword ptr [ebp - 0xe4], xmm0
0067cd73 movss xmm0, dword ptr [eax + 4]
0067cd78 movss dword ptr [ebp - 0xe0], xmm0
0067cd80 test esi, esi
0067cd82 je 0x67cdaa
0067cd84 cmp dword ptr [esi + 0x28], 7
0067cd88 jne 0x67cdaa
0067cd8a movss xmm0, dword ptr [edi + 0x33c]
0067cd92 movss xmm1, dword ptr [edi + 0x340]
0067cd9a movss dword ptr [ebp - 0xe4], xmm0
0067cda2 movss dword ptr [ebp - 0xe0], xmm1
0067cdaa call 0x6eef60
0067cdaf mov ecx, dword ptr [0xc71678]
0067cdb5 push eax
0067cdb6 push 0
0067cdb8 push esi
0067cdb9 push 0xc7b640
0067cdbe lea eax, [ebp - 0xe4]
0067cdc4 push eax
0067cdc5 push 0x2c
0067cdc7 push 0x3e8
0067cdcc call 0x428b20
0067cdd1 mov ecx, eax
0067cdd3 mov edx, dword ptr [eax]
0067cdd5 call dword ptr [edx + 0xc]
0067cdd8 test esi, esi
0067cdda je 0x67ce02
0067cddc push 0
0067cdde push 0xc5d6dc
0067cde3 push 0xc5d5dc
0067cde8 push 0
0067cdea push dword ptr [esi + 0x3bc]
0067cdf0 call 0xaf08b1
0067cdf5 add esp, 0x14
0067cdf8 mov dword ptr [ebp - 0xdc], eax
0067cdfe test eax, eax
0067ce00 jne 0x67ce15
0067ce02 mov ecx, dword ptr [0xc71678]
0067ce08 push 0
0067ce0a call 0x417870
0067ce0f mov dword ptr [ebp - 0xdc], eax
0067ce15 push 0
0067ce17 mov ecx, edi
0067ce19 call 0x6ac560
0067ce1e test al, al
0067ce20 jne 0x67ce33
0067ce22 mov eax, dword ptr [edi]
0067ce24 mov ecx, edi
0067ce26 mov eax, dword ptr [eax + 0x48]
0067ce29 call eax
0067ce2b test al, al
0067ce2d je 0x67d179
0067ce33 call 0x6eef60
0067ce38 mov esi, dword ptr [0xc7169c]
0067ce3e lea ecx, [ebp - 0xa8]
0067ce44 mov dword ptr [ebp - 0xa8], 0xb5
0067ce4e movd xmm0, eax
0067ce52 cvtdq2pd xmm0, xmm0
0067ce56 shr eax, 0x1f
0067ce59 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0067ce62 cvtpd2ps xmm0, xmm0
0067ce66 mulss xmm0, dword ptr [0xba9ff4]
0067ce6e mulss xmm0, dword ptr [0xbaa198]
0067ce76 addss xmm0, dword ptr [0xbaa454]
0067ce7e movss dword ptr [ebp - 0xc8], xmm0
0067ce86 call 0x956780
0067ce8b movss xmm0, dword ptr [ebp - 0xc8]
0067ce93 sub esp, 8
0067ce96 mov dword ptr [esp + 4], 0
0067ce9e movss dword ptr [esp], xmm0
0067cea3 push 0
0067cea5 push 2
0067cea7 push ecx
0067cea8 mov dword ptr [esp], 0x3f000000
0067ceaf lea ecx, [esi + 0x2a324]
0067ceb5 push dword ptr [ebp - 0xa8]
0067cebb call 0x92dc30
0067cec0 movss xmm0, dword ptr [ebp - 0xe4]
0067cec8 movss xmm1, dword ptr [ebp - 0xe0]
0067ced0 mov eax, dword ptr [ebp - 0xac]
0067ced6 movss dword ptr [ebp - 0xd4], xmm0
0067cede movss dword ptr [ebp - 0xd0], xmm1
0067cee6 test eax, eax
0067cee8 je 0x67cf0a
0067ceea subss xmm0, dword ptr [eax + 0x360]
0067cef2 subss xmm1, dword ptr [eax + 0x364]
0067cefa movss dword ptr [ebp - 0xd4], xmm0
0067cf02 movss dword ptr [ebp - 0xd0], xmm1
0067cf0a call 0x6eef60
0067cf0f test al, 1
0067cf11 jne 0x67d0f6
0067cf17 call 0x6eef60
0067cf1c and eax, 1
0067cf1f add eax, 1
0067cf22 mov dword ptr [ebp - 0xb0], eax
0067cf28 je 0x67d179
0067cf2e mov esi, dword ptr [ebp - 0xdc]
0067cf34 push edi
0067cf35 lea eax, [ebp - 0xd4]
0067cf3b mov ecx, esi
0067cf3d push eax
0067cf3e push 1
0067cf40 call 0x7599d0
0067cf45 movss xmm1, dword ptr [esi + 0x33c]
0067cf4d subss xmm1, dword ptr [ebp - 0xe4]
0067cf55 movss xmm2, dword ptr [esi + 0x340]
0067cf5d subss xmm2, dword ptr [ebp - 0xe0]
0067cf65 mov dword ptr [ebp - 0xa8], eax
0067cf6b movaps xmm0, xmm1
0067cf6e movss dword ptr [ebp - 0xdc], xmm1
0067cf76 mulss xmm0, xmm1
0067cf7a movaps xmm1, xmm2
0067cf7d movss dword ptr [ebp - 0xd8], xmm2
0067cf85 mulss xmm1, xmm2
0067cf89 addss xmm0, xmm1
0067cf8d call 0x435a50
0067cf92 comiss xmm0, dword ptr [0xba9fe4]
0067cf99 jbe 0x67cfcf
0067cf9b movss xmm1, dword ptr [0xbaa454]
0067cfa3 divss xmm1, xmm0
0067cfa7 movss xmm0, dword ptr [ebp - 0xdc]
0067cfaf mulss xmm0, xmm1
0067cfb3 movss dword ptr [ebp - 0xdc], xmm0
0067cfbb movss xmm0, dword ptr [ebp - 0xd8]
0067cfc3 mulss xmm0, xmm1
0067cfc7 movss dword ptr [ebp - 0xd8], xmm0
0067cfcf call 0x6eef60
0067cfd4 movd xmm0, eax
0067cfd8 cvtdq2pd xmm0, xmm0
0067cfdc shr eax, 0x1f
0067cfdf addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0067cfe8 cvtpd2ps xmm0, xmm0
0067cfec mulss xmm0, dword ptr [0xba9ff4]
0067cff4 mulss xmm0, dword ptr [0xbaa91c]
0067cffc subss xmm0, dword ptr [0xbaa89c]
0067d004 mulss xmm0, dword ptr [0xbaa088]
0067d00c movss dword ptr [ebp - 0xc8], xmm0
0067d014 call 0x41d540
0067d019 movss dword ptr [ebp - 0xf8], xmm0
0067d021 movss xmm0, dword ptr [ebp - 0xc8]
0067d029 call 0x41d520
0067d02e movss dword ptr [ebp - 0xc8], xmm0
0067d036 call 0x6eef60
0067d03b movss xmm5, dword ptr [ebp - 0xdc]
0067d043 movss xmm6, dword ptr [ebp - 0xd8]
0067d04b movaps xmm2, xmm5
0067d04e mulss xmm2, dword ptr [ebp - 0xf8]
0067d056 movaps xmm0, xmm6
0067d059 mulss xmm5, dword ptr [ebp - 0xc8]
0067d061 mulss xmm0, dword ptr [ebp - 0xc8]
0067d069 mulss xmm6, dword ptr [ebp - 0xf8]
0067d071 movd xmm1, eax
0067d075 subss xmm2, xmm0
0067d079 cvtdq2pd xmm1, xmm1
0067d07d shr eax, 0x1f
0067d080 addss xmm5, xmm6
0067d084 addsd xmm1, qword ptr [eax*8 + 0xbacb00]
0067d08d mov eax, dword ptr [ebp - 0xa8]
0067d093 cvtpd2ps xmm1, xmm1
0067d097 mulss xmm1, dword ptr [0xba9ff4]
0067d09f mulss xmm1, dword ptr [0xbaa75c]
0067d0a7 addss xmm1, dword ptr [0xbaa81c]
0067d0af mulss xmm2, xmm1
0067d0b3 mulss xmm5, xmm1
0067d0b7 movss dword ptr [eax + 0x360], xmm2
0067d0bf movss dword ptr [eax + 0x364], xmm5
0067d0c7 call 0x6eef60
0067d0cc xor edx, edx
0067d0ce mov ecx, 0xa
0067d0d3 div ecx
0067d0d5 mov eax, dword ptr [ebp - 0xa8]
0067d0db add edx, 0x14
0067d0de sub dword ptr [ebp - 0xb0], 1
0067d0e5 mov dword ptr [eax + 0xd88], edx
0067d0eb jne 0x67cf34
0067d0f1 jmp 0x67d179
0067d0f6 call 0x6eef60
0067d0fb and eax, 1
0067d0fe add eax, 1
0067d101 mov dword ptr [ebp - 0xc8], eax
0067d107 je 0x67d179
0067d109 mov esi, dword ptr [ebp - 0xdc]
0067d10f mov edi, eax
0067d111 mov eax, dword ptr [0xc71678]
0067d116 mov ecx, dword ptr [esi + 0x340]
0067d11c push 0
0067d11e push 0
0067d120 mov edx, dword ptr [eax + 0x18300]
0067d126 mov eax, dword ptr [esi + 0x33c]
0067d12c push 0
0067d12e push ecx
0067d12f mov dword ptr [ebp - 0xbc], eax
0067d135 lea eax, [ebp - 0xbc]
0067d13b mov dword ptr [esp], 0
0067d142 push eax
0067d143 lea eax, [ebp - 0xec]
0067d149 mov dword ptr [ebp - 0xb8], ecx
0067d14f push eax
0067d150 mov ecx, edx
0067d152 call 0x813520
0067d157 inc dword ptr [esi + 0x1370]
0067d15d lea ecx, [ebp - 0xd4]
0067d163 push eax
0067d164 mov edx, esi
0067d166 call 0x638e30
0067d16b add esp, 4
0067d16e sub edi, 1
0067d171 jne 0x67d111
0067d173 mov edi, dword ptr [ebp - 0x118]
0067d179 push 0xc347e0
0067d17e lea edx, [ebp + 8]
0067d181 lea ecx, [ebp - 0x114]
0067d187 call 0x417170
0067d18c add esp, 4
0067d18f mov ecx, dword ptr [eax]
0067d191 or ecx, dword ptr [eax + 4]
0067d194 jne 0x67d19e
0067d196 mov ecx, dword ptr [eax + 8]
0067d199 or ecx, dword ptr [eax + 0xc]
0067d19c je 0x67d1d5
0067d19e mov eax, dword ptr [0xc71678]
0067d1a3 cmp dword ptr [eax + 0x26614], 2
0067d1aa jl 0x67d1b2
0067d1ac cmp dword ptr [edi + 0x28], 1
0067d1b0 je 0x67d1bf
0067d1b2 mov eax, dword ptr [edi + 0x28]
0067d1b5 sub eax, 0xa
0067d1b8 cmp eax, 0x3dd
0067d1bd ja 0x67d1d5
0067d1bf mov eax, dword ptr [edi + 0x168]
0067d1c5 or dword ptr [edi + 0x16c], 0x800000
0067d1cf mov dword ptr [edi + 0x168], eax
0067d1d5 mov ecx, dword ptr [ebp - 0xc]
0067d1d8 mov dword ptr fs:[0], ecx
0067d1df pop ecx
0067d1e0 pop edi
0067d1e1 pop esi
0067d1e2 mov ecx, dword ptr [ebp - 0x10]
0067d1e5 xor ecx, ebp
0067d1e7 call 0xaef12b
0067d1ec mov esp, ebp
0067d1ee pop ebp
0067d1ef ret 
