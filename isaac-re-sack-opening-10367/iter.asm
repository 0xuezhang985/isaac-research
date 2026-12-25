00499270 push ebp
00499271 mov ebp, esp
00499273 mov eax, dword ptr [ebp + 8]
00499276 mov edx, dword ptr [ecx + 0x10]
00499279 add edx, dword ptr [ecx + 0xc]
0049927c mov ecx, dword ptr [ecx]
0049927e mov dword ptr [eax + 4], 0
00499285 mov dword ptr [eax + 8], edx
00499288 mov dword ptr [eax], ecx
0049928a pop ebp
0049928b ret 4
0049928e int3 
0049928f int3 
00499290 push ebp
00499291 mov ebp, esp
00499293 sub esp, 8
00499296 mov eax, dword ptr [ebp + 0xc]
00499299 push ebx
0049929a mov ebx, dword ptr [ecx + 4]
0049929d push edi
0049929e lea edi, [eax + 0x38]
004992a1 mov dword ptr [ebp - 4], ecx
004992a4 mov dword ptr [ebp - 8], eax
004992a7 cmp edi, ebx
004992a9 je 0x499313
004992ab push esi
004992ac lea edx, [eax + 0x2c]
004992af lea esi, [eax + 0x64]
004992b2 mov eax, dword ptr [edi]
004992b4 lea edx, [edx + 0x38]
004992b7 mov dword ptr [edx - 0x64], eax
004992ba lea esi, [esi + 0x38]
004992bd mov eax, dword ptr [esi - 0x5c]
004992c0 add edi, 0x38
004992c3 mov ecx, dword ptr [esi - 0x58]
004992c6 mov dword ptr [edx - 0x5c], eax
004992c9 mov dword ptr [edx - 0x58], ecx
004992cc mov eax, dword ptr [esi - 0x54]
004992cf mov dword ptr [edx - 0x54], eax
004992d2 mov eax, dword ptr [esi - 0x50]
004992d5 mov dword ptr [edx - 0x50], eax
004992d8 mov eax, dword ptr [esi - 0x4c]
004992db mov dword ptr [edx - 0x4c], eax
004992de mov eax, dword ptr [esi - 0x48]
004992e1 mov dword ptr [edx - 0x48], eax
004992e4 mov eax, dword ptr [esi - 0x44]
004992e7 mov dword ptr [edx - 0x44], eax
004992ea mov eax, dword ptr [esi - 0x40]
004992ed mov dword ptr [edx - 0x40], eax
004992f0 mov eax, dword ptr [esi - 0x3c]
004992f3 mov dword ptr [edx - 0x3c], eax
004992f6 mov eax, dword ptr [esi - 0x38]
004992f9 mov dword ptr [edx - 0x38], eax
004992fc mov eax, dword ptr [esi - 0x34]
004992ff mov dword ptr [edx - 0x34], eax
00499302 mov eax, dword ptr [esi - 0x30]
00499305 mov dword ptr [edx - 0x30], eax
00499308 cmp edi, ebx
0049930a jne 0x4992b2
0049930c mov ecx, dword ptr [ebp - 4]
0049930f pop esi
00499310 mov ebx, dword ptr [ecx + 4]
00499313 lea eax, [ebx - 0x38]
00499316 mov dword ptr [ecx + 4], eax
00499319 mov eax, dword ptr [ebp + 8]
0049931c mov ecx, dword ptr [ebp - 8]
0049931f pop edi
00499320 pop ebx
00499321 mov dword ptr [eax], ecx
00499323 mov esp, ebp
00499325 pop ebp
00499326 ret 8
00499329 int3 
0049932a int3 
0049932b int3 
0049932c int3 
0049932d int3 
0049932e int3 
0049932f int3 
00499330 push esi
00499331 mov esi, dword ptr [ecx + 4]
00499334 mov eax, 0x84210843
00499339 sub esi, dword ptr [ecx]
0049933b imul esi
0049933d add edx, esi
0049933f sar edx, 6
00499342 mov eax, edx
00499344 shr eax, 0x1f
00499347 add eax, edx
00499349 pop esi
0049934a ret 
0049934b int3 
0049934c int3 
0049934d int3 
0049934e int3 
0049934f int3 
00499350 push ebp
00499351 mov ebp, esp
00499353 mov edx, dword ptr [ebp + 8]
00499356 mov eax, edx
00499358 push esi
00499359 push edi
0049935a mov esi, ecx
0049935c lea edi, [eax + 1]
0049935f nop 
00499360 mov cl, byte ptr [eax]
00499362 inc eax
00499363 test cl, cl
00499365 jne 0x499360
00499367 sub eax, edi
00499369 mov ecx, esi
0049936b push eax
0049936c push edx
0049936d call 0x4997f0
00499372 pop edi
00499373 pop esi
00499374 pop ebp