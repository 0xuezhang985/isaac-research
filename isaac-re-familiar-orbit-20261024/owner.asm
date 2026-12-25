612330: push ebp
612331: mov ebp, esp
612333: push -1
612335: push 0xaf6910
61233a: mov eax, dword ptr fs:[0]
612340: push eax
612341: sub esp, 0x10
612344: push esi
612345: mov eax, dword ptr [0xbf93b4]
61234a: xor eax, ebp
61234c: push eax
61234d: lea eax, [ebp - 0xc]
612350: mov dword ptr fs:[0], eax
612356: mov esi, ecx
612358: mov eax, dword ptr [esi + 0x2c]
61235b: cmp eax, 0x2b
61235e: je 0x612367
612360: cmp eax, 0xce
612365: jne 0x612375
612367: mov eax, dword ptr [esi + 0x3bc]
61236d: test eax, eax
61236f: jne 0x612428
612375: mov ecx, dword ptr [esi + 0x410]
61237b: push 0
61237d: push 0x248
612382: call 0x7706e0
612387: test al, al
612389: je 0x612422
61238f: mov ecx, dword ptr [esi + 0x410]
612395: push 0
612397: push 0x2d8
61239c: call 0x7706e0
6123a1: test al, al
6123a3: je 0x612422
6123a5: mov eax, dword ptr [0xc71678]
6123aa: push 0
6123ac: push 1
6123ae: push -1
6123b0: mov ecx, dword ptr [eax + 0x18300]
6123b6: lea eax, [ebp - 0x1c]
6123b9: push 0xf0
6123be: push 3
6123c0: add ecx, 0x1218
6123c6: push eax
6123c7: call 0x41af60
6123cc: cmp dword ptr [ebp - 0x10], 0
6123d0: jbe 0x612404
6123d2: cmp byte ptr [ebp - 0x1c], 0
6123d6: mov edx, dword ptr [ebp - 0x18]
6123d9: mov esi, dword ptr [edx]
6123db: jne 0x6123f2
6123dd: push 0
6123df: push 0
6123e1: mov cl, 1
6123e3: mov dword ptr [ebp - 4], 0
6123ea: call 0xa648b0
6123ef: add esp, 8
6123f2: mov eax, esi
6123f4: mov ecx, dword ptr [ebp - 0xc]
6123f7: mov dword ptr fs:[0], ecx
6123fe: pop ecx
6123ff: pop esi
612400: mov esp, ebp
612402: pop ebp
612403: ret 
612404: cmp byte ptr [ebp - 0x1c], 0
612408: jne 0x612422
61240a: mov dword ptr [ebp - 4], 1
612411: mov cl, 1
612413: mov edx, dword ptr [ebp - 0x18]
612416: push 0
612418: push 0
61241a: call 0xa648b0
61241f: add esp, 8
612422: mov eax, dword ptr [esi + 0x410]
612428: mov ecx, dword ptr [ebp - 0xc]
61242b: mov dword ptr fs:[0], ecx
612432: pop ecx
612433: pop esi
612434: mov esp, ebp
612436: pop ebp
612437: ret 
612438: int3 
612439: int3 
61243a: int3 
61243b: int3 
61243c: int3 
61243d: int3 
61243e: int3 
61243f: int3 
