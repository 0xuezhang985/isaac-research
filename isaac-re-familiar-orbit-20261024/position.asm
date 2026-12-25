006139b0: push ebp
006139b1: mov ebp, esp
006139b3: and esp, 0xfffffff8
006139b6: sub esp, 0x14
006139b9: push ebx
006139ba: mov ebx, ecx
006139bc: push esi
006139bd: push edi
006139be: cmp byte ptr [ebx + 0xd77], 0
006139c5: je 0x6139e4
006139c7: mov eax, dword ptr [ebp + 8]
006139ca: mov edx, dword ptr [ebx + 0xd90]
006139d0: mov ecx, dword ptr [ebx + 0xd94]
006139d6: mov dword ptr [eax], edx
006139d8: mov dword ptr [eax + 4], ecx
006139db: pop edi
006139dc: pop esi
006139dd: pop ebx
006139de: mov esp, ebp
006139e0: pop ebp
006139e1: ret 8
006139e4: mov ecx, dword ptr [ebx + 0x410]
006139ea: push 0
006139ec: push 0x6d
006139ee: call 0x771550
006139f3: test al, al
006139f5: je 0x613a35
006139f7: cmp dword ptr [ebx + 0x2c], 0x2b
006139fb: je 0x613a35
006139fd: lea eax, [esp + 0x18]
00613a01: mov ecx, ebx
00613a03: push eax
00613a04: call 0x634260
00613a09: mov ecx, dword ptr [ebp + 0xc]
00613a0c: mov edx, eax
00613a0e: mov eax, dword ptr [ebp + 8]
00613a11: movss xmm0, dword ptr [edx]
00613a15: addss xmm0, dword ptr [ecx]
00613a19: movss dword ptr [eax], xmm0
00613a1d: movss xmm0, dword ptr [edx + 4]
00613a22: addss xmm0, dword ptr [ecx + 4]
00613a27: movss dword ptr [eax + 4], xmm0
00613a2c: pop edi
00613a2d: pop esi
00613a2e: pop ebx
00613a2f: mov esp, ebp
00613a31: pop ebp
00613a32: ret 8
00613a35: movss xmm0, dword ptr [ebx + 0xd90]
00613a3d: ucomiss xmm0, dword ptr [0xc7b640]
00613a44: lahf 
00613a45: test ah, 0x44
00613a48: jp 0x613a5f
00613a4a: movss xmm0, dword ptr [ebx + 0xd94]
00613a52: ucomiss xmm0, dword ptr [0xc7b644]
00613a59: lahf 
00613a5a: test ah, 0x44
00613a5d: jnp 0x613a66
00613a5f: mov ecx, ebx
00613a61: call 0x6348d0
00613a66: mov eax, dword ptr [0xc7169c]
00613a6b: mov eax, dword ptr [eax + 0x4abbc]
00613a71: and eax, 0x80000001
00613a76: jns 0x613a7d
00613a78: dec eax
00613a79: or eax, 0xfffffffe
00613a7c: inc eax
00613a7d: xorps xmm2, xmm2
00613a80: movss xmm1, dword ptr [0xbaa7a8]
00613a88: cvtsi2ss xmm2, eax
00613a8c: mov eax, dword ptr [0xc71678]
00613a91: xorps xmm0, xmm0
00613a94: cvtsi2ss xmm0, dword ptr [eax + 0x264f8]
00613a9c: mulss xmm2, dword ptr [0xbaa2d0]
00613aa4: addss xmm2, xmm0
00613aa8: movss xmm0, dword ptr [ebx + 0xd60]
00613ab0: mulss xmm2, dword ptr [ebx + 0xd6c]
00613ab8: mulss xmm2, dword ptr [0xbaa708]
00613ac0: mulss xmm2, dword ptr [0xbaa2d0]
00613ac8: subss xmm0, xmm2
00613acc: call 0x499d20
00613ad1: mov eax, dword ptr [ebx + 0x2c]
00613ad4: movss dword ptr [esp + 0x10], xmm0
00613ada: cmp eax, 0x23
00613add: jne 0x613b59
00613adf: push 1
00613ae1: push 0xb1b4cc
00613ae6: lea ecx, [ebx + 0x48]
00613ae9: call 0x40a5d0
00613aee: test al, al
00613af0: je 0x613b17
00613af2: mov eax, dword ptr [ebx + 0x7c]
00613af5: test eax, eax
00613af7: je 0x613b17
00613af9: movss xmm1, dword ptr [0xbaa7a4]
00613b01: lea ecx, [ebx + 0x78]
00613b04: call 0x408e00
00613b09: mov eax, dword ptr [ebx + 0x7c]
00613b0c: test eax, eax
00613b0e: je 0x613b17
00613b10: mov byte ptr [ebx + 0x8c], 0
00613b17: movss xmm0, dword ptr [esp + 0x10]
00613b1d: lea ecx, [ebx + 0x48]
00613b20: mulss xmm0, dword ptr [0xbaaa78]
00613b28: push 0
00613b2a: movss dword ptr [esp + 0x18], xmm0
00613b30: divss xmm0, dword ptr [0xbaa708]
00613b38: movss dword ptr [esp + 0x1c], xmm0
00613b3e: call 0x40b220
00613b43: movss xmm0, dword ptr [esp + 0x18]
00613b49: movss dword ptr [eax + 0x3c], xmm0
00613b4e: mov eax, dword ptr [ebx + 0x2c]
00613b51: movss xmm0, dword ptr [esp + 0x14]
00613b57: jmp 0x613b61
00613b59: mulss xmm0, dword ptr [0xbaaa78]
00613b61: cmp eax, 0x7e
00613b64: jne 0x613b89
00613b66: divss xmm0, dword ptr [0xbaa708]
00613b6e: lea ecx, [ebx + 0x48]
00613b71: push 0
00613b73: movss dword ptr [esp + 0x18], xmm0
00613b79: call 0x40b220
00613b7e: movss xmm0, dword ptr [esp + 0x14]
00613b84: movss dword ptr [eax + 0x3c], xmm0
00613b89: mov ecx, dword ptr [ebx + 0xd70]
00613b8f: test ecx, ecx
00613b91: jns 0x613bac
00613b93: mov eax, dword ptr [ebp + 0xc]
00613b96: mov ecx, dword ptr [eax]
00613b98: mov edx, dword ptr [eax + 4]
00613b9b: mov eax, dword ptr [ebp + 8]
00613b9e: mov dword ptr [eax], ecx
00613ba0: mov dword ptr [eax + 4], edx
00613ba3: pop edi
00613ba4: pop esi
00613ba5: pop ebx
00613ba6: mov esp, ebp
00613ba8: pop ebp
00613ba9: ret 8
00613bac: movss xmm0, dword ptr [esp + 0x10]
00613bb2: xor eax, eax
00613bb4: test ecx, ecx
00613bb6: cmovle ecx, eax
00613bb9: mov eax, 0xa
00613bbe: cmp ecx, eax
00613bc0: cmovl eax, ecx
00613bc3: lea eax, [eax + eax*4]
00613bc6: addss xmm0, dword ptr [eax*4 + 0xc34140]
00613bcf: movss dword ptr [esp + 0x10], xmm0
00613bd5: call 0x41d540
00613bda: mulss xmm0, dword ptr [ebx + 0xd64]
00613be2: mov esi, dword ptr [ebp + 0xc]
00613be5: mov edi, dword ptr [ebp + 8]
00613be8: addss xmm0, dword ptr [esi]
00613bec: movss dword ptr [edi], xmm0
00613bf0: movss xmm0, dword ptr [esp + 0x10]
00613bf6: call 0x41d520
00613bfb: mulss xmm0, dword ptr [ebx + 0xd68]
00613c03: mov eax, edi
00613c05: addss xmm0, dword ptr [esi + 4]
00613c0a: movss dword ptr [edi + 4], xmm0
00613c0f: pop edi
00613c10: pop esi
00613c11: pop ebx
00613c12: mov esp, ebp
00613c14: pop ebp
00613c15: ret 8
00613c18: int3 
00613c19: int3 
00613c1a: int3 
00613c1b: int3 
00613c1c: int3 
00613c1d: int3 
00613c1e: int3 
00613c1f: int3 
00613c20: push ebp
00613c21: mov ebp, esp
00613c23: sub esp, 0x68
00613c26: mov eax, dword ptr [0xbf93b4]
00613c2b: xor eax, ebp
00613c2d: mov dword ptr [ebp - 8], eax
00613c30: push ebx
00613c31: mov ebx, dword ptr [ebp + 8]
00613c34: push esi
00613c35: push edi
00613c36: mov edi, ecx
00613c38: mov eax, dword ptr [edi + 0x410]
00613c3e: cmp byte ptr [eax + 0x173], 0
00613c45: je 0x613c5c
00613c47: xor eax, eax
00613c49: pop edi
00613c4a: pop esi
00613c4b: pop ebx
00613c4c: mov ecx, dword ptr [ebp - 8]
00613c4f: xor ecx, ebp
00613c51: call 0xaef12b
00613c56: mov esp, ebp
00613c58: pop ebp
00613c59: ret 4
00613c5c: cmp dword ptr [edi + 0x2c], 0xce
00613c63: movss xmm4, dword ptr [ebx]
00613c67: movss xmm6, dword ptr [ebx + 4]
00613c6c: movaps xmm1, xmm4
00613c6f: movss xmm3, dword ptr [0xbaadb4]
00613c77: addss xmm1, xmm4
00613c7b: movss xmm5, dword ptr [0xbaadf4]
00613c83: movaps xmm0, xmm6
00613c86: mulss xmm0, dword ptr [0xbaa804]
00613c8e: movaps xmm2, xmm1
00613c91: subss xmm3, xmm1
00613c95: subss xmm2, xmm0
00613c99: jne 0x613cb3
00613c9b: movss xmm2, dword ptr [0xc7b640]
00613ca3: movss xmm3, dword ptr [0xc7b644]
00613cab: movss xmm5, dword ptr [0xbaade4]
00613cb3: xorps xmm0, xmm0
00613cb6: addss xmm5, xmm3
00613cba: push 0
00613cbc: addss xmm2, xmm0
00613cc0: movaps xmm1, xmm4
00613cc3: push edi
00613cc4: lea eax, [ebp - 0x3c]
00613cc7: movaps xmm0, xmm6
00613cca: push eax
00613ccb: push 3
00613ccd: movss dword ptr [ebp - 0x3c], xmm2
00613cd2: movss dword ptr [ebp - 0x38], xmm5
00613cd7: call 0x499d60
00613cdc: mulss xmm0, dword ptr [0xbaa948]
00613ce4: lea eax, [edi + 0x33c]
00613cea: push ecx
00613ceb: movss dword ptr [esp], xmm0
00613cf0: push eax
00613cf1: push 2
00613cf3: call 0x96f310
00613cf8: mov esi, eax
00613cfa: add esp, 0x1c
00613cfd: mov ecx, edi
00613cff: mov byte ptr [esi + 0x515], 1
00613d06: mov byte ptr [esi + 0x4e4], 1
00613d0d: call 0x60dc40
00613d12: mulss xmm0, dword ptr [0xbaa730]
00613d1a: mov eax, dword ptr [esi]
00613d1c: push ecx
00613d1d: mov ecx, esi
00613d1f: movss dword ptr [esp], xmm0
00613d24: call dword ptr [eax + 0x40]
00613d27: movss xmm0, dword ptr [0xbaad2c]
00613d2f: comiss xmm0, dword ptr [ebx + 4]
00613d33: ja 0x613d44
00613d35: comiss xmm0, dword ptr [ebx]
00613d38: ja 0x613d44
00613d3a: movss xmm0, dword ptr [0xbaabfc]
00613d42: jmp 0x613d4c
00613d44: movss xmm0, dword ptr [0xbaadc0]
00613d4c: lea ecx, [ebp - 0x34]
00613d4f: movss dword ptr [esi + 0x358], xmm0
00613d57: call 0x407170
00613d5c: cmp byte ptr [edi + 0xdc8], 0
00613d63: je 0x613d94
00613d65: movss xmm2, dword ptr [0xbaa454]
00613d6d: xorps xmm1, xmm1
00613d70: movaps xmm0, xmmword ptr [0xbac040]
00613d77: mov dword ptr [ebp - 0x40], 0
00613d7e: mov eax, dword ptr [ebp - 0x40]
00613d81: unpcklps xmm2, xmm2
00613d84: movups xmmword ptr [ebp - 0x34], xmm0
00613d88: mov dword ptr [ebp - 0xc], eax
00613d8b: movups xmmword ptr [ebp - 0x24], xmm1
00613d8f: movq qword ptr [ebp - 0x14], xmm2
00613d94: mov ecx, dword ptr [edi + 0x410]
00613d9a: test ecx, ecx
00613d9c: je 0x613dae
00613d9e: call 0x7db700
00613da3: test al, al
00613da5: je 0x613dae
00613da7: mov dword ptr [ebp - 0x28], 0x3e800000
00613dae: mov eax, dword ptr [esi]
00613db0: lea ecx, [ebp - 0x34]
00613db3: push 1
00613db5: push 0
00613db7: push 0xff
00613dbc: push -1
00613dbe: push ecx
00613dbf: mov ecx, esi
00613dc1: call dword ptr [eax + 0x3c]
00613dc4: mov edx, dword ptr [esi]
00613dc6: mov ecx, esi
00613dc8: call dword ptr [edx + 0xc]
00613dcb: push esi
00613dcc: mov ecx, edi
00613dce: call 0x6341a0
00613dd3: push esi
00613dd4: mov ecx, edi
00613dd6: call 0x64bb70
00613ddb: mov ecx, dword ptr [ebp - 8]
00613dde: mov eax, esi
00613de0: pop edi
00613de1: pop esi
00613de2: xor ecx, ebp
00613de4: pop ebx
00613de5: call 0xaef12b
00613dea: mov esp, ebp
00613dec: pop ebp
00613ded: ret 4
00613df0: push ebp
00613df1: mov ebp, esp
00613df3: push -1
00613df5: push 0xaf69ad
00613dfa: mov eax, dword ptr fs:[0]
00613e00: push eax
00613e01: sub esp, 0x10
00613e04: push esi
00613e05: mov eax, dword ptr [0xbf93b4]
00613e0a: xor eax, ebp
00613e0c: push eax
00613e0d: lea eax, [ebp - 0xc]
00613e10: mov dword ptr fs:[0], eax
00613e16: mov eax, dword ptr [ecx + 0x2c]
00613e19: cmp eax, 0x58
00613e1c: je 0x613f9d
00613e22: cmp eax, 0xce
00613e27: jne 0x613eb4
00613e2d: lea esi, [ecx + 0x48]
00613e30: push 0
00613e32: mov ecx, esi
00613e34: call 0x40b220
00613e39: lea ecx, [ebp - 0x18]
00613e3c: push ecx
00613e3d: mov ecx, eax
00613e3f: call 0x408590
00613e44: mov dword ptr [ebp - 4], 0
00613e4b: mov ecx, 0xb1bc54
00613e50: mov eax, dword ptr [eax]
00613e52: mov edx, 0xb1d428
00613e57: push 0
00613e59: cmp dword ptr [eax + 0x10], 0x80
00613e60: cmovbe edx, ecx
00613e63: mov ecx, esi
00613e65: push edx
00613e66: call 0x40a5d0
00613e6b: mov dword ptr [ebp - 4], 1
00613e72: mov ecx, dword ptr [ebp - 0x14]
00613e75: test ecx, ecx
00613e77: je 0x613f9d
00613e7d: mov eax, dword ptr [ecx]
00613e7f: mov eax, dword ptr [eax + 0xc]
00613e82: call eax
00613e84: test al, al
00613e86: je 0x613f9d
00613e8c: mov eax, dword ptr [0xc7163c]
00613e91: test eax, eax
00613e93: je 0x613f9d
00613e99: lea ecx, [ebp - 0x18]
00613e9c: push ecx
00613e9d: call eax
00613e9f: add esp, 4
00613ea2: mov ecx, dword ptr [ebp - 0xc]
00613ea5: mov dword ptr fs:[0], ecx
00613eac: pop ecx
00613ead: pop esi
00613eae: mov esp, ebp
00613eb0: pop ebp
00613eb1: ret 4
00613eb4: cmp eax, 0xed
00613eb9: jne 0x613edc
00613ebb: push 0
00613ebd: add ecx, 0x48
00613ec0: push 0xb1bc54
00613ec5: call 0x40a5d0
00613eca: mov ecx, dword ptr [ebp - 0xc]
00613ecd: mov dword ptr fs:[0], ecx
00613ed4: pop ecx
00613ed5: pop esi
00613ed6: mov esp, ebp
00613ed8: pop ebp
00613ed9: ret 4
00613edc: cmp eax, 0xee
00613ee1: je 0x613f9d
00613ee7: mov byte ptr [ecx + 0x148], 0
00613eee: cmp eax, 0x4c
00613ef1: jne 0x613eff
00613ef3: push 0
00613ef5: push 0xb1d4d0
00613efa: jmp 0x613f95
00613eff: cmp eax, 6
00613f02: je 0x613f6d
00613f04: cmp eax, 0x35
00613f07: je 0x613f6d
00613f09: cmp eax, 0x6d
00613f0c: jne 0x613f4e
00613f0e: mov eax, dword ptr [ecx + 0x410]
00613f14: cmp dword ptr [eax + 0x162c], -1
00613f1b: je 0x613f4e
00613f1d: mov eax, dword ptr [ebp + 8]
00613f20: cmp eax, 3
00613f23: ja 0x613f9d
00613f25: jmp dword ptr [eax*4 + 0x613fb0]
00613f2c: mov byte ptr [ecx + 0x148], 1
00613f33: push 0
00613f35: push 0xb63e3c
00613f3a: jmp 0x613f95
00613f3c: push 0
00613f3e: push 0xb63e48
00613f43: jmp 0x613f95
00613f45: push 0
00613f47: push 0xb63e54
00613f4c: jmp 0x613f95
00613f4e: mov eax, dword ptr [ebp + 8]
00613f51: cmp eax, 3
00613f54: ja 0x613f9d
00613f56: jmp dword ptr [eax*4 + 0x613fc0]
00613f5d: mov byte ptr [ecx + 0x148], 1
00613f64: push 0
00613f66: push 0xb63e30
00613f6b: jmp 0x613f95
00613f6d: mov eax, dword ptr [ebp + 8]
00613f70: cmp eax, 3
00613f73: ja 0x613f9d
00613f75: jmp dword ptr [eax*4 + 0x613fd0]
00613f7c: push 0
00613f7e: push 0xb63da0
00613f83: jmp 0x613f95
00613f85: push 0
00613f87: push 0xb60de8
00613f8c: jmp 0x613f95
00613f8e: push 0
00613f90: push 0xb60ddc
00613f95: add ecx, 0x48
00613f98: call 0x40a380
00613f9d: mov ecx, dword ptr [ebp - 0xc]
00613fa0: mov dword ptr fs:[0], ecx
00613fa7: pop ecx
00613fa8: pop esi
00613fa9: mov esp, ebp
00613fab: pop ebp
00613fac: ret 4
00613faf: nop 
00613fb0: sub al, 0x3f
00613fb2: popal 
00613fb3: add byte ptr [edi + edi], bh
00613fb6: popal 
00613fb7: add byte ptr [ebx], dh
00613fb9: aas 
00613fba: popal 
00613fbb: add byte ptr [ebp + 0x3f], al
00613fbe: popal 
00613fbf: add byte ptr [ebp + 0x3f], bl
00613fc2: popal 
00613fc3: add byte ptr [ebp + 0x6400613f], al
00613fc9: aas 
00613fca: popal 
00613fcb: add byte ptr [esi + 0x7c00613f], cl
00613fd1: aas 
00613fd2: popal 
00613fd3: add byte ptr [ebp + 0x6400613f], al
00613fd9: aas 
00613fda: popal 
