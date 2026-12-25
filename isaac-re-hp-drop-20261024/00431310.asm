00431310 push ebp
00431311 mov ebp, esp
00431313 and esp, 0xfffffff8
00431316 mov edx, dword ptr [ebp + 8]
00431319 sub esp, 0xc
0043131c push ebx
0043131d push esi
0043131e mov esi, ecx
00431320 push edi
00431321 test edx, edx
00431323 je 0x43134a
00431325 mov eax, dword ptr [edx + 0x28]
00431328 mov dword ptr [esi], eax
0043132a mov eax, dword ptr [edx + 0x2c]
0043132d mov dword ptr [esi + 4], eax
00431330 mov eax, dword ptr [edx + 0x34]
00431333 mov dword ptr [esi + 8], eax
00431336 mov eax, dword ptr [edx + 0x38]
00431339 mov dword ptr [esi + 0xc], eax
0043133c mov eax, dword ptr [edx + 0x33c]
00431342 mov ecx, dword ptr [edx + 0x340]
00431348 jmp 0x431370
0043134a mov dword ptr [esi], 0
00431350 mov dword ptr [esi + 4], 0
00431357 mov dword ptr [esi + 8], 0
0043135e mov dword ptr [esi + 0xc], 0
00431365 mov eax, dword ptr [0xc7b640]
0043136a mov ecx, dword ptr [0xc7b644]
00431370 mov dword ptr [esp + 0x14], ecx
00431374 lea ecx, [esp + 0x10]
00431378 mov dword ptr [esp + 0x10], eax
0043137c mov eax, dword ptr [ecx]
0043137e mov ecx, dword ptr [ecx + 4]
00431381 mov dword ptr [esi + 0x10], eax
00431384 mov dword ptr [esi + 0x14], ecx
00431387 test edx, edx
00431389 je 0x431399
0043138b mov eax, dword ptr [edx + 0x360]
00431391 mov ecx, dword ptr [edx + 0x364]
00431397 jmp 0x4313a4
00431399 mov eax, dword ptr [0xc7b640]
0043139e mov ecx, dword ptr [0xc7b644]
004313a4 mov dword ptr [esp + 0x14], ecx
004313a8 lea ecx, [esp + 0x10]
004313ac mov dword ptr [esp + 0x10], eax
004313b0 mov eax, dword ptr [ecx]
004313b2 mov ecx, dword ptr [ecx + 4]
004313b5 mov dword ptr [esi + 0x18], eax
004313b8 mov dword ptr [esi + 0x1c], ecx
004313bb test edx, edx
004313bd je 0x4313d6
004313bf mov eax, dword ptr [edx + 0x168]
004313c5 and eax, 0x100
004313ca or eax, 0
004313cd je 0x4313d6
004313cf mov edi, 1
004313d4 jmp 0x4313dc
004313d6 xor edi, edi
004313d8 test edx, edx
004313da je 0x4313f3
004313dc mov eax, dword ptr [edx + 0x168]
004313e2 and eax, 0x20000000
004313e7 or eax, 0
004313ea je 0x4313f5
004313ec mov ebx, 2
004313f1 jmp 0x4313fb
004313f3 xor edi, edi
004313f5 xor ebx, ebx
004313f7 test edx, edx
004313f9 je 0x431414
004313fb mov ecx, dword ptr [edx + 0x16c]
00431401 xor eax, eax
00431403 and ecx, 0x400000
00431409 or eax, ecx
0043140b je 0x431414
0043140d mov eax, 4
00431412 jmp 0x431416
00431414 xor eax, eax
00431416 or eax, ebx
00431418 mov dword ptr [esi + 0x24], edx
0043141b or eax, edi
0043141d mov dword ptr [esi + 0x20], eax
00431420 mov eax, esi
00431422 pop edi
00431423 pop esi
00431424 pop ebx
00431425 mov esp, ebp
00431427 pop ebp
00431428 ret 4
