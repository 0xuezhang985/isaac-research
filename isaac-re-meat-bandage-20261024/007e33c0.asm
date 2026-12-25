007e33c0 55                     push ebp
007e33c1 8bec                   mov ebp, esp
007e33c3 6aff                   push -1
007e33c5 68df09b000             push 0xb009df
007e33ca 64a100000000           mov eax, dword ptr fs:[0]
007e33d0 50                     push eax
007e33d1 81ecc4000000           sub esp, 0xc4
007e33d7 a1b493bf00             mov eax, dword ptr [0xbf93b4]
007e33dc 33c5                   xor eax, ebp
007e33de 8945f0                 mov dword ptr [ebp - 0x10], eax
007e33e1 53                     push ebx
007e33e2 56                     push esi
007e33e3 57                     push edi
007e33e4 50                     push eax
007e33e5 8d45f4                 lea eax, [ebp - 0xc]
007e33e8 64a300000000           mov dword ptr fs:[0], eax
007e33ee 8bf9                   mov edi, ecx
007e33f0 897ddc                 mov dword ptr [ebp - 0x24], edi
007e33f3 8b4508                 mov eax, dword ptr [ebp + 8]
007e33f6 8b37                   mov esi, dword ptr [edi]
007e33f8 8945cc                 mov dword ptr [ebp - 0x34], eax
007e33fb a17816c700             mov eax, dword ptr [0xc71678]
007e3400 83b81466020002         cmp dword ptr [eax + 0x26614], 2
007e3407 7c06                   jl 0x7e340f
007e3409 837e2801               cmp dword ptr [esi + 0x28], 1
007e340d 7411                   je 0x7e3420
007e340f 8b4628                 mov eax, dword ptr [esi + 0x28]
007e3412 83e80a                 sub eax, 0xa
007e3415 3ddd030000             cmp eax, 0x3dd
007e341a 0f87be000000           ja 0x7e34de
007e3420 83be1c0f0000ff         cmp dword ptr [esi + 0xf1c], -1
007e3427 0f84b1000000           je 0x7e34de
007e342d 8d459c                 lea eax, [ebp - 0x64]
007e3430 0f57d2                 xorps xmm2, xmm2
007e3433 50                     push eax
007e3434 8bce                   mov ecx, esi
007e3436 e8954eefff             call 0x6d82d0
007e343b f30f101554a4ba00       movss xmm2, dword ptr [0xbaa454]
007e3443 8d459c                 lea eax, [ebp - 0x64]
007e3446 51                     push ecx
007e3447 50                     push eax
007e3448 8bcf                   mov ecx, edi
007e344a e8c14b0000             call 0x7e8010
007e344f f30f100d04a9ba00       movss xmm1, dword ptr [0xbaa904]
007e3457 f30f10963c030000       movss xmm2, dword ptr [esi + 0x33c]
007e345f f30f109e40030000       movss xmm3, dword ptr [esi + 0x340]
007e3467 f30f5cd1               subss xmm2, xmm1
007e346b f30f5c1d00aaba00       subss xmm3, dword ptr [0xbaaa00]
007e3473 a17816c700             mov eax, dword ptr [0xc71678]
007e3478 f30f5ed1               divss xmm2, xmm1
007e347c 8bb800830100           mov edi, dword ptr [eax + 0x18300]
007e3482 f30f5ed9               divss xmm3, xmm1
007e3486 f30f5815d0a2ba00       addss xmm2, dword ptr [0xbaa2d0]
007e348e f30f581dd0a2ba00       addss xmm3, dword ptr [0xbaa2d0]
007e3496 f30f2cca               cvttss2si ecx, xmm2
007e349a f30f2cc3               cvttss2si eax, xmm3
007e349e 85c9                   test ecx, ecx
007e34a0 7827                   js 0x7e34c9
007e34a2 8b570c                 mov edx, dword ptr [edi + 0xc]
007e34a5 3bca                   cmp ecx, edx
007e34a7 7d20                   jge 0x7e34c9
007e34a9 85c0                   test eax, eax
007e34ab 781c                   js 0x7e34c9
007e34ad 3b4710                 cmp eax, dword ptr [edi + 0x10]
007e34b0 7d17                   jge 0x7e34c9
007e34b2 0fafc2                 imul eax, edx
007e34b5 03c1                   add eax, ecx
007e34b7 8b4ddc                 mov ecx, dword ptr [ebp - 0x24]
007e34ba 894120                 mov dword ptr [ecx + 0x20], eax
007e34bd c6812c07000001         mov byte ptr [ecx + 0x72c], 1
007e34c4 e96e130000             jmp 0x7e4837
007e34c9 8b4ddc                 mov ecx, dword ptr [ebp - 0x24]
007e34cc 83c8ff                 or eax, 0xffffffff
007e34cf 894120                 mov dword ptr [ecx + 0x20], eax
007e34d2 c6812c07000001         mov byte ptr [ecx + 0x72c], 1
007e34d9 e959130000             jmp 0x7e4837
007e34de 8b866c010000           mov eax, dword ptr [esi + 0x16c]
007e34e4 8b8e68010000           mov ecx, dword ptr [esi + 0x168]
007e34ea 8945a0                 mov dword ptr [ebp - 0x60], eax
007e34ed 8bc1                   mov eax, ecx
007e34ef 2500020000             and eax, 0x200
007e34f4 83c800                 or eax, 0
007e34f7 0f84ee000000           je 0x7e35eb
007e34fd 81e100010000           and ecx, 0x100
007e3503 83c900                 or ecx, 0
007e3506 0f85df000000           jne 0x7e35eb
007e350c 6a01                   push 1
007e350e 8bcf                   mov ecx, edi
007e3510 e8eb2d0000             call 0x7e6300
007e3515 8b37                   mov esi, dword ptr [edi]
007e3517 f30f108e60030000       movss xmm1, dword ptr [esi + 0x360]
007e351f f30f109664030000       movss xmm2, dword ptr [esi + 0x364]
007e3527 0f28c1                 movaps xmm0, xmm1
007e352a f30f59c1               mulss xmm0, xmm1
007e352e f30f114d98             movss dword ptr [ebp - 0x68], xmm1
007e3533 0f28ca                 movaps xmm1, xmm2
007e3536 f30f59ca               mulss xmm1, xmm2
007e353a f30f1155a4             movss dword ptr [ebp - 0x5c], xmm2
007e353f f30f58c1               addss xmm0, xmm1
007e3543 e80825c5ff             call 0x435a50
007e3548 f30f105598             movss xmm2, dword ptr [ebp - 0x68]
007e354d 0f57ed                 xorps xmm5, xmm5
007e3550 0f2fc5                 comiss xmm0, xmm5
007e3553 f30f105da4             movss xmm3, dword ptr [ebp - 0x5c]
007e3558 7617                   jbe 0x7e3571
007e355a f30f100d54a4ba00       movss xmm1, dword ptr [0xbaa454]
007e3562 f30f5ec8               divss xmm1, xmm0
007e3566 0f28c1                 movaps xmm0, xmm1
007e3569 f30f59d9               mulss xmm3, xmm1
007e356d f30f59d0               mulss xmm2, xmm0
007e3571 f30f100540b6c700       movss xmm0, dword ptr [0xc7b640]
007e3579 f30f59550c             mulss xmm2, dword ptr [ebp + 0xc]
007e357e f30f595d0c             mulss xmm3, dword ptr [ebp + 0xc]
007e3583 f30f118660030000       movss dword ptr [esi + 0x360], xmm0
007e358b f30f100544b6c700       movss xmm0, dword ptr [0xc7b644]
007e3593 f30f118664030000       movss dword ptr [esi + 0x364], xmm0
007e359b 8b37                   mov esi, dword ptr [edi]
007e359d f30f10a66c030000       movss xmm4, dword ptr [esi + 0x36c]
007e35a5 0f2ee5                 ucomiss xmm4, xmm5
007e35a8 9f                     lahf 
007e35a9 f6c444                 test ah, 0x44
007e35ac 7b3d                   jnp 0x7e35eb
007e35ae f30f108e9c030000       movss xmm1, dword ptr [esi + 0x39c]
007e35b6 0f28c1                 movaps xmm0, xmm1
007e35b9 f30f59cb               mulss xmm1, xmm3
007e35bd f30f59c2               mulss xmm0, xmm2
007e35c1 f30f5ecc               divss xmm1, xmm4
007e35c5 f30f5ec4               divss xmm0, xmm4
007e35c9 f30f588e64030000       addss xmm1, dword ptr [esi + 0x364]
007e35d1 f30f588660030000       addss xmm0, dword ptr [esi + 0x360]
007e35d9 f30f118e64030000       movss dword ptr [esi + 0x364], xmm1
007e35e1 f30f118660030000       movss dword ptr [esi + 0x360], xmm0
007e35e9 8b37                   mov esi, dword ptr [edi]
007e35eb f30f100540b6c700       movss xmm0, dword ptr [0xc7b640]
007e35f3 f30f101504a9ba00       movss xmm2, dword ptr [0xbaa904]
007e35fb f30f1145d0             movss dword ptr [ebp - 0x30], xmm0
007e3600 f30f11459c             movss dword ptr [ebp - 0x64], xmm0
007e3605 f30f100544b6c700       movss xmm0, dword ptr [0xc7b644]
007e360d f30f1145c4             movss dword ptr [ebp - 0x3c], xmm0
007e3612 f30f1145a0             movss dword ptr [ebp - 0x60], xmm0
007e3617 f30f108670030000       movss xmm0, dword ptr [esi + 0x370]
007e361f 0f28c8                 movaps xmm1, xmm0
007e3622 f30f598678030000       mulss xmm0, dword ptr [esi + 0x378]
007e362a f30f598e74030000       mulss xmm1, dword ptr [esi + 0x374]
007e3632 f30f58c0               addss xmm0, xmm0
007e3636 f30f58c9               addss xmm1, xmm1
007e363a f30f1145b0             movss dword ptr [ebp - 0x50], xmm0
007e363f 0f2fca                 comiss xmm1, xmm2
007e3642 f30f114d90             movss dword ptr [ebp - 0x70], xmm1
007e3647 7709                   ja 0x7e3652
007e3649 0f2fc2                 comiss xmm0, xmm2
007e364c c645d600               mov byte ptr [ebp - 0x2a], 0
007e3650 7604                   jbe 0x7e3656
007e3652 c645d601               mov byte ptr [ebp - 0x2a], 1
007e3656 837e2803               cmp dword ptr [esi + 0x28], 3
007e365a 8b5d10                 mov ebx, dword ptr [ebp + 0x10]
007e365d 7508                   jne 0x7e3667
007e365f c645d701               mov byte ptr [ebp - 0x29], 1
007e3663 85db                   test ebx, ebx
007e3665 7e04                   jle 0x7e366b
007e3667 c645d700               mov byte ptr [ebp - 0x29], 0
007e366b 8bcf                   mov ecx, edi
007e366d e8cefcffff             call 0x7e3340
007e3672 84c0                   test al, al
007e3674 7507                   jne 0x7e367d
007e3676 8845d5                 mov byte ptr [ebp - 0x2b], al
007e3679 85db                   test ebx, ebx
007e367b 7904                   jns 0x7e3681
007e367d c645d501               mov byte ptr [ebp - 0x2b], 1
007e3681 f30f100da0a9ba00       movss xmm1, dword ptr [0xbaa9a0]
007e3689 f30f1045b0             movss xmm0, dword ptr [ebp - 0x50]
007e368e e88d66cbff             call 0x499d20
007e3693 f30f100da0a9ba00       movss xmm1, dword ptr [0xbaa9a0]
007e369b f30f1145b0             movss dword ptr [ebp - 0x50], xmm0
007e36a0 f30f104590             movss xmm0, dword ptr [ebp - 0x70]
007e36a5 e87666cbff             call 0x499d20
007e36aa f30f102504a9ba00       movss xmm4, dword ptr [0xbaa904]
007e36b2 0f2fc4                 comiss xmm0, xmm4
007e36b5 f30f100d78a8ba00       movss xmm1, dword ptr [0xbaa878]
007e36bd f30f1055d0             movss xmm2, dword ptr [ebp - 0x30]
007e36c2 760e                   jbe 0x7e36d2
007e36c4 f30f58d1               addss xmm2, xmm1
007e36c8 f30f1155d0             movss dword ptr [ebp - 0x30], xmm2
007e36cd f30f11559c             movss dword ptr [ebp - 0x64], xmm2
007e36d2 f30f1045b0             movss xmm0, dword ptr [ebp - 0x50]
007e36d7 0f2fc4                 comiss xmm0, xmm4
007e36da f30f1045c4             movss xmm0, dword ptr [ebp - 0x3c]
007e36df 760e                   jbe 0x7e36ef
007e36e1 f30f58c1               addss xmm0, xmm1
007e36e5 f30f1145c4             movss dword ptr [ebp - 0x3c], xmm0
007e36ea f30f1145a0             movss dword ptr [ebp - 0x60], xmm0
007e36ef f30f108e3c030000       movss xmm1, dword ptr [esi + 0x33c]
007e36f7 f30f109e40030000       movss xmm3, dword ptr [esi + 0x340]
007e36ff 0f28e9                 movaps xmm5, xmm1
007e3702 8b4dcc                 mov ecx, dword ptr [ebp - 0x34]
007e3705 f30f5cea               subss xmm5, xmm2
007e3709 0f28f3                 movaps xmm6, xmm3
007e370c f30f114da8             movss dword ptr [ebp - 0x58], xmm1
007e3711 f30f5cf0               subss xmm6, xmm0
007e3715 f30f1015d0a2ba00       movss xmm2, dword ptr [0xbaa2d0]
007e371d f30f115dac             movss dword ptr [ebp - 0x54], xmm3
007e3722 f30f1009               movss xmm1, dword ptr [ecx]
007e3726 0f28c1                 movaps xmm0, xmm1
007e3729 f30f101d00aaba00       movss xmm3, dword ptr [0xbaaa00]
007e3731 f30f5cc4               subss xmm0, xmm4
007e3735 8b157816c700           mov edx, dword ptr [0xc71678]
007e373b f30f11ad78ffffff       movss dword ptr [ebp - 0x88], xmm5
007e3743 f30f117590             movss dword ptr [ebp - 0x70], xmm6
007e3748 8b9a00830100           mov ebx, dword ptr [edx + 0x18300]
007e374e f30f5ec4               divss xmm0, xmm4
007e3752 895dd8                 mov dword ptr [ebp - 0x28], ebx
007e3755 f30f58c2               addss xmm0, xmm2
007e3759 f30f2cc0               cvttss2si eax, xmm0
007e375d f30f104104             movss xmm0, dword ptr [ecx + 4]
007e3762 f30f5cc3               subss xmm0, xmm3
007e3766 f30f5ec4               divss xmm0, xmm4
007e376a f30f58c2               addss xmm0, xmm2
007e376e f30f2cf0               cvttss2si esi, xmm0
007e3772 85c0                   test eax, eax
007e3774 7828                   js 0x7e379e
007e3776 8b4b0c                 mov ecx, dword ptr [ebx + 0xc]
007e3779 3bc1                   cmp eax, ecx
007e377b 7d21                   jge 0x7e379e
007e377d 85f6                   test esi, esi
007e377f 781d                   js 0x7e379e
007e3781 3b7310                 cmp esi, dword ptr [ebx + 0x10]
007e3784 7d18                   jge 0x7e379e
007e3786 0faff1                 imul esi, ecx
007e3789 03f0                   add esi, eax
007e378b 8975b4                 mov dword ptr [ebp - 0x4c], esi
007e378e 8bc6                   mov eax, esi
007e3790 81febf010000           cmp esi, 0x1bf
007e3796 770c                   ja 0x7e37a4
007e3798 8b4cb324               mov ecx, dword ptr [ebx + esi*4 + 0x24]
007e379c eb08                   jmp 0x7e37a6
007e379e 83c8ff                 or eax, 0xffffffff
007e37a1 8945b4                 mov dword ptr [ebp - 0x4c], eax
007e37a4 33c9                   xor ecx, ecx
007e37a6 80bf3807000000         cmp byte ptr [edi + 0x738], 0
007e37ad 751a                   jne 0x7e37c9
007e37af 85c0                   test eax, eax
007e37b1 784e                   js 0x7e3801
007e37b3 3dc0010000             cmp eax, 0x1c0
007e37b8 7d2b                   jge 0x7e37e5
007e37ba 81bc836c070000e8030000 cmp dword ptr [ebx + eax*4 + 0x76c], 0x3e8
007e37c5 7d3a                   jge 0x7e3801
007e37c7 eb1c                   jmp 0x7e37e5
007e37c9 85c9                   test ecx, ecx
007e37cb 7434                   je 0x7e3801
007e37cd e8ee86f2ff             call 0x70bec0
007e37d2 84c0                   test al, al
007e37d4 7525                   jne 0x7e37fb
007e37d6 e83587f2ff             call 0x70bf10
007e37db 8b157816c700           mov edx, dword ptr [0xc71678]
007e37e1 84c0                   test al, al
007e37e3 751c                   jne 0x7e3801
007e37e5 8b45cc                 mov eax, dword ptr [ebp - 0x34]
007e37e8 f30f118f30070000       movss dword ptr [edi + 0x730], xmm1
007e37f0 8b4004                 mov eax, dword ptr [eax + 4]
007e37f3 898734070000           mov dword ptr [edi + 0x734], eax
007e37f9 eb7d                   jmp 0x7e3878
007e37fb 8b157816c700           mov edx, dword ptr [0xc71678]
007e3801 f30f108f30070000       movss xmm1, dword ptr [edi + 0x730]
007e3809 0f2e0d40b6c700         ucomiss xmm1, dword ptr [0xc7b640]
007e3810 9f                     lahf 
007e3811 f6c444                 test ah, 0x44
007e3814 7a15                   jp 0x7e382b
007e3816 f30f108734070000       movss xmm0, dword ptr [edi + 0x734]
007e381e 0f2e0544b6c700         ucomiss xmm0, dword ptr [0xc7b644]
007e3825 9f                     lahf 
007e3826 f6c444                 test ah, 0x44
007e3829 7b4d                   jnp 0x7e3878
007e382b f30f108734070000       movss xmm0, dword ptr [edi + 0x734]
007e3833 f30f5ccc               subss xmm1, xmm4
007e3837 f30f5cc3               subss xmm0, xmm3
007e383b f30f5ecc               divss xmm1, xmm4
007e383f f30f5ec4               divss xmm0, xmm4
007e3843 f30f58ca               addss xmm1, xmm2
007e3847 f30f58c2               addss xmm0, xmm2
007e384b f30f2cc1               cvttss2si eax, xmm1
007e384f f30f2cf0               cvttss2si esi, xmm0
007e3853 85c0                   test eax, eax
007e3855 781a                   js 0x7e3871
007e3857 8b4b0c                 mov ecx, dword ptr [ebx + 0xc]
007e385a 3bc1                   cmp eax, ecx
007e385c 7d13                   jge 0x7e3871
007e385e 85f6                   test esi, esi
007e3860 780f                   js 0x7e3871
007e3862 3b7310                 cmp esi, dword ptr [ebx + 0x10]
007e3865 7d0a                   jge 0x7e3871
007e3867 0faff1                 imul esi, ecx
007e386a 03f0                   add esi, eax
007e386c 8975b4                 mov dword ptr [ebp - 0x4c], esi
007e386f eb07                   jmp 0x7e3878
007e3871 c745b4ffffffff         mov dword ptr [ebp - 0x4c], 0xffffffff
007e3878 0f28c5                 movaps xmm0, xmm5
007e387b 8b8200830100           mov eax, dword ptr [edx + 0x18300]
007e3881 f30f5cc4               subss xmm0, xmm4
007e3885 f30f5ec4               divss xmm0, xmm4
007e3889 f30f58c2               addss xmm0, xmm2
007e388d f30f2cd0               cvttss2si edx, xmm0
007e3891 0f28c6                 movaps xmm0, xmm6
007e3894 f30f5cc3               subss xmm0, xmm3
007e3898 f30f5ec4               divss xmm0, xmm4
007e389c f30f58c2               addss xmm0, xmm2
007e38a0 f30f2cf0               cvttss2si esi, xmm0
007e38a4 85d2                   test edx, edx
007e38a6 7817                   js 0x7e38bf
007e38a8 8b480c                 mov ecx, dword ptr [eax + 0xc]
007e38ab 3bd1                   cmp edx, ecx
007e38ad 7d10                   jge 0x7e38bf
007e38af 85f6                   test esi, esi
007e38b1 780c                   js 0x7e38bf
007e38b3 3b7010                 cmp esi, dword ptr [eax + 0x10]
007e38b6 7d07                   jge 0x7e38bf
007e38b8 0faff1                 imul esi, ecx
007e38bb 03f2                   add esi, edx
007e38bd eb06                   jmp 0x7e38c5
007e38bf 8b480c                 mov ecx, dword ptr [eax + 0xc]
007e38c2 83ceff                 or esi, 0xffffffff
007e38c5 8bc6                   mov eax, esi
007e38c7 8b7f20                 mov edi, dword ptr [edi + 0x20]
007e38ca 99                     cdq 
007e38cb f7f9                   idiv ecx
007e38cd 660f6eca               movd xmm1, edx
007e38d1 8b55dc                 mov edx, dword ptr [ebp - 0x24]
007e38d4 660f6ec0               movd xmm0, eax
007e38d8 0f5bc9                 cvtdq2ps xmm1, xmm1
007e38db 0f5bc0                 cvtdq2ps xmm0, xmm0
007e38de f30f59cc               mulss xmm1, xmm4
007e38e2 f30f59c4               mulss xmm0, xmm4
007e38e6 f30f58cc               addss xmm1, xmm4
007e38ea f30f58c3               addss xmm0, xmm3
007e38ee f30f114d94             movss dword ptr [ebp - 0x6c], xmm1
007e38f3 f30f114598             movss dword ptr [ebp - 0x68], xmm0
007e38f8 3bf7                   cmp esi, edi
007e38fa 7452                   je 0x7e394e
007e38fc 8b02                   mov eax, dword ptr [edx]
007e38fe f30f2c88a4030000       cvttss2si ecx, dword ptr [eax + 0x3a4]
007e3906 f30f2c80a0030000       cvttss2si eax, dword ptr [eax + 0x3a0]
007e390e 2bc8                   sub ecx, eax
007e3910 8d0c89                 lea ecx, [ecx + ecx*4]
007e3913 03c9                   add ecx, ecx
007e3915 294a24                 sub dword ptr [edx + 0x24], ecx
007e3918 7934                   jns 0x7e394e
007e391a f30f10450c             movss xmm0, dword ptr [ebp + 0xc]
007e391f 8d450c                 lea eax, [ebp + 0xc]
007e3922 0f2f0598a1ba00         comiss xmm0, dword ptr [0xbaa198]
007e3929 8d4db0                 lea ecx, [ebp - 0x50]
007e392c c745b0cdcc4c3e         mov dword ptr [ebp - 0x50], 0x3e4ccccd
007e3933 8bfe                   mov edi, esi
007e3935 897220                 mov dword ptr [edx + 0x20], esi
007e3938 f30f10057ca8ba00       movss xmm0, dword ptr [0xbaa87c]
007e3940 0f46c1                 cmovbe eax, ecx
007e3943 f30f5e00               divss xmm0, dword ptr [eax]
007e3947 f30f2cc0               cvttss2si eax, xmm0
007e394b 894224                 mov dword ptr [edx + 0x24], eax
007e394e 807dd700               cmp byte ptr [ebp - 0x29], 0
007e3952 f30f100554a4ba00       movss xmm0, dword ptr [0xbaa454]
007e395a f30f1145b0             movss dword ptr [ebp - 0x50], xmm0
007e395f 0f8522010000           jne 0x7e3a87
007e3965 8b32                   mov esi, dword ptr [edx]
007e3967 8bce                   mov ecx, esi
007e3969 6a01                   push 1
007e396b 6a03                   push 3
007e396d e89e8decff             call 0x6ac710
007e3972 84c0                   test al, al
007e3974 0f84d2000000           je 0x7e3a4c
007e397a f30f108e60030000       movss xmm1, dword ptr [esi + 0x360]
007e3982 f30f109664030000       movss xmm2, dword ptr [esi + 0x364]
007e398a 0f28c1                 movaps xmm0, xmm1
007e398d f30f59c1               mulss xmm0, xmm1
007e3991 f30f114dbc             movss dword ptr [ebp - 0x44], xmm1
007e3996 0f28ca                 movaps xmm1, xmm2
007e3999 f30f59ca               mulss xmm1, xmm2
007e399d f30f1155c8             movss dword ptr [ebp - 0x38], xmm2
007e39a2 f30f58c1               addss xmm0, xmm1
007e39a6 e8a520c5ff             call 0x435a50
007e39ab 0f57c9                 xorps xmm1, xmm1
007e39ae 0f2fc1                 comiss xmm0, xmm1
007e39b1 7621                   jbe 0x7e39d4
007e39b3 f30f100d54a4ba00       movss xmm1, dword ptr [0xbaa454]
007e39bb f30f5ec8               divss xmm1, xmm0
007e39bf 0f28c1                 movaps xmm0, xmm1
007e39c2 f30f598e64030000       mulss xmm1, dword ptr [esi + 0x364]
007e39ca f30f598660030000       mulss xmm0, dword ptr [esi + 0x360]
007e39d2 eb0a                   jmp 0x7e39de
007e39d4 f30f1045bc             movss xmm0, dword ptr [ebp - 0x44]
007e39d9 f30f104dc8             movss xmm1, dword ptr [ebp - 0x38]
007e39de f30f590504a9ba00       mulss xmm0, dword ptr [0xbaa904]
007e39e6 8d45b8                 lea eax, [ebp - 0x48]
007e39e9 8b357816c700           mov esi, dword ptr [0xc71678]
007e39ef f30f590d04a9ba00       mulss xmm1, dword ptr [0xbaa904]
007e39f7 50                     push eax
007e39f8 f30f588578ffffff       addss xmm0, dword ptr [ebp - 0x88]
007e3a00 8bb600830100           mov esi, dword ptr [esi + 0x18300]
007e3a06 8bce                   mov ecx, esi
007e3a08 f30f584d90             addss xmm1, dword ptr [ebp - 0x70]
007e3a0d f30f1145b8             movss dword ptr [ebp - 0x48], xmm0
007e3a12 f30f114dbc             movss dword ptr [ebp - 0x44], xmm1
007e3a17 e874f20200             call 0x812c90
007e3a1c 3dbf010000             cmp eax, 0x1bf
007e3a21 7709                   ja 0x7e3a2c
007e3a23 8b84866c070000         mov eax, dword ptr [esi + eax*4 + 0x76c]
007e3a2a eb02                   jmp 0x7e3a2e
007e3a2c 33c0                   xor eax, eax
007e3a2e 8b4ddc                 mov ecx, dword ptr [ebp - 0x24]
007e3a31 50                     push eax
007e3a32 e879450000             call 0x7e7fb0
007e3a37 48                     dec eax
007e3a38 3db4030000             cmp eax, 0x3b4
007e3a3d 770d                   ja 0x7e3a4c
007e3a3f f30f100554a3ba00       movss xmm0, dword ptr [0xbaa354]
007e3a47 f30f1145b0             movss dword ptr [ebp - 0x50], xmm0
007e3a4c 8b7510                 mov esi, dword ptr [ebp + 0x10]
007e3a4f 85f6                   test esi, esi
007e3a51 7834                   js 0x7e3a87
007e3a53 81ffbf010000           cmp edi, 0x1bf
007e3a59 7709                   ja 0x7e3a64
007e3a5b 8b8cbb6c070000         mov ecx, dword ptr [ebx + edi*4 + 0x76c]
007e3a62 eb02                   jmp 0x7e3a66
007e3a64 33c9                   xor ecx, ecx
007e3a66 33c0                   xor eax, eax
007e3a68 81f9b6030000           cmp ecx, 0x3b6
007e3a6e 8b4ddc                 mov ecx, dword ptr [ebp - 0x24]
007e3a71 0f9cc0                 setl al
007e3a74 50                     push eax
007e3a75 e836450000             call 0x7e7fb0
007e3a7a 85c0                   test eax, eax
007e3a7c 7409                   je 0x7e3a87
007e3a7e 56                     push esi
007e3a7f 57                     push edi
007e3a80 8bcb                   mov ecx, ebx
007e3a82 e8a9a2ceff             call 0x4cdd30
007e3a87 8b45dc                 mov eax, dword ptr [ebp - 0x24]
007e3a8a 8b38                   mov edi, dword ptr [eax]
007e3a8c 8bcf                   mov ecx, edi
007e3a8e ff7720                 push dword ptr [edi + 0x20]
007e3a91 6a0a                   push 0xa
007e3a93 e8788cecff             call 0x6ac710
007e3a98 84c0                   test al, al
007e3a9a 0f84e6000000           je 0x7e3b86
007e3aa0 a17816c700             mov eax, dword ptr [0xc71678]
007e3aa5 f30f101504a9ba00       movss xmm2, dword ptr [0xbaa904]
007e3aad f30f101d00aaba00       movss xmm3, dword ptr [0xbaaa00]
007e3ab5 8bb000830100           mov esi, dword ptr [eax + 0x18300]
007e3abb 8b45cc                 mov eax, dword ptr [ebp - 0x34]
007e3abe f30f1000               movss xmm0, dword ptr [eax]
007e3ac2 f30f5cc2               subss xmm0, xmm2
007e3ac6 f30f5ec2               divss xmm0, xmm2
007e3aca f30f5805d0a2ba00       addss xmm0, dword ptr [0xbaa2d0]
007e3ad2 f30f2cd0               cvttss2si edx, xmm0
007e3ad6 f30f104004             movss xmm0, dword ptr [eax + 4]
007e3adb f30f5cc3               subss xmm0, xmm3
007e3adf f30f5ec2               divss xmm0, xmm2
007e3ae3 f30f5805d0a2ba00       addss xmm0, dword ptr [0xbaa2d0]
007e3aeb f30f2cc0               cvttss2si eax, xmm0
007e3aef 85d2                   test edx, edx
007e3af1 7817                   js 0x7e3b0a
007e3af3 8b4e0c                 mov ecx, dword ptr [esi + 0xc]
007e3af6 3bd1                   cmp edx, ecx
007e3af8 7d10                   jge 0x7e3b0a
007e3afa 85c0                   test eax, eax
007e3afc 780c                   js 0x7e3b0a
007e3afe 3b4610                 cmp eax, dword ptr [esi + 0x10]
007e3b01 7d07                   jge 0x7e3b0a
007e3b03 0fafc1                 imul eax, ecx
007e3b06 03c2                   add eax, edx
007e3b08 eb06                   jmp 0x7e3b10
007e3b0a 8b4e0c                 mov ecx, dword ptr [esi + 0xc]
007e3b0d 83c8ff                 or eax, 0xffffffff
007e3b10 99                     cdq 
007e3b11 f7f9                   idiv ecx
007e3b13 33c9                   xor ecx, ecx
007e3b15 660f6eca               movd xmm1, edx
007e3b19 660f6ec0               movd xmm0, eax
007e3b1d 0f5bc9                 cvtdq2ps xmm1, xmm1
007e3b20 0f5bc0                 cvtdq2ps xmm0, xmm0
007e3b23 f30f59ca               mulss xmm1, xmm2
007e3b27 f30f59c2               mulss xmm0, xmm2
007e3b2b f30f58ca               addss xmm1, xmm2
007e3b2f f30f58c3               addss xmm0, xmm3
007e3b33 f30f114db8             movss dword ptr [ebp - 0x48], xmm1
007e3b38 f30f1145bc             movss dword ptr [ebp - 0x44], xmm0
007e3b3d 384dd5                 cmp byte ptr [ebp - 0x2b], cl
007e3b40 7505                   jne 0x7e3b47
007e3b42 384dd7                 cmp byte ptr [ebp - 0x29], cl
007e3b45 7405                   je 0x7e3b4c
007e3b47 b984030000             mov ecx, 0x384
007e3b4c 83bf8401000003         cmp dword ptr [edi + 0x184], 3
007e3b53 8b7ddc                 mov edi, dword ptr [ebp - 0x24]
007e3b56 7509                   jne 0x7e3b61
007e3b58 c6872c07000001         mov byte ptr [edi + 0x72c], 1
007e3b5f eb28                   jmp 0x7e3b89
007e3b61 8a8738070000           mov al, byte ptr [edi + 0x738]
007e3b67 6a00                   push 0
007e3b69 6a00                   push 0
007e3b6b 50                     push eax
007e3b6c 51                     push ecx
007e3b6d 6a00                   push 0
007e3b6f 8d45b8                 lea eax, [ebp - 0x48]
007e3b72 8bce                   mov ecx, esi
007e3b74 50                     push eax
007e3b75 8d4594                 lea eax, [ebp - 0x6c]
007e3b78 50                     push eax
007e3b79 e872d20000             call 0x7f0df0
007e3b7e 88872c070000           mov byte ptr [edi + 0x72c], al
007e3b84 eb03                   jmp 0x7e3b89
007e3b86 8b7ddc                 mov edi, dword ptr [ebp - 0x24]
007e3b89 8a4514                 mov al, byte ptr [ebp + 0x14]
007e3b8c f30f101d40b6c700       movss xmm3, dword ptr [0xc7b640]
007e3b94 f30f102544b6c700       movss xmm4, dword ptr [0xc7b644]
007e3b9c f30f115da4             movss dword ptr [ebp - 0x5c], xmm3
007e3ba1 f30f116598             movss dword ptr [ebp - 0x68], xmm4
007e3ba6 84c0                   test al, al
007e3ba8 740a                   je 0x7e3bb4
007e3baa f30f1015a8abba00       movss xmm2, dword ptr [0xbaaba8]
007e3bb2 eb08                   jmp 0x7e3bbc
007e3bb4 f30f10157ca9ba00       movss xmm2, dword ptr [0xbaa97c]
007e3bbc 807dd600               cmp byte ptr [ebp - 0x2a], 0
007e3bc0 f30f1155c0             movss dword ptr [ebp - 0x40], xmm2
007e3bc5 7440                   je 0x7e3c07
007e3bc7 84c0                   test al, al
007e3bc9 753c                   jne 0x7e3c07
007e3bcb 8b07                   mov eax, dword ptr [edi]
007e3bcd 8d4dc8                 lea ecx, [ebp - 0x38]
007e3bd0 f30f108870030000       movss xmm1, dword ptr [eax + 0x370]
007e3bd8 0f28c1                 movaps xmm0, xmm1
007e3bdb f30f598874030000       mulss xmm1, dword ptr [eax + 0x374]
007e3be3 f30f598078030000       mulss xmm0, dword ptr [eax + 0x378]
007e3beb 8d45bc                 lea eax, [ebp - 0x44]
007e3bee f30f114dc8             movss dword ptr [ebp - 0x38], xmm1
007e3bf3 0f2fc1                 comiss xmm0, xmm1
007e3bf6 f30f1145bc             movss dword ptr [ebp - 0x44], xmm0
007e3bfb 0f46c1                 cmovbe eax, ecx
007e3bfe f30f5810               addss xmm2, dword ptr [eax]
007e3c02 f30f1155c0             movss dword ptr [ebp - 0x40], xmm2
007e3c07 80bf2c07000000         cmp byte ptr [edi + 0x72c], 0
007e3c0e 8b75cc                 mov esi, dword ptr [ebp - 0x34]
007e3c11 742e                   je 0x7e3c41
007e3c13 f30f100e               movss xmm1, dword ptr [esi]
007e3c17 f30f104604             movss xmm0, dword ptr [esi + 4]
007e3c1c f30f5c45ac             subss xmm0, dword ptr [ebp - 0x54]
007e3c21 f30f5c4da8             subss xmm1, dword ptr [ebp - 0x58]
007e3c26 f30f59c0               mulss xmm0, xmm0
007e3c2a f30f59c9               mulss xmm1, xmm1
007e3c2e f30f58c1               addss xmm0, xmm1
007e3c32 e8191ec5ff             call 0x435a50
007e3c37 f30f104dc0             movss xmm1, dword ptr [ebp - 0x40]
007e3c3c 0f2fc8                 comiss xmm1, xmm0
007e3c3f 7708                   ja 0x7e3c49
007e3c41 8b4720                 mov eax, dword ptr [edi + 0x20]
007e3c44 3b45b4                 cmp eax, dword ptr [ebp - 0x4c]
007e3c47 754c                   jne 0x7e3c95
007e3c49 8b17                   mov edx, dword ptr [edi]
007e3c4b f30f1016               movss xmm2, dword ptr [esi]
007e3c4f f30f104e04             movss xmm1, dword ptr [esi + 4]
007e3c54 f30f5c55d0             subss xmm2, dword ptr [ebp - 0x30]
007e3c59 f30f2c82a4030000       cvttss2si eax, dword ptr [edx + 0x3a4]
007e3c61 f30f2c8aa0030000       cvttss2si ecx, dword ptr [edx + 0x3a0]
007e3c69 f30f5c4dc4             subss xmm1, dword ptr [ebp - 0x3c]
007e3c6e 2bc8                   sub ecx, eax
007e3c70 8d0489                 lea eax, [ecx + ecx*4]
007e3c73 03c0                   add eax, eax
007e3c75 014728                 add dword ptr [edi + 0x28], eax
007e3c78 f30f2c82a4030000       cvttss2si eax, dword ptr [edx + 0x3a4]
007e3c80 f30f2c8aa0030000       cvttss2si ecx, dword ptr [edx + 0x3a0]
007e3c88 2bc8                   sub ecx, eax
007e3c8a 6bc132                 imul eax, ecx, 0x32
007e3c8d 014724                 add dword ptr [edi + 0x24], eax
007e3c90 e96e0a0000             jmp 0x7e4703
007e3c95 3dbf010000             cmp eax, 0x1bf
007e3c9a 7711                   ja 0x7e3cad
007e3c9c 81bc836c070000e8030000 cmp dword ptr [ebx + eax*4 + 0x76c], 0x3e8
007e3ca7 0f84ee080000           je 0x7e459b
007e3cad 837f2800               cmp dword ptr [edi + 0x28], 0
007e3cb1 0f8fe4080000           jg 0x7e459b
007e3cb7 e8a4b2f0ff             call 0x6eef60
007e3cbc b90a000000             mov ecx, 0xa
007e3cc1 33d2                   xor edx, edx
007e3cc3 f7f1                   div ecx
007e3cc5 03d1                   add edx, ecx
007e3cc7 8d8d44ffffff           lea ecx, [ebp - 0xbc]
007e3ccd 895728                 mov dword ptr [edi + 0x28], edx
007e3cd0 e88b0b0000             call 0x7e4860
007e3cd5 807dd600               cmp byte ptr [ebp - 0x2a], 0
007e3cd9 c745fc00000000         mov dword ptr [ebp - 4], 0
007e3ce0 7515                   jne 0x7e3cf7
007e3ce2 8db36c070000           lea esi, [ebx + 0x76c]
007e3ce8 83c72c                 add edi, 0x2c
007e3ceb b9c0010000             mov ecx, 0x1c0
007e3cf0 f3a5                   rep movsd dword ptr es:[edi], dword ptr [esi]
007e3cf2 e9f3030000             jmp 0x7e40ea
007e3cf7 c745e400000000         mov dword ptr [ebp - 0x1c], 0
007e3cfe c745e800000000         mov dword ptr [ebp - 0x18], 0
007e3d05 c745ec00000000         mov dword ptr [ebp - 0x14], 0
007e3d0c c645fc01               mov byte ptr [ebp - 4], 1
007e3d10 8b0f                   mov ecx, dword ptr [edi]
007e3d12 81c178010000           add ecx, 0x178
007e3d18 894da8                 mov dword ptr [ebp - 0x58], ecx
007e3d1b 8b4104                 mov eax, dword ptr [ecx + 4]
007e3d1e 2b01                   sub eax, dword ptr [ecx]
007e3d20 8d4de4                 lea ecx, [ebp - 0x1c]
007e3d23 c1f803                 sar eax, 3
007e3d26 40                     inc eax
007e3d27 50                     push eax
007e3d28 e883490000             call 0x7e86b0
007e3d2d 8b55e8                 mov edx, dword ptr [ebp - 0x18]
007e3d30 3b55ec                 cmp edx, dword ptr [ebp - 0x14]
007e3d33 741b                   je 0x7e3d50
007e3d35 f30f1045d0             movss xmm0, dword ptr [ebp - 0x30]
007e3d3a f30f104dc4             movss xmm1, dword ptr [ebp - 0x3c]
007e3d3f f30f1102               movss dword ptr [edx], xmm0
007e3d43 f30f114a04             movss dword ptr [edx + 4], xmm1
007e3d48 83c208                 add edx, 8
007e3d4b 8955e8                 mov dword ptr [ebp - 0x18], edx
007e3d4e eb24                   jmp 0x7e3d74
007e3d50 8d459c                 lea eax, [ebp - 0x64]
007e3d53 50                     push eax
007e3d54 52                     push edx
007e3d55 8d4de4                 lea ecx, [ebp - 0x1c]
007e3d58 e8d3b6c4ff             call 0x42f430
007e3d5d f30f104da0             movss xmm1, dword ptr [ebp - 0x60]
007e3d62 f30f10459c             movss xmm0, dword ptr [ebp - 0x64]
007e3d67 8b55e8                 mov edx, dword ptr [ebp - 0x18]
007e3d6a f30f114dc4             movss dword ptr [ebp - 0x3c], xmm1
007e3d6f f30f1145d0             movss dword ptr [ebp - 0x30], xmm0
007e3d74 8b45a8                 mov eax, dword ptr [ebp - 0x58]
007e3d77 33f6                   xor esi, esi
007e3d79 8955c0                 mov dword ptr [ebp - 0x40], edx
007e3d7c 8b08                   mov ecx, dword ptr [eax]
007e3d7e 8b4004                 mov eax, dword ptr [eax + 4]
007e3d81 2bc1                   sub eax, ecx
007e3d83 c1f803                 sar eax, 3
007e3d86 85c0                   test eax, eax
007e3d88 7465                   je 0x7e3def
007e3d8a 8b5da8                 mov ebx, dword ptr [ebp - 0x58]
007e3d8d 8b7dec                 mov edi, dword ptr [ebp - 0x14]
007e3d90 f30f5804f1             addss xmm0, dword ptr [ecx + esi*8]
007e3d95 f30f584cf104           addss xmm1, dword ptr [ecx + esi*8 + 4]
007e3d9b f30f11459c             movss dword ptr [ebp - 0x64], xmm0
007e3da0 f30f114da0             movss dword ptr [ebp - 0x60], xmm1
007e3da5 3bd7                   cmp edx, edi
007e3da7 7411                   je 0x7e3dba
007e3da9 f30f1102               movss dword ptr [edx], xmm0
007e3dad f30f114a04             movss dword ptr [edx + 4], xmm1
007e3db2 83c208                 add edx, 8
007e3db5 8955e8                 mov dword ptr [ebp - 0x18], edx
007e3db8 eb13                   jmp 0x7e3dcd
007e3dba 8d459c                 lea eax, [ebp - 0x64]
007e3dbd 50                     push eax
007e3dbe 52                     push edx
007e3dbf 8d4de4                 lea ecx, [ebp - 0x1c]
007e3dc2 e869b6c4ff             call 0x42f430
007e3dc7 8b7dec                 mov edi, dword ptr [ebp - 0x14]
007e3dca 8b55e8                 mov edx, dword ptr [ebp - 0x18]
007e3dcd 8b4304                 mov eax, dword ptr [ebx + 4]
007e3dd0 46                     inc esi
007e3dd1 8b0b                   mov ecx, dword ptr [ebx]
007e3dd3 2bc1                   sub eax, ecx
007e3dd5 f30f104dc4             movss xmm1, dword ptr [ebp - 0x3c]
007e3dda f30f1045d0             movss xmm0, dword ptr [ebp - 0x30]
007e3ddf c1f803                 sar eax, 3
007e3de2 3bf0                   cmp esi, eax
007e3de4 72aa                   jb 0x7e3d90
007e3de6 8b5dd8                 mov ebx, dword ptr [ebp - 0x28]
007e3de9 8b7ddc                 mov edi, dword ptr [ebp - 0x24]
007e3dec 8955c0                 mov dword ptr [ebp - 0x40], edx
007e3def 6800070000             push 0x700
007e3df4 8d472c                 lea eax, [edi + 0x2c]
007e3df7 6a00                   push 0
007e3df9 50                     push eax
007e3dfa 8945c4                 mov dword ptr [ebp - 0x3c], eax
007e3dfd e8e3c73000             call 0xaf05e5
007e3e02 8b4b0c                 mov ecx, dword ptr [ebx + 0xc]
007e3e05 33d2                   xor edx, edx
007e3e07 8b7310                 mov esi, dword ptr [ebx + 0x10]
007e3e0a 8bc1                   mov eax, ecx
007e3e0c 0fafc6                 imul eax, esi
007e3e0f 83c40c                 add esp, 0xc
007e3e12 8955bc                 mov dword ptr [ebp - 0x44], edx
007e3e15 85c0                   test eax, eax
007e3e17 0f8e7f010000           jle 0x7e3f9c
007e3e1d 8b7dc0                 mov edi, dword ptr [ebp - 0x40]
007e3e20 2b7de4                 sub edi, dword ptr [ebp - 0x1c]
007e3e23 f30f102504a9ba00       movss xmm4, dword ptr [0xbaa904]
007e3e2b f30f103500aaba00       movss xmm6, dword ptr [0xbaaa00]
007e3e33 c1ff03                 sar edi, 3
007e3e36 d1ef                   shr edi, 1
007e3e38 897dc0                 mov dword ptr [ebp - 0x40], edi
007e3e3b 0f1f440000             nop dword ptr [eax + eax]
007e3e40 8bc2                   mov eax, edx
007e3e42 99                     cdq 
007e3e43 f7f9                   idiv ecx
007e3e45 660f6ed8               movd xmm3, eax
007e3e49 33c0                   xor eax, eax
007e3e4b 660f6ed2               movd xmm2, edx
007e3e4f 8945c8                 mov dword ptr [ebp - 0x38], eax
007e3e52 0f5bd2                 cvtdq2ps xmm2, xmm2
007e3e55 0f5bdb                 cvtdq2ps xmm3, xmm3
007e3e58 f30f59d4               mulss xmm2, xmm4
007e3e5c f30f59dc               mulss xmm3, xmm4
007e3e60 f30f58d4               addss xmm2, xmm4
007e3e64 f30f58de               addss xmm3, xmm6
007e3e68 85ff                   test edi, edi
007e3e6a 0f8411010000           je 0x7e3f81
007e3e70 f30f102dd0a2ba00       movss xmm5, dword ptr [0xbaa2d0]
007e3e78 0f1f840000000000       nop dword ptr [eax + eax]
007e3e80 8b4de4                 mov ecx, dword ptr [ebp - 0x1c]
007e3e83 0f28c2                 movaps xmm0, xmm2
007e3e86 0f28cb                 movaps xmm1, xmm3
007e3e89 8b75d8                 mov esi, dword ptr [ebp - 0x28]
007e3e8c f30f5804c1             addss xmm0, dword ptr [ecx + eax*8]
007e3e91 f30f584cc104           addss xmm1, dword ptr [ecx + eax*8 + 4]
007e3e97 f30f5cc4               subss xmm0, xmm4
007e3e9b f30f5cce               subss xmm1, xmm6
007e3e9f f30f5ec4               divss xmm0, xmm4
007e3ea3 f30f5ecc               divss xmm1, xmm4
007e3ea7 f30f58c5               addss xmm0, xmm5
007e3eab f30f58cd               addss xmm1, xmm5
007e3eaf f30f2cd8               cvttss2si ebx, xmm0
007e3eb3 f30f2cf9               cvttss2si edi, xmm1
007e3eb7 85db                   test ebx, ebx
007e3eb9 7829                   js 0x7e3ee4
007e3ebb 8b4e0c                 mov ecx, dword ptr [esi + 0xc]
007e3ebe 3bd9                   cmp ebx, ecx
007e3ec0 7d22                   jge 0x7e3ee4
007e3ec2 85ff                   test edi, edi
007e3ec4 781e                   js 0x7e3ee4
007e3ec6 8b5610                 mov edx, dword ptr [esi + 0x10]
007e3ec9 3bfa                   cmp edi, edx
007e3ecb 7d17                   jge 0x7e3ee4
007e3ecd 8bc7                   mov eax, edi
007e3ecf 0fafc1                 imul eax, ecx
007e3ed2 03c3                   add eax, ebx
007e3ed4 3dbf010000             cmp eax, 0x1bf
007e3ed9 770f                   ja 0x7e3eea
007e3edb 8bb4866c070000         mov esi, dword ptr [esi + eax*4 + 0x76c]
007e3ee2 eb08                   jmp 0x7e3eec
007e3ee4 8b4e0c                 mov ecx, dword ptr [esi + 0xc]
007e3ee7 8b5610                 mov edx, dword ptr [esi + 0x10]
007e3eea 33f6                   xor esi, esi
007e3eec 8b45dc                 mov eax, dword ptr [ebp - 0x24]
007e3eef 8975d0                 mov dword ptr [ebp - 0x30], esi
007e3ef2 80b83807000000         cmp byte ptr [eax + 0x738], 0
007e3ef9 7454                   je 0x7e3f4f
007e3efb 85db                   test ebx, ebx
007e3efd 784b                   js 0x7e3f4a
007e3eff 3bd9                   cmp ebx, ecx
007e3f01 7d47                   jge 0x7e3f4a
007e3f03 85ff                   test edi, edi
007e3f05 7843                   js 0x7e3f4a
007e3f07 3bfa                   cmp edi, edx
007e3f09 7d3f                   jge 0x7e3f4a
007e3f0b 0fafcf                 imul ecx, edi
007e3f0e 8d0419                 lea eax, [ecx + ebx]
007e3f11 3dbf010000             cmp eax, 0x1bf
007e3f16 7732                   ja 0x7e3f4a
007e3f18 8b4dd8                 mov ecx, dword ptr [ebp - 0x28]
007e3f1b 8b4c8124               mov ecx, dword ptr [ecx + eax*4 + 0x24]
007e3f1f 85c9                   test ecx, ecx
007e3f21 7427                   je 0x7e3f4a
007e3f23 e8987ff2ff             call 0x70bec0
007e3f28 84c0                   test al, al
007e3f2a 8bde                   mov ebx, esi
007e3f2c b801000000             mov eax, 1
007e3f31 0f45d8                 cmovne ebx, eax
007e3f34 e8d77ff2ff             call 0x70bf10
007e3f39 84c0                   test al, al
007e3f3b b820030000             mov eax, 0x320
007e3f40 0f45d8                 cmovne ebx, eax
007e3f43 3bde                   cmp ebx, esi
007e3f45 0f4fde                 cmovg ebx, esi
007e3f48 eb07                   jmp 0x7e3f51
007e3f4a 8b5dd0                 mov ebx, dword ptr [ebp - 0x30]
007e3f4d eb02                   jmp 0x7e3f51
007e3f4f 8bde                   mov ebx, esi
007e3f51 8b45c8                 mov eax, dword ptr [ebp - 0x38]
007e3f54 8b4dc4                 mov ecx, dword ptr [ebp - 0x3c]
007e3f57 85c0                   test eax, eax
007e3f59 740c                   je 0x7e3f67
007e3f5b 3b31                   cmp esi, dword ptr [ecx]
007e3f5d 7e0a                   jle 0x7e3f69
007e3f5f 81fe84030000           cmp esi, 0x384
007e3f65 7e02                   jle 0x7e3f69
007e3f67 8919                   mov dword ptr [ecx], ebx
007e3f69 8b7dc0                 mov edi, dword ptr [ebp - 0x40]
007e3f6c 40                     inc eax
007e3f6d 8945c8                 mov dword ptr [ebp - 0x38], eax
007e3f70 3bc7                   cmp eax, edi
007e3f72 0f8208ffffff           jb 0x7e3e80
007e3f78 8b5dd8                 mov ebx, dword ptr [ebp - 0x28]
007e3f7b 8b7310                 mov esi, dword ptr [ebx + 0x10]
007e3f7e 8b4b0c                 mov ecx, dword ptr [ebx + 0xc]
007e3f81 8b55bc                 mov edx, dword ptr [ebp - 0x44]
007e3f84 8bc6                   mov eax, esi
007e3f86 8345c404               add dword ptr [ebp - 0x3c], 4
007e3f8a 42                     inc edx
007e3f8b 0fafc1                 imul eax, ecx
007e3f8e 8955bc                 mov dword ptr [ebp - 0x44], edx
007e3f91 3bd0                   cmp edx, eax
007e3f93 0f8ca7feffff           jl 0x7e3e40
007e3f99 8b7ddc                 mov edi, dword ptr [ebp - 0x24]
007e3f9c 8b4db4                 mov ecx, dword ptr [ebp - 0x4c]
007e3f9f 8b7c8f2c               mov edi, dword ptr [edi + ecx*4 + 0x2c]
007e3fa3 81ff84030000           cmp edi, 0x384
007e3fa9 0f8ef9000000           jle 0x7e40a8
007e3faf 81f9bf010000           cmp ecx, 0x1bf
007e3fb5 7711                   ja 0x7e3fc8
007e3fb7 81bc8b6c07000084030000 cmp dword ptr [ebx + ecx*4 + 0x76c], 0x384
007e3fc2 0f8fe0000000           jg 0x7e40a8
007e3fc8 a17816c700             mov eax, dword ptr [0xc71678]
007e3fcd 8bb000830100           mov esi, dword ptr [eax + 0x18300]
007e3fd3 8bce                   mov ecx, esi
007e3fd5 8b45cc                 mov eax, dword ptr [ebp - 0x34]
007e3fd8 50                     push eax
007e3fd9 e8b2ec0200             call 0x812c90
007e3fde 99                     cdq 
007e3fdf f77e0c                 idiv dword ptr [esi + 0xc]
007e3fe2 f30f102504a9ba00       movss xmm4, dword ptr [0xbaa904]
007e3fea f30f103500aaba00       movss xmm6, dword ptr [0xbaaa00]
007e3ff2 660f6ed2               movd xmm2, edx
007e3ff6 660f6ed8               movd xmm3, eax
007e3ffa 8b45a8                 mov eax, dword ptr [ebp - 0x58]
007e3ffd 0f5bd2                 cvtdq2ps xmm2, xmm2
007e4000 8b5004                 mov edx, dword ptr [eax + 4]
007e4003 8b30                   mov esi, dword ptr [eax]
007e4005 2bd6                   sub edx, esi
007e4007 0f5bdb                 cvtdq2ps xmm3, xmm3
007e400a c1fa03                 sar edx, 3
007e400d d1ea                   shr edx, 1
007e400f 8955d8                 mov dword ptr [ebp - 0x28], edx
007e4012 f30f59d4               mulss xmm2, xmm4
007e4016 f30f59dc               mulss xmm3, xmm4
007e401a f30f58d4               addss xmm2, xmm4
007e401e f30f58de               addss xmm3, xmm6
007e4022 0f8480000000           je 0x7e40a8
007e4028 f30f102dd0a2ba00       movss xmm5, dword ptr [0xbaa2d0]
007e4030 0f28c2                 movaps xmm0, xmm2
007e4033 0f28cb                 movaps xmm1, xmm3
007e4036 f30f5c06               subss xmm0, dword ptr [esi]
007e403a f30f5c4e04             subss xmm1, dword ptr [esi + 4]
007e403f f30f5cc4               subss xmm0, xmm4
007e4043 f30f5cce               subss xmm1, xmm6
007e4047 f30f5ec4               divss xmm0, xmm4
007e404b f30f5ecc               divss xmm1, xmm4
007e404f f30f58c5               addss xmm0, xmm5
007e4053 f30f58cd               addss xmm1, xmm5
007e4057 f30f2cc0               cvttss2si eax, xmm0
007e405b f30f2cc9               cvttss2si ecx, xmm1
007e405f 85c0                   test eax, eax
007e4061 781d                   js 0x7e4080
007e4063 8b530c                 mov edx, dword ptr [ebx + 0xc]
007e4066 3bc2                   cmp eax, edx
007e4068 7d13                   jge 0x7e407d
007e406a 85c9                   test ecx, ecx
007e406c 780f                   js 0x7e407d
007e406e 3b4b10                 cmp ecx, dword ptr [ebx + 0x10]
007e4071 7d0a                   jge 0x7e407d
007e4073 0fafca                 imul ecx, edx
007e4076 8b55d8                 mov edx, dword ptr [ebp - 0x28]
007e4079 03c8                   add ecx, eax
007e407b eb06                   jmp 0x7e4083
007e407d 8b55d8                 mov edx, dword ptr [ebp - 0x28]
007e4080 83c9ff                 or ecx, 0xffffffff
007e4083 8b45dc                 mov eax, dword ptr [ebp - 0x24]
007e4086 8b44882c               mov eax, dword ptr [eax + ecx*4 + 0x2c]
007e408a 3bc7                   cmp eax, edi
007e408c 0f4d4db4               cmovge ecx, dword ptr [ebp - 0x4c]
007e4090 83c608                 add esi, 8
007e4093 3bc7                   cmp eax, edi
007e4095 894db4                 mov dword ptr [ebp - 0x4c], ecx
007e4098 0f4dc7                 cmovge eax, edi
007e409b 83ea01                 sub edx, 1
007e409e 8bf8                   mov edi, eax
007e40a0 8955d8                 mov dword ptr [ebp - 0x28], edx
007e40a3 758b                   jne 0x7e4030
007e40a5 894db4                 mov dword ptr [ebp - 0x4c], ecx
007e40a8 c645fc00               mov byte ptr [ebp - 4], 0
007e40ac 8b55e4                 mov edx, dword ptr [ebp - 0x1c]
007e40af 85d2                   test edx, edx
007e40b1 7437                   je 0x7e40ea
007e40b3 8b45ec                 mov eax, dword ptr [ebp - 0x14]
007e40b6 2bc2                   sub eax, edx
007e40b8 c1f803                 sar eax, 3
007e40bb 8d0cc500000000         lea ecx, [eax*8]
007e40c2 8bc2                   mov eax, edx
007e40c4 81f900100000           cmp ecx, 0x1000
007e40ca 7214                   jb 0x7e40e0
007e40cc 8b52fc                 mov edx, dword ptr [edx - 4]
007e40cf 83c123                 add ecx, 0x23
007e40d2 2bc2                   sub eax, edx
007e40d4 83c0fc                 add eax, -4
007e40d7 83f81f                 cmp eax, 0x1f
007e40da 0f87b5040000           ja 0x7e4595
007e40e0 51                     push ecx
007e40e1 52                     push edx
007e40e2 e875b03000             call 0xaef15c
007e40e7 83c408                 add esp, 8
007e40ea 8b45b4                 mov eax, dword ptr [ebp - 0x4c]
007e40ed c7458400000000         mov dword ptr [ebp - 0x7c], 0
007e40f4 c7458800000000         mov dword ptr [ebp - 0x78], 0
007e40fb c7458c00000000         mov dword ptr [ebp - 0x74], 0
007e4102 89857cffffff           mov dword ptr [ebp - 0x84], eax
007e4108 c7458000000000         mov dword ptr [ebp - 0x80], 0
007e410f 8d857cffffff           lea eax, [ebp - 0x84]
007e4115 c645fc02               mov byte ptr [ebp - 4], 2
007e4119 50                     push eax
007e411a 8d8d44ffffff           lea ecx, [ebp - 0xbc]
007e4120 e87b440000             call 0x7e85a0
007e4125 c645fc00               mov byte ptr [ebp - 4], 0
007e4129 8b4d84                 mov ecx, dword ptr [ebp - 0x7c]
007e412c 85c9                   test ecx, ecx
007e412e 7437                   je 0x7e4167
007e4130 8b458c                 mov eax, dword ptr [ebp - 0x74]
007e4133 2bc1                   sub eax, ecx
007e4135 c1f802                 sar eax, 2
007e4138 8d148500000000         lea edx, [eax*4]
007e413f 8bc1                   mov eax, ecx
007e4141 81fa00100000           cmp edx, 0x1000
007e4147 7214                   jb 0x7e415d
007e4149 8b49fc                 mov ecx, dword ptr [ecx - 4]
007e414c 83c223                 add edx, 0x23
007e414f 2bc1                   sub eax, ecx
007e4151 83c0fc                 add eax, -4
007e4154 83f81f                 cmp eax, 0x1f
007e4157 0f8738040000           ja 0x7e4595
007e415d 52                     push edx
007e415e 51                     push ecx
007e415f e8f8af3000             call 0xaef15c
007e4164 83c408                 add esp, 8
007e4167 8b45dc                 mov eax, dword ptr [ebp - 0x24]
007e416a 8bb544ffffff           mov esi, dword ptr [ebp - 0xbc]
007e4170 8bbd48ffffff           mov edi, dword ptr [ebp - 0xb8]
007e4176 c6802d07000000         mov byte ptr [eax + 0x72d], 0
007e417d 3bf7                   cmp esi, edi
007e417f 0f84f5030000           je 0x7e457a
007e4185 6666660f1f840000000000 nop word ptr [eax + eax]
007e4190 80b82d07000000         cmp byte ptr [eax + 0x72d], 0
007e4197 0f85dd030000           jne 0x7e457a
007e419d 8b06                   mov eax, dword ptr [esi]
007e419f 33c9                   xor ecx, ecx
007e41a1 8b5608                 mov edx, dword ptr [esi + 8]
007e41a4 33db                   xor ebx, ebx
007e41a6 8945a8                 mov dword ptr [ebp - 0x58], eax
007e41a9 898564ffffff           mov dword ptr [ebp - 0x9c], eax
007e41af 8b4604                 mov eax, dword ptr [esi + 4]
007e41b2 8945d8                 mov dword ptr [ebp - 0x28], eax
007e41b5 898568ffffff           mov dword ptr [ebp - 0x98], eax
007e41bb 8b460c                 mov eax, dword ptr [esi + 0xc]
007e41be 898d6cffffff           mov dword ptr [ebp - 0x94], ecx
007e41c4 898d70ffffff           mov dword ptr [ebp - 0x90], ecx
007e41ca 899d74ffffff           mov dword ptr [ebp - 0x8c], ebx
007e41d0 8955c8                 mov dword ptr [ebp - 0x38], edx
007e41d3 894dbc                 mov dword ptr [ebp - 0x44], ecx
007e41d6 3bd0                   cmp edx, eax
007e41d8 744d                   je 0x7e4227
007e41da 2bc2                   sub eax, edx
007e41dc 8945ac                 mov dword ptr [ebp - 0x54], eax
007e41df c1f802                 sar eax, 2
007e41e2 3dffffff3f             cmp eax, 0x3fffffff
007e41e7 0f8768060000           ja 0x7e4855
007e41ed 8d1c8500000000         lea ebx, [eax*4]
007e41f4 8bcb                   mov ecx, ebx
007e41f6 e8058dc2ff             call 0x40cf00
007e41fb ff75ac                 push dword ptr [ebp - 0x54]
007e41fe 03d8                   add ebx, eax
007e4200 89856cffffff           mov dword ptr [ebp - 0x94], eax
007e4206 ff75c8                 push dword ptr [ebp - 0x38]
007e4209 899d74ffffff           mov dword ptr [ebp - 0x8c], ebx
007e420f 50                     push eax
007e4210 e8a8c63000             call 0xaf08bd
007e4215 8b8d6cffffff           mov ecx, dword ptr [ebp - 0x94]
007e421b 83c40c                 add esp, 0xc
007e421e 899d70ffffff           mov dword ptr [ebp - 0x90], ebx
007e4224 894dbc                 mov dword ptr [ebp - 0x44], ecx
007e4227 c645fc03               mov byte ptr [ebp - 4], 3
007e422b a17816c700             mov eax, dword ptr [0xc71678]
007e4230 8b8800830100           mov ecx, dword ptr [eax + 0x18300]
007e4236 8b4110                 mov eax, dword ptr [ecx + 0x10]
007e4239 0faf410c               imul eax, dword ptr [ecx + 0xc]
007e423d 99                     cdq 
007e423e 2bc2                   sub eax, edx
007e4240 d1f8                   sar eax, 1
007e4242 3945d8                 cmp dword ptr [ebp - 0x28], eax
007e4245 0f8dff020000           jge 0x7e454a
007e424b 8d8550ffffff           lea eax, [ebp - 0xb0]
007e4251 50                     push eax
007e4252 8d8d30ffffff           lea ecx, [ebp - 0xd0]
007e4258 e853060000             call 0x7e48b0
007e425d 8bcf                   mov ecx, edi
007e425f b867666666             mov eax, 0x66666667
007e4264 2bce                   sub ecx, esi
007e4266 f7e9                   imul ecx
007e4268 c1fa03                 sar edx, 3
007e426b 8bc2                   mov eax, edx
007e426d c1e81f                 shr eax, 0x1f
007e4270 03c2                   add eax, edx
007e4272 83f802                 cmp eax, 2
007e4275 7c5e                   jl 0x7e42d5
007e4277 8b47ec                 mov eax, dword ptr [edi - 0x14]
007e427a 8d57ec                 lea edx, [edi - 0x14]
007e427d 8b7a10                 mov edi, dword ptr [edx + 0x10]
007e4280 8b4a0c                 mov ecx, dword ptr [edx + 0xc]
007e4283 89857cffffff           mov dword ptr [ebp - 0x84], eax
007e4289 8b4204                 mov eax, dword ptr [edx + 4]
007e428c 894580                 mov dword ptr [ebp - 0x80], eax
007e428f 8b4208                 mov eax, dword ptr [edx + 8]
007e4292 c7421000000000         mov dword ptr [edx + 0x10], 0
007e4299 c7420c00000000         mov dword ptr [edx + 0xc], 0
007e42a0 c7420800000000         mov dword ptr [edx + 8], 0
007e42a7 894584                 mov dword ptr [ebp - 0x7c], eax
007e42aa 894d88                 mov dword ptr [ebp - 0x78], ecx
007e42ad 897d8c                 mov dword ptr [ebp - 0x74], edi
007e42b0 8d8530ffffff           lea eax, [ebp - 0xd0]
007e42b6 c645fc05               mov byte ptr [ebp - 4], 5
007e42ba 50                     push eax
007e42bb 8d857cffffff           lea eax, [ebp - 0x84]
007e42c1 8bce                   mov ecx, esi
007e42c3 50                     push eax
007e42c4 52                     push edx
007e42c5 e8964a0000             call 0x7e8d60
007e42ca 83c40c                 add esp, 0xc
007e42cd 8d4d84                 lea ecx, [ebp - 0x7c]
007e42d0 e8fb06c3ff             call 0x4149d0
007e42d5 8d8d38ffffff           lea ecx, [ebp - 0xc8]
007e42db e8f006c3ff             call 0x4149d0
007e42e0 8bbd48ffffff           mov edi, dword ptr [ebp - 0xb8]
007e42e6 83c7ec                 add edi, -0x14
007e42e9 8d4f08                 lea ecx, [edi + 8]
007e42ec e8df06c3ff             call 0x4149d0
007e42f1 8b0d7816c700           mov ecx, dword ptr [0xc71678]
007e42f7 89bd48ffffff           mov dword ptr [ebp - 0xb8], edi
007e42fd 8b8100830100           mov eax, dword ptr [ecx + 0x18300]
007e4303 8945cc                 mov dword ptr [ebp - 0x34], eax
007e4306 8b700c                 mov esi, dword ptr [eax + 0xc]
007e4309 8b45a8                 mov eax, dword ptr [ebp - 0x58]
007e430c 99                     cdq 
007e430d f7fe                   idiv esi
007e430f 8b45a8                 mov eax, dword ptr [ebp - 0x58]
007e4312 8bda                   mov ebx, edx
007e4314 99                     cdq 
007e4315 f7fe                   idiv esi
007e4317 8b55cc                 mov edx, dword ptr [ebp - 0x34]
007e431a 8bc8                   mov ecx, eax
007e431c 8d43ff                 lea eax, [ebx - 1]
007e431f 8945ac                 mov dword ptr [ebp - 0x54], eax
007e4322 85c0                   test eax, eax
007e4324 781d                   js 0x7e4343
007e4326 3bc6                   cmp eax, esi
007e4328 7d19                   jge 0x7e4343
007e432a 85c9                   test ecx, ecx
007e432c 7815                   js 0x7e4343
007e432e 3b4a10                 cmp ecx, dword ptr [edx + 0x10]
007e4331 7d10                   jge 0x7e4343
007e4333 8bc1                   mov eax, ecx
007e4335 0fafc6                 imul eax, esi
007e4338 0345ac                 add eax, dword ptr [ebp - 0x54]
007e433b 8945e0                 mov dword ptr [ebp - 0x20], eax
007e433e 8d41ff                 lea eax, [ecx - 1]
007e4341 eb0e                   jmp 0x7e4351
007e4343 c745e0ffffffff         mov dword ptr [ebp - 0x20], 0xffffffff
007e434a 8d41ff                 lea eax, [ecx - 1]
007e434d 85db                   test ebx, ebx
007e434f 7814                   js 0x7e4365
007e4351 3bde                   cmp ebx, esi
007e4353 7d10                   jge 0x7e4365
007e4355 85c0                   test eax, eax
007e4357 780c                   js 0x7e4365
007e4359 3b4210                 cmp eax, dword ptr [edx + 0x10]
007e435c 7d07                   jge 0x7e4365
007e435e 0fafc6                 imul eax, esi
007e4361 03c3                   add eax, ebx
007e4363 eb03                   jmp 0x7e4368
007e4365 83c8ff                 or eax, 0xffffffff
007e4368 8d5301                 lea edx, [ebx + 1]
007e436b 8945e4                 mov dword ptr [ebp - 0x1c], eax
007e436e 85d2                   test edx, edx
007e4370 7819                   js 0x7e438b
007e4372 3bd6                   cmp edx, esi
007e4374 7d15                   jge 0x7e438b
007e4376 85c9                   test ecx, ecx
007e4378 7811                   js 0x7e438b
007e437a 8b45cc                 mov eax, dword ptr [ebp - 0x34]
007e437d 3b4810                 cmp ecx, dword ptr [eax + 0x10]
007e4380 7d09                   jge 0x7e438b
007e4382 8bc1                   mov eax, ecx
007e4384 0fafc6                 imul eax, esi
007e4387 03c2                   add eax, edx
007e4389 eb03                   jmp 0x7e438e
007e438b 83c8ff                 or eax, 0xffffffff
007e438e 8945e8                 mov dword ptr [ebp - 0x18], eax
007e4391 8d4101                 lea eax, [ecx + 1]
007e4394 85db                   test ebx, ebx
007e4396 7817                   js 0x7e43af
007e4398 3bde                   cmp ebx, esi
007e439a 7d13                   jge 0x7e43af
007e439c 85c0                   test eax, eax
007e439e 780f                   js 0x7e43af
007e43a0 8b4dcc                 mov ecx, dword ptr [ebp - 0x34]
007e43a3 3b4110                 cmp eax, dword ptr [ecx + 0x10]
007e43a6 7d07                   jge 0x7e43af
007e43a8 0fafc6                 imul eax, esi
007e43ab 03c3                   add eax, ebx
007e43ad eb03                   jmp 0x7e43b2
007e43af 83c8ff                 or eax, 0xffffffff
007e43b2 33f6                   xor esi, esi
007e43b4 8945ec                 mov dword ptr [ebp - 0x14], eax
007e43b7 8975c8                 mov dword ptr [ebp - 0x38], esi
007e43ba 660f1f440000           nop word ptr [eax + eax]
007e43c0 8b4cb5e0               mov ecx, dword ptr [ebp + esi*4 - 0x20]
007e43c4 33db                   xor ebx, ebx
007e43c6 8b55d8                 mov edx, dword ptr [ebp - 0x28]
007e43c9 33c0                   xor eax, eax
007e43cb 895d84                 mov dword ptr [ebp - 0x7c], ebx
007e43ce 895d88                 mov dword ptr [ebp - 0x78], ebx
007e43d1 8945bc                 mov dword ptr [ebp - 0x44], eax
007e43d4 89458c                 mov dword ptr [ebp - 0x74], eax
007e43d7 898d7cffffff           mov dword ptr [ebp - 0x84], ecx
007e43dd 895580                 mov dword ptr [ebp - 0x80], edx
007e43e0 c645fc06               mov byte ptr [ebp - 4], 6
007e43e4 85c9                   test ecx, ecx
007e43e6 0f88c6000000           js 0x7e44b2
007e43ec 8b55dc                 mov edx, dword ptr [ebp - 0x24]
007e43ef 8b548a2c               mov edx, dword ptr [edx + ecx*4 + 0x2c]
007e43f3 85d2                   test edx, edx
007e43f5 0f88b7000000           js 0x7e44b2
007e43fb 81fab6030000           cmp edx, 0x3b6
007e4401 0f8dab000000           jge 0x7e44b2
007e4407 85d2                   test edx, edx
007e4409 7e0d                   jle 0x7e4418
007e440b 3845d5                 cmp byte ptr [ebp - 0x2b], al
007e440e 7508                   jne 0x7e4418
007e4410 8b55d8                 mov edx, dword ptr [ebp - 0x28]
007e4413 83c207                 add edx, 7
007e4416 eb04                   jmp 0x7e441c
007e4418 8b55d8                 mov edx, dword ptr [ebp - 0x28]
007e441b 42                     inc edx
007e441c 8b75dc                 mov esi, dword ptr [ebp - 0x24]
007e441f 8bc2                   mov eax, edx
007e4421 f7d8                   neg eax
007e4423 895580                 mov dword ptr [ebp - 0x80], edx
007e4426 89448e2c               mov dword ptr [esi + ecx*4 + 0x2c], eax
007e442a 3b4e20                 cmp ecx, dword ptr [esi + 0x20]
007e442d 7507                   jne 0x7e4436
007e442f c6862d07000001         mov byte ptr [esi + 0x72d], 1
007e4436 3bbd4cffffff           cmp edi, dword ptr [ebp - 0xb4]
007e443c 7425                   je 0x7e4463
007e443e 890f                   mov dword ptr [edi], ecx
007e4440 895704                 mov dword ptr [edi + 4], edx
007e4443 c7470800000000         mov dword ptr [edi + 8], 0
007e444a c7470c00000000         mov dword ptr [edi + 0xc], 0
007e4451 c7471000000000         mov dword ptr [edi + 0x10], 0
007e4458 83c714                 add edi, 0x14
007e445b 89bd48ffffff           mov dword ptr [ebp - 0xb8], edi
007e4461 eb22                   jmp 0x7e4485
007e4463 8d857cffffff           lea eax, [ebp - 0x84]
007e4469 50                     push eax
007e446a 57                     push edi
007e446b 8d8d44ffffff           lea ecx, [ebp - 0xbc]
007e4471 e8da440000             call 0x7e8950
007e4476 8b458c                 mov eax, dword ptr [ebp - 0x74]
007e4479 8bbd48ffffff           mov edi, dword ptr [ebp - 0xb8]
007e447f 8b5d84                 mov ebx, dword ptr [ebp - 0x7c]
007e4482 8945bc                 mov dword ptr [ebp - 0x44], eax
007e4485 8bb544ffffff           mov esi, dword ptr [ebp - 0xbc]
007e448b 8d8550ffffff           lea eax, [ebp - 0xb0]
007e4491 83ec14                 sub esp, 0x14
007e4494 8bcc                   mov ecx, esp
007e4496 50                     push eax
007e4497 e814040000             call 0x7e48b0
007e449c 57                     push edi
007e449d 56                     push esi
007e449e e8ad420000             call 0x7e8750
007e44a3 8bbd48ffffff           mov edi, dword ptr [ebp - 0xb8]
007e44a9 83c41c                 add esp, 0x1c
007e44ac 8b45bc                 mov eax, dword ptr [ebp - 0x44]
007e44af 8b75c8                 mov esi, dword ptr [ebp - 0x38]
007e44b2 c645fc03               mov byte ptr [ebp - 4], 3
007e44b6 85db                   test ebx, ebx
007e44b8 7434                   je 0x7e44ee
007e44ba 2bc3                   sub eax, ebx
007e44bc c1f802                 sar eax, 2
007e44bf 8d0c8500000000         lea ecx, [eax*4]
007e44c6 8bc3                   mov eax, ebx
007e44c8 81f900100000           cmp ecx, 0x1000
007e44ce 7214                   jb 0x7e44e4
007e44d0 8b5bfc                 mov ebx, dword ptr [ebx - 4]
007e44d3 83c123                 add ecx, 0x23
007e44d6 2bc3                   sub eax, ebx
007e44d8 83c0fc                 add eax, -4
007e44db 83f81f                 cmp eax, 0x1f
007e44de 0f87b1000000           ja 0x7e4595
007e44e4 51                     push ecx
007e44e5 53                     push ebx
007e44e6 e871ac3000             call 0xaef15c
007e44eb 83c408                 add esp, 8
007e44ee 46                     inc esi
007e44ef 8975c8                 mov dword ptr [ebp - 0x38], esi
007e44f2 83fe04                 cmp esi, 4
007e44f5 0f82c5feffff           jb 0x7e43c0
007e44fb c645fc00               mov byte ptr [ebp - 4], 0
007e44ff 8b956cffffff           mov edx, dword ptr [ebp - 0x94]
007e4505 85d2                   test edx, edx
007e4507 742f                   je 0x7e4538
007e4509 8b8d74ffffff           mov ecx, dword ptr [ebp - 0x8c]
007e450f 8bc2                   mov eax, edx
007e4511 2bca                   sub ecx, edx
007e4513 83e1fc                 and ecx, 0xfffffffc
007e4516 81f900100000           cmp ecx, 0x1000
007e451c 7210                   jb 0x7e452e
007e451e 8b52fc                 mov edx, dword ptr [edx - 4]
007e4521 83c123                 add ecx, 0x23
007e4524 2bc2                   sub eax, edx
007e4526 83c0fc                 add eax, -4
007e4529 83f81f                 cmp eax, 0x1f
007e452c 7767                   ja 0x7e4595
007e452e 51                     push ecx
007e452f 52                     push edx
007e4530 e827ac3000             call 0xaef15c
007e4535 83c408                 add esp, 8
007e4538 8bb544ffffff           mov esi, dword ptr [ebp - 0xbc]
007e453e 3bf7                   cmp esi, edi
007e4540 7438                   je 0x7e457a
007e4542 8b45dc                 mov eax, dword ptr [ebp - 0x24]
007e4545 e946fcffff             jmp 0x7e4190
007e454a 8b45bc                 mov eax, dword ptr [ebp - 0x44]
007e454d 85c0                   test eax, eax
007e454f 7429                   je 0x7e457a
007e4551 2bd8                   sub ebx, eax
007e4553 83e3fc                 and ebx, 0xfffffffc
007e4556 81fb00100000           cmp ebx, 0x1000
007e455c 7212                   jb 0x7e4570
007e455e 8b48fc                 mov ecx, dword ptr [eax - 4]
007e4561 83c323                 add ebx, 0x23
007e4564 2bc1                   sub eax, ecx
007e4566 83c0fc                 add eax, -4
007e4569 83f81f                 cmp eax, 0x1f
007e456c 7727                   ja 0x7e4595
007e456e 8bc1                   mov eax, ecx
007e4570 53                     push ebx
007e4571 50                     push eax
007e4572 e8e5ab3000             call 0xaef15c
007e4577 83c408                 add esp, 8
007e457a 8d8d58ffffff           lea ecx, [ebp - 0xa8]
007e4580 e84b04c3ff             call 0x4149d0
007e4585 8d8d44ffffff           lea ecx, [ebp - 0xbc]
007e458b e890400000             call 0x7e8620
007e4590 8b7ddc                 mov edi, dword ptr [ebp - 0x24]
007e4593 eb1d                   jmp 0x7e45b2
007e4595 ff159488b100           call dword ptr [0xb18894]
007e459b 8b0f                   mov ecx, dword ptr [edi]
007e459d f30f2c81a4030000       cvttss2si eax, dword ptr [ecx + 0x3a4]
007e45a5 f30f2c89a0030000       cvttss2si ecx, dword ptr [ecx + 0x3a0]
007e45ad 2bc8                   sub ecx, eax
007e45af 014f28                 add dword ptr [edi + 0x28], ecx
007e45b2 80bf2d07000000         cmp byte ptr [edi + 0x72d], 0
007e45b9 0f843a010000           je 0x7e46f9
007e45bf a17816c700             mov eax, dword ptr [0xc71678]
007e45c4 8bb800830100           mov edi, dword ptr [eax + 0x18300]
007e45ca 8b45dc                 mov eax, dword ptr [ebp - 0x24]
007e45cd 8b5f0c                 mov ebx, dword ptr [edi + 0xc]
007e45d0 8b4020                 mov eax, dword ptr [eax + 0x20]
007e45d3 8945c8                 mov dword ptr [ebp - 0x38], eax
007e45d6 99                     cdq 
007e45d7 f7fb                   idiv ebx
007e45d9 895d98                 mov dword ptr [ebp - 0x68], ebx
007e45dc 8bc8                   mov ecx, eax
007e45de 8d72ff                 lea esi, [edx - 1]
007e45e1 85f6                   test esi, esi
007e45e3 781a                   js 0x7e45ff
007e45e5 3bf3                   cmp esi, ebx
007e45e7 7d16                   jge 0x7e45ff
007e45e9 85c9                   test ecx, ecx
007e45eb 7812                   js 0x7e45ff
007e45ed 3b4f10                 cmp ecx, dword ptr [edi + 0x10]
007e45f0 7d0d                   jge 0x7e45ff
007e45f2 0fafc3                 imul eax, ebx
007e45f5 03c6                   add eax, esi
007e45f7 8d71ff                 lea esi, [ecx - 1]
007e45fa 8945e0                 mov dword ptr [ebp - 0x20], eax
007e45fd eb0e                   jmp 0x7e460d
007e45ff c745e0ffffffff         mov dword ptr [ebp - 0x20], 0xffffffff
007e4606 8d71ff                 lea esi, [ecx - 1]
007e4609 85d2                   test edx, edx
007e460b 7814                   js 0x7e4621
007e460d 3bd3                   cmp edx, ebx
007e460f 7d10                   jge 0x7e4621
007e4611 85f6                   test esi, esi
007e4613 780c                   js 0x7e4621
007e4615 3b7710                 cmp esi, dword ptr [edi + 0x10]
007e4618 7d07                   jge 0x7e4621
007e461a 0faff3                 imul esi, ebx
007e461d 03f2                   add esi, edx
007e461f eb03                   jmp 0x7e4624
007e4621 83ceff                 or esi, 0xffffffff
007e4624 8d4201                 lea eax, [edx + 1]
007e4627 8975e4                 mov dword ptr [ebp - 0x1c], esi
007e462a 8945ac                 mov dword ptr [ebp - 0x54], eax
007e462d 85c0                   test eax, eax
007e462f 7817                   js 0x7e4648
007e4631 3bc3                   cmp eax, ebx
007e4633 7d13                   jge 0x7e4648
007e4635 85c9                   test ecx, ecx
007e4637 780f                   js 0x7e4648
007e4639 3b4f10                 cmp ecx, dword ptr [edi + 0x10]
007e463c 7d0a                   jge 0x7e4648
007e463e 8bc1                   mov eax, ecx
007e4640 0fafc3                 imul eax, ebx
007e4643 0345ac                 add eax, dword ptr [ebp - 0x54]
007e4646 eb03                   jmp 0x7e464b
007e4648 83c8ff                 or eax, 0xffffffff
007e464b 41                     inc ecx
007e464c 8945e8                 mov dword ptr [ebp - 0x18], eax
007e464f 85d2                   test edx, edx
007e4651 7814                   js 0x7e4667
007e4653 3bd3                   cmp edx, ebx
007e4655 7d10                   jge 0x7e4667
007e4657 85c9                   test ecx, ecx
007e4659 780c                   js 0x7e4667
007e465b 3b4f10                 cmp ecx, dword ptr [edi + 0x10]
007e465e 7d07                   jge 0x7e4667
007e4660 0fafcb                 imul ecx, ebx
007e4663 03ca                   add ecx, edx
007e4665 eb03                   jmp 0x7e466a
007e4667 83c9ff                 or ecx, 0xffffffff
007e466a 8b5dc8                 mov ebx, dword ptr [ebp - 0x38]
007e466d 894dec                 mov dword ptr [ebp - 0x14], ecx
007e4670 33c9                   xor ecx, ecx
007e4672 c745bc18fcffff         mov dword ptr [ebp - 0x44], 0xfffffc18
007e4679 0f1f8000000000         nop dword ptr [eax]
007e4680 837f0810               cmp dword ptr [edi + 8], 0x10
007e4684 751b                   jne 0x7e46a1
007e4686 83f901                 cmp ecx, 1
007e4689 7516                   jne 0x7e46a1
007e468b 81febf010000           cmp esi, 0x1bf
007e4691 770e                   ja 0x7e46a1
007e4693 8b44b724               mov eax, dword ptr [edi + esi*4 + 0x24]
007e4697 85c0                   test eax, eax
007e4699 7406                   je 0x7e46a1
007e469b 83780413               cmp dword ptr [eax + 4], 0x13
007e469f 741d                   je 0x7e46be
007e46a1 8b448de0               mov eax, dword ptr [ebp + ecx*4 - 0x20]
007e46a5 85c0                   test eax, eax
007e46a7 7815                   js 0x7e46be
007e46a9 8b55dc                 mov edx, dword ptr [ebp - 0x24]
007e46ac 8b54822c               mov edx, dword ptr [edx + eax*4 + 0x2c]
007e46b0 85d2                   test edx, edx
007e46b2 790a                   jns 0x7e46be
007e46b4 3b55bc                 cmp edx, dword ptr [ebp - 0x44]
007e46b7 7e05                   jle 0x7e46be
007e46b9 8bd8                   mov ebx, eax
007e46bb 8955bc                 mov dword ptr [ebp - 0x44], edx
007e46be 41                     inc ecx
007e46bf 83f904                 cmp ecx, 4
007e46c2 72bc                   jb 0x7e4680
007e46c4 8bc3                   mov eax, ebx
007e46c6 f30f100504a9ba00       movss xmm0, dword ptr [0xbaa904]
007e46ce 99                     cdq 
007e46cf f77d98                 idiv dword ptr [ebp - 0x68]
007e46d2 8b7ddc                 mov edi, dword ptr [ebp - 0x24]
007e46d5 660f6ed2               movd xmm2, edx
007e46d9 660f6ec8               movd xmm1, eax
007e46dd 0f5bd2                 cvtdq2ps xmm2, xmm2
007e46e0 0f5bc9                 cvtdq2ps xmm1, xmm1
007e46e3 f30f59d0               mulss xmm2, xmm0
007e46e7 f30f59c8               mulss xmm1, xmm0
007e46eb f30f58d0               addss xmm2, xmm0
007e46ef f30f580d00aaba00       addss xmm1, dword ptr [0xbaaa00]
007e46f7 eb0a                   jmp 0x7e4703
007e46f9 f30f1055a4             movss xmm2, dword ptr [ebp - 0x5c]
007e46fe f30f104d98             movss xmm1, dword ptr [ebp - 0x68]
007e4703 0f2e1540b6c700         ucomiss xmm2, dword ptr [0xc7b640]
007e470a 9f                     lahf 
007e470b f6c444                 test ah, 0x44
007e470e 7a2c                   jp 0x7e473c
007e4710 0f2e0d44b6c700         ucomiss xmm1, dword ptr [0xc7b644]
007e4717 9f                     lahf 
007e4718 f6c444                 test ah, 0x44
007e471b 7a1f                   jp 0x7e473c
007e471d 8b07                   mov eax, dword ptr [edi]
007e471f f30f10806c030000       movss xmm0, dword ptr [eax + 0x36c]
007e4727 f30f5905c4a3ba00       mulss xmm0, dword ptr [0xbaa3c4]
007e472f f30f11806c030000       movss dword ptr [eax + 0x36c], xmm0
007e4737 e9fb000000             jmp 0x7e4837
007e473c f30f5c4d90             subss xmm1, dword ptr [ebp - 0x70]
007e4741 f30f5c9578ffffff       subss xmm2, dword ptr [ebp - 0x88]
007e4749 8b37                   mov esi, dword ptr [edi]
007e474b 0f28c1                 movaps xmm0, xmm1
007e474e f30f114d98             movss dword ptr [ebp - 0x68], xmm1
007e4753 f30f59c1               mulss xmm0, xmm1
007e4757 0f28ca                 movaps xmm1, xmm2
007e475a f30f59ca               mulss xmm1, xmm2
007e475e f30f1155a4             movss dword ptr [ebp - 0x5c], xmm2
007e4763 f30f58c1               addss xmm0, xmm1
007e4767 e8e412c5ff             call 0x435a50
007e476c 0f28d0                 movaps xmm2, xmm0
007e476f 0f2f1554a4ba00         comiss xmm2, dword ptr [0xbaa454]
007e4776 0f86a3000000           jbe 0x7e481f
007e477c f30f105da4             movss xmm3, dword ptr [ebp - 0x5c]
007e4781 0f28ca                 movaps xmm1, xmm2
007e4784 f30f106598             movss xmm4, dword ptr [ebp - 0x68]
007e4789 f30f590d20a1ba00       mulss xmm1, dword ptr [0xbaa120]
007e4791 f30f1045b0             movss xmm0, dword ptr [ebp - 0x50]
007e4796 f30f59450c             mulss xmm0, dword ptr [ebp + 0xc]
007e479b f30f5d0d30a6ba00       minss xmm1, dword ptr [0xbaa630]
007e47a3 f30f5eda               divss xmm3, xmm2
007e47a7 f30f5ee2               divss xmm4, xmm2
007e47ab f30f59c8               mulss xmm1, xmm0
007e47af f30f10866c030000       movss xmm0, dword ptr [esi + 0x36c]
007e47b7 f30f590554a3ba00       mulss xmm0, dword ptr [0xbaa354]
007e47bf f30f59d9               mulss xmm3, xmm1
007e47c3 f30f11866c030000       movss dword ptr [esi + 0x36c], xmm0
007e47cb 0f57c0                 xorps xmm0, xmm0
007e47ce 8b0f                   mov ecx, dword ptr [edi]
007e47d0 f30f59e1               mulss xmm4, xmm1
007e47d4 f30f10896c030000       movss xmm1, dword ptr [ecx + 0x36c]
007e47dc 0f2ec8                 ucomiss xmm1, xmm0
007e47df 9f                     lahf 
007e47e0 f6c444                 test ah, 0x44
007e47e3 7b52                   jnp 0x7e4837
007e47e5 f30f10819c030000       movss xmm0, dword ptr [ecx + 0x39c]
007e47ed f30f59d8               mulss xmm3, xmm0
007e47f1 f30f59e0               mulss xmm4, xmm0
007e47f5 f30f5ed9               divss xmm3, xmm1
007e47f9 f30f5ee1               divss xmm4, xmm1
007e47fd f30f589960030000       addss xmm3, dword ptr [ecx + 0x360]
007e4805 f30f58a164030000       addss xmm4, dword ptr [ecx + 0x364]
007e480d f30f119960030000       movss dword ptr [ecx + 0x360], xmm3
007e4815 f30f11a164030000       movss dword ptr [ecx + 0x364], xmm4
007e481d eb18                   jmp 0x7e4837
007e481f f30f10866c030000       movss xmm0, dword ptr [esi + 0x36c]
007e4827 f30f5905d0a2ba00       mulss xmm0, dword ptr [0xbaa2d0]
007e482f f30f11866c030000       movss dword ptr [esi + 0x36c], xmm0
007e4837 8b4df4                 mov ecx, dword ptr [ebp - 0xc]
007e483a 64890d00000000         mov dword ptr fs:[0], ecx
007e4841 59                     pop ecx
007e4842 5f                     pop edi
007e4843 5e                     pop esi
007e4844 5b                     pop ebx
007e4845 8b4df0                 mov ecx, dword ptr [ebp - 0x10]
007e4848 33cd                   xor ecx, ebp
007e484a e8dca83000             call 0xaef12b
007e484f 8be5                   mov esp, ebp
007e4851 5d                     pop ebp
007e4852 c21000                 ret 0x10
007e4855 e88686c2ff             call 0x40cee0
007e485a cc                     int3 
