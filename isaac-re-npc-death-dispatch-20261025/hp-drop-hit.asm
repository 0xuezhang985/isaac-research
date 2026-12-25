0067c553 lea eax, [ebp - 0xb4]
0067c559 push 0xc7b640
0067c55e push eax
0067c55f push 0x7d
0067c561 push 0x3e8
0067c566 call 0x428b20
0067c56b mov esi, eax
0067c56d push edi
0067c56e mov ecx, esi
0067c570 call 0x6a9320
0067c575 mov edx, dword ptr [esi]
0067c577 mov ecx, esi
0067c579 mov eax, dword ptr [ebp - 0xa8]
0067c57f mov byte ptr [esi + 0x148], al
0067c585 call dword ptr [edx + 0xc]
0067c588 lea ecx, [ebp - 0xc4]
0067c58e mov dword ptr [ebp - 4], 0xffffffff
0067c595 call 0x4175b0
0067c59a push 0xc34af0
0067c59f lea edx, [ebp + 8]
0067c5a2 lea ecx, [ebp - 0x114]
0067c5a8 call 0x417170
0067c5ad add esp, 4
0067c5b0 mov ecx, dword ptr [eax]
0067c5b2 or ecx, dword ptr [eax + 4]
0067c5b5 jne 0x67c5bf
0067c5b7 mov ecx, dword ptr [eax + 8]
0067c5ba or ecx, dword ptr [eax + 0xc]
0067c5bd je 0x67c5fe
0067c5bf call 0x6eef60
0067c5c4 xor edx, edx
0067c5c6 mov ecx, 3
0067c5cb div ecx
0067c5cd cmp edx, 1
0067c5d0 jae 0x67c5fe
0067c5d2 mov eax, dword ptr [edi]
0067c5d4 lea ecx, [ebp - 0x38]
0067c5d7 push dword ptr [ebp - 0xac]
0067c5dd mov esi, dword ptr [eax + 0x20]
0067c5e0 call 0x431310
0067c5e5 push 0x1e
0067c5e7 lea eax, [ebp - 0x38]
0067c5ea push eax
0067c5eb push 0
0067c5ed push 0x4000000
0067c5f2 push ecx
0067c5f3 mov ecx, edi
0067c5f5 mov dword ptr [esp], 0
0067c5fc call esi
0067c5fe push 0xc349a0
0067c603 lea edx, [ebp + 8]
0067c606 lea ecx, [ebp - 0x114]
0067c60c call 0x417170
0067c611 add esp, 4
0067c614 mov ecx, dword ptr [eax]
0067c616 or ecx, dword ptr [eax + 4]
0067c619 jne 0x67c623
0067c61b mov ecx, dword ptr [eax + 8]
0067c61e or ecx, dword ptr [eax + 0xc]
0067c621 je 0x67c64f
0067c623 mov eax, dword ptr [edi]
0067c625 lea ecx, [ebp - 0x38]
0067c628 push dword ptr [ebp - 0xac]
0067c62e mov esi, dword ptr [eax + 0x20]
0067c631 call 0x431310
0067c636 push 0x1e
0067c638 lea eax, [ebp - 0x38]
0067c63b push eax
0067c63c push 0
0067c63e push 0x8000000
0067c643 push ecx
0067c644 mov ecx, edi
0067c646 mov dword ptr [esp], 0
0067c64d call esi
0067c64f push 0xc34650
