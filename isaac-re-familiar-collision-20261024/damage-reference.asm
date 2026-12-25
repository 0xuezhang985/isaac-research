00431310: push ebp
00431311: mov ebp, esp
00431313: and esp, 0xfffffff8
00431316: mov edx, dword ptr [ebp + 8]
00431319: sub esp, 0xc
0043131c: push ebx
0043131d: push esi
0043131e: mov esi, ecx
00431320: push edi
00431321: test edx, edx
00431323: je 0x43134a
00431325: mov eax, dword ptr [edx + 0x28]
00431328: mov dword ptr [esi], eax
0043132a: mov eax, dword ptr [edx + 0x2c]
0043132d: mov dword ptr [esi + 4], eax
00431330: mov eax, dword ptr [edx + 0x34]
00431333: mov dword ptr [esi + 8], eax
00431336: mov eax, dword ptr [edx + 0x38]
00431339: mov dword ptr [esi + 0xc], eax
0043133c: mov eax, dword ptr [edx + 0x33c]
00431342: mov ecx, dword ptr [edx + 0x340]
00431348: jmp 0x431370
0043134a: mov dword ptr [esi], 0
00431350: mov dword ptr [esi + 4], 0
00431357: mov dword ptr [esi + 8], 0
0043135e: mov dword ptr [esi + 0xc], 0
00431365: mov eax, dword ptr [0xc7b640]
0043136a: mov ecx, dword ptr [0xc7b644]
00431370: mov dword ptr [esp + 0x14], ecx
00431374: lea ecx, [esp + 0x10]
00431378: mov dword ptr [esp + 0x10], eax
0043137c: mov eax, dword ptr [ecx]
0043137e: mov ecx, dword ptr [ecx + 4]
00431381: mov dword ptr [esi + 0x10], eax
00431384: mov dword ptr [esi + 0x14], ecx
00431387: test edx, edx
00431389: je 0x431399
0043138b: mov eax, dword ptr [edx + 0x360]
00431391: mov ecx, dword ptr [edx + 0x364]
00431397: jmp 0x4313a4
00431399: mov eax, dword ptr [0xc7b640]
0043139e: mov ecx, dword ptr [0xc7b644]
004313a4: mov dword ptr [esp + 0x14], ecx
004313a8: lea ecx, [esp + 0x10]
004313ac: mov dword ptr [esp + 0x10], eax
004313b0: mov eax, dword ptr [ecx]
004313b2: mov ecx, dword ptr [ecx + 4]
004313b5: mov dword ptr [esi + 0x18], eax
004313b8: mov dword ptr [esi + 0x1c], ecx
004313bb: test edx, edx
004313bd: je 0x4313d6
