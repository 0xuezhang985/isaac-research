6ddcd0 push ebp
6ddcd1 mov ebp, esp
6ddcd3 push -1
6ddcd5 push 0xafae0b
6ddcda mov eax, dword ptr fs:[0]
6ddce0 push eax
6ddce1 sub esp, 0x17c
6ddce7 mov eax, dword ptr [0xbf93b4]
6ddcec xor eax, ebp
6ddcee mov dword ptr [ebp - 0x10], eax
6ddcf1 push esi
6ddcf2 push edi
6ddcf3 push eax
6ddcf4 lea eax, [ebp - 0xc]
6ddcf7 mov dword ptr fs:[0], eax
6ddcfd mov esi, edx
6ddcff mov dword ptr [ebp - 0x48], esi
6ddd02 mov edx, ecx
6ddd04 mov dword ptr [ebp - 0x84], edx
6ddd0a inc dword ptr [0xc7ec68]
6ddd10 cmp dword ptr [esi], 0
6ddd13 movq xmm0, qword ptr [0xb1f66c]
6ddd1b mov eax, dword ptr [0xb1f674]
6ddd20 mov edi, dword ptr [ebp + 8]
6ddd23 mov dword ptr [ebp - 0x6c], edx
6ddd26 movq qword ptr [ebp - 0x68], xmm0
6ddd2b mov dword ptr [ebp - 0x7c], eax
6ddd2e mov dword ptr [ebp - 0x60], eax
6ddd31 jne 0x6de6bf
6ddd37 test edx, edx
6ddd39 jne 0x6ddd51
6ddd3b push 0xb6bf54
6ddd40 push 0x10
6ddd42 call 0xa112c0
6ddd47 add esp, 8
6ddd4a int3 
6ddd4b mov edx, dword ptr [ebp - 0x84]
6ddd51 mov ecx, dword ptr [ebp - 0x68]
6ddd54 mov eax, edx
6ddd56 movq xmm0, qword ptr [0xb1f51c]
6ddd5e shr eax, cl
6ddd60 mov ecx, dword ptr [ebp - 0x64]
6ddd63 xor eax, edx
6ddd65 mov edx, eax
6ddd67 movq qword ptr [ebp - 0x184], xmm0
6ddd6f shl edx, cl
6ddd71 mov ecx, dword ptr [ebp - 0x7c]
6ddd74 xor edx, eax
6ddd76 mov eax, edx
6ddd78 shr eax, cl
6ddd7a xor eax, edx
6ddd7c mov dword ptr [ebp - 0x80], eax
6ddd7f mov dword ptr [ebp - 0x6c], eax
6ddd82 mov eax, dword ptr [0xb1f524]
6ddd87 mov dword ptr [ebp - 0x7c], eax
6ddd8a mov dword ptr [ebp - 0x17c], eax
6ddd90 jne 0x6ddda2
6ddd92 push 0xb6bf54
6ddd97 push 0x10
6ddd99 call 0xa112c0
6ddd9e add esp, 8
6ddda1 int3 
6ddda2 mov edx, dword ptr [ebp - 0x80]
6ddda5 mov ecx, dword ptr [ebp - 0x184]
6dddab shr edx, cl
6dddad xor edx, dword ptr [ebp - 0x80]
6dddb0 mov ecx, dword ptr [ebp - 0x180]
6dddb6 mov eax, edx
6dddb8 shl eax, cl
6dddba mov ecx, dword ptr [ebp - 0x7c]
6dddbd xor eax, edx
6dddbf mov edx, eax
6dddc1 shr edx, cl
6dddc3 xor ecx, ecx
6dddc5 xor edx, eax
6dddc7 mov dword ptr [ebp - 0x54], ecx
6dddca xor eax, eax
6dddcc mov dword ptr [ebp - 0x58], eax
6dddcf mov dword ptr [ebp - 0x50], eax
6dddd2 movd xmm0, edx
6dddd6 cvtdq2pd xmm0, xmm0
6dddda shr edx, 0x1f
6ddddd addsd xmm0, qword ptr [edx*8 + 0xbacb00]
6ddde6 mov edx, dword ptr [edi]
6ddde8 mov dword ptr [ebp - 0xa0], edx
6dddee cvtpd2ps xmm0, xmm0
6dddf2 mulss xmm0, dword ptr [0xba9ff0]
6dddfa movss dword ptr [ebp - 0x7c], xmm0
6dddff mov dword ptr [ebp - 4], ecx
6dde02 cmp edx, 3
6dde05 je 0x6dde31
6dde07 lea eax, [ebp - 0xa8]
6dde0d mov dword ptr [ebp - 0xa8], 0x14
6dde17 push eax
6dde18 push ecx
6dde19 lea ecx, [ebp - 0x58]
6dde1c mov dword ptr [ebp - 0xa4], 0x14
6dde26 call 0x4a11c0
6dde2b mov ecx, dword ptr [ebp - 0x54]
6dde2e mov eax, dword ptr [ebp - 0x58]
6dde31 mov dword ptr [ebp - 0x44], ecx
6dde34 xor edx, edx
6dde36 sub dword ptr [ebp - 0x44], eax
6dde39 sar dword ptr [ebp - 0x44], 3
6dde3d cmp dword ptr [ebp - 0x44], edx
6dde40 jbe 0x6dde4e
6dde42 cmp dword ptr [eax + edx*8], 0xa
6dde46 je 0x6dde7c
6dde48 inc edx
6dde49 cmp edx, dword ptr [ebp - 0x44]
6dde4c jb 0x6dde42
6dde4e mov dword ptr [ebp - 0xb0], 0xa
6dde58 mov dword ptr [ebp - 0xac], 0xf
6dde62 cmp ecx, dword ptr [ebp - 0x50]
6dde65 je 0x6dde8d
6dde67 mov dword ptr [ecx], 0xa
6dde6d mov dword ptr [ecx + 4], 0xf
6dde74 add ecx, 8
6dde77 mov dword ptr [ebp - 0x54], ecx
6dde7a jmp 0x6ddea3
6dde7c add dword ptr [eax + edx*8 + 4], 0xf
6dde81 jns 0x6ddea3
6dde83 mov dword ptr [eax + edx*8 + 4], 0
6dde8b jmp 0x6ddea3
6dde8d lea eax, [ebp - 0xb0]
6dde93 push eax
6dde94 push ecx
6dde95 lea ecx, [ebp - 0x58]
6dde98 call 0x4a11c0
6dde9d mov ecx, dword ptr [ebp - 0x54]
6ddea0 mov eax, dword ptr [ebp - 0x58]
6ddea3 mov dword ptr [ebp - 0x44], ecx
6ddea6 xor edx, edx
6ddea8 sub dword ptr [ebp - 0x44], eax
6ddeab sar dword ptr [ebp - 0x44], 3
6ddeaf cmp dword ptr [ebp - 0x44], edx
6ddeb2 jbe 0x6ddec0
6ddeb4 cmp dword ptr [eax + edx*8], 0x1e
6ddeb8 je 0x6ddeee
6ddeba inc edx
6ddebb cmp edx, dword ptr [ebp - 0x44]
6ddebe jb 0x6ddeb4
6ddec0 mov dword ptr [ebp - 0xb8], 0x1e
6ddeca mov dword ptr [ebp - 0xb4], 0xf
6dded4 cmp ecx, dword ptr [ebp - 0x50]
6dded7 je 0x6ddeff
6dded9 mov dword ptr [ecx], 0x1e
6ddedf mov dword ptr [ecx + 4], 0xf
6ddee6 add ecx, 8
6ddee9 mov dword ptr [ebp - 0x54], ecx
6ddeec jmp 0x6ddf15
6ddeee add dword ptr [eax + edx*8 + 4], 0xf
6ddef3 jns 0x6ddf15
6ddef5 mov dword ptr [eax + edx*8 + 4], 0
6ddefd jmp 0x6ddf15
6ddeff lea eax, [ebp - 0xb8]
6ddf05 push eax
6ddf06 push ecx
6ddf07 lea ecx, [ebp - 0x58]
6ddf0a call 0x4a11c0
6ddf0f mov ecx, dword ptr [ebp - 0x54]
6ddf12 mov eax, dword ptr [ebp - 0x58]
6ddf15 mov dword ptr [ebp - 0x44], ecx
6ddf18 xor edx, edx
6ddf1a sub dword ptr [ebp - 0x44], eax
6ddf1d sar dword ptr [ebp - 0x44], 3
6ddf21 cmp dword ptr [ebp - 0x44], edx
6ddf24 jbe 0x6ddf32
6ddf26 cmp dword ptr [eax + edx*8], 0x28
6ddf2a je 0x6ddf60
6ddf2c inc edx
6ddf2d cmp edx, dword ptr [ebp - 0x44]
6ddf30 jb 0x6ddf26
6ddf32 mov dword ptr [ebp - 0xc0], 0x28
6ddf3c mov dword ptr [ebp - 0xbc], 0xf
6ddf46 cmp ecx, dword ptr [ebp - 0x50]
6ddf49 je 0x6ddf71
6ddf4b mov dword ptr [ecx], 0x28
6ddf51 mov dword ptr [ecx + 4], 0xf
6ddf58 add ecx, 8
6ddf5b mov dword ptr [ebp - 0x54], ecx
6ddf5e jmp 0x6ddf87
6ddf60 add dword ptr [eax + edx*8 + 4], 0xf
6ddf65 jns 0x6ddf87
6ddf67 mov dword ptr [eax + edx*8 + 4], 0
6ddf6f jmp 0x6ddf87
6ddf71 lea eax, [ebp - 0xc0]
6ddf77 push eax
6ddf78 push ecx
6ddf79 lea ecx, [ebp - 0x58]
6ddf7c call 0x4a11c0
6ddf81 mov ecx, dword ptr [ebp - 0x54]
6ddf84 mov eax, dword ptr [ebp - 0x58]
6ddf87 mov edx, dword ptr [edi]
6ddf89 cmp edx, 1
6ddf8c je 0x6de088
6ddf92 cmp edx, 3
6ddf95 je 0x6de088
6ddf9b cmp edx, 4
6ddf9e je 0x6de088
6ddfa4 mov dword ptr [ebp - 0x44], ecx
6ddfa7 xor edx, edx
6ddfa9 sub dword ptr [ebp - 0x44], eax
6ddfac sar dword ptr [ebp - 0x44], 3
6ddfb0 cmp dword ptr [ebp - 0x44], edx
6ddfb3 jbe 0x6ddfc1
6ddfb5 cmp dword ptr [eax + edx*8], 0x32
6ddfb9 je 0x6ddfef
6ddfbb inc edx
6ddfbc cmp edx, dword ptr [ebp - 0x44]
6ddfbf jb 0x6ddfb5
6ddfc1 mov dword ptr [ebp - 0xc8], 0x32
6ddfcb mov dword ptr [ebp - 0xc4], 5
6ddfd5 cmp ecx, dword ptr [ebp - 0x50]
6ddfd8 je 0x6de000
6ddfda mov dword ptr [ecx], 0x32
6ddfe0 mov dword ptr [ecx + 4], 5
6ddfe7 add ecx, 8
6ddfea mov dword ptr [ebp - 0x54], ecx
6ddfed jmp 0x6de016
6ddfef add dword ptr [eax + edx*8 + 4], 5
6ddff4 jns 0x6de016
6ddff6 mov dword ptr [eax + edx*8 + 4], 0
6ddffe jmp 0x6de016
6de000 lea eax, [ebp - 0xc8]
6de006 push eax
6de007 push ecx
6de008 lea ecx, [ebp - 0x58]
6de00b call 0x4a11c0
6de010 mov ecx, dword ptr [ebp - 0x54]
6de013 mov eax, dword ptr [ebp - 0x58]
6de016 mov dword ptr [ebp - 0x44], ecx
6de019 xor edx, edx
6de01b sub dword ptr [ebp - 0x44], eax
6de01e sar dword ptr [ebp - 0x44], 3
6de022 cmp dword ptr [ebp - 0x44], edx
6de025 jbe 0x6de033
6de027 cmp dword ptr [eax + edx*8], 0x3c
6de02b je 0x6de061
6de02d inc edx
6de02e cmp edx, dword ptr [ebp - 0x44]
6de031 jb 0x6de027
6de033 mov dword ptr [ebp - 0xd0], 0x3c
6de03d mov dword ptr [ebp - 0xcc], 5
6de047 cmp ecx, dword ptr [ebp - 0x50]
6de04a je 0x6de072
6de04c mov dword ptr [ecx], 0x3c
6de052 mov dword ptr [ecx + 4], 5
6de059 add ecx, 8
6de05c mov dword ptr [ebp - 0x54], ecx
6de05f jmp 0x6de088
6de061 add dword ptr [eax + edx*8 + 4], 5
6de066 jns 0x6de088
6de068 mov dword ptr [eax + edx*8 + 4], 0
6de070 jmp 0x6de088
6de072 lea eax, [ebp - 0xd0]
6de078 push eax
6de079 push ecx
6de07a lea ecx, [ebp - 0x58]
6de07d call 0x4a11c0
6de082 mov ecx, dword ptr [ebp - 0x54]
6de085 mov eax, dword ptr [ebp - 0x58]
6de088 mov dword ptr [ebp - 0x44], ecx
6de08b xor edx, edx
6de08d sub dword ptr [ebp - 0x44], eax
6de090 sar dword ptr [ebp - 0x44], 3
6de094 cmp dword ptr [ebp - 0x44], edx
6de097 jbe 0x6de0ac
6de099 nop dword ptr [eax]
6de0a0 cmp dword ptr [eax + edx*8], 0x46
6de0a4 je 0x6de0da
6de0a6 inc edx
6de0a7 cmp edx, dword ptr [ebp - 0x44]
6de0aa jb 0x6de0a0
6de0ac mov dword ptr [ebp - 0xd8], 0x46
6de0b6 mov dword ptr [ebp - 0xd4], 4
6de0c0 cmp ecx, dword ptr [ebp - 0x50]
6de0c3 je 0x6de0eb
6de0c5 mov dword ptr [ecx], 0x46
6de0cb mov dword ptr [ecx + 4], 4
6de0d2 add ecx, 8
6de0d5 mov dword ptr [ebp - 0x54], ecx
6de0d8 jmp 0x6de101
6de0da add dword ptr [eax + edx*8 + 4], 4
6de0df jns 0x6de101
6de0e1 mov dword ptr [eax + edx*8 + 4], 0
6de0e9 jmp 0x6de101
6de0eb lea eax, [ebp - 0xd8]
6de0f1 push eax
6de0f2 push ecx
6de0f3 lea ecx, [ebp - 0x58]
6de0f6 call 0x4a11c0
6de0fb mov ecx, dword ptr [ebp - 0x54]
6de0fe mov eax, dword ptr [ebp - 0x58]
6de101 mov dword ptr [ebp - 0x44], ecx
6de104 xor edx, edx
6de106 sub dword ptr [ebp - 0x44], eax
6de109 sar dword ptr [ebp - 0x44], 3
6de10d cmp dword ptr [ebp - 0x44], edx
6de110 jbe 0x6de121
6de112 cmp dword ptr [eax + edx*8], 0x12c
6de119 je 0x6de14f
6de11b inc edx
6de11c cmp edx, dword ptr [ebp - 0x44]
6de11f jb 0x6de112
6de121 mov dword ptr [ebp - 0xe0], 0x12c
6de12b mov dword ptr [ebp - 0xdc], 4
6de135 cmp ecx, dword ptr [ebp - 0x50]
6de138 je 0x6de160
6de13a mov dword ptr [ecx], 0x12c
6de140 mov dword ptr [ecx + 4], 4
6de147 add ecx, 8
6de14a mov dword ptr [ebp - 0x54], ecx
6de14d jmp 0x6de176
6de14f add dword ptr [eax + edx*8 + 4], 4
6de154 jns 0x6de176
6de156 mov dword ptr [eax + edx*8 + 4], 0
6de15e jmp 0x6de176
6de160 lea eax, [ebp - 0xe0]
6de166 push eax
6de167 push ecx
6de168 lea ecx, [ebp - 0x58]
6de16b call 0x4a11c0
6de170 mov ecx, dword ptr [ebp - 0x54]
6de173 mov eax, dword ptr [ebp - 0x58]
6de176 mov dword ptr [ebp - 0x44], ecx
6de179 xor edx, edx
6de17b sub dword ptr [ebp - 0x44], eax
6de17e sar dword ptr [ebp - 0x44], 3
6de182 cmp dword ptr [ebp - 0x44], edx
6de185 jbe 0x6de193
6de187 cmp dword ptr [eax + edx*8], 0x5a
6de18b je 0x6de1c1
6de18d inc edx
6de18e cmp edx, dword ptr [ebp - 0x44]
6de191 jb 0x6de187
6de193 mov dword ptr [ebp - 0x170], 0x5a
6de19d mov dword ptr [ebp - 0x16c], 2
6de1a7 cmp ecx, dword ptr [ebp - 0x50]
6de1aa je 0x6de1d2
6de1ac mov dword ptr [ecx], 0x5a
6de1b2 mov dword ptr [ecx + 4], 2
6de1b9 add ecx, 8
6de1bc mov dword ptr [ebp - 0x54], ecx
6de1bf jmp 0x6de1e8
6de1c1 add dword ptr [eax + edx*8 + 4], 2
6de1c6 jns 0x6de1e8
6de1c8 mov dword ptr [eax + edx*8 + 4], 0
6de1d0 jmp 0x6de1e8
6de1d2 lea eax, [ebp - 0x170]
6de1d8 push eax
6de1d9 push ecx
6de1da lea ecx, [ebp - 0x58]
6de1dd call 0x4a11c0
6de1e2 mov ecx, dword ptr [ebp - 0x54]
6de1e5 mov eax, dword ptr [ebp - 0x58]
6de1e8 cmp dword ptr [edi], 4
6de1eb je 0x6de264
6de1ed mov dword ptr [ebp - 0x44], ecx
6de1f0 xor edx, edx
6de1f2 sub dword ptr [ebp - 0x44], eax
6de1f5 sar dword ptr [ebp - 0x44], 3
6de1f9 cmp dword ptr [ebp - 0x44], edx
6de1fc jbe 0x6de20f
6de1fe nop 
6de200 cmp dword ptr [eax + edx*8], 0x15e
6de207 je 0x6de23d
6de209 inc edx
6de20a cmp edx, dword ptr [ebp - 0x44]
6de20d jb 0x6de200
6de20f mov dword ptr [ebp - 0x168], 0x15e
6de219 mov dword ptr [ebp - 0x164], 1
6de223 cmp ecx, dword ptr [ebp - 0x50]
6de226 je 0x6de24e
6de228 mov dword ptr [ecx], 0x15e
6de22e mov dword ptr [ecx + 4], 1
6de235 add ecx, 8
6de238 mov dword ptr [ebp - 0x54], ecx
6de23b jmp 0x6de264
6de23d add dword ptr [eax + edx*8 + 4], 1
6de242 jns 0x6de264
6de244 mov dword ptr [eax + edx*8 + 4], 0
6de24c jmp 0x6de264
6de24e lea eax, [ebp - 0x168]
6de254 push eax
6de255 push ecx
6de256 lea ecx, [ebp - 0x58]
6de259 call 0x4a11c0
6de25e mov ecx, dword ptr [ebp - 0x54]
6de261 mov eax, dword ptr [ebp - 0x58]
6de264 cmp dword ptr [edi], 0
6de267 jne 0x6de2db
6de269 mov dword ptr [ebp - 0x44], ecx
6de26c xor edx, edx
6de26e sub dword ptr [ebp - 0x44], eax
6de271 sar dword ptr [ebp - 0x44], 3
6de275 cmp dword ptr [ebp - 0x44], edx
6de278 jbe 0x6de28c
6de27a nop word ptr [eax + eax]
6de280 cmp dword ptr [eax + edx*8], 0x64
6de284 je 0x6de2ba
6de286 inc edx
6de287 cmp edx, dword ptr [ebp - 0x44]
6de28a jb 0x6de280
6de28c mov dword ptr [ebp - 0x148], 0x64
6de296 mov dword ptr [ebp - 0x144], 1
6de2a0 cmp ecx, dword ptr [ebp - 0x50]
6de2a3 je 0x6de2cb
6de2a5 mov dword ptr [ecx], 0x64
6de2ab mov dword ptr [ecx + 4], 1
6de2b2 add ecx, 8
6de2b5 mov dword ptr [ebp - 0x54], ecx
6de2b8 jmp 0x6de2db
6de2ba add dword ptr [eax + edx*8 + 4], 1
6de2bf jns 0x6de2db
6de2c1 mov dword ptr [eax + edx*8 + 4], 0
6de2c9 jmp 0x6de2db
6de2cb lea eax, [ebp - 0x148]
6de2d1 push eax
6de2d2 push ecx
6de2d3 lea ecx, [ebp - 0x58]
6de2d6 call 0x4a11c0
6de2db mov eax, dword ptr [ebp - 0x80]
6de2de sub esp, 0x10
6de2e1 movq xmm0, qword ptr [0xb1f66c]
6de2e9 mov ecx, esp
6de2eb mov dword ptr [ecx], eax
6de2ed mov eax, dword ptr [0xb1f674]
6de2f2 movq qword ptr [ecx + 4], xmm0
6de2f7 mov dword ptr [ecx + 0xc], eax
6de2fa lea ecx, [ebp - 0x58]
6de2fd call 0x49cbf0
6de302 mov dword ptr [esi], eax
6de304 mov dword ptr [edi], 0
6de30a cmp dword ptr [esi], 0xa
6de30d jne 0x6de5ed
6de313 mov ecx, dword ptr [0xc71678]
6de319 push 0x16
6de31b lea ecx, [ecx + 0x1baa8]
6de321 call 0x44bfb0
6de326 test al, al
6de328 je 0x6de5ed
6de32e movq xmm0, qword ptr [0xb1f6fc]
6de336 mov eax, dword ptr [0xb1f704]
6de33b mov esi, dword ptr [ebp - 0x80]
6de33e movq qword ptr [ebp - 0x15c], xmm0
6de346 mov dword ptr [ebp - 0x44], eax
6de349 mov dword ptr [ebp - 0x154], eax
6de34f test esi, esi
6de351 jne 0x6de363
6de353 push 0xb6bf54
6de358 push 0x10
6de35a call 0xa112c0
6de35f add esp, 8
6de362 int3 
6de363 mov ecx, dword ptr [ebp - 0x15c]
6de369 mov eax, esi
6de36b shr eax, cl
6de36d mov ecx, dword ptr [ebp - 0x158]
6de373 xor eax, esi
6de375 mov edx, eax
6de377 shl edx, cl
6de379 mov ecx, dword ptr [ebp - 0x44]
6de37c xor edx, eax
6de37e mov esi, edx
6de380 mov eax, 0xcccccccd
6de385 shr esi, cl
6de387 xor esi, edx
6de389 mul esi
6de38b mov dword ptr [ebp - 0x160], esi
6de391 shr edx, 2
6de394 lea eax, [edx + edx*4]
6de397 sub esi, eax
6de399 je 0x6de5ea
6de39f xor eax, eax
6de3a1 xor ecx, ecx
6de3a3 mov dword ptr [ebp - 0x90], eax
6de3a9 mov dword ptr [ebp - 0x8c], ecx
6de3af mov dword ptr [ebp - 0x88], eax
6de3b5 mov byte ptr [ebp - 4], 1
6de3b9 cmp dword ptr [edi], 3
6de3bc je 0x6de3f1
6de3be lea eax, [ebp - 0x140]
6de3c4 mov dword ptr [ebp - 0x140], 0x14
6de3ce push eax
6de3cf push ecx
6de3d0 lea ecx, [ebp - 0x90]
6de3d6 mov dword ptr [ebp - 0x13c], 0x14
6de3e0 call 0x4a11c0
6de3e5 mov ecx, dword ptr [ebp - 0x8c]
6de3eb mov eax, dword ptr [ebp - 0x90]
6de3f1 mov esi, ecx
6de3f3 xor edx, edx
6de3f5 sub esi, eax
6de3f7 sar esi, 3
6de3fa test esi, esi
6de3fc je 0x6de40b
6de3fe nop 
6de400 cmp dword ptr [eax + edx*8], 0x1e
6de404 je 0x6de43f
6de406 inc edx
6de407 cmp edx, esi
6de409 jb 0x6de400
6de40b mov dword ptr [ebp - 0x138], 0x1e
6de415 mov dword ptr [ebp - 0x134], 0xf
6de41f cmp ecx, dword ptr [ebp - 0x88]
6de425 je 0x6de450
6de427 mov dword ptr [ecx], 0x1e
6de42d mov dword ptr [ecx + 4], 0xf
6de434 add ecx, 8
6de437 mov dword ptr [ebp - 0x8c], ecx
6de43d jmp 0x6de46f
6de43f add dword ptr [eax + edx*8 + 4], 0xf
6de444 jns 0x6de46f
6de446 mov dword ptr [eax + edx*8 + 4], 0
6de44e jmp 0x6de46f
6de450 lea eax, [ebp - 0x138]
6de456 push eax
6de457 push ecx
6de458 lea ecx, [ebp - 0x90]
6de45e call 0x4a11c0
6de463 mov ecx, dword ptr [ebp - 0x8c]
6de469 mov eax, dword ptr [ebp - 0x90]
6de46f mov esi, ecx
6de471 xor edx, edx
6de473 sub esi, eax
6de475 sar esi, 3
6de478 test esi, esi
6de47a je 0x6de48b
6de47c nop dword ptr [eax]
6de480 cmp dword ptr [eax + edx*8], 0x28
6de484 je 0x6de4bf
6de486 inc edx
6de487 cmp edx, esi
6de489 jb 0x6de480
6de48b mov dword ptr [ebp - 0x150], 0x28
6de495 mov dword ptr [ebp - 0x14c], 0xf
6de49f cmp ecx, dword ptr [ebp - 0x88]
6de4a5 je 0x6de4d0
6de4a7 mov dword ptr [ecx], 0x28
6de4ad mov dword ptr [ecx + 4], 0xf
6de4b4 add ecx, 8
6de4b7 mov dword ptr [ebp - 0x8c], ecx
6de4bd jmp 0x6de4ef
6de4bf add dword ptr [eax + edx*8 + 4], 0xf
6de4c4 jns 0x6de4ef
6de4c6 mov dword ptr [eax + edx*8 + 4], 0
6de4ce jmp 0x6de4ef
6de4d0 lea eax, [ebp - 0x150]
6de4d6 push eax
6de4d7 push ecx
6de4d8 lea ecx, [ebp - 0x90]
6de4de call 0x4a11c0
6de4e3 mov ecx, dword ptr [ebp - 0x8c]
6de4e9 mov eax, dword ptr [ebp - 0x90]
6de4ef mov esi, ecx
6de4f1 xor edx, edx
6de4f3 sub esi, eax
6de4f5 sar esi, 3
6de4f8 test esi, esi
6de4fa je 0x6de50b
6de4fc nop dword ptr [eax]
6de500 cmp dword ptr [eax + edx*8], 0xa
6de504 je 0x6de53f
6de506 inc edx
6de507 cmp edx, esi
6de509 jb 0x6de500
6de50b mov dword ptr [ebp - 0xe8], 0xa
6de515 mov dword ptr [ebp - 0xe4], 0xf
6de51f cmp ecx, dword ptr [ebp - 0x88]
6de525 je 0x6de550
6de527 mov dword ptr [ecx], 0xa
6de52d mov dword ptr [ecx + 4], 0xf
6de534 add ecx, 8
6de537 mov dword ptr [ebp - 0x8c], ecx
6de53d jmp 0x6de563
6de53f add dword ptr [eax + edx*8 + 4], 0xf
6de544 jns 0x6de563
6de546 mov dword ptr [eax + edx*8 + 4], 0
6de54e jmp 0x6de563
6de550 lea eax, [ebp - 0xe8]
6de556 push eax
6de557 push ecx
6de558 lea ecx, [ebp - 0x90]
6de55e call 0x4a11c0
6de563 movups xmm0, xmmword ptr [ebp - 0x160]
6de56a sub esp, 0x10
6de56d lea ecx, [ebp - 0x90]
6de573 mov eax, esp
6de575 movups xmmword ptr [eax], xmm0
6de578 call 0x49cbf0
6de57d mov esi, dword ptr [ebp - 0x48]
6de580 mov byte ptr [ebp - 4], 0
6de584 mov ecx, dword ptr [ebp - 0x90]
6de58a mov dword ptr [esi], eax
6de58c test ecx, ecx
6de58e je 0x6de5ed
6de590 mov eax, dword ptr [ebp - 0x88]
6de596 sub eax, ecx
6de598 sar eax, 3
6de59b lea edx, [eax*8]
6de5a2 mov eax, ecx
6de5a4 cmp edx, 0x1000
6de5aa jb 0x6de5c0
6de5ac mov ecx, dword ptr [ecx - 4]
6de5af add edx, 0x23
6de5b2 sub eax, ecx
6de5b4 add eax, -4
6de5b7 cmp eax, 0x1f
6de5ba ja 0x6defb6
6de5c0 push edx
6de5c1 push ecx
6de5c2 call 0xaef15c
6de5c7 add esp, 8
6de5ca mov dword ptr [ebp - 0x90], 0
6de5d4 mov dword ptr [ebp - 0x8c], 0
6de5de mov dword ptr [ebp - 0x88], 0
6de5e8 jmp 0x6de5ed
6de5ea mov esi, dword ptr [ebp - 0x48]
6de5ed cmp dword ptr [ebp - 0xa0], 3
6de5f4 je 0x6de628
6de5f6 cmp dword ptr [esi], 0x14
6de5f9 je 0x6de628
6de5fb mov ecx, dword ptr [0xc71678]
6de601 push 0x54
6de603 lea ecx, [ecx + 0x1baa8]
6de609 call 0x44bfb0
6de60e test al, al
6de610 je 0x6de628
6de612 movss xmm0, dword ptr [0xbaa120]
6de61a comiss xmm0, dword ptr [ebp - 0x7c]
6de61e jbe 0x6de628
6de620 mov dword ptr [esi], 0x14
6de626 jmp 0x6de665
6de628 cmp dword ptr [esi], 0x5a
6de62b je 0x6de665
6de62d mov ecx, dword ptr [0xc71678]
6de633 push 0x48
6de635 lea ecx, [ecx + 0x1baa8]
6de63b call 0x44bfb0
6de640 test al, al
6de642 je 0x6de665
6de644 movss xmm1, dword ptr [ebp - 0x7c]
6de649 comiss xmm1, dword ptr [0xbaa120]
6de650 jb 0x6de665
6de652 movss xmm0, dword ptr [0xbaa198]
6de65a comiss xmm0, xmm1
6de65d jbe 0x6de665
6de65f mov dword ptr [esi], 0x5a
6de665 mov dword ptr [ebp - 4], 0xffffffff
6de66c mov ecx, dword ptr [ebp - 0x58]
6de66f test ecx, ecx
6de671 je 0x6de6bf
6de673 mov eax, dword ptr [ebp - 0x50]
6de676 sub eax, ecx
6de678 sar eax, 3
6de67b lea edx, [eax*8]
6de682 mov eax, ecx
6de684 cmp edx, 0x1000
6de68a jb 0x6de6a0
6de68c mov ecx, dword ptr [ecx - 4]
6de68f add edx, 0x23
6de692 sub eax, ecx
6de694 add eax, -4
6de697 cmp eax, 0x1f
6de69a ja 0x6defb6
6de6a0 push edx
6de6a1 push ecx
6de6a2 call 0xaef15c
6de6a7 add esp, 8
6de6aa mov dword ptr [ebp - 0x58], 0
6de6b1 mov dword ptr [ebp - 0x54], 0
6de6b8 mov dword ptr [ebp - 0x50], 0
6de6bf mov ecx, dword ptr [0xc71678]
6de6c5 push 1
6de6c7 add ecx, 0x1baa8
6de6cd push ecx
6de6ce push 0xfb
6de6d3 call 0x9be080
6de6d8 mov ecx, dword ptr [0xc71678]
6de6de mov esi, eax
6de6e0 test esi, esi
6de6e2 push 1
6de6e4 setne byte ptr [ebp - 0x49]
6de6e8 add ecx, 0x1baa8
6de6ee push ecx
6de6ef push 0xfc
6de6f4 call 0x9be080
6de6f9 test eax, eax
6de6fb setne dl
6de6fe mov byte ptr [ebp - 0x59], dl
6de701 test esi, esi
6de703 je 0x6de712
6de705 test dl, dl
6de707 je 0x6de712
6de709 xor dl, dl
6de70b xor cl, cl
6de70d mov byte ptr [ebp - 0x59], dl
6de710 jmp 0x6de715
6de712 mov cl, byte ptr [ebp - 0x49]
6de715 mov esi, dword ptr [ebp - 0x48]
6de718 mov eax, dword ptr [esi]
6de71a cmp eax, 0x46
6de71d jne 0x6de72b
6de71f test cl, cl
6de721 je 0x6de77f
6de723 mov dword ptr [esi], 0x12c
6de729 jmp 0x6de779
6de72b cmp eax, 0x12c
6de730 jne 0x6de77f
6de732 test dl, dl
6de734 je 0x6de77f
6de736 mov ecx, dword ptr [edi]
6de738 mov eax, dword ptr [0xc7169c]
6de73d test ecx, ecx
6de73f js 0x6de773
6de741 mov edx, dword ptr [eax + 0x2a428]
6de747 mov eax, dword ptr [eax + 0x2a42c]
6de74d sub eax, edx
6de74f sar eax, 2
6de752 cmp ecx, eax
6de754 jge 0x6de773
6de756 mov eax, dword ptr [edx + ecx*4]
6de759 test eax, eax
6de75b je 0x6de773
6de75d mov eax, dword ptr [eax + 0x58]
6de760 test eax, eax
6de762 je 0x6de773
6de764 cmp eax, 5
6de767 je 0x6de773
6de769 cmp eax, 1
6de76c je 0x6de773
6de76e cmp eax, 3
6de771 jne 0x6de77f
6de773 mov dword ptr [esi], 0x46
6de779 mov dword ptr [edi], 0
6de77f mov ecx, dword ptr [esi]
6de781 mov eax, ecx
6de783 mov edx, dword ptr [ebp + 0xc]
6de786 mov dword ptr [ebp - 0x80], edx
6de789 cmp eax, 0x12c
6de78e ja 0x6df50f
6de794 je 0x6df4be
6de79a sub eax, 0xa
6de79d cmp eax, 0x8c
6de7a2 ja 0x6df660
6de7a8 movzx eax, byte ptr [eax + 0x6dfed0]
6de7af jmp dword ptr [eax*4 + 0x6dfe90]
6de7b6 cmp dword ptr [edi], 0
6de7b9 jne 0x6deb7d
6de7bf push 2
6de7c1 lea ecx, [ebp - 0x6c]
6de7c4 mov dword ptr [edi], 1
6de7ca call 0x7e9020
6de7cf test eax, eax
6de7d1 jne 0x6de7d9
6de7d3 mov dword ptr [edi], 2
6de7d9 call 0x6f8100
6de7de test al, al
6de7e0 mov edx, 0x32
6de7e5 mov ecx, 0x14
6de7ea cmovne ecx, edx
6de7ed push ecx
6de7ee lea ecx, [ebp - 0x6c]
6de7f1 call 0x7e9020
6de7f6 test eax, eax
6de7f8 jne 0x6de800
6de7fa mov dword ptr [edi], 5
6de800 push 0x32
6de802 lea ecx, [ebp - 0x6c]
6de805 call 0x7e9020
6de80a test eax, eax
6de80c jne 0x6de843
6de80e mov eax, dword ptr [0xc7169c]
6de813 cmp byte ptr [eax + 0x1e7], 0
6de81a jne 0x6de83d
6de81c cmp dword ptr [eax + 8], 2
6de820 jne 0x6de843
6de822 mov eax, dword ptr [0xc71678]
6de827 test eax, eax
6de829 je 0x6de843
6de82b cmp dword ptr [eax + 0x26630], 0
6de832 ja 0x6de83d
6de834 cmp byte ptr [eax + 0x26589], 0
6de83b je 0x6de843
6de83d mov dword ptr [edi], 0xc
6de843 push 0x64
6de845 lea ecx, [ebp - 0x6c]
6de848 call 0x7e9020
6de84d test eax, eax
6de84f jne 0x6de886
6de851 mov eax, dword ptr [0xc7169c]
6de856 cmp byte ptr [eax + 0x194], 0
6de85d jne 0x6de880
6de85f cmp dword ptr [eax + 8], 2
6de863 jne 0x6de886
6de865 mov eax, dword ptr [0xc71678]
6de86a test eax, eax
6de86c je 0x6de886
6de86e cmp dword ptr [eax + 0x26630], 0
6de875 ja 0x6de880
6de877 cmp byte ptr [eax + 0x26589], 0
6de87e je 0x6de886
6de880 mov dword ptr [edi], 9
6de886 push 0x64
6de888 lea ecx, [ebp - 0x6c]
6de88b call 0x7e9020
6de890 test eax, eax
6de892 jne 0x6de89a
6de894 mov dword ptr [edi], 0xa
6de89a push 0x32
6de89c lea ecx, [ebp - 0x6c]
6de89f call 0x7e9020
6de8a4 test eax, eax
6de8a6 je 0x6de943
6de8ac mov ecx, dword ptr [0xc71678]
6de8b2 push 0x12
6de8b4 lea ecx, [ecx + 0x1baa8]
6de8ba call 0x44bfb0
6de8bf test al, al
6de8c1 je 0x6de8ed
6de8c3 mov ecx, dword ptr [0xc71678]
6de8c9 push 0x12
6de8cb lea ecx, [ecx + 0x1baa8]
6de8d1 call 0x9bea80
6de8d6 mov ecx, eax
6de8d8 mov eax, 0x1e
6de8dd cdq 
6de8de idiv ecx
6de8e0 lea ecx, [ebp - 0x6c]
6de8e3 push eax
6de8e4 call 0x7e9020
6de8e9 test eax, eax
6de8eb je 0x6de943
6de8ed mov ecx, dword ptr [0xc71678]
6de8f3 push 1
6de8f5 add ecx, 0x1baa8
6de8fb push ecx
6de8fc push 0xee
6de901 call 0x9be080
6de906 test eax, eax
6de908 je 0x6de918
6de90a push 0x28
6de90c lea ecx, [ebp - 0x6c]
6de90f call 0x7e9020
6de914 test eax, eax
6de916 je 0x6de943
6de918 mov ecx, dword ptr [0xc71678]
6de91e push 1
6de920 add ecx, 0x1baa8
6de926 push ecx
6de927 push 0xef
6de92c call 0x9be080
6de931 test eax, eax
6de933 je 0x6de949
6de935 push 0x28
6de937 lea ecx, [ebp - 0x6c]
6de93a call 0x7e9020
6de93f test eax, eax
6de941 jne 0x6de949
6de943 mov dword ptr [edi], 4
6de949 push 0xa
6de94b lea ecx, [ebp - 0x6c]
6de94e call 0x7e9020
6de953 test eax, eax
6de955 je 0x6de9f4
6de95b mov ecx, dword ptr [0xc71678]
6de961 push 1
6de963 add ecx, 0x1baa8
6de969 push ecx
6de96a push 0xad
6de96f call 0x9be080
6de974 test eax, eax
6de976 je 0x6de986
6de978 push 3
6de97a lea ecx, [ebp - 0x6c]
6de97d call 0x7e9020
6de982 test eax, eax
6de984 je 0x6de9f4
6de986 mov ecx, dword ptr [0xc71678]
6de98c push 0x26
6de98e lea ecx, [ecx + 0x1baa8]
6de994 call 0x44bfb0
6de999 test al, al
6de99b je 0x6de9c7
6de99d mov ecx, dword ptr [0xc71678]
6de9a3 push 0x26
6de9a5 lea ecx, [ecx + 0x1baa8]
6de9ab call 0x9bea80
6de9b0 mov ecx, eax
6de9b2 mov eax, 0xa
6de9b7 cdq 
6de9b8 idiv ecx
6de9ba lea ecx, [ebp - 0x6c]
6de9bd push eax
6de9be call 0x7e9020
6de9c3 test eax, eax
6de9c5 je 0x6de9f4
6de9c7 mov ecx, dword ptr [0xc71678]
6de9cd push 5
6de9cf lea ecx, [ecx + 0x1baa8]
6de9d5 call 0x9be630
6de9da test eax, eax
6de9dc je 0x6deb0e
6de9e2 push 0x10
6de9e4 lea ecx, [ebp - 0x6c]
6de9e7 call 0x7e9020
6de9ec test eax, eax
6de9ee jne 0x6deb0e
6de9f4 push 4
6de9f6 lea ecx, [ebp - 0x6c]
6de9f9 mov dword ptr [edi], 3
6de9ff call 0x7e9020
6dea04 test eax, eax
6dea06 jne 0x6dea3a
6dea08 mov eax, dword ptr [0xc7169c]
6dea0d cmp byte ptr [eax + 0x6d], 0
6dea11 jne 0x6dea34
6dea13 cmp dword ptr [eax + 8], 2
6dea17 jne 0x6dea3a
6dea19 mov eax, dword ptr [0xc71678]
6dea1e test eax, eax
6dea20 je 0x6dea3a
6dea22 cmp dword ptr [eax + 0x26630], 0
6dea29 ja 0x6dea34
6dea2b cmp byte ptr [eax + 0x26589], 0
6dea32 je 0x6dea3a
6dea34 mov dword ptr [edi], 8
6dea3a push 0x14
6dea3c lea ecx, [ebp - 0x6c]
6dea3f call 0x7e9020
6dea44 test eax, eax
6dea46 jne 0x6dea7d
6dea48 mov eax, dword ptr [0xc7169c]
6dea4d cmp byte ptr [eax + 0x1d3], 0
6dea54 jne 0x6dea77
6dea56 cmp dword ptr [eax + 8], 2
6dea5a jne 0x6dea7d
6dea5c mov eax, dword ptr [0xc71678]
6dea61 test eax, eax
6dea63 je 0x6dea7d
6dea65 cmp dword ptr [eax + 0x26630], 0
6dea6c ja 0x6dea77
6dea6e cmp byte ptr [eax + 0x26589], 0
6dea75 je 0x6dea7d
6dea77 mov dword ptr [edi], 0xb
6dea7d push 0x14
6dea7f lea ecx, [ebp - 0x6c]
6dea82 call 0x7e9020
6dea87 test eax, eax
6dea89 je 0x6deacc
6dea8b mov ecx, dword ptr [0xc71678]
6dea91 push 0x11
6dea93 lea ecx, [ecx + 0x1baa8]
6dea99 call 0x44bfb0
6dea9e test al, al
6deaa0 je 0x6dead2
6deaa2 mov ecx, dword ptr [0xc71678]
6deaa8 add ecx, 0x1baa8
6deaae push 0x11
6deab0 call 0x9bea80
6deab5 mov ecx, eax
6deab7 mov eax, 0xa
6deabc cdq 
6deabd idiv ecx
6deabf lea ecx, [ebp - 0x6c]
6deac2 push eax
6deac3 call 0x7e9020
6deac8 test eax, eax
6deaca jne 0x6dead2
6deacc mov dword ptr [edi], 6
6dead2 push 5
6dead4 lea ecx, [ebp - 0x6c]
6dead7 call 0x7e9020
6deadc test eax, eax
6deade jne 0x6deb0e
6deae0 mov esi, dword ptr [0xc71678]
6deae6 push 0x10
6deae8 lea ecx, [esi + 0x1baa8]
6deaee call 0x9be630
6deaf3 test eax, eax
6deaf5 jne 0x6deb08
6deaf7 push 0x11
6deaf9 lea ecx, [esi + 0x1baa8]
6deaff call 0x9be630
6deb04 test eax, eax
6deb06 je 0x6deb0e
6deb08 mov dword ptr [edi], 0xb
6deb0e push 0xa0
6deb13 lea ecx, [ebp - 0x6c]
6deb16 call 0x7e9020
6deb1b mov ecx, dword ptr [0xc71678]
6deb21 test eax, eax
6deb23 jne 0x6deb55
6deb25 mov eax, dword ptr [0xc7169c]
6deb2a cmp byte ptr [eax + 0x12c], 0
6deb31 jne 0x6deb4f
6deb33 cmp dword ptr [eax + 8], 2
6deb37 jne 0x6deb55
6deb39 test ecx, ecx
6deb3b je 0x6deb55
6deb3d cmp dword ptr [ecx + 0x26630], 0
6deb44 ja 0x6deb4f
6deb46 cmp byte ptr [ecx + 0x26589], 0
6deb4d je 0x6deb55
6deb4f mov dword ptr [edi], 7
6deb55 add ecx, 0x1baa8
6deb5b push 0x16
6deb5d call 0x44bfb0
6deb62 test al, al
6deb64 je 0x6deb7d
6deb66 mov eax, dword ptr [0xc71678]
6deb6b mov eax, dword ptr [eax + 0x18300]
6deb71 cmp dword ptr [eax + 8], 8
6deb75 je 0x6deb7d
6deb77 mov dword ptr [edi], 6
6deb7d mov esi, dword ptr [0xc71678]
6deb83 mov eax, dword ptr [esi + 0x18300]
6deb89 cmp dword ptr [eax + 8], 8
6deb8d jne 0x6dec40
6deb93 mov ecx, esi
6deb95 call 0x6f8120
6deb9a mov ecx, esi
6deb9c mov byte ptr [ebp - 0x49], al
6deb9f call 0x740db0
6deba4 mov ecx, dword ptr [eax + 0x10]
6deba7 mov al, byte ptr [ebp - 0x49]
6debaa mov ecx, dword ptr [ecx + 0xc]
6debad test al, al
6debaf je 0x6debd5
6debb1 cmp ecx, 0x19
6debb4 ja 0x6dec26
6debb6 movzx eax, byte ptr [ecx + 0x6dff78]
6debbd jmp dword ptr [eax*4 + 0x6dff60]
6debc4 mov dword ptr [edi], 6
6debca mov dword ptr [edi], 6
6debd0 jmp 0x6df670
6debd5 cmp ecx, 0x17
6debd8 ja 0x6dec26
6debda movzx eax, byte ptr [ecx + 0x6dffac]
6debe1 jmp dword ptr [eax*4 + 0x6dff94]
6debe8 mov eax, dword ptr [0xc7169c]
6debed cmp byte ptr [eax + 0x1e7], 0
6debf4 jne 0x6dec18
6debf6 cmp dword ptr [eax + 8], 2
6debfa jne 0x6dec40
6debfc mov esi, dword ptr [0xc71678]
6dec02 test esi, esi
6dec04 je 0x6dec40
6dec06 cmp dword ptr [esi + 0x26630], 0
6dec0d ja 0x6dec18
6dec0f cmp byte ptr [esi + 0x26589], 0
6dec16 je 0x6dec40
6dec18 mov dword ptr [edi], 0xc
6dec1e jmp 0x6df670
6dec23 mov al, byte ptr [ebp - 0x49]
6dec26 test ecx, ecx
6dec28 je 0x6dec64
6dec2a test al, al
6dec2c jne 0x6dec6f
6dec2e cmp ecx, 1
6dec31 je 0x6df4a2
6dec37 cmp ecx, 6
6dec3a je 0x6dedde
6dec40 cmp dword ptr [edi], 2
6dec43 jne 0x6df670
6dec49 mov ecx, dword ptr [0xc71678]
6dec4f push 0x57
6dec51 lea ecx, [ecx + 0x1baa8]
6dec57 call 0x44bfb0
6dec5c test al, al
6dec5e je 0x6df670
6dec64 mov dword ptr [edi], 1
6dec6a jmp 0x6df670
6dec6f cmp ecx, 0x18
6dec72 jne 0x6dec7f
6dec74 mov dword ptr [edi], 4
6dec7a jmp 0x6df670
6dec7f cmp ecx, 0x19
6dec82 jne 0x6dec8c
6dec84 mov dword ptr [edi], 2
6dec8a jmp 0x6dec49
6dec8c cmp ecx, 4
6dec8f jne 0x6dec9c
6dec91 mov dword ptr [edi], 3
6dec97 jmp 0x6df670
6dec9c cmp ecx, 5
6dec9f jne 0x6dec40
6deca1 mov dword ptr [edi], 6
6deca7 jmp 0x6df670
6decac cmp dword ptr [edi], 0
6decaf jne 0x6dedc3
6decb5 push 0x14
6decb7 lea ecx, [ebp - 0x6c]
6decba mov dword ptr [edi], 1
6decc0 call 0x7e9020
6decc5 test eax, eax
6decc7 jne 0x6decd1
6decc9 mov dword ptr [edi], 2
6deccf jmp 0x6ded19
6decd1 cmp dword ptr [edi], 1
6decd4 jne 0x6ded19
6decd6 push 0x64
6decd8 lea ecx, [ebp - 0x6c]
6decdb call 0x7e9020
6dece0 test eax, eax
6dece2 jne 0x6ded19
6dece4 mov eax, dword ptr [0xc7169c]
6dece9 cmp byte ptr [eax + 0x13c], 0
6decf0 jne 0x6ded13
6decf2 cmp dword ptr [eax + 8], 2
6decf6 jne 0x6ded19
6decf8 mov eax, dword ptr [0xc71678]
6decfd test eax, eax
6decff je 0x6ded19
6ded01 cmp dword ptr [eax + 0x26630], 0
6ded08 ja 0x6ded13
6ded0a cmp byte ptr [eax + 0x26589], 0
6ded11 je 0x6ded19
6ded13 mov dword ptr [edi], 6
6ded19 push 0x64
6ded1b lea ecx, [ebp - 0x6c]
6ded1e call 0x7e9020
6ded23 test eax, eax
6ded25 jne 0x6ded2f
6ded27 mov dword ptr [edi], 3
6ded2d jmp 0x6ded77
6ded2f cmp dword ptr [edi], 1
6ded32 jne 0x6ded77
6ded34 push 0x64
6ded36 lea ecx, [ebp - 0x6c]
6ded39 call 0x7e9020
6ded3e test eax, eax
6ded40 jne 0x6ded77
6ded42 mov eax, dword ptr [0xc7169c]
6ded47 cmp byte ptr [eax + 0x13e], 0
6ded4e jne 0x6ded71
6ded50 cmp dword ptr [eax + 8], 2
6ded54 jne 0x6ded77
6ded56 mov eax, dword ptr [0xc71678]
6ded5b test eax, eax
6ded5d je 0x6ded77
6ded5f cmp dword ptr [eax + 0x26630], 0
6ded66 ja 0x6ded71
6ded68 cmp byte ptr [eax + 0x26589], 0
6ded6f je 0x6ded77
6ded71 mov dword ptr [edi], 5
6ded77 push 0xc8
6ded7c lea ecx, [ebp - 0x6c]
6ded7f call 0x7e9020
6ded84 test eax, eax
6ded86 jne 0x6dedc3
6ded88 mov eax, dword ptr [0xc7169c]
6ded8d cmp byte ptr [eax + 0x2b1], 0
6ded94 jne 0x6dedb8
6ded96 cmp dword ptr [eax + 8], 2
6ded9a jne 0x6dedc3
6ded9c mov esi, dword ptr [0xc71678]
6deda2 test esi, esi
6deda4 je 0x6dedc3
6deda6 cmp dword ptr [esi + 0x26630], 0
6dedad ja 0x6dedb8
6dedaf cmp byte ptr [esi + 0x26589], 0
6dedb6 je 0x6dedc3
6dedb8 mov dword ptr [edi], 7
6dedbe jmp 0x6df670
6dedc3 cmp dword ptr [edi], 2
6dedc6 jne 0x6df670
6dedcc mov eax, dword ptr [0xc71678]
6dedd1 cmp dword ptr [eax + 0x2663c], 7
6dedd8 jne 0x6df670
6dedde mov dword ptr [edi], 6
6dede4 jmp 0x6df670
6dede9 cmp dword ptr [edi], 0
6dedec jne 0x6df670
6dedf2 mov dword ptr [ebp - 0x9c], 0
6dedfc mov dword ptr [ebp - 0x98], 0
6dee06 mov dword ptr [ebp - 0x94], 0
6dee10 lea eax, [ebp - 0xf0]
6dee16 mov dword ptr [ebp - 4], 2
6dee1d push eax
6dee1e push 0
6dee20 lea ecx, [ebp - 0x9c]
6dee26 mov dword ptr [ebp - 0xf0], 1
6dee30 mov dword ptr [ebp - 0xec], 0x31
6dee3a call 0x4a11c0
6dee3f mov ecx, dword ptr [ebp - 0x98]
6dee45 xor eax, eax
6dee47 mov esi, dword ptr [ebp - 0x9c]
6dee4d mov edx, ecx
6dee4f sub edx, esi
6dee51 sar edx, 3
6dee54 test edx, edx
6dee56 je 0x6dee63
6dee58 cmp dword ptr [esi + eax*8], 2
6dee5c je 0x6dee97
6dee5e inc eax
6dee5f cmp eax, edx
6dee61 jb 0x6dee58
6dee63 mov dword ptr [ebp - 0xf8], 2
6dee6d mov dword ptr [ebp - 0xf4], 1
6dee77 cmp ecx, dword ptr [ebp - 0x94]
6dee7d je 0x6deea8
6dee7f mov dword ptr [ecx], 2
6dee85 mov dword ptr [ecx + 4], 1
6dee8c add ecx, 8
6dee8f mov dword ptr [ebp - 0x98], ecx
6dee95 jmp 0x6deec1
6dee97 add dword ptr [esi + eax*8 + 4], 1
6dee9c jns 0x6deec1
6dee9e mov dword ptr [esi + eax*8 + 4], 0
6deea6 jmp 0x6deec1
6deea8 lea eax, [ebp - 0xf8]
6deeae push eax
6deeaf push ecx
6deeb0 lea ecx, [ebp - 0x9c]
6deeb6 call 0x4a11c0
6deebb mov ecx, dword ptr [ebp - 0x98]
6deec1 mov eax, dword ptr [0xc7169c]
6deec6 cmp byte ptr [eax + 0x199], 0
6deecd jne 0x6deef4
6deecf cmp dword ptr [eax + 8], 2
6deed3 jne 0x6deef0
6deed5 mov eax, dword ptr [0xc71678]
6deeda test eax, eax
6deedc je 0x6deef0
6deede cmp dword ptr [eax + 0x26630], 0
6deee5 ja 0x6deef4
6deee7 cmp byte ptr [eax + 0x26589], 0
6deeee jne 0x6deef4
6deef0 xor dl, dl
6deef2 jmp 0x6deef6
6deef4 mov dl, 1
6deef6 test dl, dl
6deef8 mov dword ptr [ebp - 0xfc], 1
6def02 mov eax, 1
6def07 mov esi, 4
6def0c cmovne eax, esi
6def0f mov dword ptr [ebp - 0x100], eax
6def15 cmp ecx, dword ptr [ebp - 0x94]
6def1b je 0x6def31
6def1d mov dword ptr [ecx], eax
6def1f mov dword ptr [ecx + 4], 1
6def26 add ecx, 8
6def29 mov dword ptr [ebp - 0x98], ecx
6def2f jmp 0x6def44
6def31 lea eax, [ebp - 0x100]
6def37 push eax
6def38 push ecx
6def39 lea ecx, [ebp - 0x9c]
6def3f call 0x4a11c0
6def44 lea ecx, [ebp - 0x6c]
6def47 call 0x7e90f0
6def4c movq xmm0, qword ptr [0xb1f66c]
6def54 sub esp, 0x10
6def57 mov ecx, esp
6def59 mov dword ptr [ecx], eax
6def5b mov eax, dword ptr [0xb1f674]
6def60 movq qword ptr [ecx + 4], xmm0
6def65 mov dword ptr [ecx + 0xc], eax
6def68 lea ecx, [ebp - 0x9c]
6def6e call 0x49cbf0
6def73 mov dword ptr [ebp - 4], 0xffffffff
6def7a mov ecx, dword ptr [ebp - 0x9c]
6def80 mov dword ptr [edi], eax
6def82 test ecx, ecx
6def84 je 0x6df670
6def8a mov eax, dword ptr [ebp - 0x94]
6def90 sub eax, ecx
6def92 sar eax, 3
6def95 lea edx, [eax*8]
6def9c mov eax, ecx
6def9e cmp edx, 0x1000
6defa4 jb 0x6defbc
6defa6 mov ecx, dword ptr [ecx - 4]
6defa9 add edx, 0x23
6defac sub eax, ecx
6defae add eax, -4
6defb1 cmp eax, 0x1f
6defb4 jbe 0x6defbc
6defb6 call dword ptr [0xb18894]
6defbc push edx
6defbd push ecx
6defbe call 0xaef15c
6defc3 add esp, 8
6defc6 mov dword ptr [ebp - 0x9c], 0
6defd0 mov dword ptr [ebp - 0x98], 0
6defda mov dword ptr [ebp - 0x94], 0
6defe4 jmp 0x6df670
6defe9 cmp dword ptr [edi], 0
6defec jne 0x6df670
6deff2 push 7
6deff4 lea ecx, [ebp - 0x6c]
6deff7 mov dword ptr [edi], 1
6deffd call 0x7e9020
6df002 test eax, eax
6df004 jne 0x6df00c
6df006 mov dword ptr [edi], 2
6df00c push 0x64
6df00e lea ecx, [ebp - 0x6c]
6df011 call 0x7e9020
6df016 test eax, eax
6df018 jne 0x6df04f
6df01a mov eax, dword ptr [0xc7169c]
6df01f cmp byte ptr [eax + 0x12e], 0
6df026 jne 0x6df049
6df028 cmp dword ptr [eax + 8], 2
6df02c jne 0x6df04f
6df02e mov eax, dword ptr [0xc71678]
6df033 test eax, eax
6df035 je 0x6df04f
6df037 cmp dword ptr [eax + 0x26630], 0
6df03e ja 0x6df049
6df040 cmp byte ptr [eax + 0x26589], 0
6df047 je 0x6df04f
6df049 mov dword ptr [edi], 4
6df04f push 0x32
6df051 lea ecx, [ebp - 0x6c]
6df054 call 0x7e9020
6df059 test eax, eax
6df05b jne 0x6df068
6df05d cmp dword ptr [edi], 4
6df060 sete al
6df063 add eax, 5
6df066 mov dword ptr [edi], eax
6df068 push 0xa
6df06a lea ecx, [ebp - 0x6c]
6df06d call 0x7e9020
6df072 test eax, eax
6df074 jne 0x6df670
6df07a cmp dword ptr [edi], 4
6df07d mov eax, 3
6df082 mov ecx, 6
6df087 cmove eax, ecx
6df08a mov dword ptr [edi], eax
6df08c jmp 0x6df670
6df091 cmp dword ptr [edi], 0
6df094 jne 0x6df2eb
6df09a push 0x28
6df09c lea ecx, [ebp - 0x6c]
6df09f call 0x7e9020
6df0a4 test eax, eax
6df0a6 jne 0x6df0b3
6df0a8 mov dword ptr [esi], 0x36
6df0ae jmp 0x6df253
6df0b3 push 0x14
6df0b5 lea ecx, [ebp - 0x6c]
6df0b8 call 0x7e9020
6df0bd test eax, eax
6df0bf jne 0x6df0cc
6df0c1 mov dword ptr [esi], 0x168
6df0c7 jmp 0x6df253
6df0cc push 0x32
6df0ce lea ecx, [ebp - 0x6c]
6df0d1 call 0x7e9020
6df0d6 test eax, eax
6df0d8 jne 0x6df0e5
6df0da mov dword ptr [esi], 0x33
6df0e0 jmp 0x6df253
6df0e5 push 0x50
6df0e7 lea ecx, [ebp - 0x6c]
6df0ea call 0x7e9020
6df0ef test eax, eax
6df0f1 jne 0x6df0fe
6df0f3 mov dword ptr [esi], 0x34
6df0f9 jmp 0x6df253
6df0fe push 0x64
6df100 lea ecx, [ebp - 0x6c]
6df103 call 0x7e9020
6df108 lea ecx, [ebp - 0x6c]
6df10b test eax, eax
6df10d jne 0x6df171
6df10f mov dword ptr [esi], 0x45
6df115 push 0x64
6df117 mov dword ptr [edi], 1
6df11d call 0x7e9020
6df122 test eax, eax
6df124 jne 0x6df670
6df12a mov eax, dword ptr [0xc7169c]
6df12f cmp byte ptr [eax + 0x2a8], 0
6df136 jne 0x6df166
6df138 cmp dword ptr [eax + 8], 2
6df13c jne 0x6df670
6df142 mov esi, dword ptr [0xc71678]
6df148 test esi, esi
6df14a je 0x6df670
6df150 cmp dword ptr [esi + 0x26630], 0
6df157 ja 0x6df166
6df159 cmp byte ptr [esi + 0x26589], 0
6df160 je 0x6df670
6df166 mov dword ptr [edi], 2
6df16c jmp 0x6df670
6df171 push 0x50
6df173 call 0x7e9020
6df178 test eax, eax
6df17a jne 0x6df1cb
6df17c mov eax, dword ptr [0xc7169c]
6df181 cmp byte ptr [eax + 0x2ad], 0
6df188 jne 0x6df1bd
6df18a cmp dword ptr [eax + 8], 2
6df18e jne 0x6df1cb
6df190 mov esi, dword ptr [0xc71678]
6df196 test esi, esi
6df198 je 0x6df1c8
6df19a cmp dword ptr [esi + 0x26630], 0
6df1a1 ja 0x6df1ba
6df1a3 cmp byte ptr [esi + 0x26589], 0
6df1aa mov esi, dword ptr [ebp - 0x48]
6df1ad je 0x6df1cb
6df1af mov dword ptr [esi], 0x38
6df1b5 jmp 0x6df253
6df1ba mov esi, dword ptr [ebp - 0x48]
6df1bd mov dword ptr [esi], 0x38
6df1c3 jmp 0x6df253
6df1c8 mov esi, dword ptr [ebp - 0x48]
6df1cb push 0x28
6df1cd lea ecx, [ebp - 0x6c]
6df1d0 call 0x7e9020
6df1d5 test eax, eax
6df1d7 jne 0x6df253
6df1d9 mov esi, dword ptr [0xc71678]
6df1df mov ecx, dword ptr [esi + 0x18300]
6df1e5 call 0x42a270
6df1ea cmp eax, 2
6df1ed je 0x6df250
6df1ef mov ecx, dword ptr [esi + 0x18300]
6df1f5 call 0x42a270
6df1fa cmp eax, 3
6df1fd je 0x6df250
6df1ff mov ecx, dword ptr [esi + 0x18300]
6df205 call 0x42a270
6df20a cmp eax, 7
6df20d je 0x6df250
6df20f mov ecx, dword ptr [esi + 0x18300]
6df215 call 0x42a270
6df21a cmp eax, 5
6df21d je 0x6df250
6df21f mov eax, dword ptr [0xc7169c]
6df224 cmp byte ptr [eax + 0x2af], 0
6df22b jne 0x6df245
6df22d cmp dword ptr [eax + 8], 2
6df231 jne 0x6df250
6df233 cmp dword ptr [esi + 0x26630], 0
6df23a ja 0x6df245
6df23c cmp byte ptr [esi + 0x26589], 0
6df243 je 0x6df250
6df245 mov esi, dword ptr [ebp - 0x48]
6df248 mov dword ptr [esi], 0x3a
6df24e jmp 0x6df253
6df250 mov esi, dword ptr [ebp - 0x48]
6df253 cmp dword ptr [edi], 0
6df256 jne 0x6df2eb
6df25c push 0x640
6df261 lea ecx, [ebp - 0x6c]
6df264 call 0x7e9020
6df269 test eax, eax
6df26b jne 0x6df273
6df26d mov dword ptr [esi], 0x35
6df273 cmp dword ptr [edi], 0
6df276 jne 0x6df2eb
6df278 mov ecx, dword ptr [0xc71678]
6df27e push 0x3d
6df280 lea ecx, [ecx + 0x1baa8]
6df286 call 0x44bfb0
6df28b test al, al
6df28d je 0x6df2eb
6df28f mov dword ptr [esi], 0x168
6df295 cmp dword ptr [edi], 0
6df298 jne 0x6df670
6df29e mov ecx, dword ptr [0xc71678]
6df2a4 push 0x9f
6df2a9 lea ecx, [ecx + 0x1baa8]
6df2af call 0x44bfb0
6df2b4 test al, al
6df2b6 je 0x6df52b
6df2bc mov ecx, dword ptr [0xc71678]
6df2c2 push 0x3d
6df2c4 lea ecx, [ecx + 0x1baa8]
6df2ca call 0x44bfb0
6df2cf test al, al
6df2d1 jne 0x6df52b
6df2d7 cmp dword ptr [esi], 0x39
6df2da je 0x6df52b
6df2e0 mov dword ptr [esi], 0x3c
6df2e6 jmp 0x6df530
6df2eb cmp dword ptr [esi], 0x34
6df2ee jne 0x6df295
6df2f0 mov ecx, dword ptr [0xc71678]
6df2f6 push 0x97
6df2fb lea ecx, [ecx + 0x1baa8]
6df301 call 0x44bfb0
6df306 test al, al
6df308 je 0x6df295
6df30a mov dword ptr [esi], 0x36
6df310 jmp 0x6df295
6df312 cmp dword ptr [edi], 0
6df315 jne 0x6df670
6df31b mov esi, dword ptr [0xc71678]
6df321 lea ecx, [ebp - 0x6c]
6df324 call 0x7e90f0
6df329 push eax
6df32a lea ecx, [esi + 0x1a740]
6df330 call 0x734900
6df335 mov dword ptr [edi], eax
6df337 jmp 0x6df670
6df33c cmp dword ptr [edi], 0
6df33f je 0x6df383
6df341 mov ecx, dword ptr [0xc71678]
6df347 push 1
6df349 add ecx, 0x1baa8
6df34f push ecx
6df350 push 0x2d1
6df355 call 0x9be080
6df35a test eax, eax
6df35c je 0x6df37a
6df35e cmp dword ptr [0xc71674], 0
6df365 jne 0x6df37a
6df367 mov ecx, dword ptr [edi]
6df369 call 0x6dac60
6df36e test al, al
6df370 jne 0x6df37a
6df372 mov dword ptr [edi], 0
6df378 jmp 0x6df383
6df37a cmp dword ptr [edi], 0
6df37d jne 0x6df670
6df383 mov eax, dword ptr [0xc71678]
6df388 lea ecx, [ebp - 0x6c]
6df38b mov esi, dword ptr [eax + 0x18300]
6df391 call 0x7e90f0
6df396 mov dl, byte ptr [ebp - 0x80]
6df399 mov ecx, eax
6df39b push dword ptr [esi + 4]
6df39e xor dl, 1
6df3a1 call 0x7ec0a0
6df3a6 add esp, 4
6df3a9 mov dword ptr [edi], eax
6df3ab jmp 0x6df670
6df3b0 mov dword ptr [edi], 0x226
6df3b6 jmp 0x6df670
6df3bb cmp dword ptr [edi], 0
6df3be jne 0x6df670
6df3c4 lea ecx, [ebp - 0x6c]
6df3c7 mov dword ptr [edi], 1
6df3cd call 0x7e90f0
6df3d2 lea ecx, [ebp - 0x6c]
6df3d5 mov esi, eax
6df3d7 call 0x7e90f0
6df3dc mov ecx, dword ptr [0xc7169c]
6df3e2 mov edx, eax
6df3e4 mov dword ptr [ebp - 0xa0], edx
6df3ea cmp byte ptr [ecx + 0x6d], 0
6df3ee jne 0x6df411
6df3f0 cmp dword ptr [ecx + 8], 2
6df3f4 jne 0x6df427
6df3f6 mov eax, dword ptr [0xc71678]
6df3fb test eax, eax
6df3fd je 0x6df427
6df3ff cmp dword ptr [eax + 0x26630], 0
6df406 ja 0x6df411
6df408 cmp byte ptr [eax + 0x26589], 0
6df40f je 0x6df427
6df411 mov eax, 0xaaaaaaab
6df416 mul esi
6df418 shr edx, 1
6df41a lea eax, [edx + edx*2]
6df41d sub esi, eax
6df41f jne 0x6df435
6df421 mov edx, dword ptr [ebp - 0xa0]
6df427 call 0x6f8100
6df42c test al, al
6df42e je 0x6df43b
6df430 test dl, 1
6df433 jbe 0x6df43b
6df435 mov dword ptr [edi], 2
6df43b push 0x64
6df43d lea ecx, [ebp - 0x6c]
6df440 call 0x7e9020
6df445 test eax, eax
6df447 jne 0x6df454
6df449 mov dword ptr [edi], 3
6df44f jmp 0x6df670
6df454 push 0x78
6df456 lea ecx, [ebp - 0x6c]
6df459 call 0x7e9020
6df45e test eax, eax
6df460 jne 0x6df670
6df466 mov eax, dword ptr [0xc7169c]
6df46b cmp byte ptr [eax + 0x2b3], 0
6df472 jne 0x6df4a2
6df474 cmp dword ptr [eax + 8], 2
6df478 jne 0x6df670
6df47e mov esi, dword ptr [0xc71678]
6df484 test esi, esi
6df486 je 0x6df670
6df48c cmp dword ptr [esi + 0x26630], 0
6df493 ja 0x6df4a2
6df495 cmp byte ptr [esi + 0x26589], 0
6df49c je 0x6df670
6df4a2 mov dword ptr [edi], 4
6df4a8 jmp 0x6df670
6df4ad cmp dword ptr [edi], 0
6df4b0 jne 0x6df670
6df4b6 lea ecx, [ebp - 0x6c]
6df4b9 jmp 0x6df115
6df4be cmp dword ptr [edi], 0
6df4c1 jne 0x6df670
6df4c7 lea ecx, [ebp - 0x6c]
6df4ca call 0x7e90f0
6df4cf push 1
6df4d1 push 0xa
6df4d3 push 0xa
6df4d5 mov esi, eax
6df4d7 push 0x19
6df4d9 push esi
6df4da call 0x734180
6df4df movq xmm0, qword ptr [0xb1f66c]
6df4e7 mov ecx, dword ptr [0xb1f674]
6df4ed push 0
6df4ef push 1
6df4f1 push 1
6df4f3 push eax
6df4f4 lea eax, [ebp - 0x40]
6df4f7 mov dword ptr [ebp - 0x40], esi
6df4fa push eax
6df4fb movq qword ptr [ebp - 0x3c], xmm0
6df500 mov dword ptr [ebp - 0x34], ecx
6df503 call 0x865340
6df508 mov dword ptr [edi], eax
6df50a jmp 0x6df670
6df50f sub eax, 0x154
6df514 cmp eax, 0x32
6df517 ja 0x6df660
6df51d movzx eax, byte ptr [eax + 0x6dffd8]
6df524 jmp dword ptr [eax*4 + 0x6dffc4]
6df52b cmp dword ptr [esi], 0x3c
6df52e jne 0x6df587
6df530 push 0x78
6df532 lea ecx, [ebp - 0x6c]
6df535 call 0x7e9020
6df53a test eax, eax
6df53c jne 0x6df587
6df53e mov eax, dword ptr [0xc7169c]
6df543 cmp byte ptr [eax + 0x2a5], 0
6df54a jne 0x6df57c
6df54c cmp dword ptr [eax + 8], 2
6df550 jne 0x6df587
6df552 mov esi, dword ptr [0xc71678]
6df558 test esi, esi
6df55a je 0x6df584
6df55c cmp dword ptr [esi + 0x26630], 0
6df563 ja 0x6df579
6df565 cmp byte ptr [esi + 0x26589], 0
6df56c mov esi, dword ptr [ebp - 0x48]
6df56f je 0x6df587
6df571 mov dword ptr [esi], 0x39
6df577 jmp 0x6df587
6df579 mov esi, dword ptr [ebp - 0x48]
6df57c mov dword ptr [esi], 0x39
6df582 jmp 0x6df587
6df584 mov esi, dword ptr [ebp - 0x48]
6df587 cmp dword ptr [edi], 0
6df58a jne 0x6df670
6df590 mov ecx, dword ptr [esi]
6df592 cmp ecx, 0x39
6df595 jne 0x6df5b7
6df597 push 4
6df599 lea ecx, [ebp - 0x6c]
6df59c call 0x7e9020
6df5a1 push 4
6df5a3 lea ecx, [ebp - 0x6c]
6df5a6 mov esi, eax
6df5a8 call 0x7e9020
6df5ad inc eax
6df5ae add eax, esi
6df5b0 mov dword ptr [edi], eax
6df5b2 jmp 0x6df670
6df5b7 xor eax, eax
6df5b9 cmp ecx, 0x35
6df5bc sete al
6df5bf inc eax
6df5c0 mov dword ptr [edi], eax
6df5c2 jmp 0x6df670
6df5c7 cmp dword ptr [edi], 0
6df5ca jne 0x6df670
6df5d0 mov dword ptr [edi], 1
6df5d6 jmp 0x6df670
6df5db cmp dword ptr [edi], 0
6df5de jne 0x6df670
6df5e4 mov ecx, dword ptr [0xc71678]
6df5ea mov al, dl
6df5ec xor al, 1
6df5ee movzx eax, al
6df5f1 push eax
6df5f2 lea ecx, [ecx + 0x1a740]
6df5f8 call 0x733ca0
6df5fd mov dword ptr [edi], eax
6df5ff test eax, eax
6df601 jne 0x6df670
6df603 lea ecx, [ebp - 0x6c]
6df606 mov dword ptr [esi], 0x12c
6df60c call 0x7e90f0
6df611 push 1
6df613 push 0xa
6df615 push 0xa
6df617 mov esi, eax
6df619 push 0x19
6df61b push esi
6df61c call 0x734180
6df621 movq xmm0, qword ptr [0xb1f66c]
6df629 mov ecx, dword ptr [0xb1f674]
6df62f push 0
6df631 push 1
6df633 push 1
6df635 push eax
6df636 lea eax, [ebp - 0x30]
6df639 mov dword ptr [ebp - 0x30], esi
6df63c push eax
6df63d movq qword ptr [ebp - 0x2c], xmm0
6df642 mov dword ptr [ebp - 0x24], ecx
6df645 call 0x865340
6df64a cmp byte ptr [ebp - 0x59], 0
6df64e mov dword ptr [edi], eax
6df650 je 0x6df670
6df652 mov edx, dword ptr [ebp - 0x48]
6df655 mov dword ptr [edx], 0x46
6df65b jmp 0x6df31b
6df660 push ecx
6df661 push 0xb678bc
6df666 push 1
6df668 call 0xa112c0
6df66d add esp, 0xc
6df670 mov ecx, dword ptr [0xc71678]
6df676 push 1
6df678 add ecx, 0x1baa8
6df67e push ecx
6df67f push 0xcb
6df684 call 0x9be080
6df689 test eax, eax
6df68b je 0x6df699
6df68d test dword ptr [ebp - 0x84], 0x8000
6df697 je 0x6df6be
6df699 mov eax, dword ptr [ebp - 0x48]
6df69c cmp dword ptr [eax], 0x28
6df69f jne 0x6df71c
6df6a1 mov ecx, dword ptr [0xc71678]
6df6a7 push 1
6df6a9 add ecx, 0x1baa8
6df6af push ecx
6df6b0 push 0xfa
6df6b5 call 0x9be080
6df6ba test eax, eax
6df6bc je 0x6df71c
6df6be mov edx, dword ptr [0xc71674]
6df6c4 mov ecx, dword ptr [ebp - 0x48]
6df6c7 test edx, edx
6df6c9 jne 0x6df725
6df6cb mov eax, dword ptr [ecx]
6df6cd cmp eax, 0xa
6df6d0 jne 0x6df6e6
6df6d2 mov esi, dword ptr [edi]
6df6d4 cmp esi, 1
6df6d7 je 0x6df6de
6df6d9 cmp esi, 9
6df6dc jne 0x6df6e6
6df6de mov dword ptr [edi], 5
6df6e4 mov eax, dword ptr [ecx]
6df6e6 cmp eax, 0x14
6df6e9 jne 0x6df6f8
6df6eb cmp dword ptr [edi], 1
6df6ee jne 0x6df6f8
6df6f0 mov dword ptr [edi], 4
6df6f6 mov eax, dword ptr [ecx]
6df6f8 cmp eax, 0x1e
6df6fb jne 0x6df70a
6df6fd cmp dword ptr [edi], 1
6df700 jne 0x6df725
6df702 mov dword ptr [edi], 3
6df708 mov eax, dword ptr [ecx]
6df70a cmp eax, 0x28
6df70d jne 0x6df725
6df70f cmp dword ptr [edi], 1
6df712 jne 0x6df725
6df714 mov dword ptr [edi], 2
6df71a jmp 0x6df725
6df71c mov ecx, dword ptr [ebp - 0x48]
6df71f mov edx, dword ptr [0xc71674]
6df725 mov esi, dword ptr [0xc71678]
6df72b cmp dword ptr [esi + 0x26584], 0x19
6df732 jne 0x6df777
6df734 cmp dword ptr [ecx], 0xa
6df737 jne 0x6df777
6df739 mov eax, dword ptr [edi]
6df73b cmp eax, 1
6df73e je 0x6df759
6df740 cmp eax, 2
6df743 je 0x6df759
6df745 cmp eax, 5
6df748 je 0x6df759
6df74a cmp eax, 0xa
6df74d je 0x6df759
6df74f cmp eax, 9
6df752 je 0x6df759
6df754 cmp eax, 0xc
6df757 jne 0x6df777
6df759 mov dword ptr [ecx], 0x14
6df75f cmp dword ptr [edi], 1
6df762 jne 0x6df76c
6df764 mov dword ptr [edi], 4
6df76a jmp 0x6df777
6df76c xor eax, eax
6df76e cmp dword ptr [edi], 5
6df771 sete al
6df774 inc eax
6df775 mov dword ptr [edi], eax
6df777 mov eax, dword ptr [esi + 0x26584]
6df77d cmp eax, 0x29
6df780 jne 0x6df868
6df786 test edx, edx
6df788 jne 0x6df846
6df78e cmp dword ptr [ecx], 0x64
6df791 jne 0x6df846
6df797 mov ecx, dword ptr [edi]
6df799 call 0x6dac60
6df79e test al, al
6df7a0 mov eax, dword ptr [ebp - 0x48]
6df7a3 jne 0x6df849
6df7a9 mov dword ptr [eax], 0x15e
6df7af lea ecx, [esi + 0x1a740]
6df7b5 mov al, byte ptr [ebp - 0x80]
6df7b8 xor al, 1
6df7ba movzx eax, al
6df7bd push eax
6df7be call 0x733ca0
6df7c3 mov dword ptr [edi], eax
6df7c5 test eax, eax
6df7c7 jne 0x6df840
6df7c9 mov eax, dword ptr [ebp - 0x48]
6df7cc lea ecx, [ebp - 0x6c]
6df7cf mov dword ptr [eax], 0x12c
6df7d5 call 0x7e90f0
6df7da push 1
6df7dc push 0xa
6df7de push 0xa
6df7e0 mov esi, eax
6df7e2 push 0x19
6df7e4 push esi
6df7e5 call 0x734180
6df7ea movq xmm0, qword ptr [0xb1f66c]
6df7f2 mov ecx, dword ptr [0xb1f674]
6df7f8 push 0
6df7fa push 1
6df7fc push 1
6df7fe push eax
6df7ff lea eax, [ebp - 0x20]
6df802 mov dword ptr [ebp - 0x20], esi
6df805 push eax
6df806 movq qword ptr [ebp - 0x1c], xmm0
6df80b mov dword ptr [ebp - 0x14], ecx
6df80e call 0x865340
6df813 cmp byte ptr [ebp - 0x59], 0
6df817 mov dword ptr [edi], eax
6df819 je 0x6df840
6df81b mov eax, dword ptr [ebp - 0x48]
6df81e lea ecx, [ebp - 0x6c]
6df821 mov esi, dword ptr [0xc71678]
6df827 mov dword ptr [eax], 0x46
6df82d call 0x7e90f0
6df832 push eax
6df833 lea ecx, [esi + 0x1a740]
6df839 call 0x734900
6df83e mov dword ptr [edi], eax
6df840 mov esi, dword ptr [0xc71678]
6df846 mov eax, dword ptr [ebp - 0x48]
6df849 cmp dword ptr [esi + 0x26584], 0x2b
6df850 jne 0x6df8a6
6df852 mov ecx, dword ptr [eax]
6df854 cmp ecx, 0x12c
6df85a je 0x6df892
6df85c cmp ecx, 0x46
6df85f je 0x6df8a0
6df861 cmp ecx, 0x5a
6df864 jne 0x6df8a6
6df866 jmp 0x6df8a0
6df868 cmp eax, 0x2b
6df86b jne 0x6df846
6df86d test edx, edx
6df86f jne 0x6df846
6df871 cmp dword ptr [ecx], 0x64
6df874 jne 0x6df846
6df876 mov ecx, dword ptr [edi]
6df878 call 0x6dac60
6df87d test al, al
6df87f mov eax, dword ptr [ebp - 0x48]
6df882 jne 0x6df849
6df884 mov dword ptr [eax], 0x12c
6df88a mov dword ptr [edi], 0
6df890 jmp 0x6df849
6df892 test dword ptr [edi], 0x8000
6df898 jne 0x6df8a0
6df89a mov dword ptr [edi], 0
6df8a0 mov dword ptr [eax], 0x12c
6df8a6 mov eax, dword ptr [eax]
6df8a8 mov ecx, dword ptr [ebp + 0x10]
6df8ab mov dword ptr [ebp - 0x44], ecx
6df8ae cmp eax, 0x28
6df8b1 jne 0x6df8f5
6df8b3 lea ecx, [esi + 0x1baa8]
6df8b9 push ecx
6df8ba call 0x9be670
6df8bf test al, al
6df8c1 je 0x6dfdb1
6df8c7 mov eax, dword ptr [edi]
6df8c9 cmp eax, 3
6df8cc je 0x6dfdb1
6df8d2 cmp eax, 5
6df8d5 je 0x6dfdb1
6df8db cmp eax, 6
6df8de je 0x6dfdb1
6df8e4 mov eax, dword ptr [ebp - 0x48]
6df8e7 mov dword ptr [eax], 0x2a
6df8ed mov dword ptr [edi], 1
6df8f3 mov eax, dword ptr [eax]
6df8f5 cmp eax, 0x14
6df8f8 je 0x6df903
6df8fa cmp eax, 0x1e
6df8fd jne 0x6dfdb1
6df903 mov eax, dword ptr [esi + 0x269c8]
6df909 cmp eax, 2
6df90c je 0x6dfdb1
6df912 cmp eax, 3
6df915 je 0x6dfdb1
6df91b cmp dword ptr [esi], 6
6df91e jle 0x6dfdb1
6df924 cmp dword ptr [0xc71674], 0
6df92b jne 0x6dfdb1
6df931 cmp dword ptr [0xc7ec68], 2
6df938 jge 0x6dfdb1
6df93e lea ecx, [esi + 0x1baa8]
6df944 push 0xa5
6df949 call 0x44bfb0
6df94e test al, al
6df950 je 0x6dfdab
6df956 xor eax, eax
6df958 xor ecx, ecx
6df95a mov dword ptr [ebp - 0x78], eax
6df95d mov dword ptr [ebp - 0x74], ecx
6df960 mov dword ptr [ebp - 0x70], eax
6df963 mov edx, dword ptr [ebp - 0x48]
6df966 mov dword ptr [ebp - 4], 3
6df96d cmp dword ptr [edx], 0x14
6df970 jne 0x6df998
6df972 lea eax, [ebp - 0x108]
6df978 mov dword ptr [ebp - 0x108], ecx
6df97e push eax
6df97f push ecx
6df980 lea ecx, [ebp - 0x78]
6df983 mov dword ptr [ebp - 0x104], 8
6df98d call 0x4a11c0
6df992 mov ecx, dword ptr [ebp - 0x74]
6df995 mov eax, dword ptr [ebp - 0x78]
6df998 mov esi, ecx
6df99a xor edx, edx
6df99c sub esi, eax
6df99e sar esi, 3
6df9a1 test esi, esi
6df9a3 je 0x6df9b0
6df9a5 cmp dword ptr [eax + edx*8], 0x28
6df9a9 je 0x6df9de
6df9ab inc edx
6df9ac cmp edx, esi
6df9ae jb 0x6df9a5
6df9b0 mov dword ptr [ebp - 0x110], 0x28
6df9ba mov dword ptr [ebp - 0x10c], 8
6df9c4 cmp ecx, dword ptr [ebp - 0x70]
6df9c7 je 0x6df9ef
6df9c9 mov dword ptr [ecx], 0x28
6df9cf mov dword ptr [ecx + 4], 8
6df9d6 add ecx, 8
6df9d9 mov dword ptr [ebp - 0x74], ecx
6df9dc jmp 0x6dfa05
6df9de add dword ptr [eax + edx*8 + 4], 8
6df9e3 jns 0x6dfa05
6df9e5 mov dword ptr [eax + edx*8 + 4], 0
6df9ed jmp 0x6dfa05
6df9ef lea eax, [ebp - 0x110]
6df9f5 push eax
6df9f6 push ecx
6df9f7 lea ecx, [ebp - 0x78]
6df9fa call 0x4a11c0
6df9ff mov ecx, dword ptr [ebp - 0x74]
6dfa02 mov eax, dword ptr [ebp - 0x78]
6dfa05 mov esi, ecx
6dfa07 xor edx, edx
6dfa09 sub esi, eax
6dfa0b sar esi, 3
6dfa0e test esi, esi
6dfa10 je 0x6dfa1d
6dfa12 cmp dword ptr [eax + edx*8], 0xa
6dfa16 je 0x6dfa4b
6dfa18 inc edx
6dfa19 cmp edx, esi
6dfa1b jb 0x6dfa12
6dfa1d mov dword ptr [ebp - 0x118], 0xa
6dfa27 mov dword ptr [ebp - 0x114], 8
6dfa31 cmp ecx, dword ptr [ebp - 0x70]
6dfa34 je 0x6dfa5c
6dfa36 mov dword ptr [ecx], 0xa
6dfa3c mov dword ptr [ecx + 4], 8
6dfa43 add ecx, 8
6dfa46 mov dword ptr [ebp - 0x74], ecx
6dfa49 jmp 0x6dfa72
6dfa4b add dword ptr [eax + edx*8 + 4], 8
6dfa50 jns 0x6dfa72
6dfa52 mov dword ptr [eax + edx*8 + 4], 0
6dfa5a jmp 0x6dfa72
6dfa5c lea eax, [ebp - 0x118]
6dfa62 push eax
6dfa63 push ecx
6dfa64 lea ecx, [ebp - 0x78]
6dfa67 call 0x4a11c0
6dfa6c mov ecx, dword ptr [ebp - 0x74]
6dfa6f mov eax, dword ptr [ebp - 0x78]
6dfa72 mov esi, ecx
6dfa74 xor edx, edx
6dfa76 sub esi, eax
6dfa78 sar esi, 3
6dfa7b test esi, esi
6dfa7d je 0x6dfa8b
6dfa7f nop 
6dfa80 cmp dword ptr [eax + edx*8], 0x46
6dfa84 je 0x6dfab9
6dfa86 inc edx
6dfa87 cmp edx, esi
6dfa89 jb 0x6dfa80
6dfa8b mov dword ptr [ebp - 0x120], 0x46
6dfa95 mov dword ptr [ebp - 0x11c], 5
6dfa9f cmp ecx, dword ptr [ebp - 0x70]
6dfaa2 je 0x6dfaca
6dfaa4 mov dword ptr [ecx], 0x46
6dfaaa mov dword ptr [ecx + 4], 5
6dfab1 add ecx, 8
6dfab4 mov dword ptr [ebp - 0x74], ecx
6dfab7 jmp 0x6dfae0
6dfab9 add dword ptr [eax + edx*8 + 4], 5
6dfabe jns 0x6dfae0
6dfac0 mov dword ptr [eax + edx*8 + 4], 0
6dfac8 jmp 0x6dfae0
6dfaca lea eax, [ebp - 0x120]
6dfad0 push eax
6dfad1 push ecx
6dfad2 lea ecx, [ebp - 0x78]
6dfad5 call 0x4a11c0
6dfada mov ecx, dword ptr [ebp - 0x74]
6dfadd mov eax, dword ptr [ebp - 0x78]
6dfae0 mov esi, ecx
6dfae2 xor edx, edx
6dfae4 sub esi, eax
6dfae6 sar esi, 3
6dfae9 test esi, esi
6dfaeb je 0x6dfafe
6dfaed nop dword ptr [eax]
6dfaf0 cmp dword ptr [eax + edx*8], 0x12c
6dfaf7 je 0x6dfb2c
6dfaf9 inc edx
6dfafa cmp edx, esi
6dfafc jb 0x6dfaf0
6dfafe mov dword ptr [ebp - 0x128], 0x12c
6dfb08 mov dword ptr [ebp - 0x124], 5
6dfb12 cmp ecx, dword ptr [ebp - 0x70]
6dfb15 je 0x6dfb3d
6dfb17 mov dword ptr [ecx], 0x12c
6dfb1d mov dword ptr [ecx + 4], 5
6dfb24 add ecx, 8
6dfb27 mov dword ptr [ebp - 0x74], ecx
6dfb2a jmp 0x6dfb53
6dfb2c add dword ptr [eax + edx*8 + 4], 5
6dfb31 jns 0x6dfb53
6dfb33 mov dword ptr [eax + edx*8 + 4], 0
6dfb3b jmp 0x6dfb53
6dfb3d lea eax, [ebp - 0x128]
6dfb43 push eax
6dfb44 push ecx
6dfb45 lea ecx, [ebp - 0x78]
6dfb48 call 0x4a11c0
6dfb4d mov ecx, dword ptr [ebp - 0x74]
6dfb50 mov eax, dword ptr [ebp - 0x78]
6dfb53 mov esi, ecx
6dfb55 xor edx, edx
6dfb57 sub esi, eax
6dfb59 sar esi, 3
6dfb5c test esi, esi
6dfb5e je 0x6dfb6e
6dfb60 cmp dword ptr [eax + edx*8], 0x15e
6dfb67 je 0x6dfb9c
6dfb69 inc edx
6dfb6a cmp edx, esi
6dfb6c jb 0x6dfb60
6dfb6e mov dword ptr [ebp - 0x130], 0x15e
6dfb78 mov dword ptr [ebp - 0x12c], 2
6dfb82 cmp ecx, dword ptr [ebp - 0x70]
6dfb85 je 0x6dfbad
6dfb87 mov dword ptr [ecx], 0x15e
6dfb8d mov dword ptr [ecx + 4], 2
6dfb94 add ecx, 8
6dfb97 mov dword ptr [ebp - 0x74], ecx
6dfb9a jmp 0x6dfbc3
6dfb9c add dword ptr [eax + edx*8 + 4], 2
6dfba1 jns 0x6dfbc3
6dfba3 mov dword ptr [eax + edx*8 + 4], 0
6dfbab jmp 0x6dfbc3
6dfbad lea eax, [ebp - 0x130]
6dfbb3 push eax
6dfbb4 push ecx
6dfbb5 lea ecx, [ebp - 0x78]
6dfbb8 call 0x4a11c0
6dfbbd mov ecx, dword ptr [ebp - 0x74]
6dfbc0 mov eax, dword ptr [ebp - 0x78]
6dfbc3 mov esi, ecx
6dfbc5 xor edx, edx
6dfbc7 sub esi, eax
6dfbc9 sar esi, 3
6dfbcc test esi, esi
6dfbce je 0x6dfbdb
6dfbd0 cmp dword ptr [eax + edx*8], 0x5a
6dfbd4 je 0x6dfc09
6dfbd6 inc edx
6dfbd7 cmp edx, esi
6dfbd9 jb 0x6dfbd0
6dfbdb mov dword ptr [ebp - 0x178], 0x5a
6dfbe5 mov dword ptr [ebp - 0x174], 2
6dfbef cmp ecx, dword ptr [ebp - 0x70]
6dfbf2 je 0x6dfc1a
6dfbf4 mov dword ptr [ecx], 0x5a
6dfbfa mov dword ptr [ecx + 4], 2
6dfc01 add ecx, 8
6dfc04 mov dword ptr [ebp - 0x74], ecx
6dfc07 jmp 0x6dfc2a
6dfc09 add dword ptr [eax + edx*8 + 4], 2
6dfc0e jns 0x6dfc2a
6dfc10 mov dword ptr [eax + edx*8 + 4], 0
6dfc18 jmp 0x6dfc2a
6dfc1a lea eax, [ebp - 0x178]
6dfc20 push eax
6dfc21 push ecx
6dfc22 lea ecx, [ebp - 0x78]
6dfc25 call 0x4a11c0
6dfc2a sub esp, 0x10
6dfc2d lea ecx, [ebp - 0x6c]
6dfc30 mov esi, esp
6dfc32 push 0x23
6dfc34 call 0x7e90f0
6dfc39 push eax
6dfc3a mov ecx, esi
6dfc3c call 0x7e8f90
6dfc41 lea ecx, [ebp - 0x78]
6dfc44 call 0x49cbf0
6dfc49 mov esi, dword ptr [ebp - 0x48]
6dfc4c mov dword ptr [esi], eax
6dfc4e test eax, eax
6dfc50 jne 0x6dfc84
6dfc52 cmp byte ptr [ebp - 0x44], al
6dfc55 jne 0x6dfd79
6dfc5b dec dword ptr [0xc7ec68]
6dfc61 mov ecx, dword ptr [ebp - 0x78]
6dfc64 mov dword ptr [esi], 0xffffffff
6dfc6a test ecx, ecx
6dfc6c je 0x6dfc7d
6dfc6e mov eax, dword ptr [ebp - 0x70]
6dfc71 sub eax, ecx
6dfc73 sar eax, 3
6dfc76 push eax
6dfc77 push ecx
6dfc78 call 0x426940
6dfc7d xor al, al
6dfc7f jmp 0x6dfe74
6dfc84 mov ecx, dword ptr [0xc71678]
6dfc8a push 0xa5
6dfc8f lea ecx, [ecx + 0x1baa8]
6dfc95 call 0x9be6b0
6dfc9a mov dword ptr [ebp - 0x84], eax
6dfca0 test eax, eax
6dfca2 je 0x6dfd58
6dfca8 push 0xa5
6dfcad mov ecx, eax
6dfcaf call 0x7cb6e0
6dfcb4 sub eax, 2
6dfcb7 je 0x6dfccb
6dfcb9 sub eax, 1
6dfcbc jne 0x6dfd58
6dfcc2 mov dword ptr [ebp - 0x7c], 0x14
6dfcc9 jmp 0x6dfcd2
6dfccb mov dword ptr [ebp - 0x7c], 0xa
6dfcd2 mov eax, edi
6dfcd4 mov dword ptr [eax], 0
6dfcda mov ecx, dword ptr [ebp - 0x84]
6dfce0 mov edx, dword ptr [ecx + 0x1780]
6dfce6 mov eax, edx
6dfce8 sub eax, dword ptr [ecx + 0x177c]
6dfcee sar eax, 4
6dfcf1 cmp eax, 0xa5
6dfcf6 jg 0x6dfd13
6dfcf8 push 0xb64a88
6dfcfd push 0x10
6dfcff call 0xa112c0
6dfd04 mov ecx, dword ptr [ebp - 0x84]
6dfd0a add esp, 8
6dfd0d mov edx, dword ptr [ecx + 0x1780]
6dfd13 mov eax, dword ptr [ecx + 0x177c]
6dfd19 sub edx, eax
6dfd1b sar edx, 4
6dfd1e push 0x64
6dfd20 lea ecx, [edx - 1]
6dfd23 mov edx, 0xa5
6dfd28 cmp ecx, edx
6dfd2a cmova ecx, edx
6dfd2d shl ecx, 4
6dfd30 add ecx, eax
6dfd32 call 0x7e9020
6dfd37 cmp eax, dword ptr [ebp - 0x7c]
6dfd3a jae 0x6dfd5e
6dfd3c mov eax, dword ptr [esi]
6dfd3e cmp eax, 0xa
6dfd41 je 0x6dfd50
6dfd43 cmp eax, 0x28
6dfd46 jne 0x6dfd5e
6dfd48 mov dword ptr [edi], 2
6dfd4e jmp 0x6dfd5e
6dfd50 mov dword ptr [edi], 5
6dfd56 jmp 0x6dfd5e
6dfd58 mov dword ptr [edi], 0
6dfd5e push dword ptr [ebp - 0x44]
6dfd61 lea ecx, [ebp - 0x6c]
6dfd64 push dword ptr [ebp - 0x80]
6dfd67 push edi
6dfd68 call 0x7e90f0
6dfd6d mov edx, esi
6dfd6f mov ecx, eax
6dfd71 call 0x6ddcd0
6dfd76 add esp, 0xc
6dfd79 mov dword ptr [ebp - 4], 0xffffffff
6dfd80 mov ecx, dword ptr [ebp - 0x78]
6dfd83 test ecx, ecx
6dfd85 je 0x6dfdab
6dfd87 mov eax, dword ptr [ebp - 0x70]
6dfd8a sub eax, ecx
6dfd8c sar eax, 3
6dfd8f push eax
6dfd90 push ecx
6dfd91 call 0x426940
6dfd96 mov dword ptr [ebp - 0x78], 0
6dfd9d mov dword ptr [ebp - 0x74], 0
6dfda4 mov dword ptr [ebp - 0x70], 0
6dfdab mov esi, dword ptr [0xc71678]
6dfdb1 cmp byte ptr [ebp - 0x44], 0
6dfdb5 je 0x6dfe6c
6dfdbb mov eax, dword ptr [esi + 0x1baac]
6dfdc1 add esi, 0x1baa8
6dfdc7 xor edx, edx
6dfdc9 mov dword ptr [ebp - 0x84], edx
6dfdcf sub eax, dword ptr [esi]
6dfdd1 sar eax, 2
6dfdd4 test eax, eax
6dfdd6 je 0x6dfe43
6dfdd8 mov ecx, dword ptr [esi + 4]
6dfddb mov eax, ecx
6dfddd sub eax, dword ptr [esi]
6dfddf sar eax, 2
6dfde2 test eax, eax
6dfde4 jne 0x6dfdfe
6dfde6 push 0xb7e6bc
6dfdeb push 0x10
6dfded call 0xa112c0
6dfdf2 mov ecx, dword ptr [esi + 4]
6dfdf5 add esp, 8
6dfdf8 mov edx, dword ptr [ebp - 0x84]
6dfdfe mov eax, dword ptr [esi]
6dfe00 sub ecx, eax
6dfe02 sar ecx, 2
6dfe05 cmp edx, ecx
6dfe07 jae 0x6dfe0c
6dfe09 lea eax, [eax + edx*4]
6dfe0c mov eax, dword ptr [eax]
6dfe0e cmp dword ptr [eax + 0x2c], 0
6dfe12 jne 0x6dfe24
6dfe14 mov eax, dword ptr [eax + 0x13c0]
6dfe1a cmp eax, 0xe
6dfe1d je 0x6dfe24
6dfe1f cmp eax, 0x21
6dfe22 jne 0x6dfe6c
6dfe24 mov esi, dword ptr [0xc71678]
6dfe2a inc edx
6dfe2b add esi, 0x1baa8
6dfe31 mov dword ptr [ebp - 0x84], edx
6dfe37 mov eax, dword ptr [esi + 4]
6dfe3a sub eax, dword ptr [esi]
6dfe3c sar eax, 2
6dfe3f cmp edx, eax
6dfe41 jb 0x6dfdd8
6dfe43 mov esi, dword ptr [ebp - 0x48]
6dfe46 cmp dword ptr [esi], 0xa
6dfe49 jne 0x6dfe6c
6dfe4b lea ecx, [ebp - 0x6c]
6dfe4e call 0x7e90f0
6dfe53 test byte ptr [ebp - 0x6c], 1
6dfe57 mov eax, 0x28
6dfe5c mov ecx, 0x1e
6dfe61 cmove eax, ecx
6dfe64 mov dword ptr [esi], eax
6dfe66 mov dword ptr [edi], 1
6dfe6c dec dword ptr [0xc7ec68]
6dfe72 mov al, 1
6dfe74 mov ecx, dword ptr [ebp - 0xc]
6dfe77 mov dword ptr fs:[0], ecx
6dfe7e pop ecx
6dfe7f pop edi
6dfe80 pop esi
6dfe81 mov ecx, dword ptr [ebp - 0x10]
6dfe84 xor ecx, ebp
6dfe86 call 0xaef12b
6dfe8b mov esp, ebp
6dfe8d pop ebp
6dfe8e ret 
6dfe8f nop 
6dfe90 mov dh, 0xe7
6dfe92 insd dword ptr es:[edi], dx
6dfe93 add byte ptr [esp + ebp*8 - 0x1216ff93], ch
6dfe9a insd dword ptr es:[edi], dx
6dfe9b add cl, ch
6dfe9d out dx, eax
6dfe9e insd dword ptr es:[edi], dx
6dfe9f add byte ptr [eax - 0xa], dh
6dfea2 insd dword ptr es:[edi], dx
6dfea3 add byte ptr [ecx + 0x73006df0], dl
6dfea9 repne insd dword ptr es:[edi], dx
6dfeab add bh, al
6dfead cmc 
6dfeae insd dword ptr es:[edi], dx
6dfeaf add byte ptr [ebp + 0x53006df2], dl
6dfeb5 repne insd dword ptr es:[edi], dx
6dfeb7 add byte ptr [ebp + 0x12006df4], ch
6dfebd rep insd dword ptr es:[edi], dx
6dfebf add byte ptr [ebx + 0x3c006df3], bh
6dfec5 rep insd dword ptr es:[edi], dx
6dfec7 add byte ptr [eax + 0x60006df3], dh
6dfecd imul byte ptr [ebp]
6dfed0 add byte ptr [edi], cl
