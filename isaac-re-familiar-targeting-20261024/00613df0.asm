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
