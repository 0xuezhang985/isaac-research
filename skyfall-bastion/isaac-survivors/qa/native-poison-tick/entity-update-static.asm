006ae820 push ebp
006ae821 mov ebp, esp
006ae823 and esp, 0xfffffff0
006ae826 sub esp, 0x318
006ae82c mov eax, dword ptr [0xbf93b4]
006ae831 xor eax, esp
006ae833 mov dword ptr [esp + 0x314], eax
006ae83a push esi
006ae83b push edi
006ae83c mov edi, ecx
006ae83e mov dword ptr [esp + 0x48], edi
006ae842 mov edx, dword ptr [edi + 0x168]
006ae848 mov eax, edx
006ae84a mov esi, dword ptr [edi + 0x16c]
006ae850 and eax, 0x4000
006ae855 or eax, 0
006ae858 mov dword ptr [esp + 0x10], edx
006ae85c je 0x6ae867
006ae85e mov dword ptr [esp + 0x10], edx
006ae862 jmp 0x6ae90c
006ae867 movss xmm1, dword ptr [edi + 0x3a4]
006ae86f mov eax, edx
006ae871 movss xmm2, dword ptr [edi + 0x39c]
006ae879 and eax, 0x20
006ae87c or eax, 0
006ae87f movss dword ptr [edi + 0x3a0], xmm1
006ae887 movaps xmm0, xmm2
006ae88a addss xmm0, xmm1
006ae88e movss dword ptr [edi + 0x3a4], xmm0
006ae896 jne 0x6ae8a0
006ae898 cmp dword ptr [edi + 0x3f0], eax
006ae89e jle 0x6ae8a9
006ae8a0 cmp byte ptr [edi + 0x173], 0
006ae8a7 je 0x6ae90c
006ae8a9 mov ecx, esi
006ae8ab mov dword ptr [esp + 0x10], edx
006ae8af and ecx, 1
006ae8b2 xor eax, eax
006ae8b4 or eax, ecx
006ae8b6 jne 0x6ae90c
006ae8b8 movss xmm0, dword ptr [edi + 0x14c]
006ae8c0 movss dword ptr [esp + 0x20], xmm0
006ae8c6 mulss xmm0, xmm2
006ae8ca movss dword ptr [edi + 0x14c], xmm0
006ae8d2 cmp byte ptr [edi + 0x151], 0
006ae8d9 je 0x6ae8fe
006ae8db lea ecx, [edi + 0x78]
006ae8de call 0x409030
006ae8e3 lea ecx, [edi + 0x98]
006ae8e9 call 0x409030
006ae8ee mov eax, dword ptr [edi + 0x168]
006ae8f4 mov esi, dword ptr [edi + 0x16c]
006ae8fa mov dword ptr [esp + 0x10], eax
006ae8fe movss xmm0, dword ptr [esp + 0x20]
006ae904 movss dword ptr [edi + 0x14c], xmm0
006ae90c mov ecx, esi
006ae90e xor eax, eax
006ae910 and ecx, 0x8000
006ae916 or eax, ecx
006ae918 je 0x6aeb95
006ae91e mov al, byte ptr [edi + 0x190]
006ae924 mov byte ptr [esp + 0x17], al
006ae928 test al, al
006ae92a jne 0x6ae9c3
006ae930 movss xmm1, dword ptr [edi + 0x360]
006ae938 movss xmm2, dword ptr [edi + 0x364]
006ae940 movaps xmm0, xmm1
006ae943 mulss xmm0, xmm1
006ae947 movss dword ptr [esp + 0x4c], xmm1
006ae94d movaps xmm1, xmm2
006ae950 mulss xmm1, xmm2
006ae954 movss dword ptr [esp + 0x2c], xmm2
006ae95a addss xmm0, xmm1
006ae95e call 0x435a50
006ae963 movss xmm1, dword ptr [edi + 0x308]
006ae96b movss xmm2, dword ptr [edi + 0x30c]
006ae973 movss dword ptr [esp + 0x20], xmm0
006ae979 movaps xmm0, xmm1
006ae97c mulss xmm0, xmm1
006ae980 movaps xmm1, xmm2
006ae983 mulss xmm1, xmm2
006ae987 addss xmm0, xmm1
006ae98b call 0x435a50
006ae990 movss xmm1, dword ptr [esp + 0x20]
006ae996 comiss xmm1, xmm0
006ae999 jb 0x6ae9c3
006ae99b movss xmm1, dword ptr [edi + 0x30c]
006ae9a3 movss xmm0, dword ptr [edi + 0x308]
006ae9ab mulss xmm1, dword ptr [esp + 0x2c]
006ae9b1 mulss xmm0, dword ptr [esp + 0x4c]
006ae9b7 addss xmm0, xmm1
006ae9bb xorps xmm1, xmm1
006ae9be comiss xmm1, xmm0
006ae9c1 ja 0x6ae9fa
006ae9c3 movss xmm2, dword ptr [edi + 0x308]
006ae9cb movss xmm1, dword ptr [edi + 0x30c]
006ae9d3 movaps xmm0, xmm2
006ae9d6 mulss xmm0, xmm2
006ae9da mulss xmm1, xmm1
006ae9de movss dword ptr [esp + 0x20], xmm2
006ae9e4 addss xmm0, xmm1
006ae9e8 call 0x435a50
006ae9ed movss xmm1, dword ptr [0xbaa630]
006ae9f5 comiss xmm1, xmm0
006ae9f8 jbe 0x6aea1f
006ae9fa mov eax, dword ptr [esp + 0x10]
006ae9fe and esi, 0xfffe7fff
006aea04 mov dword ptr [edi + 0x168], eax
006aea0a mov dword ptr [edi + 0x16c], esi
006aea10 mov dword ptr [edi + 0x2f8], 0
006aea1a jmp 0x6aeb95
006aea1f movss xmm0, dword ptr [edi + 0x368]
006aea27 mov ecx, esi
006aea29 movss xmm1, dword ptr [0xbaa418]
006aea31 and ecx, 0x20000
006aea37 mulss xmm0, xmm1
006aea3b xor eax, eax
006aea3d or eax, ecx
006aea3f movss dword ptr [edi + 0x36c], xmm0
006aea47 je 0x6aea5b
006aea49 mov eax, dword ptr [esp + 0x10]
006aea4d movss xmm0, dword ptr [edi + 0x30c]
006aea55 mov cl, byte ptr [esp + 0x17]
006aea59 jmp 0x6aea93
006aea5b movss xmm0, dword ptr [esp + 0x20]
006aea61 mulss xmm0, xmm1
006aea65 movss dword ptr [edi + 0x308], xmm0
006aea6d movss xmm0, dword ptr [edi + 0x30c]
006aea75 mulss xmm0, xmm1
006aea79 movss dword ptr [edi + 0x30c], xmm0
006aea81 mov cl, byte ptr [edi + 0x190]
006aea87 mov eax, dword ptr [edi + 0x168]
006aea8d mov esi, dword ptr [edi + 0x16c]
006aea93 mov dword ptr [esp + 0x68], eax
006aea97 movss dword ptr [esp + 0x28], xmm0
006aea9d test cl, cl
006aea9f je 0x6aeb7d
006aeaa5 and esi, 0x10000
006aeaab xor eax, eax
006aeaad or eax, esi
006aeaaf je 0x6aeb6c
006aeab5 lea eax, [esp + 0x11c]
006aeabc lea ecx, [edi + 0x360]
006aeac2 push eax
006aeac3 call 0xa10030
006aeac8 movss xmm1, dword ptr [edi + 0x308]
006aead0 mov esi, eax
006aead2 movss xmm0, dword ptr [esp + 0x28]
006aead8 mulss xmm0, xmm0
006aeadc mulss xmm1, xmm1
006aeae0 addss xmm0, xmm1
006aeae4 call 0x435a50
006aeae9 mov ecx, dword ptr [0xc71678]
006aeaef movaps xmm1, xmm0
006aeaf2 mulss xmm1, dword ptr [esi]
006aeaf6 mulss xmm0, dword ptr [esi + 4]
006aeafb mulss xmm1, dword ptr [0xbaa3a4]
006aeb03 mulss xmm0, dword ptr [0xbaa3a4]
006aeb0b movss dword ptr [edi + 0x308], xmm1
006aeb13 movss dword ptr [edi + 0x30c], xmm0
006aeb1b call 0x4360f0
006aeb20 dec eax
006aeb21 lea ecx, [esp + 0x138]
006aeb28 movd xmm1, eax
006aeb2c mov eax, dword ptr [edi]
006aeb2e cvtdq2ps xmm1, xmm1
006aeb31 mov edx, dword ptr [eax + 0x20]
006aeb34 addss xmm1, xmm1
006aeb38 addss xmm1, dword ptr [0xbaa81c]
006aeb40 call 0x435c70
006aeb45 push 0x1e
006aeb47 push eax
006aeb48 push 0
006aeb4a push 0
006aeb4c push ecx
006aeb4d mov ecx, edi
006aeb4f movss dword ptr [esp], xmm1
006aeb54 call edx
006aeb56 mov eax, dword ptr [edi + 0x168]
006aeb5c and dword ptr [edi + 0x16c], 0xfffeffff
006aeb66 mov dword ptr [edi + 0x168], eax
006aeb6c mov eax, dword ptr [edi + 0x2f8]
006aeb72 cdq 
006aeb73 sub eax, edx
006aeb75 sar eax, 1
006aeb77 mov dword ptr [edi + 0x2f8], eax
006aeb7d mov eax, dword ptr [edi + 0x308]
006aeb83 mov dword ptr [edi + 0x360], eax
006aeb89 mov eax, dword ptr [edi + 0x30c]
006aeb8f mov dword ptr [edi + 0x364], eax
006aeb95 movss xmm2, dword ptr [edi + 0x39c]
006aeb9d movss xmm4, dword ptr [0xbaa454]
006aeba5 movss xmm3, dword ptr [edi + 0x36c]
006aebad ucomiss xmm2, xmm4
006aebb0 lahf 
006aebb1 test ah, 0x44
006aebb4 jnp 0x6aebcc
006aebb6 movaps xmm1, xmm3
006aebb9 movaps xmm0, xmm3
006aebbc addss xmm1, xmm2
006aebc0 mulss xmm0, xmm2
006aebc4 subss xmm1, xmm0
006aebc8 divss xmm3, xmm1
006aebcc movaps xmm1, xmm3
006aebcf lea eax, [edi + 0x33c]
006aebd5 mulss xmm1, dword ptr [edi + 0x360]
006aebdd mov dword ptr [esp + 0x4c], eax
006aebe1 mulss xmm3, dword ptr [edi + 0x364]
006aebe9 movss dword ptr [edi + 0x360], xmm1
006aebf1 movss dword ptr [edi + 0x364], xmm3
006aebf9 movss xmm2, dword ptr [edi + 0x39c]
006aec01 movaps xmm0, xmm2
006aec04 mulss xmm2, xmm3
006aec08 mulss xmm0, xmm1
006aec0c addss xmm2, dword ptr [eax + 4]
006aec11 addss xmm0, dword ptr [eax]
006aec15 movss dword ptr [eax + 4], xmm2
006aec1a movss dword ptr [eax], xmm0
006aec1e mov eax, dword ptr [edi + 0x368]
006aec24 mov ecx, dword ptr [edi + 0x168]
006aec2a mov esi, dword ptr [edi + 0x16c]
006aec30 mov dword ptr [edi + 0x36c], eax
006aec36 mov eax, ecx
006aec38 and eax, 0x4000
006aec3d mov dword ptr [esp + 0x18], ecx
006aec41 or eax, 0
006aec44 jne 0x6af542
006aec4a mov esi, dword ptr [edi + 0x1ac]
006aec50 xor dl, dl
006aec52 cmp esi, dword ptr [edi + 0x1b0]
006aec58 je 0x6aed6b
006aec5e nop 
006aec60 mov eax, dword ptr [esi + 0x34]
006aec63 mov ecx, 1
006aec68 dec eax
006aec69 movzx edx, dl
006aec6c mov dword ptr [esi + 0x34], eax
006aec6f cmp byte ptr [esi + 0x38], 0
006aec73 cmovne edx, ecx
006aec76 lea ecx, [esi + 0x3c]
006aec79 test eax, eax
006aec7b jne 0x6aec97
006aec7d mov edx, dword ptr [edi + 0x1b0]
006aec83 push esi
006aec84 call 0x4b6ec0
006aec89 add esp, 4
006aec8c mov dl, 1
006aec8e add dword ptr [edi + 0x1b0], -0x3c
006aec95 jmp 0x6aec99
006aec97 mov esi, ecx
006aec99 mov ecx, dword ptr [edi + 0x1b0]
006aec9f cmp esi, ecx
006aeca1 jne 0x6aec60
006aeca3 test dl, dl
006aeca5 je 0x6aed6b
006aecab mov esi, dword ptr [edi + 0x1ac]
006aecb1 mov eax, 0x88888889
006aecb6 sub ecx, esi
006aecb8 imul ecx
006aecba add edx, ecx
006aecbc sar edx, 5
006aecbf mov eax, edx
006aecc1 shr eax, 0x1f
006aecc4 add eax, edx
006aecc6 je 0x6aed64
006aeccc lea ecx, [esi + 4]
006aeccf lea edx, [esi + 0x40]
006aecd2 cmp eax, 1
006aecd5 ja 0x6aecdd
006aecd7 lea edx, [edi + 0x1b8]
006aecdd cmp byte ptr [esi + 0x38], 0
006aece1 movups xmm0, xmmword ptr [ecx]
006aece4 mov eax, dword ptr [ecx + 0x28]
006aece7 mov dword ptr [esp + 0x118], eax
006aecee movups xmmword ptr [esp + 0xf0], xmm0
006aecf6 movups xmm0, xmmword ptr [ecx + 0x10]
006aecfa movups xmmword ptr [esp + 0x100], xmm0
006aed02 movq xmm0, qword ptr [ecx + 0x20]
006aed07 movq qword ptr [esp + 0x110], xmm0
006aed10 je 0x6aed52
006aed12 movd xmm1, dword ptr [esi + 0x34]
006aed17 lea eax, [esp + 0x1d8]
006aed1e movd xmm0, dword ptr [esi + 0x30]
006aed23 cvtdq2ps xmm0, xmm0
006aed26 push ecx
006aed27 cvtdq2ps xmm1, xmm1
006aed2a divss xmm1, xmm0
006aed2e movaps xmm0, xmm4
006aed31 subss xmm0, xmm1
006aed35 movss dword ptr [esp], xmm0
006aed3a push edx
006aed3b push ecx
006aed3c push eax
006aed3d call 0x6832e0
006aed42 add esp, 0x10
006aed45 lea ecx, [esp + 0xf0]
006aed4c push eax
006aed4d call 0x4071f0
006aed52 lea eax, [esp + 0xf0]
006aed59 lea ecx, [edi + 0x48]
006aed5c push eax
006aed5d call 0x4073d0
006aed62 jmp 0x6aed6b
006aed64 mov eax, dword ptr [edi]
006aed66 mov ecx, edi
006aed68 call dword ptr [eax + 0x60]
006aed6b mov esi, dword ptr [edi + 0x168]
006aed71 mov eax, esi
006aed73 mov ecx, dword ptr [edi + 0x16c]
006aed79 and eax, 1
006aed7c or eax, 0
006aed7f mov dword ptr [esp + 0x18], ecx
006aed83 jne 0x6aeed2
006aed89 mov eax, dword ptr [0xc71678]
006aed8e cmp dword ptr [eax + 0x26614], 2
006aed95 jl 0x6aed9d
006aed97 cmp dword ptr [edi + 0x28], 1
006aed9b je 0x6aedae
006aed9d mov eax, dword ptr [edi + 0x28]
006aeda0 sub eax, 0xa
006aeda3 cmp eax, 0x3dd
006aeda8 ja 0x6aeed2
006aedae mov ecx, dword ptr [0xc71678]
006aedb4 push 0x11
006aedb6 call 0x665c60
006aedbb test al, al
006aedbd jne 0x6aedd0
006aedbf mov ecx, dword ptr [0xc71678]
006aedc5 push 0x15
006aedc7 call 0x665c60
006aedcc test al, al
006aedce je 0x6aedf2
006aedd0 mov eax, dword ptr [esp + 0x18]
006aedd4 or esi, 0x100
006aedda mov dword ptr [edi + 0x224], 2
006aede4 mov dword ptr [edi + 0x168], esi
006aedea mov dword ptr [edi + 0x16c], eax
006aedf0 jmp 0x6aedf6
006aedf2 mov eax, dword ptr [esp + 0x18]
006aedf6 mov ecx, dword ptr [0xc71678]
006aedfc push 0x12
006aedfe mov dword ptr [esp + 0x24], esi
006aee02 mov dword ptr [esp + 0x30], eax
006aee06 mov dword ptr [esp + 0x1c], eax
006aee0a call 0x665c60
006aee0f test al, al
006aee11 je 0x6aee39
006aee13 mov eax, dword ptr [esp + 0x2c]
006aee17 or esi, 0x200
006aee1d mov dword ptr [edi + 0x228], 2
006aee27 mov dword ptr [esp + 0x18], eax
006aee2b mov dword ptr [edi + 0x168], esi
006aee31 mov dword ptr [edi + 0x16c], eax
006aee37 jmp 0x6aee3d
006aee39 mov eax, dword ptr [esp + 0x18]
006aee3d mov ecx, dword ptr [0xc71678]
006aee43 push 0x13
006aee45 mov dword ptr [esp + 0x24], esi
006aee49 mov dword ptr [esp + 0x30], eax
006aee4d call 0x665c60
006aee52 test al, al
006aee54 jne 0x6aeea8
006aee56 mov ecx, dword ptr [0xc71678]
006aee5c push 0x15
006aee5e call 0x665c60
006aee63 test al, al
006aee65 jne 0x6aeea8
006aee67 mov ecx, dword ptr [0xc71678]
006aee6d push 0x14
006aee6f call 0x665c60
006aee74 mov ecx, dword ptr [esp + 0x18]
006aee78 test al, al
006aee7a je 0x6aeed2
006aee7c mov eax, dword ptr [0xc71678]
006aee81 mov dword ptr [esp + 0x18], ecx
006aee85 mov ecx, dword ptr [eax + 0x264f8]
006aee8b mov eax, 0x88888889
006aee90 sub ecx, dword ptr [edi + 0x328]
006aee96 imul ecx
006aee98 add edx, ecx
006aee9a sar edx, 5
006aee9d mov eax, edx
006aee9f shr eax, 0x1f
006aeea2 add eax, edx
006aeea4 test al, 1
006aeea6 jne 0x6aeece
006aeea8 mov esi, dword ptr [esp + 0x20]
006aeeac mov ecx, dword ptr [esp + 0x2c]
006aeeb0 or esi, 0x800
006aeeb6 mov dword ptr [edi + 0x230], 2
006aeec0 mov dword ptr [edi + 0x168], esi
006aeec6 mov dword ptr [edi + 0x16c], ecx
006aeecc jmp 0x6aeed2
006aeece mov ecx, dword ptr [esp + 0x18]
006aeed2 mov eax, dword ptr [edi + 0x210]
006aeed8 test eax, eax
006aeeda jle 0x6aeee3
006aeedc dec eax
006aeedd mov dword ptr [edi + 0x210], eax
006aeee3 mov eax, dword ptr [edi + 0x214]
006aeee9 test eax, eax
006aeeeb jle 0x6aeef4
006aeeed dec eax
006aeeee mov dword ptr [edi + 0x214], eax
006aeef4 mov eax, dword ptr [edi + 0x218]
006aeefa mov edx, esi
006aeefc mov dword ptr [esp + 0x1c], ecx
006aef00 test eax, eax
006aef02 jle 0x6aef26
006aef04 dec eax
006aef05 mov dword ptr [esp + 0x1c], ecx
006aef09 mov dword ptr [edi + 0x218], eax
006aef0f test eax, eax
006aef11 jg 0x6aef26
006aef13 and edx, 0xffffffdf
006aef16 mov esi, ecx
006aef18 mov dword ptr [edi + 0x168], edx
006aef1e mov dword ptr [edi + 0x16c], esi
006aef24 jmp 0x6aef2a
006aef26 mov esi, dword ptr [esp + 0x1c]
006aef2a mov eax, dword ptr [edi + 0x21c]
006aef30 mov ecx, edx
006aef32 mov dword ptr [esp + 0x1c], esi
006aef36 test eax, eax
006aef38 jle 0x6aef64
006aef3a dec eax
006aef3b mov dword ptr [esp + 0x1c], esi
006aef3f mov dword ptr [edi + 0x21c], eax
006aef45 test eax, eax
006aef47 jg 0x6aef64
006aef49 and ecx, 0xffffffbf
006aef4c mov dword ptr [edi + 0x16c], esi
006aef52 mov dword ptr [edi + 0x168], ecx
006aef58 mov dword ptr [edi + 0x320], 0x40000000
006aef62 jmp 0x6aef68
006aef64 mov esi, dword ptr [esp + 0x1c]
006aef68 cmp dword ptr [edi + 0x220], 0
006aef6f mov eax, esi
006aef71 mov edx, ecx
006aef73 mov dword ptr [esp + 0x10], eax
006aef77 jle 0x6aefac
006aef79 mov eax, dword ptr [edi + 0x220]
006aef7f dec eax
006aef80 mov dword ptr [esp + 0x10], esi
006aef84 mov dword ptr [edi + 0x220], eax
006aef8a test eax, eax
006aef8c jg 0x6aefa8
006aef8e mov eax, esi
006aef90 and edx, 0xffffff7f
006aef96 mov dword ptr [esp + 0x10], eax
006aef9a mov dword ptr [edi + 0x168], edx
006aefa0 mov dword ptr [edi + 0x16c], eax
006aefa6 jmp 0x6aefac
006aefa8 mov eax, dword ptr [esp + 0x10]
006aefac mov dword ptr [esp + 0x1c], eax
006aefb0 mov ecx, edx
006aefb2 mov eax, dword ptr [edi + 0x224]
006aefb8 test eax, eax
006aefba jle 0x6af021
006aefbc mov esi, dword ptr [esp + 0x10]
006aefc0 dec eax
006aefc1 mov dword ptr [edi + 0x224], eax
006aefc7 mov dword ptr [esp + 0x1c], esi
006aefcb test eax, eax
006aefcd jg 0x6af021
006aefcf mov eax, dword ptr [edi + 0x3c4]
006aefd5 mov edx, esi
006aefd7 lea esi, [edi + 0x3c4]
006aefdd mov dword ptr [edi + 0x16c], edx
006aefe3 and ecx, 0xfffffeff
006aefe9 mov dword ptr [edi + 0x168], ecx
006aefef test eax, eax
006aeff1 je 0x6af025
006aeff3 lea ecx, [eax + 0x3cc]
006aeff9 mov dword ptr [esp + 0xc4], esi
006af000 lea eax, [esp + 0xc4]
006af007 push eax
006af008 call 0x4cf210
006af00d mov ecx, dword ptr [edi + 0x168]
006af013 mov edx, dword ptr [edi + 0x16c]
006af019 mov dword ptr [esi], 0
006af01f jmp 0x6af025
006af021 mov edx, dword ptr [esp + 0x1c]
006af025 cmp dword ptr [edi + 0x228], 0
006af02c mov eax, edx
006af02e mov esi, ecx
006af030 mov dword ptr [esp + 0x10], eax
006af034 jle 0x6af069
006af036 mov eax, dword ptr [edi + 0x228]
006af03c dec eax
006af03d mov dword ptr [esp + 0x10], edx
006af041 mov dword ptr [edi + 0x228], eax
006af047 test eax, eax
006af049 jg 0x6af065
006af04b mov eax, edx
006af04d and esi, 0xfffffdff
006af053 mov dword ptr [esp + 0x10], eax
006af057 mov dword ptr [edi + 0x168], esi
006af05d mov dword ptr [edi + 0x16c], eax
006af063 jmp 0x6af069
006af065 mov eax, dword ptr [esp + 0x10]
006af069 mov edx, eax
006af06b mov ecx, esi
006af06d mov eax, dword ptr [edi + 0x230]
006af073 test eax, eax
006af075 jle 0x6af098
006af077 mov edx, dword ptr [esp + 0x10]
006af07b dec eax
006af07c mov dword ptr [edi + 0x230], eax
006af082 test eax, eax
006af084 jg 0x6af098
006af086 and ecx, 0xfffff7ff
006af08c mov dword ptr [edi + 0x16c], edx
006af092 mov dword ptr [edi + 0x168], ecx
006af098 movss xmm0, dword ptr [edi + 0x3b8]
006af0a0 movss xmm1, dword ptr [edi + 0x3b4]
006af0a8 ucomiss xmm0, xmm1
006af0ab lahf 
006af0ac test ah, 0x44
006af0af jnp 0x6af0d1
006af0b1 subss xmm0, xmm1
006af0b5 mulss xmm0, dword ptr [0xbaa784]
006af0bd mulss xmm0, dword ptr [0xbaa0b4]
006af0c5 addss xmm0, xmm1
006af0c9 movss dword ptr [edi + 0x3b4], xmm0
006af0d1 mov eax, dword ptr [edi + 0x23c]
006af0d7 test eax, eax
006af0d9 jle 0x6af0f9
006af0db dec eax
006af0dc mov dword ptr [edi + 0x23c], eax
006af0e2 test eax, eax
006af0e4 jg 0x6af0f9
006af0e6 mov ecx, edi
006af0e8 call 0x6b5f40
006af0ed mov ecx, dword ptr [edi + 0x168]
006af0f3 mov edx, dword ptr [edi + 0x16c]
006af0f9 mov eax, dword ptr [edi + 0x234]
006af0ff test eax, eax
006af101 jle 0x6af18a
006af107 dec eax
006af108 mov dword ptr [edi + 0x234], eax
006af10e test eax, eax
006af110 jg 0x6af12e
006af112 and ecx, 0xffffefff
006af118 mov dword ptr [edi + 0x16c], edx
006af11e mov dword ptr [edi + 0x168], ecx
006af124 mov dword ptr [edi + 0x324], 0x40000000
006af12e mov ecx, dword ptr fs:[0x2c]
006af135 mov eax, dword ptr [0xc80a98]
006af13a mov ecx, dword ptr [ecx]
006af13c cmp eax, dword ptr [ecx + 0xc]
006af142 jg 0x6b0bc8
006af148 mov eax, dword ptr [0xc71678]
006af14d mov ecx, 6
006af152 push 1
006af154 push 0
006af156 push 0xff
006af15b mov eax, dword ptr [eax + 0x264f8]
006af161 sub eax, dword ptr [edi + 0x328]
006af167 cdq 
006af168 idiv ecx
006af16a mov eax, dword ptr [edi]
006af16c mov ecx, edi
006af16e push 1
006af170 mov esi, dword ptr [eax + 0x3c]
006af173 imul eax, edx, 0x2c
006af176 add eax, 0xc80aa0
006af17b push eax
006af17c call esi
006af17e mov ecx, dword ptr [edi + 0x168]
006af184 mov edx, dword ptr [edi + 0x16c]
006af18a mov eax, dword ptr [edi + 0x22c]
006af190 mov esi, edx
006af192 mov dword ptr [esp + 0x1c], ecx
006af196 test eax, eax
006af198 jle 0x6af1bd
006af19a dec eax
006af19b mov dword ptr [esp + 0x1c], ecx
006af19f mov dword ptr [edi + 0x22c], eax
006af1a5 test eax, eax
006af1a7 jg 0x6af1bd
006af1a9 and ecx, 0xfffffbff
006af1af mov dword ptr [edi + 0x16c], esi
006af1b5 mov dword ptr [edi + 0x168], ecx
006af1bb jmp 0x6af1c1
006af1bd mov ecx, dword ptr [esp + 0x1c]
006af1c1 mov eax, dword ptr [edi + 0x2e8]
006af1c7 test eax, eax
006af1c9 jle 0x6af2c2
006af1cf dec eax
006af1d0 mov dword ptr [edi + 0x2e8], eax
006af1d6 test eax, eax
006af1d8 jg 0x6af1f3
006af1da and esi, 0xfffffffb
006af1dd mov dword ptr [edi + 0x168], ecx
006af1e3 mov dword ptr [edi + 0x16c], esi
006af1e9 mov dword ptr [edi + 0x2ec], 0
006af1f3 mov eax, dword ptr fs:[0x2c]
006af1f9 mov ecx, dword ptr [eax]
006af1fb mov eax, dword ptr [0xc80ba8]
006af200 cmp eax, dword ptr [ecx + 0xc]
006af206 jg 0x6b0d38
006af20c movss xmm1, dword ptr [edi + 0x33c]
006af214 movss xmm0, dword ptr [edi + 0x340]
006af21c subss xmm0, dword ptr [edi + 0x390]
006af224 subss xmm1, dword ptr [edi + 0x38c]
006af22c mulss xmm0, xmm0
006af230 mulss xmm1, xmm1
006af234 addss xmm0, xmm1
006af238 call 0x435a50
006af23d mov eax, dword ptr [0xc71678]
006af242 xor edx, edx
006af244 mulss xmm0, dword ptr [0xbaa08c]
006af24c push ecx
006af24d mov ecx, 6
006af252 mov eax, dword ptr [eax + 0x264f8]
006af258 sub eax, dword ptr [edi + 0x328]
006af25e divss xmm0, dword ptr [edi + 0x39c]
006af266 div ecx
006af268 maxss xmm0, dword ptr [0xba9fe4]
006af270 imul eax, edx, 0x2c
006af273 lea ecx, [esp + 0x208]
006af27a minss xmm0, dword ptr [0xbaa454]
006af282 add eax, 0xc80bb0
006af287 movss dword ptr [esp], xmm0
006af28c push eax
006af28d call 0x407170
006af292 push eax
006af293 lea eax, [esp + 0x2fc]
006af29a push eax
006af29b call 0x6832e0
006af2a0 mov edx, dword ptr [edi]
006af2a2 add esp, 0x10
006af2a5 mov ecx, edi
006af2a7 push 1
006af2a9 push 0
006af2ab push 0xff
006af2b0 push 1
006af2b2 push eax
006af2b3 call dword ptr [edx + 0x3c]
006af2b6 mov ecx, dword ptr [edi + 0x168]
006af2bc mov esi, dword ptr [edi + 0x16c]
006af2c2 cmp dword ptr [edi + 0x2f0], 0
006af2c9 mov eax, ecx
006af2cb mov dword ptr [esp + 0x24], eax
006af2cf mov edx, esi
006af2d1 jle 0x6af306
006af2d3 mov eax, dword ptr [edi + 0x2f0]
006af2d9 dec eax
006af2da mov dword ptr [esp + 0x24], ecx
006af2de mov dword ptr [edi + 0x2f0], eax
006af2e4 test eax, eax
006af2e6 jg 0x6af302
006af2e8 mov eax, ecx
006af2ea and edx, 0xfff7ffff
006af2f0 mov dword ptr [esp + 0x24], eax
006af2f4 mov dword ptr [edi + 0x168], eax
006af2fa mov dword ptr [edi + 0x16c], edx
006af300 jmp 0x6af306
006af302 mov eax, dword ptr [esp + 0x24]
006af306 mov esi, dword ptr [edi + 0x2f4]
006af30c mov ecx, edx
006af30e mov dword ptr [esp + 0x10], eax
006af312 test esi, esi
006af314 jle 0x6af407
006af31a lea eax, [esi - 1]
006af31d mov esi, dword ptr [esp + 0x24]
006af321 mov dword ptr [edi + 0x2f4], eax
006af327 mov dword ptr [esp + 0x10], esi
006af32b test eax, eax
006af32d jg 0x6af407
006af333 mov eax, esi
006af335 and ecx, 0xffefffff
006af33b mov dword ptr [edi + 0x168], eax
006af341 xor esi, esi
006af343 mov dword ptr [esp + 0x10], eax
006af347 mov eax, dword ptr [0xc71678]
006af34c mov dword ptr [edi + 0x16c], ecx
006af352 mov eax, dword ptr [eax + 0x18300]
006af358 mov dword ptr [esp + 0x2c], eax
006af35c cmp dword ptr [eax + 0x1264], esi
006af362 jbe 0x6af407
006af368 nop dword ptr [eax + eax]
006af370 mov eax, dword ptr [eax + 0x125c]
006af376 mov ecx, dword ptr [eax + esi*4]
006af379 mov eax, dword ptr [0xc71678]
006af37e cmp dword ptr [eax + 0x26614], 2
006af385 jl 0x6af38d
006af387 cmp dword ptr [ecx + 0x28], 1
006af38b je 0x6af39a
006af38d mov eax, dword ptr [ecx + 0x28]
006af390 sub eax, 0xa
006af393 cmp eax, 0x3dd
006af398 ja 0x6af3e6
006af39a mov edx, dword ptr [ecx + 0x3c4]
006af3a0 lea eax, [ecx + 0x3c4]
006af3a6 mov dword ptr [esp + 0x20], eax
006af3aa cmp edx, edi
006af3ac jne 0x6af3e6
006af3ae mov eax, dword ptr [ecx + 0x168]
006af3b4 and eax, 0x20000100
006af3b9 or eax, 0
006af3bc jne 0x6af3e6
006af3be test edx, edx
006af3c0 je 0x6af3dc
006af3c2 lea eax, [ecx + 0x3c4]
006af3c8 mov dword ptr [esp + 0x74], eax
006af3cc lea ecx, [edx + 0x3cc]
006af3d2 lea eax, [esp + 0x74]
006af3d6 push eax
006af3d7 call 0x4cf210
006af3dc mov eax, dword ptr [esp + 0x20]
006af3e0 mov dword ptr [eax], 0
006af3e6 mov eax, dword ptr [esp + 0x2c]
006af3ea inc esi
006af3eb cmp esi, dword ptr [eax + 0x1264]
006af3f1 jb 0x6af370
006af3f7 mov ecx, dword ptr [edi + 0x168]
006af3fd mov dword ptr [esp + 0x10], ecx
006af401 mov ecx, dword ptr [edi + 0x16c]
006af407 mov eax, dword ptr [edi + 0x2fc]
006af40d mov edx, ecx
006af40f mov esi, dword ptr [esp + 0x10]
006af413 test eax, eax
006af415 jle 0x6af434
006af417 dec eax
006af418 mov dword ptr [edi + 0x2fc], eax
006af41e test eax, eax
006af420 jg 0x6af434
006af422 and edx, 0xffbfffff
006af428 mov dword ptr [edi + 0x168], esi
006af42e mov dword ptr [edi + 0x16c], edx
006af434 cmp dword ptr [edi + 0x310], 0
006af43b mov dword ptr [esp + 0x68], esi
006af43f je 0x6af466
006af441 mov ecx, edx
006af443 xor eax, eax
006af445 and ecx, 0x80000
006af44b or eax, ecx
006af44d jne 0x6af466
006af44f mov ecx, dword ptr [edi + 0x310]
006af455 mov eax, dword ptr [ecx]
006af457 call dword ptr [eax + 0x28]
006af45a mov esi, dword ptr [edi + 0x168]
006af460 mov edx, dword ptr [edi + 0x16c]
006af466 mov eax, dword ptr [edi + 0x2f8]
006af46c mov ecx, edx
006af46e mov dword ptr [esp + 0x1c], esi
006af472 test eax, eax
006af474 jle 0x6af499
006af476 dec eax
006af477 mov dword ptr [esp + 0x1c], esi
006af47b mov dword ptr [edi + 0x2f8], eax
006af481 test eax, eax
006af483 jg 0x6af499
006af485 and ecx, 0xfffe7fff
006af48b mov dword ptr [edi + 0x168], esi
006af491 mov dword ptr [edi + 0x16c], ecx
006af497 jmp 0x6af49d
006af499 mov esi, dword ptr [esp + 0x1c]
006af49d cmp dword ptr [edi + 0x300], 0
006af4a4 mov eax, esi
006af4a6 mov dword ptr [esp + 0x10], eax
006af4aa mov edx, ecx
006af4ac jle 0x6af4e1
006af4ae mov eax, dword ptr [edi + 0x300]
006af4b4 dec eax
006af4b5 mov dword ptr [esp + 0x10], esi
006af4b9 mov dword ptr [edi + 0x300], eax
006af4bf test eax, eax
006af4c1 jg 0x6af4dd
006af4c3 mov eax, esi
006af4c5 and edx, 0xfffbffff
006af4cb mov dword ptr [esp + 0x10], eax
006af4cf mov dword ptr [edi + 0x168], eax
006af4d5 mov dword ptr [edi + 0x16c], edx
006af4db jmp 0x6af4e1
006af4dd mov eax, dword ptr [esp + 0x10]
006af4e1 mov ecx, eax
006af4e3 mov dword ptr [esp + 0x18], eax
006af4e7 mov eax, dword ptr [edi + 0x304]
006af4ed mov esi, edx
006af4ef test eax, eax
006af4f1 jle 0x6af51c
006af4f3 mov ecx, dword ptr [esp + 0x10]
006af4f7 dec eax
006af4f8 mov dword ptr [edi + 0x304], eax
006af4fe mov dword ptr [esp + 0x18], ecx
006af502 test eax, eax
006af504 jg 0x6af51c
006af506 and esi, 0xfeffffff
006af50c mov dword ptr [esp + 0x18], ecx
006af510 mov dword ptr [edi + 0x168], ecx
006af516 mov dword ptr [edi + 0x16c], esi
006af51c mov eax, dword ptr [edi + 0x238]
006af522 test eax, eax
006af524 jle 0x6af52d
006af526 dec eax
006af527 mov dword ptr [edi + 0x238], eax
006af52d mov eax, dword ptr [edi + 0x3f0]
006af533 test eax, eax
006af535 jle 0x6af542
006af537 dec eax
006af538 mov dword ptr [esp + 0x18], ecx
006af53c mov dword ptr [edi + 0x3f0], eax
006af542 mov eax, ecx
006af544 and eax, 0x4000
006af549 or eax, 0
006af54c jne 0x6af8f1
006af552 cmp byte ptr [edi + 0x3b0], al
006af558 jne 0x6af8c6
006af55e movss xmm1, dword ptr [0xc7b640]
006af566 movss xmm0, dword ptr [0xc7b644]
006af56e mov esi, dword ptr [edi + 8]
006af571 mov byte ptr [esp + 0x17], al
006af575 mov dword ptr [esp + 0x9c], eax
006af57c mov dword ptr [esp + 0xa0], eax
006af583 mov dword ptr [esp + 0xa4], eax
006af58a mov dword ptr [esp + 0xa8], eax
006af591 movss dword ptr [esp + 0xac], xmm1
006af59a movss dword ptr [esp + 0xb0], xmm0
006af5a3 movss dword ptr [esp + 0xb4], xmm1
006af5ac movss dword ptr [esp + 0xb8], xmm0
006af5b5 mov dword ptr [esp + 0xbc], eax
006af5bc mov dword ptr [esp + 0xc0], eax
006af5c3 cmp esi, dword ptr [edi + 0xc]
006af5c6 je 0x6af8c6
006af5cc lea ecx, [esi + 0x2c]
006af5cf xorps xmm1, xmm1
006af5d2 mov dword ptr [esp + 0x10], ecx
006af5d6 nop word ptr [eax + eax]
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
006af6be movss dword ptr [edi + 0x380], xmm0
006af6c6 jb 0x6af755
006af6cc mov eax, dword ptr [ecx - 0x24]
006af6cf and eax, 1
006af6d2 or eax, 0
006af6d5 jne 0x6af755
006af6d7 mov eax, dword ptr [ecx - 0x1c]
006af6da mov dl, 1
006af6dc mov dword ptr [esp + 0x9c], eax
006af6e3 mov eax, dword ptr [ecx - 0x18]
006af6e6 mov dword ptr [esp + 0xa0], eax
006af6ed mov eax, dword ptr [ecx - 0x14]
006af6f0 mov dword ptr [esp + 0xa4], eax
006af6f7 mov eax, dword ptr [ecx - 0x10]
006af6fa mov dword ptr [esp + 0xa8], eax
006af701 movss xmm0, dword ptr [ecx - 0xc]
006af706 movss dword ptr [esp + 0xac], xmm0
006af70f movss xmm0, dword ptr [ecx - 8]
006af714 movss dword ptr [esp + 0xb0], xmm0
006af71d movss xmm0, dword ptr [ecx - 4]
006af722 movss dword ptr [esp + 0xb4], xmm0
006af72b movss xmm0, dword ptr [ecx]
006af72f movss dword ptr [esp + 0xb8], xmm0
006af738 mov eax, dword ptr [ecx + 4]
006af73b mov dword ptr [esp + 0xbc], eax
006af742 mov eax, dword ptr [ecx + 8]
006af745 mov byte ptr [esp + 0x17], dl
006af749 mov dword ptr [esp + 0xc0], eax
006af750 jmp 0x6af8a0
006af755 mov eax, dword ptr [edi + 0x168]
006af75b and eax, 0x2000000
006af760 or eax, 0
006af763 jne 0x6af89c
006af769 comiss xmm1, xmm0
006af76c jbe 0x6af774
006af76e mov dword ptr [edi + 0x380], eax
006af774 mov eax, dword ptr [edi + 0x28]
006af777 cmp eax, 0x197
006af77c je 0x6af80e
006af782 cmp eax, 0x3b7
006af787 je 0x6af80e
006af78d xorps xmm0, xmm0
006af790 mov dword ptr [esp + 0x260], 0x3f48c8ca
006af79b movups xmmword ptr [esp + 0x250], xmm0
006af7a3 mov eax, 0x55555556
006af7a8 mov dword ptr [esp + 0x264], 0
006af7b3 movaps xmm0, xmmword ptr [0xbac4b0]
006af7ba movups xmmword ptr [esp + 0x240], xmm0
006af7c2 push 0
006af7c4 movss xmm0, dword ptr [esi]
006af7c8 addss xmm0, dword ptr [0xbaa2d0]
006af7d0 push 0
006af7d2 push 0
006af7d4 mov dword ptr [esp + 0x274], 0
006af7df cvttss2si ecx, xmm0
006af7e3 add ecx, 2
006af7e6 imul ecx
006af7e8 mov ecx, 6
006af7ed mov eax, edx
006af7ef shr eax, 0x1f
006af7f2 add eax, edx
006af7f4 mov edx, 1
006af7f9 cmp eax, ecx
006af7fb cmovl ecx, eax
006af7fe cmp ecx, 1
006af801 cmovl ecx, edx
006af804 push ecx
006af805 lea ecx, [esp + 0x250]
006af80c jmp 0x6af88d
006af80e xorps xmm0, xmm0
006af811 mov dword ptr [esp + 0x28c], 0x3ec8c8ca
006af81c movups xmmword ptr [esp + 0x27c], xmm0
006af824 mov eax, 0x55555556
006af829 mov dword ptr [esp + 0x290], 0
006af834 movaps xmm0, xmmword ptr [0xbac3a0]
006af83b movups xmmword ptr [esp + 0x26c], xmm0
006af843 push 0
006af845 movss xmm0, dword ptr [esi]
006af849 addss xmm0, dword ptr [0xbaa2d0]
006af851 push 0
006af853 push 0
006af855 mov dword ptr [esp + 0x2a0], 0
006af860 cvttss2si ecx, xmm0
006af864 add ecx, 2
006af867 imul ecx
006af869 mov ecx, 6
006af86e mov eax, edx
006af870 shr eax, 0x1f
006af873 add eax, edx
006af875 mov edx, 1
006af87a cmp eax, ecx
006af87c cmovl ecx, eax
006af87f cmp ecx, 1
006af882 cmovl ecx, edx
006af885 push ecx
006af886 lea ecx, [esp + 0x27c]
006af88d mov eax, dword ptr [edi]
006af88f push ecx
006af890 mov ecx, edi
006af892 call dword ptr [eax + 0x3c]
006af895 mov ecx, dword ptr [esp + 0x10]
006af899 xorps xmm1, xmm1
006af89c mov dl, byte ptr [esp + 0x17]
006af8a0 add esi, 0x38
006af8a3 add ecx, 0x38
006af8a6 mov dword ptr [esp + 0x10], ecx
006af8aa cmp esi, dword ptr [edi + 0xc]
006af8ad jne 0x6af5e0
006af8b3 test dl, dl
006af8b5 je 0x6af8c6
006af8b7 mov eax, dword ptr [edi]
006af8b9 lea ecx, [esp + 0x9c]
006af8c0 push ecx
006af8c1 mov ecx, edi
006af8c3 call dword ptr [eax + 0x24]
006af8c6 mov eax, dword ptr [edi + 8]
006af8c9 mov dword ptr [edi + 0xc], eax
006af8cc mov dword ptr [edi + 0x14], 0
006af8d3 mov dword ptr [edi + 0x18], 0
006af8da mov dword ptr [edi + 0x1c], 0
006af8e1 mov ecx, dword ptr [edi + 0x168]
006af8e7 mov esi, dword ptr [edi + 0x16c]
006af8ed mov dword ptr [esp + 0x18], ecx
006af8f1 mov eax, ecx
006af8f3 and eax, 0x4000
006af8f8 or eax, 0
006af8fb jne 0x6b0a5d
006af901 mov eax, dword ptr [0xc71678]
006af906 cmp dword ptr [eax + 0x26614], 2
006af90d jl 0x6af915
006af90f cmp dword ptr [edi + 0x28], 1
006af913 je 0x6af926
006af915 mov eax, dword ptr [edi + 0x28]
006af918 sub eax, 0xa
006af91b cmp eax, 0x3dd
006af920 ja 0x6afc15
006af926 mov eax, ecx
006af928 mov dword ptr [esp + 0x28], 0x14
006af930 and eax, 0x40
006af933 or eax, 0
006af936 je 0x6af9f2
006af93c mov ecx, dword ptr [edi + 0x2e0]
006af942 mov eax, ecx
006af944 cdq 
006af945 idiv dword ptr [esp + 0x28]
006af949 lea eax, [ecx + 1]
006af94c mov ecx, dword ptr [esp + 0x18]
006af950 mov dword ptr [edi + 0x2e0], eax
006af956 mov dword ptr [esp + 0x18], ecx
006af95a cmp edx, 1
006af95d jne 0x6af9f2
006af963 mov eax, dword ptr [edi]
006af965 lea ecx, [esp + 0x298]
006af96c push edx
006af96d push 0
006af96f push 0xff
006af974 xorps xmm0, xmm0
006af977 mov dword ptr [esp + 0x2c4], 0
006af982 push 2
006af984 movups xmmword ptr [esp + 0x2b8], xmm0
006af98c push ecx
006af98d movaps xmm0, xmmword ptr [0xbac1d0]
006af994 mov ecx, edi
006af996 movups xmmword ptr [esp + 0x2ac], xmm0
006af99e mov dword ptr [esp + 0x2d0], 0x3f000000
006af9a9 mov dword ptr [esp + 0x2d4], 0
006af9b4 call dword ptr [eax + 0x3c]
006af9b7 lea ecx, [esp + 0x160]
006af9be call 0x435c70
006af9c3 mov edx, dword ptr [edi]
006af9c5 movss xmm0, dword ptr [edi + 0x320]
006af9cd push 0x1e
006af9cf push eax
006af9d0 push 0
006af9d2 push 0x8000
006af9d7 push ecx
006af9d8 mov ecx, edi
006af9da movss dword ptr [esp], xmm0
006af9df call dword ptr [edx + 0x20]
006af9e2 mov ecx, dword ptr [edi + 0x168]
006af9e8 mov esi, dword ptr [edi + 0x16c]
006af9ee mov dword ptr [esp + 0x18], ecx
006af9f2 mov eax, ecx
006af9f4 mov dword ptr [esp + 0x58], ecx
006af9f8 and eax, 0x1000
006af9fd or eax, 0
006afa00 je 0x6afabc
006afa06 mov ecx, dword ptr [edi + 0x2e4]
006afa0c mov eax, ecx
006afa0e cdq 
006afa0f idiv dword ptr [esp + 0x28]
006afa13 lea eax, [ecx + 1]
006afa16 mov dword ptr [edi + 0x2e4], eax
006afa1c mov eax, dword ptr [esp + 0x18]
006afa20 mov dword ptr [esp + 0x58], eax
006afa24 cmp edx, 1
006afa27 jne 0x6afabc
006afa2d mov eax, dword ptr [edi]
006afa2f lea ecx, [esp + 0x2c4]
006afa36 push edx
006afa37 push 0
006afa39 push 0xff
006afa3e xorps xmm0, xmm0
006afa41 mov dword ptr [esp + 0x2f0], 0x3f000000
006afa4c push 2
006afa4e movups xmmword ptr [esp + 0x2e4], xmm0
006afa56 push ecx
006afa57 movaps xmm0, xmmword ptr [0xbac1c0]
006afa5e mov ecx, edi
006afa60 movups xmmword ptr [esp + 0x2d8], xmm0
006afa68 mov dword ptr [esp + 0x2fc], 0x3e99999a
006afa73 mov dword ptr [esp + 0x300], 0
006afa7e call dword ptr [eax + 0x3c]
006afa81 lea ecx, [esp + 0x188]
006afa88 call 0x435c70
006afa8d mov edx, dword ptr [edi]
006afa8f movss xmm0, dword ptr [edi + 0x324]
006afa97 push 0x1e
006afa99 push eax
006afa9a push 0
006afa9c push 0x8000
006afaa1 push ecx
006afaa2 mov ecx, edi
006afaa4 movss dword ptr [esp], xmm0
006afaa9 call dword ptr [edx + 0x20]
006afaac mov eax, dword ptr [edi + 0x168]
006afab2 mov esi, dword ptr [edi + 0x16c]
006afab8 mov dword ptr [esp + 0x58], eax
006afabc and esi, 4
006afabf xor eax, eax
006afac1 or eax, esi
006afac3 je 0x6afc15
006afac9 push dword ptr [edi + 0x28c]
006afacf mov ecx, edi
006afad1 call 0x6a8fa0
006afad6 test al, al
006afad8 jne 0x6afc15
006afade movss xmm1, dword ptr [edi + 0x33c]
006afae6 lea esi, [edi + 0x33c]
006afaec movss xmm0, dword ptr [esi + 4]
006afaf1 subss xmm0, dword ptr [edi + 0x390]
006afaf9 subss xmm1, dword ptr [edi + 0x38c]
006afb01 mulss xmm0, xmm0
006afb05 mulss xmm1, xmm1
006afb09 addss xmm0, xmm1
006afb0d call 0x435a50
006afb12 mulss xmm0, dword ptr [edi + 0x39c]
006afb1a mov eax, dword ptr [0xc71678]
006afb1f mulss xmm0, dword ptr [0xbaa08c]
006afb27 addss xmm0, dword ptr [edi + 0x2ec]
006afb2f movss dword ptr [edi + 0x2ec], xmm0
006afb37 mov ecx, dword ptr [eax + 4]
006afb3a movss dword ptr [esp + 0x3c], xmm0
006afb40 movss dword ptr [esp + 0x20], xmm0
006afb46 cmp ecx, 4
006afb49 je 0x6afb54
006afb4b cmp ecx, 5
006afb4e je 0x6afb54
006afb50 mov eax, dword ptr [eax]
006afb52 jmp 0x6afb5c
006afb54 mov eax, dword ptr [0xc71678]
006afb59 mov eax, dword ptr [eax]
006afb5b inc eax
006afb5c fld dword ptr [esp + 0x20]
006afb60 sub esp, 8
006afb63 movd xmm0, eax
006afb67 cvtdq2ps xmm0, xmm0
006afb6a fstp qword ptr [esp]
006afb6d mulss xmm0, dword ptr [0xbaa1f8]
006afb75 addss xmm0, dword ptr [0xbaa6ec]
006afb7d movss dword ptr [esp + 0x34], xmm0
006afb83 call 0xaf0917
006afb88 mov eax, dword ptr [0xc71678]
006afb8d add esp, 8
006afb90 fstp dword ptr [esp + 0x28]
006afb94 cmp dword ptr [eax + 0x26614], 2
006afb9b jl 0x6afba7
006afb9d movss xmm2, dword ptr [0xbaa454]
006afba5 jmp 0x6afbad
006afba7 movss xmm2, dword ptr [esp + 0x2c]
006afbad movss xmm1, dword ptr [esp + 0x28]
006afbb3 movss xmm0, dword ptr [esp + 0x3c]
006afbb9 subss xmm0, xmm1
006afbbd minss xmm1, dword ptr [0xbaa81c]
006afbc5 movss dword ptr [edi + 0x2ec], xmm0
006afbcd mulss xmm1, xmm2
006afbd1 comiss xmm1, dword ptr [0xba9fe4]
006afbd8 jbe 0x6afc15
006afbda lea ecx, [esp + 0x1b0]
006afbe1 call 0x435c70
006afbe6 mov edx, dword ptr [edi]
006afbe8 push 0x1e
006afbea push eax
006afbeb push 0
006afbed push 0
006afbef push ecx
006afbf0 mov ecx, edi
006afbf2 movss dword ptr [esp], xmm1
006afbf7 call dword ptr [edx + 0x20]
006afbfa movss xmm3, dword ptr [esp + 0x28]
006afc00 xorps xmm5, xmm5
006afc03 comiss xmm3, xmm5
006afc06 xorps xmm4, xmm4
006afc09 movss dword ptr [esp + 0x20], xmm4
006afc0f ja 0x6afe76
006afc15 movss xmm0, dword ptr [0xbaa454]
006afc1d cmp byte ptr [edi + 0x173], 0
006afc24 jne 0x6b0a5d
006afc2a mov ecx, dword ptr [edi + 0x16c]
006afc30 xor eax, eax
006afc32 and ecx, 0x80000
006afc38 or eax, ecx
006afc3a je 0x6b0a5d
006afc40 mov ecx, edi
006afc42 call 0x6a8db0
006afc47 test al, al
006afc49 je 0x6afc69
006afc4b mov eax, dword ptr [edi + 0x3bc]
006afc51 test eax, eax
006afc53 je 0x6afc69
006afc55 mov ecx, eax
006afc57 mov eax, dword ptr [ecx + 0x3bc]
006afc5d test eax, eax
006afc5f jne 0x6afc55
006afc61 cmp ecx, edi
006afc63 jne 0x6b0a5d
006afc69 mov eax, dword ptr [0xc71678]
006afc6e xor ecx, ecx
006afc70 movaps xmm1, xmm0
006afc73 mov dword ptr [esp + 0x2c], ecx
006afc77 movss dword ptr [esp + 0x38], xmm1
006afc7d mov eax, dword ptr [eax + 0x18300]
006afc83 mov dword ptr [esp + 0x74], eax
006afc87 cmp dword ptr [eax + 0x1264], ecx
006afc8d jbe 0x6b0a3a
006afc93 mov eax, dword ptr [eax + 0x125c]
006afc99 mov esi, dword ptr [eax + ecx*4]
006afc9c mov ecx, esi
006afc9e mov dword ptr [esp + 0x28], esi
006afca2 call 0x6a8db0
006afca7 test al, al
006afca9 je 0x6afcd4
006afcab mov eax, dword ptr [esi + 0x3bc]
006afcb1 mov dword ptr [esp + 0x28], esi
006afcb5 test eax, eax
006afcb7 je 0x6afcd4
006afcb9 nop dword ptr [eax]
006afcc0 mov edi, eax
006afcc2 mov dword ptr [esp + 0x28], edi
006afcc6 mov eax, dword ptr [edi + 0x3bc]
006afccc test eax, eax
006afcce jne 0x6afcc0
006afcd0 mov edi, dword ptr [esp + 0x48]
006afcd4 mov ecx, edi
006afcd6 call 0x6a89f0
006afcdb cmp eax, dword ptr [esp + 0x28]
006afcdf je 0x6b0a1b
006afce5 mov eax, dword ptr [0xc71678]
006afcea cmp dword ptr [eax + 0x26614], 2
006afcf1 jl 0x6afd08
006afcf3 push dword ptr [edi + 0x2b4]
006afcf9 mov ecx, esi
006afcfb call 0x6a8fa0
006afd00 test al, al
006afd02 jne 0x6b0a1b
006afd08 push 0
006afd0a mov ecx, esi
006afd0c call 0x6ac560
006afd11 test al, al
006afd13 jne 0x6afd53
006afd15 mov eax, dword ptr [esi + 0x28]
006afd18 cmp eax, 9
006afd1b je 0x6afd53
006afd1d cmp eax, 2
006afd20 je 0x6afd53
006afd22 cmp eax, 4
006afd25 je 0x6afd53
006afd27 cmp eax, 5
006afd2a jne 0x6b0a1b
006afd30 cmp dword ptr [esi + 0x534], 0
006afd37 jne 0x6b0a1b
006afd3d mov ecx, dword ptr [esi + 0x2c]
006afd40 call 0x6ee340
006afd45 test al, al
006afd47 je 0x6afd53
006afd49 cmp dword ptr [esi + 0x30], 0
006afd4d jbe 0x6b0a1b
006afd53 cmp esi, edi
006afd55 je 0x6b0a1b
006afd5b movss xmm2, dword ptr [esi + 0x33c]
006afd63 movss xmm1, dword ptr [edi + 0x33c]
006afd6b ucomiss xmm2, xmm1
006afd6e lahf 
006afd6f test ah, 0x44
006afd72 jp 0x6afd8d
006afd74 movss xmm0, dword ptr [esi + 0x340]
006afd7c ucomiss xmm0, dword ptr [edi + 0x340]
006afd83 lahf 
006afd84 test ah, 0x44
006afd87 jnp 0x6b0a1b
006afd8d movss xmm0, dword ptr [esi + 0x36c]
006afd95 ucomiss xmm0, dword ptr [0xba9fe4]
006afd9c lahf 
006afd9d test ah, 0x44
006afda0 jnp 0x6b0a1b
006afda6 movss xmm0, dword ptr [edi + 0x340]
006afdae subss xmm1, xmm2
006afdb2 subss xmm0, dword ptr [esi + 0x340]
006afdba movss dword ptr [esp + 0x28], xmm1
006afdc0 movaps xmm2, xmm0
006afdc3 movss dword ptr [esp + 0x34], xmm0
006afdc9 mulss xmm2, xmm0
006afdcd movaps xmm0, xmm1
006afdd0 mulss xmm0, xmm1
006afdd4 addss xmm2, xmm0
006afdd8 movss xmm0, dword ptr [0xbaac70]
006afde0 comiss xmm0, xmm2
006afde3 movss dword ptr [esp + 0x4c], xmm2
006afde9 jbe 0x6b0a1b
006afdef movaps xmm0, xmm2
006afdf2 call 0x435a50
006afdf7 movss dword ptr [esp + 0x20], xmm0
006afdfd movss xmm0, dword ptr [esp + 0x4c]
006afe03 call 0x435a50
006afe08 movss xmm6, dword ptr [0xbaa454]
006afe10 xorps xmm5, xmm5
006afe13 comiss xmm0, xmm5
006afe16 jbe 0x6afe3f
006afe18 movaps xmm1, xmm6
006afe1b divss xmm1, xmm0
006afe1f movss xmm0, dword ptr [esp + 0x28]
006afe25 mulss xmm0, xmm1
006afe29 movss dword ptr [esp + 0x28], xmm0
006afe2f movss xmm0, dword ptr [esp + 0x34]
006afe35 mulss xmm0, xmm1
006afe39 movss dword ptr [esp + 0x34], xmm0
006afe3f mov eax, dword ptr [0xc71678]
006afe44 movss xmm3, dword ptr [0xbaa8e0]
006afe4c mov ecx, dword ptr [esi + 0x28]
006afe4f mov edx, dword ptr [eax + 0x26614]
006afe55 cmp edx, 2
006afe58 jl 0x6b06c1
006afe5e cmp ecx, 1
006afe61 jne 0x6b06c1
006afe67 jmp 0x6b06d5
006afe6c nop dword ptr [eax]
006afe70 lea esi, [edi + 0x33c]
006afe76 movss xmm0, dword ptr [edi + 0x38c]
006afe7e subss xmm0, dword ptr [esi]
006afe82 mulss xmm0, xmm4
006afe86 divss xmm0, xmm3
006afe8a addss xmm0, dword ptr [esi]
006afe8e movss dword ptr [esp + 0x58], xmm0
006afe94 movss xmm0, dword ptr [edi + 0x390]
006afe9c subss xmm0, dword ptr [esi + 4]
006afea1 mulss xmm0, xmm4
006afea5 divss xmm0, xmm3
006afea9 addss xmm0, dword ptr [esi + 4]
006afeae movss dword ptr [esp + 0x5c], xmm0
006afeb4 call 0x6eef60
006afeb9 mov ecx, dword ptr [0xc71678]
006afebf mov dword ptr [esp + 0x3c], eax
006afec3 lea eax, [esp + 0x3c]
006afec7 push eax
006afec8 lea eax, [esp + 0x1c]
006afecc mov dword ptr [esp + 0x3c], ecx
006afed0 push eax
006afed1 push 0
006afed3 push 0xc7b640
006afed8 lea eax, [esp + 0x68]
006afedc mov dword ptr [esp + 0x28], 0
006afee4 push eax
006afee5 lea eax, [esp + 0x84]
006afeec mov dword ptr [esp + 0x84], 0x2e
006afef7 push eax
006afef8 lea eax, [esp + 0x34]
006afefc mov dword ptr [esp + 0x34], 0x3e8
006aff04 push eax
006aff05 call 0x8646e0
006aff0a mov eax, dword ptr [0xc71678]
006aff0f cmp dword ptr [eax + 0x26614], 2
006aff16 jl 0x6b0194
006aff1c mov eax, dword ptr [eax + 0x26620]
006aff22 mov dword ptr [esp + 0x24], eax
006aff26 call 0x6eef60
006aff2b cmp dword ptr [esp + 0x1c], 5
006aff30 mov esi, eax
006aff32 movq xmm0, qword ptr [0xb1f66c]
006aff3a mov eax, dword ptr [0xb1f674]
006aff3f mov dword ptr [esp + 0x30], esi
006aff43 movq qword ptr [esp + 0x84], xmm0
006aff4c mov dword ptr [esp + 0x34], eax
006aff50 mov dword ptr [esp + 0x8c], eax
006aff57 jne 0x6b0194
006aff5d mov ecx, dword ptr [esp + 0x70]
006aff61 cmp ecx, 0x12c
006aff67 ja 0x6b0155
006aff6d je 0x6b00a3
006aff73 cmp ecx, 0x46
006aff76 je 0x6afff3
006aff78 cmp ecx, 0x64
006aff7b jne 0x6b0194
006aff81 mov esi, dword ptr [esp + 0x18]
006aff85 mov ecx, dword ptr [esp + 0x24]
006aff89 mov dword ptr [esp + 0x10], esi
006aff8d cmp esi, 0x19
006aff90 je 0x6affca
006aff92 lea eax, [esp + 0x78]
006aff96 mov dword ptr [esp + 0x78], esi
006aff9a push eax
006aff9b lea eax, [esp + 0xe8]
006affa2 lea ecx, [ecx + 0x20]
006affa5 push eax
006affa6 call 0x4288a0
006affab mov eax, dword ptr [esp + 0xec]
006affb2 mov ecx, dword ptr [esp + 0x24]
006affb6 cmp byte ptr [eax + 0xd], 0
006affba jne 0x6affc6
006affbc cmp esi, dword ptr [eax + 0x10]
006affbf jl 0x6affc6
006affc1 cmp eax, dword ptr [ecx + 0x20]
006affc4 jne 0x6affca
006affc6 mov al, 1
006affc8 jmp 0x6affcc
006affca xor al, al
006affcc test esi, esi
006affce je 0x6affd8
006affd0 test al, al
006affd2 je 0x6b019c
006affd8 mov eax, dword ptr [ecx]
006affda push 0
006affdc mov eax, dword ptr [eax + 0x84]
006affe2 call eax
006affe4 mov esi, eax
006affe6 mov dword ptr [esp + 0x10], esi
006affea mov dword ptr [esp + 0x18], esi
006affee jmp 0x6b019c
006afff3 mov edx, dword ptr [esp + 0x18]
006afff7 mov eax, edx
006afff9 shr eax, 0xb
006afffc mov dword ptr [esp + 0x60], eax
006b0000 mov dword ptr [esp + 0x10], edx
006b0004 test edx, edx
006b0006 je 0x6b0038
006b0008 mov eax, dword ptr [esp + 0x24]
006b000c mov ecx, dword ptr [0xc71678]
006b0012 push 0
006b0014 push edx
006b0015 mov eax, dword ptr [eax]
006b0017 lea ecx, [ecx + 0x1a740]
006b001d mov esi, dword ptr [eax + 0x28]
006b0020 call 0x734a80
006b0025 mov ecx, dword ptr [esp + 0x24]
006b0029 push eax
006b002a call esi
006b002c test al, al
006b002e je 0x6b019c
006b0034 mov esi, dword ptr [esp + 0x30]
006b0038 mov eax, dword ptr [0xc71678]
006b003d add eax, 0x1a740
006b0042 mov dword ptr [esp + 0x10], eax
006b0046 test esi, esi
006b0048 jne 0x6b005a
006b004a push 0xb6bf54
006b004f push 0x10
006b0051 call 0xa112c0
006b0056 add esp, 8
006b0059 int3 
006b005a mov ecx, dword ptr [esp + 0x84]
006b0061 mov edx, esi
006b0063 shr edx, cl
006b0065 mov ecx, dword ptr [esp + 0x88]
006b006c xor edx, esi
006b006e mov eax, edx
006b0070 shl eax, cl
006b0072 mov ecx, dword ptr [esp + 0x34]
006b0076 xor eax, edx
006b0078 mov esi, eax
006b007a shr esi, cl
006b007c mov ecx, dword ptr [esp + 0x10]
006b0080 xor esi, eax
006b0082 push esi
006b0083 mov dword ptr [esp + 0x34], esi
006b0087 call 0x734900
006b008c mov edx, eax
006b008e mov eax, dword ptr [esp + 0x60]
006b0092 and eax, 1
006b0095 shl eax, 0xb
006b0098 or edx, eax
006b009a mov dword ptr [esp + 0x18], edx
006b009e jmp 0x6b0000
006b00a3 mov esi, dword ptr [esp + 0x18]
006b00a7 mov dword ptr [esp + 0x10], esi
006b00ab test esi, esi
006b00ad je 0x6b00c3
006b00af mov ecx, dword ptr [esp + 0x24]
006b00b3 push esi
006b00b4 mov eax, dword ptr [ecx]
006b00b6 mov eax, dword ptr [eax + 0x24]
006b00b9 call eax
006b00bb test al, al
006b00bd je 0x6b019c
006b00c3 mov esi, dword ptr [esp + 0x30]
006b00c7 test esi, esi
006b00c9 jne 0x6b00db
006b00cb push 0xb6bf54
006b00d0 push 0x10
006b00d2 call 0xa112c0
006b00d7 add esp, 8
006b00da int3 
006b00db mov ecx, dword ptr [esp + 0x84]
006b00e2 mov eax, esi
006b00e4 shr eax, cl
006b00e6 mov ecx, dword ptr [esp + 0x88]
006b00ed xor eax, esi
006b00ef mov edx, eax
006b00f1 shl edx, cl
006b00f3 mov ecx, dword ptr [esp + 0x34]
006b00f7 xor edx, eax
006b00f9 push 1
006b00fb push 0xa
006b00fd mov esi, edx
006b00ff push 0xa
006b0101 shr esi, cl
006b0103 xor esi, edx
006b0105 push 0x19
006b0107 push esi
006b0108 mov dword ptr [esp + 0x44], esi
006b010c call 0x734180
006b0111 movq xmm0, qword ptr [0xb1f66c]
006b0119 mov ecx, dword ptr [0xb1f674]
006b011f push 0
006b0121 push 1
006b0123 push 1
006b0125 push eax
006b0126 lea eax, [esp + 0x240]
006b012d mov dword ptr [esp + 0x240], esi
006b0134 push eax
006b0135 movq qword ptr [esp + 0x248], xmm0
006b013e mov dword ptr [esp + 0x250], ecx
006b0145 call 0x865340
006b014a mov esi, eax
006b014c mov dword ptr [esp + 0x18], esi
006b0150 jmp 0x6b00a7
006b0155 cmp ecx, 0x15e
006b015b jne 0x6b0194
006b015d mov esi, dword ptr [esp + 0x18]
006b0161 mov dword ptr [esp + 0x10], esi
006b0165 test esi, esi
006b0167 je 0x6b0179
006b0169 mov ecx, dword ptr [esp + 0x24]
006b016d push esi
006b016e mov eax, dword ptr [ecx]
006b0170 mov eax, dword ptr [eax + 0x2c]
006b0173 call eax
006b0175 test al, al
006b0177 je 0x6b019c
006b0179 mov ecx, dword ptr [0xc71678]
006b017f push 0
006b0181 lea ecx, [ecx + 0x1a740]
006b0187 call 0x733ca0
006b018c mov esi, eax
006b018e mov dword ptr [esp + 0x18], esi
006b0192 jmp 0x6b0161
006b0194 mov eax, dword ptr [esp + 0x18]
006b0198 mov dword ptr [esp + 0x10], eax
006b019c mov ecx, dword ptr [esp + 0x38]
006b01a0 push 0
006b01a2 push dword ptr [esp + 0x20]
006b01a6 mov ecx, dword ptr [ecx + 0x26580]
006b01ac call 0x6f0090
006b01b1 mov dword ptr [esp + 0x34], eax
006b01b5 test eax, eax
006b01b7 jne 0x6b01c0
006b01b9 xor esi, esi
006b01bb jmp 0x6b04ab
006b01c0 call 0xa68490
006b01c5 mov dword ptr [esp + 0x30], edx
006b01c9 mov ecx, eax
006b01cb mov edx, 0xd7b634db
006b01d0 mov edi, 0x431bde82
006b01d5 mul edx
006b01d7 mov dword ptr [esp + 0x40], eax
006b01db mov esi, edx
006b01dd mov eax, ecx
006b01df mov ecx, 0xd7b634db
006b01e4 mul edi
006b01e6 mov edi, eax
006b01e8 mov dword ptr [esp + 0x40], edx
006b01ec mov eax, dword ptr [esp + 0x30]
006b01f0 mul ecx
006b01f2 mov dword ptr [esp + 0x60], edx
006b01f6 mov ecx, eax
006b01f8 mov eax, dword ptr [esp + 0x30]
006b01fc mov edx, 0x431bde82
006b0201 mul edx
006b0203 add ecx, esi
006b0205 mov dword ptr [esp + 0x24], edx
006b0209 mov edx, dword ptr [esp + 0x60]
006b020d adc edx, 0
006b0210 mov dword ptr [esp + 0x30], eax
006b0214 mov esi, dword ptr [esp + 0x30]
006b0218 add edi, ecx
006b021a mov ecx, dword ptr [esp + 0x40]
006b021e adc ecx, 0
006b0221 mov dword ptr [esp + 0x60], edi
006b0225 xor eax, eax
006b0227 add edx, ecx
006b0229 mov ecx, dword ptr [esp + 0x24]
006b022d adc eax, eax
006b022f add esi, edx
006b0231 adc ecx, eax
006b0233 shrd esi, ecx, 0x12
006b0237 mov dword ptr [esp + 0x30], esi
006b023b mov esi, dword ptr [esp + 0x34]
006b023f shr ecx, 0x12
006b0242 lea edi, [esi + 0x3c8]
006b0248 mov dword ptr [esp + 0x24], ecx
006b024c mov ecx, dword ptr [edi]
006b024e mov dword ptr [esi + 0x34], 0
006b0255 mov dword ptr [esi + 0x38], 0
006b025c test ecx, ecx
006b025e je 0x6b0274
006b0260 lea eax, [esp + 0x50]
006b0264 mov dword ptr [esp + 0x50], edi
006b0268 push eax
006b0269 add ecx, 0x3cc
006b026f call 0x4cf210
006b0274 push dword ptr [esp + 0x3c]
006b0278 mov eax, dword ptr [esi]
006b027a push dword ptr [esp + 0x14]
006b027e mov ecx, dword ptr [esp + 0x24]
006b0282 push dword ptr [esp + 0x78]
006b0286 mov dword ptr [edi], 0
006b028c movss xmm0, dword ptr [esp + 0x64]
006b0292 movss dword ptr [esi + 0x33c], xmm0
006b029a movss xmm0, dword ptr [esp + 0x68]
006b02a0 movss dword ptr [esi + 0x340], xmm0
006b02a8 movss xmm0, dword ptr [0xc7b640]
006b02b0 movss dword ptr [esi + 0x360], xmm0
006b02b8 movss xmm0, dword ptr [0xc7b644]
006b02c0 push ecx
006b02c1 mov ecx, esi
006b02c3 movss dword ptr [esi + 0x364], xmm0
006b02cb call dword ptr [eax + 4]
006b02ce mov eax, dword ptr [esp + 0x38]
006b02d2 push esi
006b02d3 mov edx, dword ptr [eax + 0x18300]
006b02d9 mov ecx, dword ptr [edx + 0x1214]
006b02df lea eax, [ecx + 1]
006b02e2 mov dword ptr [edx + 0x1214], eax
006b02e8 mov dword ptr [esi + 0x20], ecx
006b02eb lea ecx, [edx + 0x1218]
006b02f1 call 0x418500
006b02f6 push esi
006b02f7 call 0x7078f0
006b02fc test al, al
006b02fe je 0x6b0307
006b0300 push ecx
006b0301 push esi
006b0302 call 0x7079c0
006b0307 cmp byte ptr [esi + 0x172], 0
006b030e je 0x6b0415
006b0314 mov ecx, dword ptr [esp + 0x38]
006b0318 mov eax, dword ptr [ecx + 0x67758]
006b031e cmp eax, dword ptr [ecx + 0x6775c]
006b0324 je 0x6b0415
006b032a mov eax, dword ptr [esi + 0x2c]
006b032d mov edi, dword ptr [esi + 0x28]
006b0330 lea esi, [ecx + 0x67780]
006b0336 mov dword ptr [esp + 0xcc], eax
006b033d mov ecx, esi
006b033f lea eax, [esp + 0xc8]
006b0346 mov dword ptr [esp + 0xc8], edi
006b034d push eax
006b034e lea eax, [esp + 0x30]
006b0352 push eax
006b0353 call 0x9e24a0
006b0358 mov eax, dword ptr [esi]
006b035a cmp dword ptr [esp + 0x2c], eax
006b035e jne 0x6b0397
006b0360 lea eax, [esp + 0xd0]
006b0367 mov dword ptr [esp + 0xd0], edi
006b036e push eax
006b036f lea eax, [esp + 0xe4]
006b0376 mov dword ptr [esp + 0xd8], 0xffffffff
006b0381 push eax
006b0382 mov ecx, esi
006b0384 call 0x9e24a0
006b0389 mov eax, dword ptr [eax]
006b038b mov dword ptr [esp + 0x2c], eax
006b038f cmp eax, dword ptr [esi]
006b0391 je 0x6b0415
006b0397 mov esi, dword ptr [0xc71678]
006b039d xor edi, edi
006b039f add esi, 0x1baa8
006b03a5 mov eax, dword ptr [esi + 4]
006b03a8 sub eax, dword ptr [esi]
006b03aa sar eax, 2
006b03ad test eax, eax
006b03af je 0x6b0415
006b03b1 mov ecx, dword ptr [esi + 4]
006b03b4 mov eax, ecx
006b03b6 sub eax, dword ptr [esi]
006b03b8 sar eax, 2
006b03bb test eax, eax
006b03bd jne 0x6b03d1
006b03bf push 0xb7e6bc
006b03c4 push 0x10
006b03c6 call 0xa112c0
006b03cb mov ecx, dword ptr [esi + 4]
006b03ce add esp, 8
006b03d1 mov eax, dword ptr [esi]
006b03d3 sub ecx, eax
006b03d5 sar ecx, 2
006b03d8 cmp edi, ecx
006b03da jae 0x6b03df
006b03dc lea eax, [eax + edi*4]
006b03df push 0xc7b640
006b03e4 lea ecx, [esp + 0x5c]
006b03e8 push ecx
006b03e9 push dword ptr [esp + 0x3c]
006b03ed mov ecx, dword ptr [eax]
006b03ef push 6
006b03f1 add ecx, 0x1fc8
006b03f7 call 0x9e0680
006b03fc mov esi, dword ptr [0xc71678]
006b0402 inc edi
006b0403 add esi, 0x1baa8
006b0409 mov eax, dword ptr [esi + 4]
006b040c sub eax, dword ptr [esi]
006b040e sar eax, 2
006b0411 cmp edi, eax
006b0413 jb 0x6b03b1
006b0415 call 0xa68490
006b041a mov dword ptr [esp + 0x3c], edx
006b041e mov ecx, eax
006b0420 mov edx, 0xd7b634db
006b0425 mov edi, 0x431bde82
006b042a mul edx
006b042c mov esi, edx
006b042e mov dword ptr [esp + 0x40], eax
006b0432 mov eax, ecx
006b0434 mov ecx, 0xd7b634db
006b0439 mul edi
006b043b mov dword ptr [esp + 0x60], edx
006b043f mov edi, eax
006b0441 mov eax, dword ptr [esp + 0x3c]
006b0445 mul ecx
006b0447 mov dword ptr [esp + 0x40], edx
006b044b mov ecx, eax
006b044d mov eax, dword ptr [esp + 0x3c]
006b0451 mov edx, 0x431bde82
006b0456 mul edx
006b0458 add ecx, esi
006b045a mov esi, dword ptr [esp + 0x34]
006b045e mov dword ptr [esp + 0x38], edx
006b0462 mov edx, dword ptr [esp + 0x40]
006b0466 adc edx, 0
006b0469 mov dword ptr [esp + 0x3c], eax
006b046d add edi, ecx
006b046f mov ecx, dword ptr [esp + 0x60]
006b0473 mov dword ptr [esp + 0x40], edi
006b0477 adc ecx, 0
006b047a mov edi, dword ptr [esp + 0x48]
006b047e xor eax, eax
006b0480 add edx, ecx
006b0482 mov ecx, dword ptr [esp + 0x3c]
006b0486 adc eax, eax
006b0488 add ecx, edx
006b048a mov edx, dword ptr [esp + 0x38]
006b048e adc edx, eax
006b0490 shrd ecx, edx, 0x12
006b0494 shr edx, 0x12
006b0497 sub ecx, dword ptr [esp + 0x30]
006b049b sbb edx, dword ptr [esp + 0x24]
006b049f add dword ptr [0xc7b630], ecx
006b04a5 adc dword ptr [0xc7b634], edx
006b04ab mov ecx, edi
006b04ad call 0x6b62b0
006b04b2 push eax
006b04b3 lea ecx, [esi + 0x4a8]
006b04b9 call 0x431570
006b04be call 0x6eef60
006b04c3 mov ecx, esi
006b04c5 movd xmm0, eax
006b04c9 cvtdq2pd xmm0, xmm0
006b04cd shr eax, 0x1f
006b04d0 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006b04d9 mov eax, dword ptr [esi]
006b04db cvtpd2ps xmm1, xmm0
006b04df mulss xmm1, dword ptr [0xba9ff4]
006b04e7 mulss xmm1, dword ptr [0xbaa2d0]
006b04ef addss xmm1, dword ptr [0xbaa198]
006b04f7 movaps xmm0, xmm1
006b04fa mulss xmm1, dword ptr [0xc37940]
006b0502 mulss xmm0, dword ptr [0xc3793c]
006b050a movss dword ptr [esi + 0xe8], xmm1
006b0512 movss dword ptr [esi + 0xe4], xmm0
006b051a call dword ptr [eax + 0xc]
006b051d call 0x6eef60
006b0522 mov ecx, dword ptr [0xc71678]
006b0528 push 0
006b052a push eax
006b052b push 0
006b052d push 0
006b052f push 0xc7b640
006b0534 lea eax, [esp + 0x6c]
006b0538 push eax
006b0539 push 7
006b053b push 0x3e8
006b0540 call 0x6fe410
006b0545 mov ecx, eax
006b0547 mov edx, dword ptr [eax]
006b0549 call dword ptr [edx + 0xc]
006b054c call 0x6eef60
006b0551 mov edi, eax
006b0553 call 0x6eef60
006b0558 xor edx, edx
006b055a mov ecx, 3
006b055f div ecx
006b0561 mov esi, edx
006b0563 call 0x6eef60
006b0568 movd xmm0, eax
006b056c cvtdq2pd xmm0, xmm0
006b0570 shr eax, 0x1f
006b0573 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006b057c cvtpd2ps xmm0, xmm0
006b0580 mulss xmm0, dword ptr [0xba9ff4]
006b0588 mulss xmm0, dword ptr [0xbaa704]
006b0590 addss xmm0, xmm0
006b0594 movss dword ptr [esp + 0x40], xmm0
006b059a call 0x41d540
006b059f mulss xmm0, dword ptr [0xbaa784]
006b05a7 movss dword ptr [esp + 0xd8], xmm0
006b05b0 movss xmm0, dword ptr [esp + 0x40]
006b05b6 call 0x41d520
006b05bb mulss xmm0, dword ptr [0xbaa2d0]
006b05c3 mulss xmm0, dword ptr [0xbaa784]
006b05cb movss dword ptr [esp + 0xdc], xmm0
006b05d4 call 0x6eef60
006b05d9 movd xmm0, eax
006b05dd cvtdq2pd xmm0, xmm0
006b05e1 shr eax, 0x1f
006b05e4 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
006b05ed cvtpd2ps xmm1, xmm0
006b05f1 mulss xmm1, dword ptr [0xba9ff4]
006b05f9 mulss xmm1, dword ptr [0xbaa704]
006b0601 addss xmm1, xmm1
006b0605 movaps xmm0, xmm1
006b0608 movss dword ptr [esp + 0x40], xmm1
006b060e call 0x41d540
006b0613 mulss xmm0, dword ptr [0xbaa2d0]
006b061b mov eax, dword ptr [esp + 0x48]
006b061f mulss xmm0, dword ptr [eax + 0x370]
006b0627 mov eax, dword ptr [esp + 0x4c]
006b062b addss xmm0, dword ptr [eax]
006b062f movss dword ptr [esp + 0x68], xmm0
006b0635 movss xmm0, dword ptr [esp + 0x40]
006b063b call 0x41d520
006b0640 mulss xmm0, dword ptr [0xbaa2d0]
006b0648 mov eax, dword ptr [esp + 0x48]
006b064c mov ecx, dword ptr [0xc71678]
006b0652 push 0
006b0654 push edi
006b0655 mulss xmm0, dword ptr [eax + 0x370]
006b065d mov eax, dword ptr [esp + 0x54]
006b0661 mov edi, dword ptr [esp + 0x50]
006b0665 push esi
006b0666 push edi
006b0667 addss xmm0, dword ptr [eax + 4]
006b066c lea eax, [esp + 0xe8]
006b0673 push eax
006b0674 lea eax, [esp + 0x7c]
006b0678 push eax
006b0679 push 5
006b067b push 0x3e8
006b0680 movss dword ptr [esp + 0x8c], xmm0
006b0689 call 0x6fe410
006b068e mov ecx, eax
006b0690 mov edx, dword ptr [eax]
006b0692 call dword ptr [edx + 0xc]
006b0695 movss xmm4, dword ptr [esp + 0x20]
006b069b movss xmm0, dword ptr [0xbaa454]
006b06a3 movss xmm3, dword ptr [esp + 0x28]
006b06a9 addss xmm4, xmm0
006b06ad comiss xmm3, xmm4
006b06b0 movss dword ptr [esp + 0x20], xmm4
006b06b6 ja 0x6afe70
006b06bc jmp 0x6afc1d
006b06c1 lea eax, [ecx - 0xa]
006b06c4 cmp eax, 0x3dd
006b06c9 jbe 0x6b06d5
006b06cb cmp ecx, 2
006b06ce je 0x6b06d5
006b06d0 cmp ecx, 4
006b06d3 jne 0x6b06dd
006b06d5 movss xmm3, dword ptr [0xbaa9a0]
006b06dd cmp edx, 2
006b06e0 jl 0x6b06e7
006b06e2 cmp ecx, 1
006b06e5 je 0x6b06f6
006b06e7 lea eax, [ecx - 0xa]
006b06ea cmp eax, 0x3dd
006b06ef jbe 0x6b06f6
006b06f1 cmp ecx, 4
006b06f4 jne 0x6b072f
006b06f6 movss xmm0, dword ptr [esi + 0x370]
006b06fe addss xmm0, dword ptr [edi + 0x370]
006b0706 movss xmm1, dword ptr [esp + 0x20]
006b070c addss xmm0, dword ptr [0xbaa85c]
006b0714 comiss xmm0, xmm1
006b0717 jbe 0x6b0735
006b0719 movss xmm0, dword ptr [esp + 0x38]
006b071f mulss xmm0, dword ptr [0xbaa3a4]
006b0727 movss dword ptr [esp + 0x38], xmm0
006b072d jmp 0x6b0735
006b072f movss xmm1, dword ptr [esp + 0x20]
006b0735 movss xmm0, dword ptr [0xbaa7e8]
006b073d comiss xmm0, xmm1
006b0740 jbe 0x6b074c
006b0742 mulss xmm1, dword ptr [0xbaa07c]
006b074a jmp 0x6b0756
006b074c movaps xmm0, xmm6
006b074f divss xmm0, xmm1
006b0753 movaps xmm1, xmm0
006b0756 cmp ecx, 9
006b0759 jne 0x6b0866
006b075f mov eax, dword ptr [0xc71678]
006b0764 lea ecx, [esp + 0x40]
006b0768 mov dword ptr [esp + 0x40], 0x3f000000
006b0770 mov eax, dword ptr [eax + 0x264f8]
006b0776 sub eax, dword ptr [esi + 0x328]
006b077c movd xmm2, eax
006b0780 lea eax, [esp + 0x50]
006b0784 cvtdq2ps xmm2, xmm2
006b0787 divss xmm2, dword ptr [0xbaa8d0]
006b078f minss xmm2, xmm6
006b0793 mulss xmm2, xmm1
006b0797 movaps xmm1, xmm6
006b079a movaps xmm0, xmm2
006b079d mulss xmm3, xmm2
006b07a1 addss xmm0, xmm2
006b07a5 divss xmm3, dword ptr [esi + 0x36c]
006b07ad subss xmm1, xmm0
006b07b1 comiss xmm1, dword ptr [0xbaa2d0]
006b07b8 movss dword ptr [esp + 0x50], xmm1
006b07be cmovbe eax, ecx
006b07c1 comiss xmm2, dword ptr [0xbaa1f8]
006b07c8 movss xmm1, dword ptr [eax]
006b07cc movaps xmm0, xmm1
006b07cf mulss xmm1, dword ptr [esi + 0x364]
006b07d7 mulss xmm0, dword ptr [esi + 0x360]
006b07df movss dword ptr [esi + 0x364], xmm1
006b07e7 movss dword ptr [esi + 0x360], xmm0
006b07ef jbe 0x6b0804
006b07f1 comiss xmm5, dword ptr [esi + 0x418]
006b07f8 jbe 0x6b0804
006b07fa mov dword ptr [esi + 0x418], 0
006b0804 cmp byte ptr [esi + 0x173], 0
006b080b movaps xmm1, xmm3
006b080e jne 0x6b09e7
006b0814 movss xmm0, dword ptr [edi + 0x370]
006b081c mulss xmm0, xmm0
006b0820 comiss xmm0, dword ptr [esp + 0x4c]
006b0825 jbe 0x6b09e7
006b082b mov eax, dword ptr [0xc71678]
006b0830 mov eax, dword ptr [eax + 0x264f8]
006b0836 sub eax, dword ptr [esi + 0x328]
006b083c cmp eax, 0xf
006b083f jle 0x6b09e7
006b0845 movss xmm0, dword ptr [esi + 0x410]
006b084d comiss xmm0, dword ptr [0xbaae30]
006b0854 jbe 0x6b09e7
006b085a mov byte ptr [esi + 0x173], 1
006b0861 jmp 0x6b09e7
006b0866 movaps xmm0, xmm3
006b0869 mulss xmm0, xmm1
006b086d divss xmm0, dword ptr [esi + 0x36c]
006b0875 movss dword ptr [esp + 0x1c], xmm0
006b087b cmp ecx, 2
006b087e jne 0x6b09e1
006b0884 addss xmm1, xmm1
006b0888 mov dword ptr [esp + 0x40], 0x3f000000
006b0890 movaps xmm0, xmm6
006b0893 lea ecx, [esp + 0x40]
006b0897 lea eax, [esp + 0x50]
006b089b subss xmm0, xmm1
006b089f comiss xmm0, dword ptr [0xbaa2d0]
006b08a6 movss dword ptr [esp + 0x50], xmm0
006b08ac cmovbe eax, ecx
006b08af movss xmm2, dword ptr [eax]
006b08b3 movaps xmm3, xmm2
006b08b6 mulss xmm2, dword ptr [esi + 0x364]
006b08be mulss xmm3, dword ptr [esi + 0x360]
006b08c6 movss dword ptr [esi + 0x364], xmm2
006b08ce movss dword ptr [esi + 0x360], xmm3
006b08d6 movups xmm1, xmmword ptr [esi + 0x428]
006b08dd mov edx, dword ptr [0xc34b68]
006b08e3 mov edi, dword ptr [0xc34b64]
006b08e9 movaps xmm0, xmm1
006b08ec mov dword ptr [esp + 0x10], edi
006b08f0 psrldq xmm0, 8
006b08f5 movd eax, xmm0
006b08f9 movaps xmm0, xmm1
006b08fc psrldq xmm0, 0xc
006b0901 movd ecx, xmm0
006b0905 and eax, edx
006b0907 mov dword ptr [esp + 0x50], eax
006b090b mov eax, dword ptr [0xc34b6c]
006b0910 and ecx, eax
006b0912 mov dword ptr [esp + 0x40], ecx
006b0916 movd ecx, xmm1
006b091a mov dword ptr [esp + 0x78], eax
006b091e mov eax, dword ptr [0xc34b60]
006b0923 and ecx, eax
006b0925 mov dword ptr [esp + 0x60], eax
006b0929 psrldq xmm1, 4
006b092e movd eax, xmm1
006b0932 and eax, edi
006b0934 mov edi, dword ptr [esp + 0x48]
006b0938 or ecx, eax
006b093a jne 0x6b094a
006b093c mov eax, dword ptr [esp + 0x50]
006b0940 or eax, dword ptr [esp + 0x40]
006b0944 je 0x6b09e1
006b094a mulss xmm2, xmm2
006b094e mulss xmm3, xmm3
006b0952 addss xmm2, xmm3
006b0956 comiss xmm6, xmm2
006b0959 jbe 0x6b09e1
006b095f movups xmm1, xmmword ptr [esi + 0x428]
006b0966 mov ecx, dword ptr [esp + 0x60]
006b096a not edx
006b096c not dword ptr [esp + 0x10]
006b0970 not ecx
006b0972 movd eax, xmm1
006b0976 movaps xmm0, xmm1
006b0979 psrldq xmm0, 4
006b097e sub esp, 0x10
006b0981 and ecx, eax
006b0983 movd eax, xmm0
006b0987 movaps xmm0, xmm1
006b098a mov dword ptr [esp + 0x90], ecx
006b0991 mov ecx, dword ptr [esp + 0x88]
006b0998 and dword ptr [esp + 0x20], eax
006b099c not ecx
006b099e mov eax, dword ptr [esp + 0x20]
006b09a2 mov dword ptr [esp + 0x94], eax
006b09a9 psrldq xmm0, 8
006b09ae movd eax, xmm0
006b09b2 psrldq xmm1, 0xc
006b09b7 and edx, eax
006b09b9 movd eax, xmm1
006b09bd mov dword ptr [esp + 0x98], edx
006b09c4 and ecx, eax
006b09c6 mov eax, esp
006b09c8 mov dword ptr [esp + 0x9c], ecx
006b09cf mov ecx, esi
006b09d1 movups xmm0, xmmword ptr [esp + 0x90]
006b09d9 movups xmmword ptr [eax], xmm0
006b09dc call 0x676150
006b09e1 movss xmm1, dword ptr [esp + 0x1c]
006b09e7 movss xmm0, dword ptr [esp + 0x28]
006b09ed mulss xmm0, xmm1
006b09f1 addss xmm0, dword ptr [esi + 0x360]
006b09f9 movss dword ptr [esi + 0x360], xmm0
006b0a01 movss xmm0, dword ptr [esp + 0x34]
006b0a07 mulss xmm0, xmm1
006b0a0b addss xmm0, dword ptr [esi + 0x364]
006b0a13 movss dword ptr [esi + 0x364], xmm0
006b0a1b mov ecx, dword ptr [esp + 0x2c]
006b0a1f mov eax, dword ptr [esp + 0x74]
006b0a23 inc ecx
006b0a24 mov dword ptr [esp + 0x2c], ecx
006b0a28 cmp ecx, dword ptr [eax + 0x1264]
006b0a2e jb 0x6afc93
006b0a34 movss xmm1, dword ptr [esp + 0x38]
006b0a3a movaps xmm0, xmm1
006b0a3d mulss xmm1, dword ptr [edi + 0x364]
006b0a45 mulss xmm0, dword ptr [edi + 0x360]
006b0a4d movss dword ptr [edi + 0x364], xmm1
006b0a55 movss dword ptr [edi + 0x360], xmm0
006b0a5d mov eax, dword ptr [edi + 0x168]
006b0a63 and eax, 0x4000
006b0a68 or eax, 0
006b0a6b jne 0x6b0b53
006b0a71 mov eax, dword ptr [0xc71678]
006b0a76 mov eax, dword ptr [eax + 0x18300]
006b0a7c movss xmm0, dword ptr [eax + 0x7240]
006b0a84 comiss xmm0, dword ptr [0xba9fe4]
006b0a8b jbe 0x6b0b53
006b0a91 mov eax, dword ptr [0xc7169c]
006b0a96 cmp byte ptr [eax + 0x2a3c9], 0
006b0a9d je 0x6b0b53
006b0aa3 lea eax, [esp + 0x68]
006b0aa7 mov ecx, edi
006b0aa9 push eax
006b0aaa call 0x6b6ed0
006b0aaf cmp dword ptr [edi + 0x188], 0
006b0ab6 je 0x6b0ac1
006b0ab8 cmp dword ptr [edi + 0x184], 5
006b0abf je 0x6b0acc
006b0ac1 test byte ptr [esp + 0x68], 0x80
006b0ac6 je 0x6b0b53
006b0acc movss xmm1, dword ptr [edi + 0x364]
006b0ad4 movss xmm0, dword ptr [edi + 0x360]
006b0adc mulss xmm0, xmm0
006b0ae0 mulss xmm1, xmm1
006b0ae4 addss xmm0, xmm1
006b0ae8 call 0x435a50
006b0aed comiss xmm0, dword ptr [0xbaa06c]
006b0af4 jbe 0x6b0b53
006b0af6 movss xmm1, dword ptr [0xbaa87c]
