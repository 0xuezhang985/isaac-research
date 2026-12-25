006127b0: push ebp
006127b1: mov ebp, esp
006127b3: and esp, 0xfffffff8
006127b6: push ecx
006127b7: push esi
006127b8: mov esi, ecx
006127ba: mov eax, dword ptr [esi + 0xd70]
006127c0: test eax, eax
006127c2: js 0x6127cc
006127c4: push 0
006127c6: push eax
006127c7: call 0x612440
006127cc: mov edx, dword ptr [ebp + 8]
006127cf: xor eax, eax
006127d1: test edx, edx
006127d3: mov dword ptr [esi + 0xd70], edx
006127d9: mov ecx, edx
006127db: cmovle ecx, eax
006127de: mov eax, 0xa
006127e3: cmp ecx, eax
006127e5: push 1
006127e7: cmovl eax, ecx
006127ea: mov ecx, esi
006127ec: push edx
006127ed: lea eax, [eax + eax*4]
006127f0: movss xmm0, dword ptr [eax*4 + 0xc34130]
006127f9: movss xmm1, dword ptr [eax*4 + 0xc34134]
00612802: movss dword ptr [esi + 0xd64], xmm0
0061280a: movss dword ptr [esi + 0xd68], xmm1
00612812: call 0x612440
00612817: pop esi
00612818: mov esp, ebp
0061281a: pop ebp
0061281b: ret 4
0061281e: int3 
0061281f: int3 
00612820: push esi
00612821: mov esi, ecx
00612823: mov eax, dword ptr [esi + 0xd70]
00612829: test eax, eax
0061282b: js 0x61283f
0061282d: push 0
0061282f: push eax
00612830: call 0x612440
00612835: mov dword ptr [esi + 0xd70], 0xffffffff
0061283f: pop esi
00612840: ret 
00612841: int3 
00612842: int3 
00612843: int3 
00612844: int3 
00612845: int3 
00612846: int3 
00612847: int3 
00612848: int3 
00612849: int3 
0061284a: int3 
0061284b: int3 
0061284c: int3 
0061284d: int3 
0061284e: int3 
0061284f: int3 
00612850: push ebp
00612851: mov ebp, esp
00612853: mov ecx, dword ptr [ebp + 0xc]
00612856: xor eax, eax
00612858: test ecx, ecx
0061285a: cmovle ecx, eax
0061285d: mov eax, 0xa
00612862: cmp ecx, eax
00612864: cmovl eax, ecx
00612867: lea eax, [eax + eax*4]
0061286a: mov ecx, dword ptr [eax*4 + 0xc34130]
00612871: mov edx, dword ptr [eax*4 + 0xc34134]
00612878: mov eax, dword ptr [ebp + 8]
0061287b: mov dword ptr [eax], ecx
0061287d: mov dword ptr [eax + 4], edx
00612880: pop ebp
00612881: ret 
00612882: int3 
00612883: int3 
00612884: int3 
00612885: int3 
00612886: int3 
00612887: int3 
00612888: int3 
00612889: int3 
0061288a: int3 
0061288b: int3 
0061288c: int3 
0061288d: int3 
0061288e: int3 
0061288f: int3 
