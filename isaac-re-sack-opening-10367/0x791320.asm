791320 push ebp
791321 mov ebp, esp
791323 push ecx
791324 mov edx, dword ptr [ebp + 8]
791327 cmp edx, 3
79132a je 0x79136e
79132c cmp edx, 2
79132f jne 0x79134b
791331 cmp dword ptr [ecx + 0x15c0], 0x244
79133b jne 0x79134b
79133d mov eax, dword ptr [0xc71678]
791342 cmp dword ptr [eax + 0x26584], 0x2c
791349 je 0x79136e
79134b mov eax, edx
79134d shl eax, 5
791350 push ecx
791351 push dword ptr [eax + ecx + 0x159c]
791358 lea eax, [edx + 0xac]
79135e shl eax, 5
791361 push dword ptr [eax + ecx]
791364 call 0x7911f0
791369 pop ecx
79136a pop ebp
79136b ret 4
79136e xor eax, eax
791370 pop ecx
791371 pop ebp
791372 ret 4
791375 int3 
791376 int3 
791377 int3 
791378 int3 
791379 int3 
79137a int3 
79137b int3 
79137c int3 
79137d int3 
79137e int3 
79137f int3 
791380 push ebp
791381 mov ebp, esp
791383 push ebx
791384 push esi
791385 push edi
791386 mov edi, ecx
791388 mov ecx, dword ptr [ebp + 8]
79138b cmp ecx, 3
79138e je 0x791417
791394 cmp ecx, 2
791397 jne 0x7913b3
791399 cmp dword ptr [edi + 0x15c0], 0x244
7913a3 jne 0x7913b3
7913a5 mov eax, dword ptr [0xc71678]
7913aa cmp dword ptr [eax + 0x26584], 0x2c
7913b1 je 0x791417
7913b3 mov eax, ecx
7913b5 shl eax, 5