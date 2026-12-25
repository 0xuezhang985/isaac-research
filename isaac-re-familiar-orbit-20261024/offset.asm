00612440: push ebp
00612441: mov ebp, esp
00612443: push -1
00612445: push 0xaf6945
0061244a: mov eax, dword ptr fs:[0]
00612450: push eax
00612451: sub esp, 0x34
00612454: push ebx
00612455: push esi
00612456: push edi
00612457: mov eax, dword ptr [0xbf93b4]
0061245c: xor eax, ebp
0061245e: push eax
0061245f: lea eax, [ebp - 0xc]
00612462: mov dword ptr fs:[0], eax
00612468: mov edi, ecx
0061246a: mov dword ptr [ebp - 0x18], edi
0061246d: cmp byte ptr [edi + 0xd77], 0
00612474: jne 0x612796
0061247a: mov esi, dword ptr [ebp + 8]
0061247d: test esi, esi
0061247f: js 0x612796
00612485: cmp dword ptr [edi + 0x28], 3
00612489: jne 0x6124a9
0061248b: cmp dword ptr [edi + 0x2c], 0xce
00612492: jne 0x6124a9
00612494: cmp dword ptr [edi + 0x30], 0x4d
00612498: je 0x6124a3
0061249a: cmp dword ptr [edi + 0x30], 0x12a
006124a1: jne 0x6124a9
006124a3: mov byte ptr [ebp - 0xd], 1
006124a7: jmp 0x6124ad
006124a9: mov byte ptr [ebp - 0xd], 0
006124ad: mov eax, dword ptr [0xc71678]
006124b2: push 0
006124b4: push 0
006124b6: push -1
006124b8: mov ecx, dword ptr [eax + 0x18300]
006124be: lea eax, [ebp - 0x40]
006124c1: push -1
006124c3: push 3
006124c5: add ecx, 0x1218
006124cb: push eax
006124cc: call 0x41af60
006124d1: mov dword ptr [ebp - 4], 0
006124d8: lea ecx, [ebp - 0x30]
006124db: mov ebx, dword ptr [ebp - 0x34]
006124de: lea eax, [ebx + 1]
006124e1: push eax
006124e2: call 0x4174c0
006124e7: mov byte ptr [ebp - 4], 1
006124eb: xor eax, eax
006124ed: mov edx, dword ptr [ebp - 0x3c]
006124f0: test ebx, ebx
006124f2: mov ecx, dword ptr [ebp - 0x2c]
006124f5: mov ebx, dword ptr [ebp - 0x24]
006124f8: mov dword ptr [ebp - 0x20], eax
006124fb: mov dword ptr [ebp - 0x1c], edx
006124fe: mov dword ptr [ebp - 0x14], ecx
00612501: je 0x6125bd
00612507: mov ecx, dword ptr [ebp - 0x34]
0061250a: nop word ptr [eax + eax]
00612510: mov eax, dword ptr [edx + eax*4]
00612513: cmp byte ptr [eax + 0x172], 0
0061251a: je 0x6125ae
00612520: cmp eax, edi
00612522: je 0x6125ae
00612528: push 0
0061252a: push 0xc5d678
0061252f: push 0xc5d5dc
00612534: push 0
00612536: push eax
00612537: call 0xaf08b1
0061253c: mov edi, eax
0061253e: add esp, 0x14
00612541: cmp dword ptr [edi + 0xd70], esi
00612547: jne 0x6125a5
00612549: mov ecx, edi
0061254b: call 0x612330
00612550: mov ecx, dword ptr [ebp - 0x18]
00612553: mov esi, eax
00612555: call 0x612330
0061255a: cmp esi, eax
0061255c: jne 0x6125a2
0061255e: cmp dword ptr [edi + 0x28], 3
00612562: jne 0x612580
00612564: cmp dword ptr [edi + 0x2c], 0xce
0061256b: jne 0x612580
0061256d: cmp dword ptr [edi + 0x30], 0x4d
00612571: je 0x61257c
00612573: cmp dword ptr [edi + 0x30], 0x12a
0061257a: jne 0x612580
0061257c: mov byte ptr [ebp - 0xd], 1
00612580: lea esi, [ebx + 1]
00612583: cmp esi, dword ptr [ebp - 0x28]
00612586: jbe 0x612597
00612588: push 0xb1b740
0061258d: push 0x10
0061258f: call 0xa112c0
00612594: add esp, 8
00612597: mov eax, dword ptr [ebp - 0x14]
0061259a: mov dword ptr [eax + ebx*4], edi
0061259d: mov ebx, esi
0061259f: mov dword ptr [ebp - 0x24], ebx
006125a2: mov esi, dword ptr [ebp + 8]
006125a5: mov edi, dword ptr [ebp - 0x18]
006125a8: mov ecx, dword ptr [ebp - 0x34]
006125ab: mov edx, dword ptr [ebp - 0x1c]
006125ae: mov eax, dword ptr [ebp - 0x20]
006125b1: inc eax
006125b2: mov dword ptr [ebp - 0x20], eax
006125b5: cmp eax, ecx
006125b7: jb 0x612510
006125bd: cmp byte ptr [ebp - 0xd], 0
006125c1: movss xmm0, dword ptr [0xbaa454]
006125c9: movss dword ptr [ebp - 0x18], xmm0
006125ce: je 0x6125dd
006125d0: movss xmm0, dword ptr [0xbaa630]
006125d8: movss dword ptr [ebp - 0x18], xmm0
006125dd: mov ecx, dword ptr [edi + 0x410]
006125e3: push 0
006125e5: push 0x117
006125ea: call 0x7706e0
006125ef: test al, al
006125f1: je 0x612600
006125f3: movss xmm0, dword ptr [0xbaa230]
006125fb: movss dword ptr [ebp - 0x18], xmm0
00612600: cmp byte ptr [ebp + 0xc], 0
00612604: je 0x61262a
00612606: lea esi, [ebx + 1]
00612609: cmp esi, dword ptr [ebp - 0x28]
0061260c: jbe 0x61261d
0061260e: push 0xb1b740
00612613: push 0x10
00612615: call 0xa112c0
0061261a: add esp, 8
0061261d: mov edx, dword ptr [ebp - 0x14]
00612620: mov dword ptr [edx + ebx*4], edi
00612623: mov ebx, esi
00612625: mov dword ptr [ebp - 0x24], ebx
00612628: jmp 0x61262d
0061262a: mov edx, dword ptr [ebp - 0x14]
0061262d: mov ecx, dword ptr [ebp + 8]
00612630: xor eax, eax
00612632: test ecx, ecx
00612634: cmovle ecx, eax
00612637: mov eax, 0xa
0061263c: cmp ecx, eax
0061263e: cmovb eax, ecx
00612641: xor esi, esi
00612643: lea eax, [eax + eax*4]
00612646: shl eax, 2
00612649: mov dword ptr [ebp + 0xc], eax
0061264c: test ebx, ebx
0061264e: je 0x61270d
00612654: movd xmm0, ebx
00612658: mov eax, ebx
0061265a: cvtdq2pd xmm0, xmm0
0061265e: shr eax, 0x1f
00612661: addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0061266a: cvtpd2ps xmm0, xmm0
0061266e: movss dword ptr [ebp + 8], xmm0
00612673: push 0
00612675: push 0xc5d678
0061267a: push 0xc5d5dc
0061267f: push 0
00612681: push dword ptr [edx + esi*4]
00612684: call 0xaf08b1
00612689: movd xmm0, esi
0061268d: add esp, 0x14
00612690: cvtdq2ps xmm0, xmm0
00612693: mov dword ptr [ebp - 0x20], eax
00612696: push 0
00612698: push 0x70
0061269a: mulss xmm0, dword ptr [0xbaa7a8]
006126a2: divss xmm0, dword ptr [ebp + 8]
006126a7: movss dword ptr [eax + 0xd60], xmm0
006126af: mov ecx, dword ptr [edi + 0x410]
006126b5: call 0x7706e0
006126ba: test al, al
006126bc: mov eax, dword ptr [ebp + 0xc]
006126bf: je 0x6126d3
006126c1: movss xmm0, dword ptr [eax + 0xc3413c]
006126c9: mulss xmm0, dword ptr [eax + 0xc34138]
006126d1: jmp 0x6126db
006126d3: movss xmm0, dword ptr [eax + 0xc34138]
006126db: mov eax, dword ptr [ebp - 0x20]
006126de: mulss xmm0, dword ptr [ebp - 0x18]
006126e3: movss dword ptr [eax + 0xd6c], xmm0
006126eb: cmp dword ptr [eax + 0x2c], 0x3c
006126ef: jne 0x612701
006126f1: mulss xmm0, dword ptr [0xbaa6fc]
006126f9: movss dword ptr [eax + 0xd6c], xmm0
00612701: mov edx, dword ptr [ebp - 0x14]
00612704: inc esi
00612705: cmp esi, ebx
00612707: jb 0x612673
0061270d: cmp byte ptr [ebp - 0x30], 0
00612711: mov esi, dword ptr [0xb187dc]
00612717: jne 0x612743
00612719: mov eax, dword ptr [0xc7de78]
0061271e: lea edx, [eax + 0x30]
00612721: test eax, eax
00612723: jne 0x61272a
00612725: mov edx, 0xc7f618
0061272a: mov ecx, dword ptr [ebp - 0x14]
0061272d: test ecx, ecx
0061272f: je 0x612748
00612731: mov eax, dword ptr [ecx - 4]
00612734: add ecx, -4
00612737: sub dword ptr [edx], eax
00612739: push ecx
0061273a: sbb dword ptr [edx + 4], 0
0061273e: call esi
00612740: add esp, 4
00612743: mov eax, dword ptr [0xc7de78]
00612748: cmp byte ptr [ebp - 0x40], 0
0061274c: jne 0x612780
0061274e: test eax, eax
00612750: je 0x612757
00612752: add eax, 0x30
00612755: jmp 0x61275c
00612757: mov eax, 0xc7f618
0061275c: mov edx, dword ptr [ebp - 0x1c]
0061275f: test edx, edx
00612761: je 0x612780
00612763: mov ecx, dword ptr [edx - 4]
00612766: add edx, -4
00612769: sub dword ptr [eax], ecx
0061276b: push edx
0061276c: sbb dword ptr [eax + 4], 0
00612770: call esi
00612772: add esp, 4
00612775: nop word ptr [eax + eax]
00612780: mov eax, ebx
00612782: mov ecx, dword ptr [ebp - 0xc]
00612785: mov dword ptr fs:[0], ecx
0061278c: pop ecx
0061278d: pop edi
0061278e: pop esi
0061278f: pop ebx
00612790: mov esp, ebp
00612792: pop ebp
00612793: ret 8
00612796: xor eax, eax
00612798: mov ecx, dword ptr [ebp - 0xc]
0061279b: mov dword ptr fs:[0], ecx
006127a2: pop ecx
006127a3: pop edi
006127a4: pop esi
006127a5: pop ebx
006127a6: mov esp, ebp
006127a8: pop ebp
006127a9: ret 8
006127ac: int3 
006127ad: int3 
006127ae: int3 
006127af: int3 
