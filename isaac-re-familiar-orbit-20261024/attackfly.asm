00615d80: push ebp
00615d81: mov ebp, esp
00615d83: and esp, 0xfffffff8
00615d86: sub esp, 0x10
00615d89: push esi
00615d8a: mov esi, ecx
00615d8c: push edi
00615d8d: mov eax, dword ptr [esi + 0xd88]
00615d93: test eax, eax
00615d95: jle 0x615dd8
00615d97: movss xmm0, dword ptr [esi + 0x36c]
00615d9f: add eax, -1
00615da2: mulss xmm0, dword ptr [0xbaa428]
00615daa: mov dword ptr [esi + 0xd88], eax
00615db0: mov dword ptr [esi + 0x188], 0
00615dba: movss dword ptr [esi + 0x36c], xmm0
00615dc2: jne 0x616047
00615dc8: mov dword ptr [esi + 0x188], 4
00615dd2: pop edi
00615dd3: pop esi
00615dd4: mov esp, ebp
00615dd6: pop ebp
00615dd7: ret 
00615dd8: cmp dword ptr [esi + 0x30], 1
00615ddc: movss xmm0, dword ptr [0xbaaa94]
00615de4: movss dword ptr [esp + 8], xmm0
00615dea: jne 0x615e29
00615dec: mov eax, dword ptr [0xc71678]
00615df1: movss xmm0, dword ptr [0xbaab54]
00615df9: movss dword ptr [esp + 8], xmm0
00615dff: mov ecx, dword ptr [eax + 0x18300]
00615e05: cmp byte ptr [ecx], 0
00615e08: je 0x615e1b
00615e0a: mov eax, dword ptr [eax + 0x264f8]
00615e10: sub eax, dword ptr [ecx + 0x11f0]
00615e16: cmp eax, 0x3c
00615e19: jge 0x615e29
00615e1b: mov dword ptr [esi + 0x3c4], 0
00615e25: xor eax, eax
00615e27: jmp 0x615e6a
00615e29: call 0x6eef60
00615e2e: xor edx, edx
00615e30: mov ecx, 3
00615e35: div ecx
00615e37: test edx, edx
00615e39: je 0x615e41
00615e3b: cmp dword ptr [esi + 0x30], 1
00615e3f: jne 0x615e65
00615e41: movss xmm0, dword ptr [esp + 8]
00615e47: push ecx
00615e48: mov dword ptr [esp], 0x41700000
00615e4f: push 0xc7b640
00615e54: push 0
00615e56: push 0xd
00615e58: push ecx
00615e59: mov ecx, esi
00615e5b: movss dword ptr [esp], xmm0
00615e60: call 0x615030
00615e65: mov eax, 4
00615e6a: lea edi, [esi + 0x3bc]
00615e70: mov dword ptr [esi + 0x188], eax
00615e76: mov ecx, dword ptr [edi]
00615e78: test ecx, ecx
00615e7a: je 0x615ec6
00615e7c: cmp byte ptr [ecx + 0x173], 0
00615e83: jne 0x615e8e
00615e85: cmp dword ptr [ecx + 0x188], 0
00615e8c: jne 0x615ec6
00615e8e: lea eax, [esp + 8]
00615e92: mov dword ptr [esp + 8], edi
00615e96: add ecx, 0x3cc
00615e9c: push eax
00615e9d: call 0x4cf210
00615ea2: mov eax, dword ptr [esi + 0xd70]
00615ea8: mov dword ptr [edi], 0
00615eae: test eax, eax
00615eb0: js 0x615ec6
00615eb2: push 0
00615eb4: push eax
00615eb5: mov ecx, esi
00615eb7: call 0x612440
00615ebc: mov dword ptr [esi + 0xd70], 0xffffffff
00615ec6: mov eax, dword ptr [esi + 0x3c4]
00615ecc: test eax, eax
00615ece: jne 0x615f55
00615ed4: cmp dword ptr [esi + 0xd70], -1
00615edb: jne 0x615f12
00615edd: mov dword ptr [esi + 0xd70], 1
00615ee7: mov ecx, esi
00615ee9: movss xmm1, dword ptr [0xc34148]
00615ef1: movss xmm0, dword ptr [0xc34144]
00615ef9: push 1
00615efb: push 1
00615efd: movss dword ptr [esi + 0xd64], xmm0
00615f05: movss dword ptr [esi + 0xd68], xmm1
00615f0d: call 0x612440
00615f12: mov ecx, esi
00615f14: call 0x612330
00615f19: mov ecx, dword ptr [eax + 0x33c]
00615f1f: mov eax, dword ptr [eax + 0x340]
00615f25: mov dword ptr [esp + 0x14], eax
00615f29: lea eax, [esp + 0x10]
00615f2d: push eax
00615f2e: lea eax, [esp + 0xc]
00615f32: mov dword ptr [esp + 0x14], ecx
00615f36: push eax
00615f37: mov ecx, esi
00615f39: call 0x6139b0
00615f3e: movss xmm2, dword ptr [eax]
00615f42: movss dword ptr [esi + 0x334], xmm2
00615f4a: mov eax, dword ptr [eax + 4]
00615f4d: mov dword ptr [esi + 0x338], eax
00615f53: jmp 0x615f9b
00615f55: movss xmm2, dword ptr [eax + 0x33c]
00615f5d: movss xmm0, dword ptr [eax + 0x340]
00615f65: movss dword ptr [esi + 0x334], xmm2
00615f6d: movss dword ptr [esi + 0x338], xmm0
00615f75: mov eax, dword ptr [esi + 0xd70]
00615f7b: test eax, eax
00615f7d: js 0x615f9b
00615f7f: push 0
00615f81: push eax
00615f82: mov ecx, esi
00615f84: call 0x612440
00615f89: mov dword ptr [esi + 0xd70], 0xffffffff
00615f93: movss xmm2, dword ptr [esi + 0x334]
00615f9b: movss xmm1, dword ptr [esi + 0x338]
00615fa3: subss xmm1, dword ptr [esi + 0x340]
00615fab: subss xmm2, dword ptr [esi + 0x33c]
00615fb3: movaps xmm0, xmm1
00615fb6: movss dword ptr [esp + 0x10], xmm1
00615fbc: mulss xmm0, xmm1
00615fc0: movaps xmm1, xmm2
00615fc3: mulss xmm1, xmm2
00615fc7: movss dword ptr [esp + 8], xmm2
00615fcd: addss xmm0, xmm1
00615fd1: call 0x435a50
00615fd6: comiss xmm0, dword ptr [0xbaa120]
00615fdd: jb 0x615ff8
00615fdf: movaps xmm1, xmm0
00615fe2: mulss xmm1, dword ptr [0xbaa154]
00615fea: minss xmm1, dword ptr [0xbaa630]
00615ff2: divss xmm1, xmm0
00615ff6: jmp 0x615ffb
00615ff8: xorps xmm1, xmm1
