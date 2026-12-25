0060dc40: push ebp
0060dc41: mov ebp, esp
0060dc43: and esp, 0xfffffff8
0060dc46: sub esp, 0xc
0060dc49: push ebx
0060dc4a: push esi
0060dc4b: mov esi, ecx
0060dc4d: push edi
0060dc4e: mov eax, dword ptr [esi + 0x330]
0060dc54: mov ecx, dword ptr [eax + 0xd8]
0060dc5a: mov eax, dword ptr [eax + 0xdc]
0060dc60: mov dword ptr [esp + 0x14], eax
0060dc64: mov eax, ecx
0060dc66: and eax, 1
0060dc69: or eax, 0
0060dc6c: je 0x60dc72
0060dc6e: mov bh, 1
0060dc70: jmp 0x60dc74
0060dc72: xor bh, bh
0060dc74: and ecx, 2
0060dc77: or ecx, 0
0060dc7a: je 0x60dc80
0060dc7c: mov bl, 1
0060dc7e: jmp 0x60dc82
0060dc80: xor bl, bl
0060dc82: mov ecx, dword ptr [esi + 0x410]
0060dc88: mov edi, dword ptr [esi + 0x2c]
0060dc8b: push 0
0060dc8d: push 0xf7
0060dc92: call 0x7706e0
0060dc97: test al, al
0060dc99: je 0x60dca8
0060dc9b: mov eax, dword ptr [esi + 0x2c]
0060dc9e: cmp eax, 0x2b
0060dca1: je 0x60dca8
0060dca3: cmp eax, 0x49
0060dca6: jne 0x60dcf2
0060dca8: mov ecx, dword ptr [esi + 0x410]
0060dcae: push 0
0060dcb0: push 0xf8
0060dcb5: call 0x7706e0
0060dcba: test al, al
0060dcbc: jne 0x60dcd8
0060dcbe: mov ecx, dword ptr [esi + 0x410]
0060dcc4: push 0xf8
0060dcc9: add ecx, 0x1508
0060dccf: call 0x9305f0
0060dcd4: test al, al
0060dcd6: je 0x60dce8
0060dcd8: test bh, bh
0060dcda: jne 0x60dcf2
0060dcdc: test bl, bl
0060dcde: jne 0x60dcf2
0060dce0: cmp edi, 0xe7
0060dce6: je 0x60dcf2
0060dce8: movss xmm0, dword ptr [0xbaa454]
0060dcf0: jmp 0x60dcfa
0060dcf2: movss xmm0, dword ptr [0xbaa630]
0060dcfa: mov ecx, dword ptr [esi + 0x410]
0060dd00: movss dword ptr [esp + 0x10], xmm0
0060dd06: mov eax, dword ptr [ecx + 0x2ef8]
0060dd0c: test eax, eax
0060dd0e: je 0x60dd29
0060dd10: cmp eax, 0x59
0060dd13: jne 0x60dd29
0060dd15: cmp byte ptr [ecx + 0x2ef0], 0
0060dd1c: jne 0x60dd3f
0060dd1e: push eax
0060dd1f: call 0x7cb6e0
0060dd24: cmp eax, 1
0060dd27: jmp 0x60dd32
0060dd29: push 0x59
0060dd2b: call 0x7cb6e0
0060dd30: test eax, eax
0060dd32: setg al
0060dd35: test al, al
0060dd37: je 0x60dd61
0060dd39: mov ecx, dword ptr [esi + 0x410]
0060dd3f: push 0x59
0060dd41: call 0x7cb6e0
0060dd46: movss xmm1, dword ptr [0xbaa1d4]
0060dd4e: movd xmm0, eax
0060dd52: cvtdq2ps xmm0, xmm0
0060dd55: mulss xmm0, xmm1
0060dd59: addss xmm0, dword ptr [esp + 0x10]
0060dd5f: jmp 0x60dd6f
0060dd61: movss xmm0, dword ptr [esp + 0x10]
0060dd67: movss xmm1, dword ptr [0xbaa1d4]
0060dd6f: mov eax, dword ptr [esi + 0x410]
0060dd75: mov ecx, dword ptr [eax + 0x13c0]
0060dd7b: cmp ecx, 0x24
0060dd7e: jne 0x60dd88
0060dd80: mulss xmm0, dword ptr [0xbaa380]
0060dd88: cmp byte ptr [eax + 0x172], 0
0060dd8f: je 0x60ddc0
0060dd91: cmp ecx, 0x1d
0060dd94: je 0x60dd9b
0060dd96: cmp ecx, 0x26
0060dd99: jne 0x60ddc0
0060dd9b: mov ecx, dword ptr [eax + 0x1e68]
0060dda1: test ecx, ecx
0060dda3: je 0x60ddc0
0060dda5: mov edx, dword ptr [ecx + 0x161c]
0060ddab: cmp edx, -1
0060ddae: je 0x60ddc0
0060ddb0: cmp edx, dword ptr [eax + 0x161c]
0060ddb6: jge 0x60ddc0
0060ddb8: cmp ecx, eax
0060ddba: je 0x60ddc0
0060ddbc: mulss xmm0, xmm1
0060ddc0: pop edi
0060ddc1: pop esi
0060ddc2: pop ebx
0060ddc3: mov esp, ebp
0060ddc5: pop ebp
0060ddc6: ret 
