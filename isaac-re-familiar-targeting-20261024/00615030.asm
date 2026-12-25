00615030: push ebp
00615031: mov ebp, esp
00615033: push -1
00615035: push 0xaf6a30
0061503a: mov eax, dword ptr fs:[0]
00615040: push eax
00615041: sub esp, 0x58
00615044: push ebx
00615045: push esi
00615046: push edi
00615047: mov eax, dword ptr [0xbf93b4]
0061504c: xor eax, ebp
0061504e: push eax
0061504f: lea eax, [ebp - 0xc]
00615052: mov dword ptr fs:[0], eax
00615058: mov ebx, ecx
0061505a: mov eax, dword ptr [0xc71678]
0061505f: mov eax, dword ptr [eax + 0x18300]
00615065: cmp byte ptr [eax + 0x72a1], 0
0061506c: je 0x6150aa
0061506e: mov ecx, dword ptr [ebx + 0x3c4]
00615074: add ebx, 0x3c4
0061507a: test ecx, ecx
0061507c: je 0x615090
0061507e: lea eax, [ebp + 0x10]
00615081: mov dword ptr [ebp + 0x10], ebx
00615084: push eax
00615085: add ecx, 0x3cc
0061508b: call 0x4cf210
00615090: mov dword ptr [ebx], 0
00615096: mov ecx, dword ptr [ebp - 0xc]
00615099: mov dword ptr fs:[0], ecx
006150a0: pop ecx
006150a1: pop edi
006150a2: pop esi
006150a3: pop ebx
006150a4: mov esp, ebp
006150a6: pop ebp
006150a7: ret 0x14
006150aa: mov edx, dword ptr [ebp + 0x10]
006150ad: mov ecx, edx
006150af: shr ecx, 1
006150b1: mov al, dl
006150b3: not cl
006150b5: and al, 1
006150b7: and ecx, 0xffffff01
006150bd: mov byte ptr [ebp - 0xd], al
006150c0: mov dword ptr [ebp - 0x24], ecx
006150c3: mov ecx, edx
006150c5: shr ecx, 2
006150c8: and ecx, 0xffffff01
006150ce: mov dword ptr [ebp - 0x44], ecx
006150d1: mov ecx, edx
006150d3: shr ecx, 3
006150d6: and ecx, 0xffffff01
006150dc: shr edx, 4
006150df: mov dword ptr [ebp - 0x40], ecx
006150e2: and dl, 1
006150e5: mov ecx, dword ptr [ebp + 0x14]
006150e8: mov dword ptr [ebp + 0x10], edx
006150eb: movss xmm0, dword ptr [ecx]
006150ef: ucomiss xmm0, dword ptr [0xc7b640]
006150f6: lahf 
006150f7: test ah, 0x44
006150fa: jp 0x615124
006150fc: movss xmm0, dword ptr [ecx + 4]
00615101: ucomiss xmm0, dword ptr [0xc7b644]
00615108: lahf 
00615109: test ah, 0x44
0061510c: jp 0x615124
0061510e: xorps xmm0, xmm0
00615111: mov byte ptr [ebp + 0x17], 0
00615115: movss dword ptr [ebp - 0x18], xmm0
0061511a: movss dword ptr [ebp - 0x14], xmm0
0061511f: jmp 0x6151a4
00615124: movss xmm0, dword ptr [ecx + 4]
00615129: movss xmm2, dword ptr [ecx]
0061512d: movaps xmm1, xmm0
00615130: movss dword ptr [ebp - 0x18], xmm0
00615135: mulss xmm1, xmm0
00615139: movaps xmm0, xmm2
0061513c: mov byte ptr [ebp + 0x17], 1
00615140: mulss xmm0, xmm2
00615144: movss dword ptr [ebp - 0x14], xmm2
00615149: addss xmm0, xmm1
0061514d: call 0x435a50
00615152: comiss xmm0, dword ptr [0xba9fe4]
00615159: jbe 0x615182
0061515b: movss xmm1, dword ptr [0xbaa454]
00615163: divss xmm1, xmm0
00615167: movaps xmm0, xmm1
0061516a: mulss xmm0, dword ptr [ebp - 0x14]
0061516f: movss dword ptr [ebp - 0x14], xmm0
00615174: movss xmm0, dword ptr [ebp - 0x18]
00615179: mulss xmm0, xmm1
0061517d: movss dword ptr [ebp - 0x18], xmm0
00615182: movss xmm0, dword ptr [ebp + 0x18]
00615187: mulss xmm0, dword ptr [0xbaa708]
0061518f: divss xmm0, dword ptr [0xbaab30]
00615197: call 0x41d540
0061519c: mov al, byte ptr [ebp - 0xd]
0061519f: movss dword ptr [ebp - 0x38], xmm0
006151a4: mov edi, dword ptr [ebx + 0x3c4]
006151aa: mov edx, 1
006151af: movzx ecx, al
006151b2: mov eax, dword ptr [0xc71678]
006151b7: cmp dword ptr [eax + 0x26614], 2
006151be: cmovl edx, ecx
006151c1: mov dword ptr [ebp - 0x2c], edx
006151c4: lea edx, [ebx + 0x3c4]
006151ca: mov dword ptr [ebp - 0x34], edx
006151cd: test edi, edi
006151cf: je 0x615250
006151d1: mov edi, dword ptr [edi + 0x20]
006151d4: lea eax, [ebp + 0x18]
006151d7: push eax
006151d8: lea eax, [ebp - 0x58]
006151db: mov dword ptr [ebp + 0x18], edi
006151de: push eax
006151df: lea ecx, [ebx + 0xf3c]
006151e5: call 0x416440
006151ea: mov eax, dword ptr [ebp - 0x50]
006151ed: cmp byte ptr [eax + 0xd], 0
006151f1: jne 0x61524a
006151f3: cmp edi, dword ptr [eax + 0x10]
006151f6: jb 0x61524a
006151f8: cmp eax, dword ptr [ebx + 0xf3c]
006151fe: je 0x61524a
00615200: lea eax, [ebp - 0x30]
00615203: mov dword ptr [ebp - 0x30], edi
00615206: push eax
00615207: lea eax, [ebp - 0x4c]
0061520a: push eax
0061520b: lea ecx, [ebx + 0xf3c]
00615211: call 0x652210
00615216: lea edx, [ebx + 0x3c4]
0061521c: mov eax, dword ptr [eax]
0061521e: cmp dword ptr [eax + 0x14], 0
00615222: jge 0x615250
00615224: mov ecx, dword ptr [edx]
00615226: test ecx, ecx
00615228: je 0x615242
0061522a: lea eax, [ebp + 0x18]
0061522d: mov dword ptr [ebp + 0x18], edx
00615230: push eax
00615231: add ecx, 0x3cc
00615237: call 0x4cf210
0061523c: lea edx, [ebx + 0x3c4]
00615242: mov dword ptr [edx], 0
00615248: jmp 0x615250
0061524a: lea edx, [ebx + 0x3c4]
00615250: mov eax, dword ptr [ebx + 0x168]
00615256: and eax, 0x100
0061525b: or eax, 0
0061525e: je 0x615379
00615264: mov ecx, dword ptr [ebx + 0x3c4]
0061526a: lea esi, [ebx + 0x3c4]
00615270: test ecx, ecx
00615272: je 0x6152a7
00615274: cmp dword ptr [ecx + 0x28], 1
00615278: jne 0x6152a7
0061527a: push 0
0061527c: push 0
0061527e: push 0
00615280: call 0x7c3100
00615285: test al, al
00615287: je 0x6152a7
00615289: mov ecx, dword ptr [esi]
0061528b: test ecx, ecx
0061528d: je 0x6152a1
0061528f: lea eax, [ebp + 0x10]
00615292: mov dword ptr [ebp + 0x10], esi
00615295: push eax
00615296: add ecx, 0x3cc
0061529c: call 0x4cf210
006152a1: mov dword ptr [esi], 0
006152a7: mov eax, dword ptr [ebp + 0xc]
006152aa: cmp eax, 1
006152ad: jle 0x6152c2
006152af: push dword ptr [ebx + 0x20]
006152b2: mov ecx, ebx
006152b4: push eax
006152b5: call 0x6ac710
006152ba: test al, al
006152bc: je 0x61584a
006152c2: cmp dword ptr [esi], 0
006152c5: jne 0x61584a
006152cb: cmp dword ptr [ebx + 0x2c], 0xc8
006152d2: jne 0x6152de
006152d4: movss xmm0, dword ptr [0xbaab08]
006152dc: jmp 0x6152e7
006152de: movss xmm0, dword ptr [ebp + 8]
006152e3: addss xmm0, xmm0
006152e7: mov eax, dword ptr [ebx + 0x410]
006152ed: movss dword ptr [ebp + 0x10], xmm0
006152f2: mov edi, dword ptr [eax + 0x3bc]
006152f8: test edi, edi
006152fa: je 0x61584a
00615300: mov ecx, edi
00615302: call 0x6ac530
00615307: test al, al
00615309: je 0x61584a
0061530f: mov ecx, edi
00615311: call 0x6be840
00615316: movss xmm1, dword ptr [ebx + 0x33c]
0061531e: mov edi, eax
00615320: movss xmm0, dword ptr [ebx + 0x340]
00615328: subss xmm0, dword ptr [edi + 0x340]
00615330: subss xmm1, dword ptr [edi + 0x33c]
00615338: mulss xmm0, xmm0
0061533c: mulss xmm1, xmm1
00615340: addss xmm0, xmm1
00615344: call 0x435a50
00615349: movss xmm1, dword ptr [ebp + 0x10]
0061534e: comiss xmm1, xmm0
00615351: jb 0x61584a
00615357: mov ecx, dword ptr [esi]
00615359: test ecx, ecx
0061535b: je 0x61536f
0061535d: lea eax, [ebp + 0x10]
00615360: mov dword ptr [ebp + 0x10], esi
00615363: push eax
00615364: add ecx, 0x3cc
0061536a: call 0x4cf210
0061536f: mov dword ptr [esi], edi
00615371: mov ecx, edi
00615373: push esi
00615374: jmp 0x615845
00615379: mov eax, dword ptr [edx]
0061537b: mov esi, eax
0061537d: mov edi, dword ptr [ebp + 0xc]
00615380: mov dword ptr [ebp - 0x3c], eax
00615383: test eax, eax
00615385: je 0x6153f5
00615387: push 0
00615389: mov ecx, eax
0061538b: call 0x6ac560
00615390: test al, al
00615392: je 0x6153c5
00615394: mov esi, dword ptr [ebx + 0x3c4]
0061539a: mov ecx, esi
0061539c: push 0
0061539e: push 0x20000010
006153a3: call 0x417430
006153a8: test al, al
006153aa: jne 0x6153c5
006153ac: cmp byte ptr [ebp - 0x2c], al
006153af: je 0x6153f5
006153b1: cmp edi, 1
006153b4: jle 0x6153c5
006153b6: push dword ptr [ebx + 0x20]
006153b9: mov ecx, ebx
006153bb: push edi
006153bc: call 0x6ac710
006153c1: test al, al
006153c3: je 0x6153fa
006153c5: mov ecx, dword ptr [ebx + 0x3c4]
006153cb: lea edx, [ebx + 0x3c4]
006153d1: test ecx, ecx
006153d3: je 0x6153ed
006153d5: lea eax, [ebp + 0xc]
006153d8: mov dword ptr [ebp + 0xc], edx
006153db: push eax
006153dc: add ecx, 0x3cc
006153e2: call 0x4cf210
006153e7: lea edx, [ebx + 0x3c4]
006153ed: mov dword ptr [edx], 0
006153f3: xor esi, esi
006153f5: cmp edi, 1
006153f8: jle 0x61540d
006153fa: push dword ptr [ebx + 0x20]
006153fd: mov ecx, ebx
006153ff: push edi
00615400: call 0x6ac710
00615405: test al, al
00615407: je 0x61584a
0061540d: test esi, esi
0061540f: jne 0x61584a
00615415: mov eax, dword ptr [0xc71678]
0061541a: xor ecx, ecx
0061541c: xor edx, edx
0061541e: xorps xmm2, xmm2
00615421: mov dword ptr [ebp + 0x18], edx
00615424: movss dword ptr [ebp - 0x2c], xmm2
00615429: mov eax, dword ptr [eax + 0x18300]
0061542f: mov dword ptr [ebp - 0x48], eax
00615432: mov dword ptr [ebp - 0x30], ecx
00615435: cmp dword ptr [eax + 0x1264], ecx
0061543b: jbe 0x615839
00615441: lea edx, [ebx + 0xf3c]
00615447: nop word ptr [eax + eax]
00615450: mov eax, dword ptr [eax + 0x125c]
00615456: mov esi, dword ptr [eax + ecx*4]
00615459: lea eax, [ebp + 0xc]
0061545c: push eax
0061545d: lea eax, [ebp - 0x64]
00615460: mov ecx, edx
00615462: push eax
00615463: mov edi, dword ptr [esi + 0x20]
00615466: mov dword ptr [ebp + 0xc], edi
00615469: call 0x416440
0061546e: mov eax, dword ptr [ebp - 0x5c]
00615471: cmp byte ptr [eax + 0xd], 0
00615475: jne 0x6154a6
00615477: cmp edi, dword ptr [eax + 0x10]
0061547a: jb 0x6154a6
0061547c: cmp eax, dword ptr [ebx + 0xf3c]
00615482: lea ecx, [ebx + 0xf3c]
00615488: je 0x6154a6
0061548a: lea eax, [ebp + 0xc]
0061548d: mov dword ptr [ebp + 0xc], edi
00615490: push eax
00615491: lea eax, [ebp - 0x54]
00615494: push eax
00615495: call 0x652210
0061549a: mov eax, dword ptr [eax]
0061549c: cmp dword ptr [eax + 0x14], 0
006154a0: jl 0x6157f7
006154a6: movss xmm1, dword ptr [esi + 0x33c]
006154ae: movss xmm0, dword ptr [esi + 0x340]
006154b6: subss xmm0, dword ptr [ebx + 0x340]
006154be: subss xmm1, dword ptr [ebx + 0x33c]
006154c6: mulss xmm0, xmm0
006154ca: mulss xmm1, xmm1
006154ce: addss xmm0, xmm1
006154d2: call 0x435a50
006154d7: mov eax, dword ptr [ebx + 0x410]
006154dd: movss xmm1, dword ptr [esi + 0x33c]
006154e5: movss dword ptr [ebp - 0x20], xmm0
006154ea: movss xmm0, dword ptr [esi + 0x340]
006154f2: subss xmm0, dword ptr [eax + 0x340]
006154fa: subss xmm1, dword ptr [eax + 0x33c]
00615502: mulss xmm0, xmm0
00615506: mulss xmm1, xmm1
0061550a: addss xmm0, xmm1
0061550e: call 0x435a50
00615513: mov eax, dword ptr [0xc71678]
00615518: lea edi, [esi + 0x28]
0061551b: movss dword ptr [ebp - 0x28], xmm0
00615520: cmp dword ptr [eax + 0x26614], 2
00615527: jl 0x615537
00615529: cmp dword ptr [edi], 1
0061552c: jne 0x615537
0061552e: mov dword ptr [ebp + 0xc], 1
00615535: jmp 0x61554a
00615537: mov ecx, dword ptr [edi]
00615539: mov dword ptr [ebp + 0xc], ecx
0061553c: lea eax, [ecx - 0xa]
0061553f: cmp eax, 0x3dd
00615544: ja 0x6155dc
0061554a: mov eax, dword ptr [esi + 0x188]
00615550: cmp eax, 1
00615553: je 0x6155dc
00615559: test eax, eax
0061555b: je 0x6155dc
0061555d: cmp byte ptr [esi + 0x3b0], 0
00615564: jne 0x6155dc
00615566: cmp byte ptr [esi + 0x173], 0
0061556d: jne 0x6155dc
0061556f: push 0
00615571: push 0x10
00615573: mov ecx, esi
00615575: call 0x417430
0061557a: test al, al
0061557c: je 0x61558f
0061557e: mov eax, dword ptr [ebp + 0xc]
00615581: cmp eax, 0x322
00615586: je 0x61558f
00615588: cmp eax, 0x362
0061558d: jne 0x6155dc
0061558f: push dword ptr [ebx + 0x3c8]
00615595: mov ecx, esi
00615597: call 0x6a8fa0
0061559c: test al, al
0061559e: jne 0x6155dc
006155a0: mov eax, dword ptr [esi + 0x168]
006155a6: and eax, 0x20000010
006155ab: or eax, 0
006155ae: jne 0x6155dc
006155b0: cmp dword ptr [edi], 0x322
006155b6: je 0x6155dc
006155b8: cmp byte ptr [esi + 0x173], al
006155be: jne 0x6155dc
006155c0: movss xmm0, dword ptr [ebp + 8]
006155c5: comiss xmm0, dword ptr [ebp - 0x20]
006155c9: jae 0x6155d6
006155cb: cmp byte ptr [ebp - 0x24], al
006155ce: je 0x6155dc
006155d0: comiss xmm0, dword ptr [ebp - 0x28]
006155d4: jbe 0x6155dc
006155d6: mov byte ptr [ebp + 0xf], 1
006155da: jmp 0x6155e0
006155dc: mov byte ptr [ebp + 0xf], 0
006155e0: mov eax, dword ptr [0xc71678]
006155e5: cmp dword ptr [eax + 0x26614], 2
006155ec: jl 0x61560e
006155ee: cmp dword ptr [edi], 3
006155f1: jne 0x61560e
006155f3: cmp dword ptr [esi + 0x2c], 0x43
006155f7: jne 0x61560e
006155f9: push dword ptr [ebx + 0x3c8]
006155ff: mov ecx, esi
00615601: call 0x6a8fa0
00615606: test al, al
00615608: jne 0x61560e
0061560a: mov al, 1
0061560c: jmp 0x615610
0061560e: xor al, al
00615610: cmp byte ptr [ebp + 0xf], 0
00615614: jne 0x61561e
00615616: test al, al
00615618: je 0x6157f7
0061561e: cmp dword ptr [edi], 1
00615621: jne 0x6156ba
00615627: mov ecx, esi
00615629: call 0x7c32c0
0061562e: test al, al
00615630: jne 0x6157f7
00615636: push 0
00615638: push 9
0061563a: mov ecx, esi
0061563c: call 0x7706e0
00615641: test al, al
00615643: jne 0x615664
00615645: cmp dword ptr [esi + 0x2c], 0
00615649: jne 0x6156ba
0061564b: cmp byte ptr [esi + 0x202c], al
00615651: jne 0x6156ba
00615653: cmp byte ptr [esi + 0x20a9], al
00615659: jne 0x6156ba
0061565b: cmp dword ptr [esi + 0x17e0], 3
00615662: jl 0x61569c
00615664: mov eax, dword ptr [ebx + 0x2c]
00615667: cmp eax, 0x2b
0061566a: je 0x6157f7
00615670: cmp eax, 0x49
00615673: je 0x6157f7
00615679: cmp eax, 0xe7
0061567e: je 0x6157f7
00615684: cmp dword ptr [esi + 0x2c], 0
00615688: jne 0x6156ba
0061568a: cmp byte ptr [esi + 0x202c], 0
00615691: jne 0x6156ba
00615693: cmp byte ptr [esi + 0x20a9], 0
0061569a: jne 0x6156ba
0061569c: cmp dword ptr [esi + 0x180c], 3
006156a3: jl 0x6156ba
006156a5: mov eax, dword ptr [ebx + 0x2c]
006156a8: cmp eax, 0x49
006156ab: je 0x6157f7
006156b1: cmp eax, 0x71
006156b4: je 0x6157f7
006156ba: cmp byte ptr [ebp + 0x17], 0
006156be: xorps xmm3, xmm3
006156c1: xorps xmm1, xmm1
006156c4: je 0x615768
006156ca: movss xmm1, dword ptr [esi + 0x33c]
006156d2: subss xmm1, dword ptr [ebx + 0x33c]
006156da: movss xmm2, dword ptr [esi + 0x340]
006156e2: subss xmm2, dword ptr [ebx + 0x340]
006156ea: movaps xmm0, xmm1
006156ed: movss dword ptr [ebp + 0xc], xmm1
006156f2: mulss xmm0, xmm1
006156f6: movaps xmm1, xmm2
006156f9: movss dword ptr [ebp - 0x1c], xmm2
006156fe: mulss xmm1, xmm2
00615702: addss xmm0, xmm1
00615706: call 0x435a50
0061570b: movss xmm2, dword ptr [ebp - 0x1c]
00615710: xorps xmm3, xmm3
00615713: comiss xmm0, xmm3
00615716: jbe 0x615733
00615718: movss xmm1, dword ptr [0xbaa454]
00615720: divss xmm1, xmm0
00615724: movss xmm0, dword ptr [ebp + 0xc]
00615729: mulss xmm0, xmm1
0061572d: mulss xmm2, xmm1
00615731: jmp 0x615738
00615733: movss xmm0, dword ptr [ebp + 0xc]
00615738: movss xmm1, dword ptr [ebp - 0x14]
0061573d: mulss xmm1, xmm0
00615741: movss xmm0, dword ptr [ebp - 0x18]
00615746: mulss xmm0, xmm2
0061574a: addss xmm1, xmm0
0061574e: movss xmm0, dword ptr [ebp - 0x38]
00615753: comiss xmm0, xmm1
00615756: ja 0x6157f7
0061575c: mulss xmm1, dword ptr [0xbaabe8]
00615764: addss xmm1, xmm3
00615768: cmp byte ptr [ebp + 0x10], 0
0061576c: movss xmm4, dword ptr [0xbaab54]
00615774: jne 0x61577f
00615776: cmp esi, dword ptr [ebp - 0x3c]
00615779: jne 0x61577f
0061577b: addss xmm1, xmm4
0061577f: cmp byte ptr [ebp - 0x24], 0
00615783: movss xmm2, dword ptr [0xbaabb0]
0061578b: subss xmm2, dword ptr [ebp - 0x20]
00615790: maxss xmm2, xmm3
00615794: addss xmm2, xmm1
00615798: je 0x6157b2
0061579a: movaps xmm0, xmm4
0061579d: subss xmm0, dword ptr [ebp - 0x28]
006157a2: maxss xmm0, xmm3
006157a6: mulss xmm0, dword ptr [0xbaa6fc]
006157ae: addss xmm2, xmm0
006157b2: cmp byte ptr [ebp - 0x40], 0
006157b6: je 0x6157cb
006157b8: movaps xmm0, xmm4
006157bb: subss xmm0, dword ptr [esi + 0x380]
006157c3: maxss xmm0, xmm3
006157c7: addss xmm2, xmm0
006157cb: cmp byte ptr [ebp - 0x44], 0
006157cf: je 0x6157e5
006157d1: movss xmm0, dword ptr [esi + 0x380]
006157d9: minss xmm0, dword ptr [0xbaabc4]
006157e1: addss xmm2, xmm0
006157e5: comiss xmm2, dword ptr [ebp - 0x2c]
006157e9: jbe 0x6157f7
006157eb: mov eax, esi
006157ed: movss dword ptr [ebp - 0x2c], xmm2
006157f2: mov dword ptr [ebp + 0x18], eax
006157f5: jmp 0x6157fa
006157f7: mov eax, dword ptr [ebp + 0x18]
006157fa: mov ecx, dword ptr [ebp - 0x30]
006157fd: lea edx, [ebx + 0xf3c]
00615803: mov esi, eax
00615805: inc ecx
00615806: mov eax, dword ptr [ebp - 0x48]
00615809: mov dword ptr [ebp - 0x30], ecx
0061580c: cmp ecx, dword ptr [eax + 0x1264]
00615812: jb 0x615450
00615818: mov ebx, dword ptr [ebp - 0x34]
0061581b: mov edx, esi
0061581d: mov ecx, dword ptr [ebx]
0061581f: test ecx, ecx
00615821: je 0x61583c
00615823: lea eax, [ebp + 0x10]
00615826: mov dword ptr [ebp + 0x10], ebx
00615829: push eax
0061582a: add ecx, 0x3cc
00615830: call 0x4cf210
00615835: mov edx, esi
00615837: jmp 0x61583c
00615839: mov ebx, dword ptr [ebp - 0x34]
0061583c: mov dword ptr [ebx], edx
0061583e: test edx, edx
00615840: je 0x61584a
00615842: push ebx
00615843: mov ecx, edx
00615845: call 0x4cdcf0
0061584a: mov ecx, dword ptr [ebp - 0xc]
0061584d: mov dword ptr fs:[0], ecx
00615854: pop ecx
00615855: pop edi
00615856: pop esi
00615857: pop ebx
00615858: mov esp, ebp
0061585a: pop ebp
0061585b: ret 0x14
0061585e: int3 
0061585f: int3 
00615860: int3 
00615861: int3 
00615862: int3 
00615863: int3 
00615864: int3 
00615865: int3 
00615866: int3 
00615867: int3 
00615868: int3 
00615869: int3 
0061586a: int3 
0061586b: int3 
0061586c: int3 
0061586d: int3 
0061586e: int3 
0061586f: int3 
