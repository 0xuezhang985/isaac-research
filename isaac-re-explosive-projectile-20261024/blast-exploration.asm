006ff2a0 push ebx
006ff2a1 mov ebx, esp
006ff2a3 sub esp, 8
006ff2a6 and esp, 0xfffffff8
006ff2a9 add esp, 4
006ff2ac push ebp
006ff2ad mov ebp, dword ptr [ebx + 4]
006ff2b0 mov dword ptr [esp + 4], ebp
006ff2b4 mov ebp, esp
006ff2b6 push -1
006ff2b8 push 0xafc2b9
006ff2bd mov eax, dword ptr fs:[0]
006ff2c3 push eax
006ff2c4 push ebx
006ff2c5 sub esp, 0x120
006ff2cb push esi
006ff2cc push edi
006ff2cd mov eax, dword ptr [0xbf93b4]
006ff2d2 xor eax, ebp
006ff2d4 push eax
006ff2d5 lea eax, [ebp - 0xc]
006ff2d8 mov dword ptr fs:[0], eax
006ff2de mov edi, ecx
006ff2e0 mov dword ptr [ebp - 0x38], edi
006ff2e3 mov esi, dword ptr [ebx + 0x18]
006ff2e6 test esi, esi
006ff2e8 je 0x6ff2fb
006ff2ea cmp dword ptr [esi + 0x28], 1
006ff2ee je 0x6ff333
006ff2f0 mov ecx, esi
006ff2f2 call 0x6a9140
006ff2f7 test eax, eax
006ff2f9 jne 0x6ff333
006ff2fb mov ecx, dword ptr [0xc71678]
006ff301 push 0x3f
006ff303 lea ecx, [ecx + 0x1baa8]
006ff309 call 0x9bea80
006ff30e cmp eax, 2
006ff311 jne 0x6ff322
006ff313 movss xmm0, dword ptr [ebx + 0x10]
006ff318 mulss xmm0, dword ptr [0xbaa380]
006ff320 jmp 0x6ff338
006ff322 jle 0x6ff333
006ff324 movss xmm0, dword ptr [ebx + 0x10]
006ff329 mulss xmm0, dword ptr [0xbaa2d0]
006ff331 jmp 0x6ff338
006ff333 movss xmm0, dword ptr [ebx + 0x10]
006ff338 movss dword ptr [ebp - 0x34], xmm0
006ff33d movss xmm0, dword ptr [ebx + 0xc]
006ff342 comiss xmm0, dword ptr [0xbaaa64]
006ff349 jae 0x6ff376
006ff34b push 0xc34590
006ff350 lea edx, [ebx + 0x1c]
006ff353 lea ecx, [ebp - 0x68]
006ff356 call 0x417170
006ff35b add esp, 4
006ff35e mov ecx, dword ptr [eax]
006ff360 or ecx, dword ptr [eax + 4]
006ff363 jne 0x6ff36d
006ff365 mov ecx, dword ptr [eax + 8]
006ff368 or ecx, dword ptr [eax + 0xc]
006ff36b je 0x6ff38e
006ff36d comiss xmm0, dword ptr [0xbaaa08]
006ff374 jb 0x6ff38e
006ff376 call 0x6eef60
006ff37b xor edx, edx
006ff37d mov ecx, 7
006ff382 div ecx
006ff384 add edx, ecx
006ff386 mov ecx, edi
006ff388 push edx
006ff389 call 0x703670
006ff38e test esi, esi
006ff390 je 0x6ff3a2
006ff392 cmp dword ptr [esi + 0x28], 1
006ff396 jne 0x6ff3a2
006ff398 cmp byte ptr [ebx + 0x34], 0
006ff39c mov byte ptr [ebp - 0x19], 1
006ff3a0 je 0x6ff3a6
006ff3a2 mov byte ptr [ebp - 0x19], 0
006ff3a6 mov ecx, dword ptr [edi + 0x18300]
006ff3ac lea eax, [ebp - 0x78]
006ff3af movss xmm3, dword ptr [ebp - 0x34]
006ff3b4 add ecx, 0x1218
006ff3ba push -1
006ff3bc push dword ptr [ebx + 8]
006ff3bf push eax
006ff3c0 call 0x41a790
006ff3c5 xor edi, edi
006ff3c7 mov dword ptr [ebp - 4], 0
006ff3ce xorps xmm1, xmm1
006ff3d1 mov dword ptr [ebp - 0x30], edi
006ff3d4 cmp dword ptr [ebp - 0x6c], edi
006ff3d7 jbe 0x6ffd56
006ff3dd nop dword ptr [eax]
006ff3e0 mov eax, dword ptr [ebp - 0x74]
006ff3e3 mov edi, dword ptr [eax + edi*4]
006ff3e6 mov dword ptr [ebp - 0x18], edi
006ff3e9 cmp edi, esi
006ff3eb jne 0x6ff3f7
006ff3ed cmp byte ptr [ebx + 0x34], 0
006ff3f1 je 0x6ffd46
006ff3f7 cmp byte ptr [edi + 0x173], 0
006ff3fe jne 0x6ffd46
006ff404 cmp dword ptr [edi + 0x188], 0
006ff40b je 0x6ffd46
006ff411 cmp dword ptr [edi + 0x184], 4
006ff418 je 0x6ffd46
006ff41e movss xmm0, dword ptr [edi + 0x37c]
006ff426 ucomiss xmm0, xmm1
006ff429 lahf 
006ff42a test ah, 0x44
006ff42d jnp 0x6ffd46
006ff433 mov eax, dword ptr [edi + 0x28]
006ff436 cmp eax, 2
006ff439 je 0x6ffd46
006ff43f cmp eax, 9
006ff442 je 0x6ffd46
006ff448 test esi, esi
006ff44a je 0x6ff46a
006ff44c cmp eax, 0x112
006ff451 jne 0x6ff46a
006ff453 cmp dword ptr [esi + 0x28], eax
006ff456 jne 0x6ff46a
006ff458 mov eax, dword ptr [0xc71678]
006ff45d cmp dword ptr [eax + 0x26584], 0x17
006ff464 jne 0x6ffd46
006ff46a mov eax, dword ptr [ebx + 8]
006ff46d movss xmm1, dword ptr [edi + 0x33c]
006ff475 movss xmm0, dword ptr [ebp - 0x34]
006ff47a addss xmm0, dword ptr [edi + 0x370]
006ff482 subss xmm1, dword ptr [eax]
006ff486 movss xmm2, dword ptr [edi + 0x340]
006ff48e subss xmm2, dword ptr [eax + 4]
006ff493 movss dword ptr [ebp - 0x28], xmm0
006ff498 movaps xmm0, xmm1
006ff49b movss dword ptr [ebp - 0x20], xmm1
006ff4a0 mulss xmm0, xmm1
006ff4a4 movaps xmm1, xmm2
006ff4a7 movss dword ptr [ebp - 0x14], xmm2
006ff4ac mulss xmm1, xmm2
006ff4b0 addss xmm0, xmm1
006ff4b4 call 0x435a50
006ff4b9 cmp byte ptr [ebx + 0x14], 0
006ff4bd movss dword ptr [ebp - 0x2c], xmm0
006ff4c2 je 0x6ff4ff
006ff4c4 mov eax, dword ptr [0xc71678]
006ff4c9 mov edx, dword ptr [edi + 0x340]
006ff4cf push 0
006ff4d1 push 0
006ff4d3 mov ecx, dword ptr [eax + 0x18300]
006ff4d9 mov eax, dword ptr [edi + 0x33c]
006ff4df push 1
006ff4e1 push 0
006ff4e3 mov dword ptr [ebp - 0x40], eax
006ff4e6 lea eax, [ebp - 0x40]
006ff4e9 push 2
006ff4eb push eax
006ff4ec push dword ptr [ebx + 8]
006ff4ef mov dword ptr [ebp - 0x3c], edx
006ff4f2 call 0x7f0df0
006ff4f7 test al, al
006ff4f9 je 0x6ffd43
006ff4ff test esi, esi
006ff501 je 0x6ff558
006ff503 cmp dword ptr [esi + 0x28], 4
006ff507 jne 0x6ff558
006ff509 push 0
006ff50b push 0xc5d838
006ff510 push 0xc5d5dc
006ff515 push 0
006ff517 push esi
006ff518 call 0xaf08b1
006ff51d add esp, 0x14
006ff520 movups xmm1, xmmword ptr [eax + 0x438]
006ff527 movd eax, xmm1
006ff52b movaps xmm0, xmm1
006ff52e psrldq xmm0, 4
006ff533 or dword ptr [ebx + 0x1c], eax
006ff536 movd eax, xmm0
006ff53a movaps xmm0, xmm1
006ff53d psrldq xmm0, 8
006ff542 psrldq xmm1, 0xc
006ff547 or dword ptr [ebx + 0x20], eax
006ff54a movd eax, xmm0
006ff54e or dword ptr [ebx + 0x24], eax
006ff551 movd eax, xmm1
006ff555 or dword ptr [ebx + 0x28], eax
006ff558 movss xmm0, dword ptr [ebp - 0x2c]
006ff55d xorps xmm1, xmm1
006ff560 comiss xmm0, xmm1
006ff563 jbe 0x6ff6f9
006ff569 cmp dword ptr [edi + 0x28], 0x3e8
006ff570 je 0x6ff6f9
006ff576 push 0
006ff578 push 0xc5d6dc
006ff57d push 0xc5d5dc
006ff582 push 0
006ff584 push edi
006ff585 call 0xaf08b1
006ff58a mov ecx, dword ptr [edi + 0x168]
006ff590 add esp, 0x14
006ff593 and ecx, 0x4000000
006ff599 or ecx, 0
006ff59c jne 0x6ff6f6
006ff5a2 cmp dword ptr [edi + 0x28], 1
006ff5a6 jne 0x6ff5e7
006ff5a8 test eax, eax
006ff5aa je 0x6ff5c5
006ff5ac movss xmm0, dword ptr [eax + 0x37c]
006ff5b4 ucomiss xmm0, dword ptr [0xbaabc4]
006ff5bb lahf 
006ff5bc test ah, 0x44
006ff5bf jnp 0x6ff6f6
006ff5c5 test esi, esi
006ff5c7 je 0x6ff5dd
006ff5c9 mov eax, dword ptr [esi + 0x168]
006ff5cf and eax, 0x20000000
006ff5d4 or eax, 0
006ff5d7 jne 0x6ff6f6
006ff5dd cmp byte ptr [ebp - 0x19], 0
006ff5e1 jne 0x6ff6f6
006ff5e7 movss xmm0, dword ptr [ebp - 0x28]
006ff5ec lea eax, [ebp - 0x24]
006ff5ef movss xmm3, dword ptr [ebp - 0x2c]
006ff5f4 lea ecx, [ebp - 0x28]
006ff5f7 movss xmm1, dword ptr [edi + 0x37c]
006ff5ff subss xmm0, xmm3
006ff603 mov dword ptr [ebp - 0x24], 0x41700000
006ff60a comiss xmm0, dword ptr [0xbaa854]
006ff611 movss dword ptr [ebp - 0x28], xmm0
006ff616 cmovbe eax, ecx
006ff619 comiss xmm1, dword ptr [0xbaa87c]
006ff620 movss xmm0, dword ptr [eax]
006ff624 jbe 0x6ff634
006ff626 movss xmm4, dword ptr [0xbaa2d0]
006ff62e mulss xmm0, xmm4
006ff632 jmp 0x6ff673
006ff634 comiss xmm1, dword ptr [0xbaa8d0]
006ff63b jbe 0x6ff647
006ff63d mulss xmm0, dword ptr [0xbaa198]
006ff645 jmp 0x6ff66b
006ff647 comiss xmm1, dword ptr [0xbaa924]
006ff64e jbe 0x6ff65a
006ff650 mulss xmm0, dword ptr [0xbaa078]
006ff658 jmp 0x6ff66b
006ff65a comiss xmm1, dword ptr [0xbaaa44]
006ff661 jbe 0x6ff66b
006ff663 mulss xmm0, dword ptr [0xbaa054]
006ff66b movss xmm4, dword ptr [0xbaa2d0]
006ff673 push 0xc34ae0
006ff678 lea edx, [ebx + 0x1c]
006ff67b lea ecx, [ebp - 0xe0]
006ff681 call 0x417170
006ff686 add esp, 4
006ff689 mov ecx, dword ptr [eax]
006ff68b or ecx, dword ptr [eax + 4]
006ff68e jne 0x6ff69c
006ff690 mov ecx, dword ptr [eax + 8]
006ff693 or ecx, dword ptr [eax + 0xc]
006ff696 je 0x6ff824
006ff69c mov eax, dword ptr [edi + 0x28]
006ff69f cmp eax, 1
006ff6a2 je 0x6ff827
006ff6a8 movss xmm1, dword ptr [ebp - 0x20]
006ff6ad addss xmm0, xmm0
006ff6b1 movss xmm2, dword ptr [ebp - 0x14]
006ff6b6 divss xmm1, xmm3
006ff6ba divss xmm2, xmm3
006ff6be movss xmm3, dword ptr [edi + 0x360]
006ff6c6 mulss xmm1, xmm0
006ff6ca mulss xmm2, xmm0
006ff6ce movss xmm0, dword ptr [edi + 0x364]
006ff6d6 mulss xmm3, xmm4
006ff6da mulss xmm0, xmm4
006ff6de addss xmm1, xmm3
006ff6e2 addss xmm2, xmm0
006ff6e6 movss dword ptr [edi + 0x364], xmm2
006ff6ee movss dword ptr [edi + 0x360], xmm1
006ff6f6 xorps xmm1, xmm1
006ff6f9 mov eax, dword ptr [edi + 0x28]
006ff6fc cmp eax, 1
006ff6ff je 0x6ffc56
006ff705 cmp eax, 3
006ff708 je 0x6ffc56
006ff70e cmp eax, 0x3e8
006ff713 jne 0x6ffac3
006ff719 mov eax, dword ptr [edi + 0x2c]
006ff71c cmp eax, 0x15
006ff71f je 0x6ffab7
006ff725 cmp eax, 0x21
006ff728 je 0x6ffab7
006ff72e cmp eax, 0x3f
006ff731 je 0x6ffab7
006ff737 cmp eax, 0x40
006ff73a je 0x6ffab7
006ff740 cmp eax, 0x9f
006ff745 je 0x6ffab7
006ff74b cmp eax, 0x9e
006ff750 je 0x6ffab7
006ff756 cmp eax, 0x4a
006ff759 jne 0x6ffac3
006ff75f cmp dword ptr [edi + 0x30], 0
006ff763 jne 0x6ffd46
006ff769 mov eax, dword ptr [0xc71678]
006ff76e mov eax, dword ptr [eax + 0x18300]
006ff774 mov dword ptr [ebp - 0x20], eax
006ff777 cmp dword ptr [eax + 8], 0x12
006ff77b jne 0x6ff950
006ff781 call 0x6eef60
006ff786 mov ecx, dword ptr [0xc71678]
006ff78c mov dword ptr [ebp - 0x24], eax
006ff78f lea eax, [ebp - 0x58]
006ff792 push eax
006ff793 mov esi, dword ptr [ecx + 0x18300]
006ff799 mov ecx, esi
006ff79b call 0x812d00
006ff7a0 movss xmm2, dword ptr [0xbaa904]
006ff7a8 movss xmm0, dword ptr [eax]
006ff7ac subss xmm0, xmm2
006ff7b0 divss xmm0, xmm2
006ff7b4 addss xmm0, dword ptr [0xbaa2d0]
006ff7bc cvttss2si ecx, xmm0
006ff7c0 movss xmm0, dword ptr [eax + 4]
006ff7c5 subss xmm0, dword ptr [0xbaaa00]
006ff7cd divss xmm0, xmm2
006ff7d1 addss xmm0, dword ptr [0xbaa2d0]
006ff7d9 cvttss2si eax, xmm0
006ff7dd test ecx, ecx
006ff7df js 0x6ff8db
006ff7e5 mov edx, dword ptr [esi + 0xc]
006ff7e8 cmp ecx, edx
006ff7ea jge 0x6ff8db
006ff7f0 test eax, eax
006ff7f2 js 0x6ff8db
006ff7f8 cmp eax, dword ptr [esi + 0x10]
006ff7fb jge 0x6ff8db
006ff801 imul eax, edx
006ff804 add eax, ecx
006ff806 mov esi, eax
006ff808 mov dword ptr [ebp - 0x14], esi
006ff80b js 0x6ff8e1
006ff811 mov dword ptr [ebp - 0x14], esi
006ff814 cmp eax, 0x1c0
006ff819 jl 0x6ff8f0
006ff81f jmp 0x6ff8e1
006ff824 mov eax, dword ptr [edi + 0x28]
006ff827 movss xmm1, dword ptr [ebp - 0x20]
006ff82c movss xmm2, dword ptr [ebp - 0x14]
006ff831 divss xmm1, xmm3
006ff835 divss xmm2, xmm3
006ff839 movss xmm3, dword ptr [edi + 0x360]
006ff841 mulss xmm1, xmm0
006ff845 mulss xmm2, xmm0
006ff849 cmp eax, 1
006ff84c jne 0x6ff6ce
006ff852 movss xmm0, dword ptr [edi + 0x364]
006ff85a mulss xmm3, xmm4
006ff85e mov dword ptr [ebp - 0x24], 0x41200000
006ff865 mulss xmm0, xmm4
006ff869 addss xmm1, xmm3
006ff86d addss xmm2, xmm0
006ff871 movaps xmm0, xmm1
006ff874 movss dword ptr [ebp - 0x20], xmm1
006ff879 mulss xmm0, xmm1
006ff87d movaps xmm1, xmm2
006ff880 movss dword ptr [ebp - 0x14], xmm2
006ff885 mulss xmm1, xmm2
006ff889 addss xmm0, xmm1
006ff88d call 0x435a50
006ff892 movaps xmm1, xmm0
006ff895 lea eax, [ebp - 0x24]
006ff898 comiss xmm1, dword ptr [0xbaa81c]
006ff89f lea ecx, [ebp - 0x28]
006ff8a2 xorps xmm2, xmm2
006ff8a5 movss dword ptr [ebp - 0x28], xmm1
006ff8aa cmovbe eax, ecx
006ff8ad comiss xmm1, xmm2
006ff8b0 movss xmm0, dword ptr [eax]
006ff8b4 movss xmm2, dword ptr [ebp - 0x14]
006ff8b9 jbe 0x6ff8d1
006ff8bb divss xmm0, xmm1
006ff8bf movss xmm1, dword ptr [ebp - 0x20]
006ff8c4 mulss xmm1, xmm0
006ff8c8 mulss xmm2, xmm0
006ff8cc jmp 0x6ff6e6
006ff8d1 movss xmm1, dword ptr [ebp - 0x20]
006ff8d6 jmp 0x6ff6e6
006ff8db or esi, 0xffffffff
006ff8de mov dword ptr [ebp - 0x14], esi
006ff8e1 push 0xb6c138
006ff8e6 push 0x10
006ff8e8 call 0xa112c0
006ff8ed add esp, 8
006ff8f0 cmp esi, 0x1bf
006ff8f6 ja 0x6ffaa8
006ff8fc mov ecx, dword ptr [ebp - 0x20]
006ff8ff push esi
006ff900 call 0x7f0800
006ff905 test eax, eax
006ff907 jg 0x6ffaa8
006ff90d push 0x154
006ff912 call 0xa0f4c0
006ff917 mov esi, eax
006ff919 add esp, 4
006ff91c mov dword ptr [ebp - 0x7c], esi
006ff91f mov byte ptr [ebp - 4], 0x12
006ff923 test esi, esi
006ff925 je 0x6ff936
006ff927 mov ecx, esi
006ff929 call 0x709c40
006ff92e mov dword ptr [esi], 0xb7da10
006ff934 jmp 0x6ff938
006ff936 xor esi, esi
006ff938 mov byte ptr [ebp - 4], 0
006ff93c test esi, esi
006ff93e je 0x6ffaa8
006ff944 mov dword ptr [esi + 4], 0x12
006ff94b jmp 0x6ffa6f
006ff950 mov ecx, dword ptr [0xc71678]
006ff956 call 0x74b5d0
006ff95b test al, al
006ff95d je 0x6ffaab
006ff963 mov eax, dword ptr [0xc71678]
006ff968 mov eax, dword ptr [eax + 0x18300]
006ff96e mov dword ptr [ebp - 0x20], eax
006ff971 call 0x6eef60
006ff976 mov ecx, dword ptr [0xc71678]
006ff97c mov dword ptr [ebp - 0x24], eax
006ff97f lea eax, [ebp - 0x60]
006ff982 push eax
006ff983 mov esi, dword ptr [ecx + 0x18300]
006ff989 mov ecx, esi
006ff98b call 0x812d00
006ff990 movss xmm2, dword ptr [0xbaa904]
006ff998 movss xmm0, dword ptr [eax]
006ff99c subss xmm0, xmm2
006ff9a0 divss xmm0, xmm2
006ff9a4 addss xmm0, dword ptr [0xbaa2d0]
006ff9ac cvttss2si ecx, xmm0
006ff9b0 movss xmm0, dword ptr [eax + 4]
006ff9b5 subss xmm0, dword ptr [0xbaaa00]
006ff9bd divss xmm0, xmm2
006ff9c1 addss xmm0, dword ptr [0xbaa2d0]
006ff9c9 cvttss2si eax, xmm0
006ff9cd test ecx, ecx
006ff9cf js 0x6ff9f9
006ff9d1 mov edx, dword ptr [esi + 0xc]
006ff9d4 cmp ecx, edx
006ff9d6 jge 0x6ff9f9
006ff9d8 test eax, eax
006ff9da js 0x6ff9f9
006ff9dc cmp eax, dword ptr [esi + 0x10]
006ff9df jge 0x6ff9f9
006ff9e1 imul eax, edx
006ff9e4 add eax, ecx
006ff9e6 mov esi, eax
006ff9e8 mov dword ptr [ebp - 0x14], esi
006ff9eb js 0x6ff9ff
006ff9ed mov dword ptr [ebp - 0x14], esi
006ff9f0 cmp eax, 0x1c0
006ff9f5 jl 0x6ffa0e
006ff9f7 jmp 0x6ff9ff
006ff9f9 or esi, 0xffffffff
006ff9fc mov dword ptr [ebp - 0x14], esi
006ff9ff push 0xb6c138
006ffa04 push 0x10
006ffa06 call 0xa112c0
006ffa0b add esp, 8
006ffa0e cmp esi, 0x1bf
006ffa14 ja 0x6ffaa8
006ffa1a mov ecx, dword ptr [ebp - 0x20]
006ffa1d push esi
006ffa1e call 0x7f0800
006ffa23 test eax, eax
006ffa25 jg 0x6ffaa8
006ffa2b push 0x158
006ffa30 call 0xa0f4c0
006ffa35 mov esi, eax
006ffa37 add esp, 4
006ffa3a mov dword ptr [ebp - 0x44], esi
006ffa3d mov byte ptr [ebp - 4], 0x28
006ffa41 test esi, esi
006ffa43 je 0x6ffa5e
006ffa45 mov ecx, esi
006ffa47 call 0x709c40
006ffa4c mov dword ptr [esi], 0xb6946c
006ffa52 mov dword ptr [esi + 0x154], 0
006ffa5c jmp 0x6ffa60
006ffa5e xor esi, esi
006ffa60 mov byte ptr [ebp - 4], 0
006ffa64 test esi, esi
006ffa66 je 0x6ffaa8
006ffa68 mov dword ptr [esi + 4], 0x11
006ffa6f mov eax, dword ptr [ebp - 0x14]
006ffa72 mov ecx, dword ptr [ebp - 0x20]
006ffa75 mov dword ptr [esi + 0x24], eax
006ffa78 mov ecx, dword ptr [ecx + eax*4 + 0x24]
006ffa7c test ecx, ecx
006ffa7e je 0x6ffa89
006ffa80 mov eax, dword ptr [ecx]
006ffa82 push 1
006ffa84 call dword ptr [eax]
006ffa86 mov eax, dword ptr [ebp - 0x14]
006ffa89 mov ecx, dword ptr [ebp - 0x20]
006ffa8c push dword ptr [ebp - 0x24]
006ffa8f mov dword ptr [ecx + eax*4 + 0x24], esi
006ffa93 mov ecx, esi
006ffa95 mov dword ptr [esi + 8], 0
006ffa9c mov dword ptr [esi + 0x18], 0
006ffaa3 call 0x709db0
006ffaa8 mov esi, dword ptr [ebx + 0x18]
006ffaab mov dword ptr [edi + 0x30], 0x3e8
006ffab2 jmp 0x6ffd43
006ffab7 mov byte ptr [edi + 0x173], 1
006ffabe jmp 0x6ffd46
006ffac3 movss xmm1, dword ptr [ebx + 0xc]
006ffac8 lea edx, [ebx + 0x1c]
006ffacb push 0xc34590
006ffad0 lea ecx, [ebp - 0xf0]
006ffad6 movss dword ptr [ebp - 0x2c], xmm1
006ffadb call 0x417170
006ffae0 add esp, 4
006ffae3 mov ecx, dword ptr [eax]
006ffae5 or ecx, dword ptr [eax + 4]
006ffae8 jne 0x6ffaf2
006ffaea mov ecx, dword ptr [eax + 8]
006ffaed or ecx, dword ptr [eax + 0xc]
006ffaf0 je 0x6ffb62
006ffaf2 mov ecx, dword ptr [edi + 0xc]
006ffaf5 mov eax, 0x92492493
006ffafa sub ecx, dword ptr [edi + 8]
006ffafd xor esi, esi
006ffaff imul ecx
006ffb01 add edx, ecx
006ffb03 sar edx, 5
006ffb06 mov eax, edx
006ffb08 shr eax, 0x1f
006ffb0b add eax, edx
006ffb0d mov dword ptr [ebp - 0x28], eax
006ffb10 je 0x6ffb35
006ffb12 mov ecx, dword ptr [edi + 8]
006ffb15 mov edx, eax
006ffb17 mov edi, dword ptr [ebx + 0x18]
006ffb1a add ecx, 0x34
006ffb1d nop dword ptr [eax]
006ffb20 cmp dword ptr [ecx], edi
006ffb22 lea eax, [esi + 1]
006ffb25 lea ecx, [ecx + 0x38]
006ffb28 cmovne eax, esi
006ffb2b mov esi, eax
006ffb2d sub edx, 1
006ffb30 jne 0x6ffb20
006ffb32 mov edi, dword ptr [ebp - 0x18]
006ffb35 mov ecx, esi
006ffb37 mov eax, 1
006ffb3c shl eax, cl
006ffb3e mov esi, dword ptr [ebx + 0x18]
006ffb41 movd xmm0, eax
006ffb45 cvtdq2pd xmm0, xmm0
006ffb49 shr eax, 0x1f
006ffb4c addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006ffb55 cvtpd2ps xmm0, xmm0
006ffb59 divss xmm1, xmm0
006ffb5d movss dword ptr [ebp - 0x2c], xmm1
006ffb62 lea eax, [ebp - 0x100]
006ffb68 mov ecx, 0xc34bc0
006ffb6d push eax
006ffb6e call 0x592200
006ffb73 push eax
006ffb74 lea edx, [ebx + 0x1c]
006ffb77 lea ecx, [ebp - 0x110]
006ffb7d call 0x417170
006ffb82 add esp, 4
006ffb85 lea edx, [ebx + 0x2c]
006ffb88 movups xmm0, xmmword ptr [eax]
006ffb8b push esi
006ffb8c sub esp, 0x14
006ffb8f mov ecx, esp
006ffb91 push ecx
006ffb92 movups xmmword ptr [ecx], xmm0
006ffb95 call 0x67d1f0
006ffb9a mov eax, dword ptr [edi]
006ffb9c lea ecx, [ebp - 0xd0]
006ffba2 add esp, 0x1c
006ffba5 mov esi, dword ptr [eax + 0x20]
006ffba8 push dword ptr [ebx + 0x18]
006ffbab call 0x431310
006ffbb0 movss xmm0, dword ptr [ebp - 0x2c]
006ffbb5 lea eax, [ebp - 0xd0]
006ffbbb push 0x1e
006ffbbd push eax
006ffbbe push dword ptr [ebx + 0x30]
006ffbc1 push dword ptr [ebx + 0x2c]
006ffbc4 push ecx
006ffbc5 mov ecx, edi
006ffbc7 movss dword ptr [esp], xmm0
006ffbcc call esi
006ffbce mov eax, dword ptr [ebx + 0x1c]
006ffbd1 or eax, dword ptr [ebx + 0x20]
006ffbd4 jne 0x6ffbe2
006ffbd6 mov eax, dword ptr [ebx + 0x24]
006ffbd9 or eax, dword ptr [ebx + 0x28]
006ffbdc je 0x6fff63
006ffbe2 mov esi, dword ptr [ebx + 0x18]
006ffbe5 test esi, esi
006ffbe7 je 0x6ffd43
006ffbed mov eax, dword ptr [esi + 0x34]
006ffbf0 cmp eax, 0xa
006ffbf3 jl 0x6ffc00
006ffbf5 cmp eax, 0x3e8
006ffbfa jl 0x6ffd43
006ffc00 push 0
006ffc02 mov ecx, edi
006ffc04 call 0x6ac560
006ffc09 test al, al
006ffc0b je 0x6ffd43
006ffc11 lea eax, [ebp - 0x120]
006ffc17 mov ecx, 0xc34bc0
006ffc1c push eax
006ffc1d call 0x592200
006ffc22 push eax
006ffc23 lea edx, [ebx + 0x1c]
006ffc26 lea ecx, [ebp - 0x130]
006ffc2c call 0x417170
006ffc31 mov dword ptr [esp], 0x40600000
006ffc38 mov ecx, edi
006ffc3a push esi
006ffc3b sub esp, 0x10
006ffc3e movups xmm0, xmmword ptr [eax]
006ffc41 mov edx, esp
006ffc43 movups xmmword ptr [edx], xmm0
006ffc46 mov edx, dword ptr [ebx + 8]
006ffc49 call 0x67af60
006ffc4e add esp, 0x18
006ffc51 jmp 0x6ffd43
006ffc56 movss xmm0, dword ptr [ebx + 0xc]
006ffc5b comiss xmm0, xmm1
006ffc5e jbe 0x6ffd46
006ffc64 push esi
006ffc65 lea ecx, [ebp - 0xa8]
006ffc6b call 0x431310
006ffc70 movzx eax, byte ptr [ebp - 0x19]
006ffc74 add eax, eax
006ffc76 or dword ptr [ebp - 0x88], eax
006ffc7c comiss xmm0, dword ptr [0xbaa9a8]
006ffc83 jb 0x6ffc9c
006ffc85 movss xmm1, dword ptr [0xbaa630]
006ffc8d movss dword ptr [ebp - 0x14], xmm1
006ffc92 movss xmm1, dword ptr [0xbaa454]
006ffc9a jmp 0x6ffca9
006ffc9c movss xmm1, dword ptr [0xbaa454]
006ffca4 movss dword ptr [ebp - 0x14], xmm1
006ffca9 mov eax, dword ptr [ebx + 0x2c]
006ffcac and eax, 0x10000000
006ffcb1 or eax, 0
006ffcb4 je 0x6ffcbb
006ffcb6 movss dword ptr [ebp - 0x14], xmm1
006ffcbb mov eax, dword ptr [0xc71678]
006ffcc0 cmp dword ptr [eax + 0x26614], 2
006ffcc7 jl 0x6ffcd6
006ffcc9 mulss xmm0, dword ptr [0xbaa198]
006ffcd1 movss dword ptr [ebp - 0x14], xmm0
006ffcd6 cmp dword ptr [edi + 0x28], 1
006ffcda jne 0x6ffd22
006ffcdc push 0
006ffcde push 0xc5d6dc
006ffce3 push 0xc5d5dc
006ffce8 push 0
006ffcea push edi
006ffceb call 0xaf08b1
006ffcf0 movups xmm0, xmmword ptr [ebp - 0xa8]
006ffcf7 sub esp, 0x14
006ffcfa mov ecx, esp
006ffcfc movups xmmword ptr [ecx], xmm0
006ffcff movups xmm0, xmmword ptr [ebp - 0x98]
006ffd06 movups xmmword ptr [ecx + 0x10], xmm0
006ffd0a movq xmm0, qword ptr [ebp - 0x88]
006ffd12 movq qword ptr [ecx + 0x20], xmm0
006ffd17 mov ecx, eax
006ffd19 call 0x7dba30
006ffd1e test al, al
006ffd20 jne 0x6ffd43
006ffd22 mov eax, dword ptr [edi]
006ffd24 lea ecx, [ebp - 0xa8]
006ffd2a movss xmm0, dword ptr [ebp - 0x14]
006ffd2f push 0x1e
006ffd31 push ecx
006ffd32 push dword ptr [ebx + 0x30]
006ffd35 push dword ptr [ebx + 0x2c]
006ffd38 push ecx
006ffd39 mov ecx, edi
006ffd3b movss dword ptr [esp], xmm0
006ffd40 call dword ptr [eax + 0x20]
006ffd43 xorps xmm1, xmm1
006ffd46 mov edi, dword ptr [ebp - 0x30]
006ffd49 inc edi
006ffd4a mov dword ptr [ebp - 0x30], edi
006ffd4d cmp edi, dword ptr [ebp - 0x6c]
006ffd50 jb 0x6ff3e0
006ffd56 lea ecx, [ebp - 0x50]
006ffd59 call 0x5cbe20
006ffd5e movss xmm0, dword ptr [ebp - 0x34]
006ffd63 sub esp, 8
006ffd66 mov byte ptr [ebp - 4], 0x2f
006ffd6a mulss xmm0, dword ptr [0xbaa7e8]
006ffd72 divss xmm0, dword ptr [0xbaa904]
006ffd7a movss dword ptr [ebp - 0x18], xmm0
006ffd7f fld dword ptr [ebp - 0x18]
006ffd82 fstp qword ptr [esp]
006ffd85 call 0xaf0911
006ffd8a movss xmm1, dword ptr [0xbaa7a8]
006ffd92 add esp, 8
006ffd95 fstp dword ptr [ebp - 0x18]
006ffd98 fld dword ptr [ebp - 0x18]
006ffd9b fstp dword ptr [ebp - 0x18]
006ffd9e cvttss2si edi, dword ptr [ebp - 0x18]
006ffda3 mov ecx, dword ptr [0xc71678]
006ffda9 mov ecx, dword ptr [ecx + 0x18300]
006ffdaf push dword ptr [ebx + 8]
006ffdb2 mov dword ptr [ebp - 0x30], edi
006ffdb5 movd xmm0, edi
006ffdb9 cvtdq2ps xmm0, xmm0
006ffdbc divss xmm1, xmm0
006ffdc0 xorps xmm0, xmm0
006ffdc3 movss dword ptr [ebp - 0x28], xmm1
006ffdc8 movss dword ptr [ebp - 0x14], xmm0
006ffdcd call 0x812c90
006ffdd2 mov dword ptr [ebp - 0x18], eax
006ffdd5 test eax, eax
006ffdd7 js 0x6ffde9
006ffdd9 lea eax, [ebp - 0x18]
006ffddc push eax
006ffddd lea eax, [ebp - 0x60]
006ffde0 push eax
006ffde1 lea ecx, [ebp - 0x50]
006ffde4 call 0x4e45c0
006ffde9 test edi, edi
006ffdeb jle 0x6ffec6
006ffdf1 movss xmm0, dword ptr [ebp - 0x14]
006ffdf6 call 0x41d540
006ffdfb movss dword ptr [ebp - 0x40], xmm0
006ffe00 movss xmm0, dword ptr [ebp - 0x14]
006ffe05 call 0x41d520
006ffe0a movss xmm1, dword ptr [ebp - 0x34]
006ffe0f xorps xmm2, xmm2
006ffe12 comiss xmm1, xmm2
006ffe15 movss dword ptr [ebp - 0x3c], xmm0
006ffe1a xorps xmm0, xmm0
006ffe1d jbe 0x6ffeab
006ffe23 mov edi, dword ptr [ebx + 8]
006ffe26 nop word ptr [eax + eax]
006ffe30 addss xmm0, dword ptr [0xbaa87c]
006ffe38 lea eax, [ebp - 0x18]
006ffe3b push eax
006ffe3c lea eax, [ebp - 0x60]
006ffe3f push eax
006ffe40 minss xmm0, xmm1
006ffe44 lea ecx, [ebp - 0x40]
006ffe47 movss dword ptr [ebp - 0x24], xmm0
006ffe4c movss dword ptr [ebp - 0x18], xmm0
006ffe51 call 0xa104e0
006ffe56 push eax
006ffe57 lea eax, [ebp - 0x48]
006ffe5a mov ecx, edi
006ffe5c push eax
006ffe5d call 0xa10420
006ffe62 mov ecx, dword ptr [0xc71678]
006ffe68 lea eax, [ebp - 0x48]
006ffe6b push eax
006ffe6c mov ecx, dword ptr [ecx + 0x18300]
006ffe72 call 0x456620
006ffe77 mov esi, eax
006ffe79 test esi, esi
006ffe7b je 0x6ffe99
006ffe7d mov ecx, dword ptr [esi + 0x24]
006ffe80 lea eax, [ebp - 0x18]
006ffe83 push eax
006ffe84 lea eax, [ebp - 0x58]
006ffe87 mov dword ptr [ebp - 0x18], ecx
006ffe8a push eax
006ffe8b lea ecx, [ebp - 0x50]
006ffe8e call 0x4e45c0
006ffe93 cmp dword ptr [esi + 4], 3
006ffe97 je 0x6ffea8
006ffe99 movss xmm0, dword ptr [ebp - 0x24]
006ffe9e movss xmm1, dword ptr [ebp - 0x34]
006ffea3 comiss xmm1, xmm0
006ffea6 ja 0x6ffe30
006ffea8 mov edi, dword ptr [ebp - 0x30]
006ffeab movss xmm0, dword ptr [ebp - 0x14]
006ffeb0 sub edi, 1
006ffeb3 addss xmm0, dword ptr [ebp - 0x28]
006ffeb8 mov dword ptr [ebp - 0x30], edi
006ffebb movss dword ptr [ebp - 0x14], xmm0
006ffec0 jne 0x6ffdf6
006ffec6 mov eax, dword ptr [ebp - 0x50]
006ffec9 mov esi, dword ptr [eax]
006ffecb mov dword ptr [ebp - 0x2c], esi
006ffece cmp esi, eax
006ffed0 je 0x70002e
006ffed6 nop word ptr [eax + eax]
006ffee0 mov ecx, dword ptr [0xc71678]
006ffee6 lea eax, [ebp - 0x48]
006ffee9 push dword ptr [esi + 0x10]
006ffeec push eax
006ffeed mov ecx, dword ptr [ecx + 0x18300]
006ffef3 call 0x812f00
006ffef8 push 0
006ffefa push 0
006ffefc push 0
006ffefe push 0
006fff00 push 2
006fff02 lea eax, [ebp - 0x48]
006fff05 push eax
006fff06 mov eax, dword ptr [ebp - 0x38]
006fff09 push dword ptr [ebx + 8]
006fff0c mov ecx, dword ptr [eax + 0x18300]
006fff12 call 0x7f0df0
006fff17 test al, al
006fff19 je 0x70001a
006fff1f mov eax, dword ptr [ebp - 0x38]
006fff22 mov edi, dword ptr [esi + 0x10]
006fff25 push edi
006fff26 mov ecx, dword ptr [eax + 0x18300]
006fff2c call 0x7f0800
006fff31 mov dword ptr [ebp - 0x18], eax
006fff34 cmp edi, 0x1bf
006fff3a ja 0x6fff6b
006fff3c mov eax, dword ptr [ebp - 0x38]
006fff3f mov ecx, dword ptr [eax + 0x18300]
006fff45 mov edi, dword ptr [ecx + edi*4 + 0x24]
006fff49 mov dword ptr [ebp - 0x30], edi
006fff4c test edi, edi
006fff4e je 0x6fff72
006fff50 cmp dword ptr [edi + 4], 0xb
006fff54 jne 0x6fff72
006fff56 mov ecx, edi
006fff58 call 0x711fd0
006fff5d test al, al
006fff5f jne 0x6fffa5
006fff61 jmp 0x6fff72
006fff63 mov esi, dword ptr [ebx + 0x18]
006fff66 jmp 0x6ffd43
006fff6b mov dword ptr [ebp - 0x30], 0
006fff72 mov ecx, dword ptr [ebp - 0x38]
006fff75 push dword ptr [ebx + 0x18]
006fff78 mov edi, dword ptr [ecx + 0x18300]
006fff7e lea ecx, [ebp - 0xd0]
006fff84 call 0x431310
006fff89 lea eax, [ebp - 0xd0]
006fff8f mov ecx, edi
006fff91 push eax
006fff92 push 0
006fff94 push 0
006fff96 push dword ptr [esi + 0x10]
006fff99 call 0x813bf0
006fff9e test al, al
006fffa0 je 0x70001a
006fffa2 mov edi, dword ptr [ebp - 0x30]
006fffa5 cmp dword ptr [ebp - 0x18], 3
006fffa9 jne 0x70001a
006fffab push dword ptr [ebx + 8]
006fffae lea eax, [ebp - 0x60]
006fffb1 push eax
006fffb2 lea ecx, [ebp - 0x48]
006fffb5 call 0xa10480
006fffba mov edx, eax
006fffbc lea ecx, [ebp - 0x40]
006fffbf call 0x67f170
006fffc4 lea eax, [ebp - 0x18]
006fffc7 mov dword ptr [ebp - 0x18], 0x42200000
006fffce push eax
006fffcf lea eax, [ebp - 0x58]
006fffd2 push eax
006fffd3 call 0xa104e0
006fffd8 push eax
006fffd9 lea eax, [ebp - 0x80]
006fffdc push eax
006fffdd lea ecx, [ebp - 0x48]
006fffe0 call 0xa10420
006fffe5 mov ecx, dword ptr [0xc71678]
006fffeb push eax
006fffec mov ecx, dword ptr [ecx + 0x18300]
006ffff2 call 0x812c90
006ffff7 test eax, eax
006ffff9 js 0x70001a
006ffffb mov ecx, dword ptr [ebp - 0x38]
006ffffe mov ecx, dword ptr [ecx + 0x18300]
00700004 cmp eax, 0x1c0
00700009 jge 0x700011
0070000b mov eax, dword ptr [ecx + eax*4 + 0x24]
0070000f jmp 0x700013
00700011 xor eax, eax
00700013 push edi
00700014 push eax
00700015 call 0x81e6e0
0070001a lea ecx, [ebp - 0x2c]
0070001d call 0x414a80
00700022 mov esi, dword ptr [ebp - 0x2c]
00700025 cmp esi, dword ptr [ebp - 0x50]
00700028 jne 0x6ffee0
0070002e lea ecx, [ebp - 0x50]
00700031 call 0x424420
00700036 lea ecx, [ebp - 0x78]
00700039 call 0x4175b0
0070003e mov ecx, dword ptr [ebp - 0xc]
00700041 mov dword ptr fs:[0], ecx
00700048 pop ecx
00700049 pop edi
0070004a pop esi
0070004b mov esp, ebp
0070004d pop ebp
0070004e mov esp, ebx
00700050 pop ebx
00700051 ret 0x30
00700054 int3 
00700055 int3 
00700056 int3 
00700057 int3 
00700058 int3 
00700059 int3 
0070005a int3 
0070005b int3 
0070005c int3 
0070005d int3 
0070005e int3 
0070005f int3 
