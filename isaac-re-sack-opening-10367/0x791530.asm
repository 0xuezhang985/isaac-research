791530 push ebp
791531 mov ebp, esp
791533 mov edx, dword ptr [ebp + 8]
791536 lea eax, [edx + 0xac]
79153c shl eax, 5
79153f mov eax, dword ptr [eax + ecx]
791542 cmp eax, 0x23
791545 jne 0x791578
791547 cmp byte ptr [ecx + 0x202c], 0
79154e jne 0x79157c
791550 cmp byte ptr [ecx + 0x20a9], 0
791557 jne 0x79157c
791559 cmp dword ptr [ecx + 0x1818], 3
791560 jl 0x79157c
791562 shl edx, 5
791565 cmp dword ptr [edx + ecx + 0x159c], 1
79156d jne 0x79157c
79156f mov eax, 2
791574 pop ebp
791575 ret 4
791578 test eax, eax
79157a je 0x79156f
79157c mov ecx, dword ptr [0xc7169c]
791582 push eax
791583 lea ecx, [ecx + 0x2a404]
791589 call 0x72fd10
79158e mov eax, dword ptr [eax + 0xac]
791594 pop ebp
791595 ret 4
791598 int3 
791599 int3 
79159a int3 
79159b int3 
79159c int3 
79159d int3 
79159e int3 
79159f int3 