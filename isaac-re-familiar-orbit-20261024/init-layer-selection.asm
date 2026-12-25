60e780: jo 0x60e78f
60e782: add byte ptr [eax], al
60e784: add al, byte ptr [eax]
60e786: add byte ptr [eax], al
60e788: jmp 0x60e7d5
60e78a: mov ecx, edi
60e78c: call 0x436260
60e791: cmp word ptr [eax + 0x18c], 0
60e799: jl 0x60e7b4
60e79b: mov ecx, edi
60e79d: call 0x436260
60e7a2: movsx eax, word ptr [eax + 0x18c]
60e7a9: add eax, 7
60e7ac: mov dword ptr [edi + 0xd70], eax
60e7b2: jmp 0x60e7d5
60e7b4: or eax, 0xffffffff
60e7b7: mov dword ptr [edi + 0xd70], eax
60e7bd: jmp 0x60e7d5
60e7bf: mov dword ptr [edi + 0xd70], 8
60e7c9: jmp 0x60e7d5
60e7cb: mov dword ptr [edi + 0xd70], 0xa
60e7d5: cmp byte ptr [edi + 0xd77], 0
60e7dc: je 0x60e7ed
60e7de: mov dword ptr [edi + 0xd70], 0xffffffff
60e7e8: jmp 0x60ebf7
60e7ed: mov esi, dword ptr [edi + 0xd70]
60e7f3: mov dword ptr [ebp - 0xec], esi
60e7f9: test esi, esi
60e7fb: js 0x60ebf7
60e801: cmp byte ptr [edi + 0x172], 0
60e808: je 0x60ebf7
60e80e: mov eax, dword ptr [edi + 0x28]
60e811: cmp eax, 3
60e814: jne 0x60e845
60e816: cmp dword ptr [edi + 0x2c], 0xce
60e81d: jne 0x60e825
60e81f: cmp dword ptr [edi + 0x30], 0x4d
60e823: je 0x60e83c
60e825: cmp eax, 3
60e828: jne 0x60e845
60e82a: cmp dword ptr [edi + 0x2c], 0xce
60e831: jne 0x60e845
60e833: cmp dword ptr [edi + 0x30], 0x12a
60e83a: jne 0x60e845
60e83c: mov byte ptr [ebp - 0xe5], 1
60e843: jmp 0x60e84c
60e845: mov byte ptr [ebp - 0xe5], 0
60e84c: mov eax, dword ptr [0xc71678]
60e851: push 0
60e853: push 0
60e855: push -1
60e857: mov ecx, dword ptr [eax + 0x18300]
60e85d: lea eax, [ebp - 0x20]
60e860: push -1
60e862: push 3
60e864: add ecx, 0x1218
60e86a: push eax
60e86b: call 0x41af60
60e870: mov dword ptr [ebp - 4], 2
60e877: lea ecx, [ebp - 0x38]
60e87a: mov eax, dword ptr [ebp - 0x14]
60e87d: inc eax
60e87e: push eax
60e87f: call 0x4174c0
60e884: mov byte ptr [ebp - 4], 3
60e888: xor eax, eax
60e88a: mov edx, dword ptr [ebp - 0x1c]
60e88d: mov ecx, dword ptr [ebp - 0x14]
60e890: mov dword ptr [ebp - 0xf8], edx
60e896: mov edx, dword ptr [ebp - 0x34]
60e899: mov dword ptr [ebp - 0xf0], eax
60e89f: mov dword ptr [ebp - 0x100], edx
60e8a5: test ecx, ecx
60e8a7: je 0x60e997
60e8ad: mov edx, dword ptr [ebp - 0xf8]
60e8b3: nop dword ptr [eax]
60e8b7: nop word ptr [eax + eax]
60e8c0: mov eax, dword ptr [edx + eax*4]
60e8c3: cmp byte ptr [eax + 0x172], 0
60e8ca: je 0x60e982
60e8d0: cmp eax, edi
60e8d2: je 0x60e982
60e8d8: push 0
60e8da: push 0xc5d678
60e8df: push 0xc5d5dc
60e8e4: push 0
60e8e6: push eax
60e8e7: call 0xaf08b1
60e8ec: add esp, 0x14
60e8ef: mov dword ptr [ebp - 0xfc], eax
60e8f5: cmp dword ptr [eax + 0xd70], esi
60e8fb: jne 0x60e979
60e8fd: mov ecx, edi
60e8ff: call 0x612330
60e904: mov ecx, dword ptr [ebp - 0xfc]
60e90a: mov esi, eax
60e90c: call 0x612330
60e911: cmp eax, esi
60e913: jne 0x60e973
60e915: mov esi, dword ptr [ebp - 0xfc]
60e91b: cmp dword ptr [esi + 0x28], 3
60e91f: jne 0x60e940
60e921: cmp dword ptr [esi + 0x2c], 0xce
60e928: jne 0x60e940
60e92a: cmp dword ptr [esi + 0x30], 0x4d
60e92e: je 0x60e939
60e930: cmp dword ptr [esi + 0x30], 0x12a
60e937: jne 0x60e940
60e939: mov byte ptr [ebp - 0xe5], 1
60e940: mov eax, dword ptr [ebp - 0x2c]
60e943: inc eax
60e944: mov dword ptr [ebp - 0xfc], eax
60e94a: cmp eax, dword ptr [ebp - 0x30]
60e94d: jbe 0x60e964
60e94f: push 0xb1b740
60e954: push 0x10
60e956: call 0xa112c0
60e95b: mov eax, dword ptr [ebp - 0xfc]
60e961: add esp, 8
60e964: mov ecx, dword ptr [ebp - 0x2c]
60e967: mov edx, dword ptr [ebp - 0x100]
60e96d: mov dword ptr [ebp - 0x2c], eax
60e970: mov dword ptr [edx + ecx*4], esi
60e973: mov esi, dword ptr [ebp - 0xec]
60e979: mov ecx, dword ptr [ebp - 0x14]
60e97c: mov edx, dword ptr [ebp - 0xf8]
60e982: mov eax, dword ptr [ebp - 0xf0]
60e988: inc eax
60e989: mov dword ptr [ebp - 0xf0], eax
60e98f: cmp eax, ecx
60e991: jb 0x60e8c0
60e997: cmp byte ptr [ebp - 0xe5], 0
60e99e: movss xmm0, dword ptr [0xbaa454]
60e9a6: movss dword ptr [ebp - 0xfc], xmm0
60e9ae: je 0x60e9c0
60e9b0: movss xmm0, dword ptr [0xbaa630]
60e9b8: movss dword ptr [ebp - 0xfc], xmm0
60e9c0: mov ecx, dword ptr [edi + 0x410]
60e9c6: push 0
60e9c8: push 0x117
60e9cd: call 0x7706e0
60e9d2: test al, al
60e9d4: je 0x60e9e6
60e9d6: movss xmm0, dword ptr [0xbaa230]
60e9de: movss dword ptr [ebp - 0xfc], xmm0
60e9e6: mov esi, dword ptr [ebp - 0x2c]
60e9e9: lea ecx, [esi + 1]
60e9ec: mov dword ptr [ebp - 0x104], ecx
60e9f2: cmp ecx, dword ptr [ebp - 0x30]
60e9f5: jbe 0x60ea09
60e9f7: push 0xb1b740
60e9fc: push 0x10
60e9fe: call 0xa112c0
60ea03: add esp, 8
60ea06: lea ecx, [esi + 1]
60ea09: mov edx, dword ptr [ebp - 0x100]
60ea0f: mov eax, dword ptr [ebp - 0xec]
60ea15: mov dword ptr [ebp - 0x2c], ecx
60ea18: mov dword ptr [edx + esi*4], edi
60ea1b: test eax, eax
60ea1d: jle 0x60ea2b
60ea1f: cmp eax, 0xa
60ea22: jl 0x60ea2d
60ea24: mov eax, 0xa
60ea29: jmp 0x60ea2d
60ea2b: xor eax, eax
60ea2d: lea eax, [eax + eax*4]
60ea30: xor esi, esi
60ea32: shl eax, 2
60ea35: mov dword ptr [ebp - 0xf0], eax
60ea3b: test ecx, ecx
60ea3d: je 0x60eb28
60ea43: movd xmm0, ecx
60ea47: mov eax, ecx
60ea49: cvtdq2pd xmm0, xmm0
60ea4d: shr eax, 0x1f
60ea50: addsd xmm0, qword ptr [eax*8 + 0xbacb00]
60ea59: cvtpd2ps xmm0, xmm0
60ea5d: movss dword ptr [ebp - 0xec], xmm0
60ea65: nop word ptr [eax + eax]
60ea70: push 0
60ea72: push 0xc5d678
60ea77: push 0xc5d5dc
60ea7c: push 0
60ea7e: push dword ptr [edx + esi*4]
60ea81: call 0xaf08b1
60ea86: movd xmm0, esi
60ea8a: add esp, 0x14
60ea8d: cvtdq2ps xmm0, xmm0
60ea90: mov dword ptr [ebp - 0x110], eax
60ea96: push 0
60ea98: push 0x70
60ea9a: mulss xmm0, dword ptr [0xbaa7a8]
60eaa2: divss xmm0, dword ptr [ebp - 0xec]
