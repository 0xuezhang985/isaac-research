7dd3b0: push ebp
7dd3b1: mov ebp, esp
7dd3b3: mov edx, dword ptr [ebp + 8]
7dd3b6: mov eax, dword ptr [edx]
7dd3b8: mov dword ptr [ecx], eax
7dd3ba: mov eax, dword ptr [edx + 4]
7dd3bd: mov dword ptr [ecx + 4], eax
7dd3c0: mov eax, ecx
7dd3c2: pop ebp
7dd3c3: ret 4
7dd3c6: int3 
7dd3c7: int3 
7dd3c8: int3 
7dd3c9: int3 
7dd3ca: int3 
7dd3cb: int3 
7dd3cc: int3 
7dd3cd: int3 
7dd3ce: int3 
7dd3cf: int3 
7dd3d0: push ebp
7dd3d1: mov ebp, esp
7dd3d3: push -1
7dd3d5: push 0xaf0eb0
7dd3da: mov eax, dword ptr fs:[0]
7dd3e0: push eax
7dd3e1: sub esp, 8
7dd3e4: push esi
7dd3e5: push edi
7dd3e6: mov eax, dword ptr [0xbf93b4]
7dd3eb: xor eax, ebp
7dd3ed: push eax
7dd3ee: lea eax, [ebp - 0xc]
7dd3f1: mov dword ptr fs:[0], eax
7dd3f7: mov edi, ecx
7dd3f9: push dword ptr [ebp + 8]
7dd3fc: lea ecx, [ebp - 0x14]
7dd3ff: call 0x7de1a0
7dd404: mov ecx, dword ptr [edi + 4]
7dd407: mov esi, eax
7dd409: mov edx, dword ptr [esi + 4]
7dd40c: mov dword ptr [esi + 4], ecx
7dd40f: mov eax, dword ptr [edi]
7dd411: mov dword ptr [edi + 4], edx
7dd414: mov ecx, dword ptr [esi]
7dd416: mov dword ptr [esi], eax
7dd418: mov dword ptr [edi], ecx
7dd41a: mov dword ptr [ebp - 4], 0
7dd421: mov ecx, dword ptr [ebp - 0x10]
7dd424: test ecx, ecx
7dd426: je 0x7dd445
7dd428: mov eax, dword ptr [ecx]
7dd42a: mov eax, dword ptr [eax + 0xc]
7dd42d: call eax
