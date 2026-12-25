0x4a11c0 push ebp
0x4a11c1 mov ebp, esp
0x4a11c3 sub esp, 0xc
0x4a11c6 push ebx
0x4a11c7 push esi
0x4a11c8 mov esi, ecx
0x4a11ca push edi
0x4a11cb mov edi, dword ptr [ebp + 8]
0x4a11ce mov edx, dword ptr [esi]
0x4a11d0 sub edi, edx
0x4a11d2 mov eax, dword ptr [esi + 4]
0x4a11d5 sub eax, edx
0x4a11d7 sar edi, 3
0x4a11da sar eax, 3
0x4a11dd cmp eax, 0x1fffffff
0x4a11e2 je 0x4a12da
0x4a11e8 mov ecx, dword ptr [esi + 8]
0x4a11eb lea ebx, [eax + 1]
0x4a11ee sub ecx, edx
0x4a11f0 mov dword ptr [ebp - 8], ebx
0x4a11f3 sar ecx, 3
0x4a11f6 mov eax, 0x1fffffff
0x4a11fb mov edx, ecx
0x4a11fd shr edx, 1
0x4a11ff sub eax, edx
0x4a1201 cmp ecx, eax
0x4a1203 jbe 0x4a124e
0x4a1205 mov ecx, 0x1fffffff
0x4a120a lea eax, [ecx*8]
0x4a1211 mov ecx, eax
0x4a1213 mov dword ptr [ebp - 0xc], eax
0x4a1216 call 0x40cf00
0x4a121b mov ecx, dword ptr [ebp + 0xc]
0x4a121e mov ebx, eax
