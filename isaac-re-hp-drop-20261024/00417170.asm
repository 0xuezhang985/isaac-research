00417170 push ebp
00417171 mov ebp, esp
00417173 and esp, 0xfffffff8
00417176 push ecx
00417177 push ebx
00417178 push esi
00417179 mov ebx, edx
0041717b push edi
0041717c mov edi, dword ptr [ebp + 8]
0041717f mov eax, dword ptr [ebx + 4]
00417182 mov esi, dword ptr [ebx]
00417184 and eax, dword ptr [edi + 4]
00417187 and esi, dword ptr [edi]
00417189 mov edx, dword ptr [ebx + 8]
0041718c and edx, dword ptr [edi + 8]
0041718f mov dword ptr [ecx + 4], eax
00417192 mov eax, dword ptr [ebx + 0xc]
00417195 and eax, dword ptr [edi + 0xc]
00417198 pop edi
00417199 mov dword ptr [ecx], esi
0041719b pop esi
0041719c mov dword ptr [ecx + 0xc], eax
0041719f mov eax, ecx
004171a1 mov dword ptr [ecx + 8], edx
004171a4 pop ebx
004171a5 mov esp, ebp
004171a7 pop ebp
004171a8 ret 
