006ac710: push ebp
006ac711: mov ebp, esp
006ac713: and esp, 0xfffffff8
006ac716: push ecx
006ac717: mov eax, dword ptr [ecx + 0x168]
006ac71d: and eax, 0x4000
006ac722: or eax, 0
006ac725: push esi
006ac726: jne 0x6ac752
006ac728: mov esi, dword ptr [0xc71678]
006ac72e: mov ecx, esi
006ac730: call 0x6fd350
006ac735: test al, al
006ac737: jne 0x6ac752
006ac739: mov eax, dword ptr [esi + 0x264f8]
006ac73f: add eax, dword ptr [ebp + 0xc]
006ac742: cdq 
006ac743: idiv dword ptr [ebp + 8]
006ac746: test edx, edx
006ac748: sete al
006ac74b: pop esi
006ac74c: mov esp, ebp
006ac74e: pop ebp
006ac74f: ret 8
006ac752: xor al, al
006ac754: pop esi
006ac755: mov esp, ebp
006ac757: pop ebp
006ac758: ret 8
006ac75b: int3 
006ac75c: int3 
006ac75d: int3 
006ac75e: int3 
006ac75f: int3 
