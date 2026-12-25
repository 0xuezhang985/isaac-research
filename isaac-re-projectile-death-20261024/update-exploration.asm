00653070 push ebx
00653071 mov ebx, esp
00653073 sub esp, 8
00653076 and esp, 0xfffffff8
00653079 add esp, 4
0065307c push ebp
0065307d mov ebp, dword ptr [ebx + 4]
00653080 mov dword ptr [esp + 4], ebp
00653084 mov ebp, esp
00653086 push -1
00653088 push 0xaf75f6
0065308d mov eax, dword ptr fs:[0]
00653093 push eax
00653094 push ebx
00653095 sub esp, 0x5a8
0065309b mov eax, dword ptr [0xbf93b4]
006530a0 xor eax, ebp
006530a2 mov dword ptr [ebp - 0x14], eax
006530a5 push esi
006530a6 push edi
006530a7 push eax
006530a8 lea eax, [ebp - 0xc]
006530ab mov dword ptr fs:[0], eax
006530b1 mov edi, ecx
006530b3 mov dword ptr [ebp - 0x340], edi
006530b9 mov dword ptr [ebp - 0x358], 0
006530c3 lea esi, [edi + 0x39c]
006530c9 mov dword ptr [ebp - 0x3b8], esi
006530cf call 0x652df0
006530d4 mov eax, dword ptr [edi + 0x31c]
006530da movss dword ptr [esi], xmm0
006530de test eax, eax
006530e0 jle 0x6530e9
006530e2 dec eax
006530e3 mov dword ptr [edi + 0x31c], eax
006530e9 mov eax, dword ptr [edi + 0x438]
006530ef and eax, 0x40003810
006530f4 or eax, 0
006530f7 je 0x653100
006530f9 mov byte ptr [edi + 0x190], 0
00653100 mov eax, dword ptr [edi + 0x168]
00653106 and eax, 0x20
00653109 or eax, 0
0065310c je 0x653175
0065310e cmp dword ptr [edi + 0x218], 0
00653115 jg 0x653175
00653117 call 0x6eef60
0065311c xor edx, edx
0065311e mov ecx, 7
00653123 div ecx
00653125 push 0
00653127 add edx, 0xc
0065312a mov ecx, edi
0065312c push edx
0065312d call 0x6ac710
00653132 test al, al
00653134 je 0x653175
00653136 and dword ptr [edi + 0x168], 0xffffffdf
0065313d mov eax, dword ptr [edi + 0x16c]
00653143 mov dword ptr [edi + 0x16c], eax
00653149 movss xmm0, dword ptr [0xc7b640]
00653151 movss dword ptr [edi + 0x460], xmm0
00653159 movss xmm0, dword ptr [0xc7b644]
00653161 movss dword ptr [edi + 0x464], xmm0
00653169 mov eax, dword ptr [edi]
0065316b mov ecx, edi
0065316d call dword ptr [eax + 0x28]
00653170 jmp 0x65ace4
00653175 mov eax, dword ptr [edi + 0x168]
0065317b and eax, 0x20
0065317e or eax, 0
00653181 je 0x6531b8
00653183 cmp byte ptr [edi + 0x173], 0
0065318a jne 0x6531b8
0065318c movss xmm0, dword ptr [0xc7b640]
00653194 mov ecx, edi
00653196 movss dword ptr [edi + 0x360], xmm0
0065319e movss xmm0, dword ptr [0xc7b644]
006531a6 movss dword ptr [edi + 0x364], xmm0
006531ae call 0x6ae820
006531b3 jmp 0x65ace4
006531b8 mov eax, dword ptr [edi + 0x2c]
006531bb movss xmm1, dword ptr [0xbaa7a4]
006531c3 movss xmm2, dword ptr [0xbaa6fc]
006531cb test eax, eax
006531cd je 0x6534d5
006531d3 cmp eax, 3
006531d6 je 0x6534d5
006531dc cmp eax, 4
006531df je 0x6534d5
006531e5 cmp eax, 6
006531e8 je 0x6534d5
006531ee cmp eax, 1
006531f1 jne 0x653290
006531f7 cmp dword ptr [edi + 0x444], 0x64
006531fe je 0x653573
00653204 mov ecx, dword ptr [edi + 0x43c]
0065320a xor eax, eax
0065320c and ecx, 0x2000
00653212 or eax, ecx
00653214 je 0x653251
00653216 push 0xb649f8
0065321b lea ecx, [ebp - 0x2c]
0065321e call 0x40c340
00653223 lea eax, [ebp - 0x2c]
00653226 mov dword ptr [ebp - 4], 0
0065322d push eax
0065322e push 0
00653230 lea ecx, [edi + 0x48]
00653233 call 0x40bf30
00653238 lea ecx, [ebp - 0x2c]
0065323b mov dword ptr [ebp - 4], 0xffffffff
00653242 call 0x40d040
00653247 push 0
00653249 lea ecx, [edi + 0x48]
0065324c call 0x40c000
00653251 push 0
00653253 push 0xb1d6fc
00653258 lea ecx, [edi + 0x48]
0065325b call 0x40a380
00653260 mov ecx, dword ptr [edi + 0x7c]
00653263 test ecx, ecx
00653265 je 0x653281
00653267 mov eax, dword ptr [edi + 0x3dc]
0065326d xor edx, edx
0065326f div dword ptr [ecx + 0x30]
00653272 lea ecx, [edi + 0x78]
00653275 movd xmm1, edx
00653279 cvtdq2ps xmm1, xmm1
0065327c call 0x408e00
00653281 mov dword ptr [edi + 0x444], 0x64
0065328b jmp 0x65356b
00653290 cmp eax, 2
00653293 jne 0x65336e
00653299 cmp dword ptr [edi + 0x444], 0xc8
006532a3 lea esi, [edi + 0x48]
006532a6 je 0x653312
006532a8 push 0
006532aa push 0xb61b88
006532af mov ecx, esi
006532b1 call 0x40a380
006532b6 mov ecx, esi
006532b8 call 0x41e460
006532bd mov ecx, eax
006532bf call 0x440e30
006532c4 lea ecx, [edi + 0x3dc]
006532ca mov esi, eax
006532cc call 0x40c3a0
006532d1 xor edx, edx
006532d3 div esi
006532d5 lea esi, [edi + 0x48]
006532d8 push edx
006532d9 mov ecx, esi
006532db call 0x40a720
006532e0 push 0
006532e2 push 2
006532e4 lea ecx, [ebp - 0x90]
006532ea call 0xa114d0
006532ef push eax
006532f0 push 0
006532f2 mov ecx, esi
006532f4 call 0x40b200
006532f9 lea ecx, [eax + 0x78]
006532fc call 0xa115c0
00653301 mov dword ptr [edi + 0x444], 0xc8
0065330b mov byte ptr [edi + 0x176], 0
00653312 movss xmm2, dword ptr [edi + 0x3a4]
0065331a divss xmm2, dword ptr [0xbaa854]
00653322 movss xmm1, dword ptr [0xbaa454]
0065332a movss xmm0, dword ptr [0xbaa120]
00653332 call 0x42f2a0
00653337 lea eax, [ebp - 0x33c]
0065333d movss dword ptr [ebp - 0x33c], xmm0
00653345 push eax
00653346 lea eax, [ebp - 0x360]
0065334c push eax
0065334d mov ecx, 0xc3793c
00653352 call 0xa104e0
00653357 push eax
00653358 push 0
0065335a mov ecx, esi
0065335c call 0x40b200
00653361 lea ecx, [eax + 0x34]
00653364 call 0x7dd3b0
00653369 jmp 0x65356b
0065336e cmp eax, 5
00653371 jne 0x6533d8
00653373 cmp dword ptr [edi + 0x444], 0x12c
0065337d je 0x653573
00653383 movss xmm0, dword ptr [edi + 0x420]
0065338b lea ecx, [eax - 1]
0065338e mulss xmm0, xmm2
00653392 mov esi, 0xb64a18
00653397 addss xmm0, xmm2
0065339b comiss xmm1, xmm0
0065339e jae 0x6533a5
006533a0 mov esi, 0xb64a24
006533a5 call 0x67f010
006533aa inc eax
006533ab push eax
006533ac push esi
006533ad lea eax, [ebp - 0x74]
006533b0 push 0x20
006533b2 push eax
006533b3 call 0x41e420
006533b8 add esp, 0x10
006533bb lea eax, [ebp - 0x74]
006533be lea ecx, [edi + 0x48]
006533c1 push 0
006533c3 push eax
006533c4 call 0x40a380
006533c9 mov dword ptr [edi + 0x444], 0x12c
006533d3 jmp 0x65356b
006533d8 cmp eax, 7
006533db jne 0x653486
006533e1 cmp dword ptr [edi + 0x444], 0x190
006533eb lea esi, [edi + 0x48]
006533ee je 0x653432
006533f0 push 0
006533f2 push 0xb6043c
006533f7 mov ecx, esi
006533f9 call 0x40a380
006533fe mov ecx, esi
00653400 call 0x41e460
00653405 mov ecx, eax
00653407 call 0x440e30
0065340c lea ecx, [edi + 0x3dc]
00653412 mov esi, eax
00653414 call 0x40c3a0
00653419 xor edx, edx
0065341b div esi
0065341d lea esi, [edi + 0x48]
00653420 push edx
00653421 mov ecx, esi
00653423 call 0x40a720
00653428 mov dword ptr [edi + 0x444], 0x190
00653432 movss xmm1, dword ptr [edi + 0x360]
0065343a movss xmm0, dword ptr [edi + 0x364]
00653442 call 0x456230
00653447 mulss xmm0, dword ptr [0xbaa948]
0065344f push ecx
00653450 mov ecx, esi
00653452 movss dword ptr [esp], xmm0
00653457 call 0x43ee80
0065345c movss xmm0, dword ptr [edi + 0x420]
00653464 lea eax, [ebp - 0x344]
0065346a divss xmm0, dword ptr [0xbaa6e4]
00653472 push eax
00653473 lea eax, [ebp - 0x37c]
00653479 movss dword ptr [ebp - 0x344], xmm0
00653481 jmp 0x65334c
00653486 cmp eax, 0xc
00653489 jne 0x653573
0065348f cmp dword ptr [edi + 0x444], 0x2bc
00653499 je 0x653573
0065349f movss xmm0, dword ptr [0xbaa528]
006534a7 mov ecx, 0xb64a2c
006534ac comiss xmm0, dword ptr [edi + 0x420]
006534b3 mov eax, 0xb64a64
006534b8 push 0
006534ba cmova eax, ecx
006534bd lea ecx, [edi + 0x48]
006534c0 push eax
006534c1 call 0x40a380
006534c6 mov dword ptr [edi + 0x444], 0x2bc
006534d0 jmp 0x65356b
006534d5 movss xmm0, dword ptr [edi + 0x420]
006534dd mov esi, 0xd
006534e2 mulss xmm0, xmm2
006534e6 addss xmm0, xmm2
006534ea cvttss2si eax, xmm0
006534ee cmp eax, esi
006534f0 cmovl esi, eax
006534f3 cmp dword ptr [edi + 0x444], esi
006534f9 je 0x653573
006534fb cmp dword ptr [edi + 0x34], 0x3b6
00653502 jne 0x653543
00653504 mov ecx, dword ptr [edi + 0x43c]
0065350a xor eax, eax
0065350c and ecx, 0xc000
00653512 or eax, ecx
00653514 mov eax, 0xb64a34
00653519 jne 0x653520
0065351b mov eax, 0xb64a48
00653520 push esi
00653521 push eax
00653522 lea eax, [ebp - 0x34]
00653525 push 0x20
00653527 push eax
00653528 call 0x41e420
0065352d add esp, 0x10
00653530 mov dword ptr [edi + 0x358], 0x43960000
0065353a or dword ptr [edi + 0x158], 0x20
00653541 jmp 0x653557
00653543 push esi
00653544 push 0xb64a54
00653549 lea eax, [ebp - 0x34]
0065354c push 0x20
0065354e push eax
0065354f call 0x41e420
00653554 add esp, 0x10
00653557 push 0
00653559 lea eax, [ebp - 0x34]
0065355c lea ecx, [edi + 0x48]
0065355f push eax
00653560 call 0x40a380
00653565 mov dword ptr [edi + 0x444], esi
0065356b movss xmm2, dword ptr [0xbaa6fc]
00653573 movss xmm0, dword ptr [edi + 0x420]
0065357b lea eax, [edi + 0x420]
00653581 mov dword ptr [ebp - 0x348], eax
00653587 movaps xmm1, xmm0
0065358a mov eax, dword ptr [edi + 0x330]
00653590 mov ecx, 6
00653595 mulss xmm1, dword ptr [eax + 0x24]
0065359a mov eax, dword ptr [edi + 0x2c]
0065359d movss dword ptr [edi + 0x15c], xmm1
006535a5 cmp eax, 8
006535a8 jne 0x6535bb
006535aa addss xmm1, xmm1
006535ae movss dword ptr [edi + 0x15c], xmm1
006535b6 jmp 0x653bc5
006535bb cmp eax, 9
006535be jne 0x653617
006535c0 cmp dword ptr [edi + 0x444], 0x1f4
006535ca je 0x653bc5
006535d0 addss xmm0, xmm0
006535d4 addss xmm0, dword ptr [0xbaa454]
006535dc cvttss2si eax, xmm0
006535e0 cmp eax, 6
006535e3 cmovg eax, ecx
006535e6 push eax
006535e7 push 0xb623d8
006535ec lea eax, [ebp - 0x54]
006535ef push 0x20
006535f1 push eax
006535f2 call 0x41e420
006535f7 add esp, 0x10
006535fa lea eax, [ebp - 0x54]
006535fd lea ecx, [edi + 0x48]
00653600 push 0
00653602 push eax
00653603 call 0x40a380
00653608 mov dword ptr [edi + 0x444], 0x1f4
00653612 jmp 0x653bc5
00653617 cmp eax, 0xb
0065361a jne 0x65367f
0065361c cmp dword ptr [edi + 0x444], 0x258
00653626 je 0x653bc5
0065362c push 0
0065362e add edi, 0x48
00653631 push 0xb1d6fc
00653636 mov ecx, edi
00653638 call 0x40a380
0065363d mov ecx, edi
0065363f call 0x41e460
00653644 mov ecx, eax
00653646 call 0x440e30
0065364b mov ecx, dword ptr [ebp - 0x340]
00653651 mov esi, eax
00653653 lea ecx, [ecx + 0x3dc]
00653659 call 0x40c3a0
0065365e xor edx, edx
00653660 mov ecx, edi
00653662 div esi
00653664 push edx
00653665 call 0x40a720
0065366a mov edi, dword ptr [ebp - 0x340]
00653670 mov dword ptr [edi + 0x444], 0x258
0065367a jmp 0x653bc5
0065367f cmp eax, 0xd
00653682 jne 0x653712
00653688 cmp dword ptr [edi + 0x444], 0x320
00653692 lea esi, [edi + 0x48]
00653695 mov dword ptr [ebp - 0x34c], esi
0065369b je 0x6537b7
006536a1 push 0
006536a3 push 0xb1d6fc
006536a8 mov ecx, esi
006536aa call 0x40a380
006536af lea ecx, [edi + 0x3dc]
006536b5 call 0x40c3a0
006536ba and al, 1
006536bc mov ecx, esi
006536be movzx eax, al
006536c1 push eax
006536c2 call 0x505b50
006536c7 mov ecx, esi
006536c9 call 0x41e460
006536ce mov ecx, eax
006536d0 call 0x440e30
006536d5 lea ecx, [edi + 0x3dc]
006536db mov esi, eax
006536dd call 0x40c3a0
006536e2 xor edx, edx
006536e4 div esi
006536e6 mov esi, dword ptr [ebp - 0x34c]
006536ec mov ecx, esi
006536ee push edx
006536ef call 0x40a720
006536f4 mov edi, dword ptr [ebp - 0x340]
006536fa mov ecx, esi
006536fc push 0x20
006536fe mov dword ptr [edi + 0x444], 0x320
00653708 call 0x5cd460
0065370d jmp 0x653797
00653712 cmp eax, 0xe
00653715 jne 0x65381f
0065371b cmp dword ptr [edi + 0x444], 0x384
00653725 lea esi, [edi + 0x48]
00653728 mov dword ptr [ebp - 0x34c], esi
0065372e je 0x6537b7
00653734 push 0
00653736 push 0xb1d6fc
0065373b mov ecx, esi
0065373d call 0x40a380
00653742 lea ecx, [edi + 0x3dc]
00653748 call 0x40c3a0
0065374d and al, 1
0065374f mov ecx, esi
00653751 movzx eax, al
00653754 push eax
00653755 call 0x505b50
0065375a mov ecx, esi
0065375c call 0x41e460
00653761 mov ecx, eax
00653763 call 0x440e30
00653768 lea ecx, [edi + 0x3dc]
0065376e mov esi, eax
00653770 call 0x40c3a0
00653775 xor edx, edx
00653777 div esi
00653779 mov esi, dword ptr [ebp - 0x34c]
0065377f mov ecx, esi
00653781 push edx
00653782 call 0x40a720
00653787 mov edi, dword ptr [ebp - 0x340]
0065378d mov dword ptr [edi + 0x444], 0x384
00653797 lea eax, [edi + 0x420]
0065379d mov ecx, 0xc3793c
006537a2 push eax
006537a3 lea eax, [ebp - 0x3a8]
006537a9 push eax
006537aa call 0xa104e0
006537af push eax
006537b0 mov ecx, esi
006537b2 call 0x420170
006537b7 movss xmm1, dword ptr [edi + 0x360]
006537bf movss xmm0, dword ptr [edi + 0x364]
006537c7 call 0x456230
006537cc mulss xmm0, dword ptr [0xbaa948]
006537d4 mov ecx, esi
006537d6 movss dword ptr [ebp - 0x34c], xmm0
006537de call 0x407430
006537e3 test al, al
006537e5 je 0x6537f1
006537e7 movss xmm1, dword ptr [0xbaad50]
006537ef jmp 0x6537f9
006537f1 movss xmm1, dword ptr [0xbaa454]
006537f9 movss xmm0, dword ptr [ebp - 0x34c]
00653801 addss xmm0, dword ptr [0xbaaa78]
00653809 push ecx
0065380a mov ecx, esi
0065380c mulss xmm0, xmm1
00653810 movss dword ptr [esp], xmm0
00653815 call 0x43ee80
0065381a jmp 0x653bc5
0065381f cmp eax, 0xf
00653822 jne 0x653909
00653828 cmp dword ptr [edi + 0x444], 0x3e8
00653832 je 0x653bc5
00653838 push 0
0065383a add edi, 0x48
0065383d push 0xb1bc54
00653842 mov ecx, edi
00653844 call 0x40a380
00653849 mov esi, dword ptr [ebp - 0x340]
0065384f lea ecx, [esi + 0x3dc]
00653855 call 0x40c3a0
0065385a and al, 1
0065385c mov ecx, edi
0065385e movzx eax, al
00653861 push eax
00653862 call 0x435c60
00653867 push 4
00653869 lea ecx, [esi + 0x3dc]
0065386f call 0x7e9020
00653874 push 0
00653876 mov ecx, edi
00653878 movd xmm0, eax
0065387c cvtdq2pd xmm0, xmm0
00653880 shr eax, 0x1f
00653883 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0065388c cvtpd2ps xmm0, xmm0
00653890 mulss xmm0, dword ptr [0xbaa91c]
00653898 movss dword ptr [ebp - 0x34c], xmm0
006538a0 call 0x40b200
006538a5 movss xmm0, dword ptr [ebp - 0x34c]
006538ad movss dword ptr [eax + 0x90], xmm0
006538b5 call 0x67efe0
006538ba mulss xmm0, dword ptr [0xbaa87c]
006538c2 push ecx
006538c3 mov ecx, edi
006538c5 subss xmm0, dword ptr [0xbaa81c]
006538cd movss dword ptr [esp], xmm0
006538d2 call 0x43ee80
006538d7 push dword ptr [ebp - 0x348]
006538dd mov eax, esi
006538df mov ecx, 0xc3793c
006538e4 mov dword ptr [eax + 0x444], 0x3e8
006538ee lea eax, [ebp - 0x3a8]
006538f4 push eax
006538f5 call 0xa104e0
006538fa push eax
006538fb mov ecx, edi
006538fd call 0x420170
00653902 mov edi, esi
00653904 jmp 0x653bc5
00653909 cmp eax, 0x10
0065390c jne 0x653bc5
00653912 mulss xmm0, xmm2
00653916 lea edx, [ebp - 0x34c]
0065391c lea ecx, [ebp - 0x3b4]
00653922 mov dword ptr [ebp - 0x3b4], 0xd
0065392c addss xmm0, xmm2
00653930 cvttss2si eax, xmm0
00653934 mov dword ptr [ebp - 0x34c], eax
0065393a call 0x41cb60
0065393f mov eax, dword ptr [eax]
00653941 lea ecx, [eax + 0x44c]
00653947 mov dword ptr [ebp - 0x34c], ecx
0065394d cmp dword ptr [edi + 0x444], ecx
00653953 je 0x653983
00653955 push eax
00653956 push 0xb64a54
0065395b lea eax, [ebp - 0x54]
0065395e push 0x20
00653960 push eax
00653961 call 0x41e420
00653966 add esp, 0x10
00653969 lea eax, [ebp - 0x54]
0065396c lea ecx, [edi + 0x48]
0065396f push 0
00653971 push eax
00653972 call 0x40a380
00653977 mov eax, dword ptr [ebp - 0x34c]
0065397d mov dword ptr [edi + 0x444], eax
00653983 lea ecx, [edi + 0x360]
00653989 call 0xa10390
0065398e fstp dword ptr [ebp - 0x34c]
00653994 movss xmm1, dword ptr [ebp - 0x34c]
0065399c comiss xmm1, dword ptr [0xbaae50]
006539a3 movss dword ptr [ebp - 0x354], xmm1
006539ab jb 0x6539c3
006539ad movss xmm0, dword ptr [0xbaa9b4]
006539b5 comiss xmm0, xmm1
006539b8 jb 0x6539c3
006539ba mov byte ptr [ebp - 0x350], 0
006539c1 jmp 0x6539e1
006539c3 movss xmm0, dword ptr [0xbaaa78]
006539cb subss xmm0, xmm1
006539cf mov byte ptr [ebp - 0x350], 1
006539d6 movaps xmm1, xmm0
006539d9 movss dword ptr [ebp - 0x354], xmm1
006539e1 push dword ptr [ebp - 0x350]
006539e7 lea ecx, [edi + 0x48]
006539ea call 0x435c60
006539ef movss xmm0, dword ptr [ebp - 0x354]
006539f7 push ecx
006539f8 lea ecx, [edi + 0x48]
006539fb movss dword ptr [esp], xmm0
00653a00 call 0x43ee80
00653a05 mov ecx, dword ptr [edi + 0x3c0]
00653a0b lea esi, [edi + 0x33c]
00653a11 test ecx, ecx
00653a13 jne 0x653b28
00653a19 call 0x6eef60
00653a1e mov ecx, dword ptr [0xc71678]
00653a24 push eax
00653a25 push 0
00653a27 push edi
00653a28 push 0xc7b640
00653a2d push esi
00653a2e push 0xa6
00653a33 push 0x3e8
00653a38 call 0x428b20
00653a3d mov edi, eax
00653a3f mov ecx, edi
00653a41 call 0x435dd0
00653a46 movss xmm1, dword ptr [0xbaa3e0]
00653a4e xorps xmm3, xmm3
00653a51 push ecx
00653a52 xorps xmm2, xmm2
00653a55 mov dword ptr [esp], 0x3f4ccccd
00653a5c lea ecx, [ebp - 0xf8]
00653a62 mov esi, eax
00653a64 call 0x4238f0
00653a69 push eax
00653a6a mov ecx, esi
00653a6c call 0x4073d0
00653a71 push 0
00653a73 push 1
00653a75 lea ecx, [ebp - 0x90]
00653a7b call 0xa114d0
00653a80 mov ecx, edi
00653a82 call 0x435dd0
00653a87 lea ecx, [ebp - 0x90]
00653a8d push ecx
00653a8e push 0
00653a90 mov ecx, eax
00653a92 call 0x40b200
00653a97 lea ecx, [eax + 0x78]
00653a9a call 0xa115c0
00653a9f mov ecx, edi
00653aa1 call 0x435dd0
00653aa6 mov esi, eax
00653aa8 lea edx, [ebp - 0x34c]
00653aae mov eax, dword ptr [ebp - 0x348]
00653ab4 lea ecx, [ebp - 0x3a8]
00653aba push 0xc3793c
00653abf movss xmm0, dword ptr [eax]
00653ac3 addss xmm0, xmm0
00653ac7 movss dword ptr [ebp - 0x34c], xmm0
00653acf call 0x4171d0
00653ad4 add esp, 4
00653ad7 mov ecx, esi
00653ad9 push eax
00653ada call 0x420170
00653adf sub esp, 8
00653ae2 mov ecx, edi
00653ae4 mov dword ptr [esp + 4], 0x3e19999a
00653aec mov dword ptr [esp], 0x3e19999a
00653af3 call 0x435ef0
00653af8 push dword ptr [ebp - 0x340]
00653afe mov ecx, edi
00653b00 call 0x6a92a0
00653b05 mov eax, dword ptr [edi]
00653b07 mov ecx, edi
00653b09 call dword ptr [eax + 0xc]
00653b0c push edi
00653b0d mov edi, dword ptr [ebp - 0x340]
00653b13 mov ecx, edi
00653b15 call 0x6a92e0
00653b1a mov ecx, dword ptr [edi + 0x3c0]
00653b20 test ecx, ecx
00653b22 je 0x653bc5
00653b28 cmp byte ptr [edi + 0x171], 0
00653b2f jne 0x653b4e
00653b31 call 0x435dd0
00653b36 mov ecx, eax
00653b38 call 0x407410
00653b3d push ecx
00653b3e mov ecx, eax
00653b40 mov dword ptr [esp], 0
00653b47 call 0x407280
00653b4c jmp 0x653bc5
00653b4e call 0x435dd0
00653b53 mov ecx, eax
00653b55 call 0x407410
00653b5a lea ecx, [edi + 0x48]
00653b5d mov esi, eax
00653b5f call 0x407410
00653b64 mov ecx, eax
00653b66 call 0x407270
00653b6b fmul dword ptr [0xbaa2d0]
00653b71 push ecx
00653b72 mov ecx, esi
00653b74 fstp dword ptr [ebp - 0x34c]
00653b7a movss xmm0, dword ptr [ebp - 0x34c]
00653b82 movss dword ptr [esp], xmm0
00653b87 call 0x407280
00653b8c mov esi, dword ptr [edi + 0x3c0]
00653b92 lea eax, [edi + 0x34c]
00653b98 push eax
00653b99 lea eax, [ebp - 0x3a8]
00653b9f push eax
00653ba0 lea ecx, [edi + 0x33c]
00653ba6 call 0xa10420
00653bab push eax
00653bac mov ecx, esi
00653bae call 0x4288f0
00653bb3 mov ecx, dword ptr [edi + 0x3c0]
00653bb9 lea eax, [edi + 0x360]
00653bbf push eax
00653bc0 call 0x428910
00653bc5 mov ecx, dword ptr [0xc71678]
00653bcb call 0x407480
00653bd0 mov ecx, eax
00653bd2 call 0x7ea190
00653bd7 mov byte ptr [ebp - 0x3c1], al
00653bdd test al, al
00653bdf je 0x653c8a
00653be5 mov ecx, edi
00653be7 call 0x6a9c10
00653bec cmp eax, 1
00653bef jne 0x653c8a
00653bf5 movss xmm0, dword ptr [edi + 0x418]
00653bfd comiss xmm0, dword ptr [0xba9fe4]
00653c04 jbe 0x653c4c
00653c06 movss xmm0, dword ptr [edi + 0x364]
00653c0e movss dword ptr [ebp - 0x33c], xmm0
00653c16 movss xmm0, dword ptr [edi + 0x360]
00653c1e call 0x41d510
00653c23 movss xmm1, dword ptr [ebp - 0x33c]
00653c2b comiss xmm0, xmm1
00653c2e jbe 0x653c4c
00653c30 movss xmm0, dword ptr [edi + 0x414]
00653c38 mulss xmm0, dword ptr [0xbaa2d0]
00653c40 addss xmm0, xmm1
00653c44 movss dword ptr [edi + 0x364], xmm0
00653c4c mov ecx, dword ptr [0xc71678]
00653c52 call 0x407480
00653c57 mov ecx, eax
00653c59 call 0x8279a0
00653c5e test al, al
00653c60 jne 0x653c8a
00653c62 mov ecx, dword ptr [edi + 0x438]
00653c68 mov eax, ecx
00653c6a mov edx, dword ptr [edi + 0x43c]
00653c70 and eax, 2
00653c73 or eax, 0
00653c76 je 0x653c8a
00653c78 and ecx, 0xffffdfef
00653c7e mov dword ptr [edi + 0x43c], edx
00653c84 mov dword ptr [edi + 0x438], ecx
00653c8a mov ecx, edi
00653c8c call 0x6ae820
00653c91 mov ecx, edi
00653c93 call 0x6a9c10
00653c98 movss xmm1, dword ptr [0xbaa198]
00653ca0 cmp eax, 1
00653ca3 jne 0x654039
00653ca9 mov edx, dword ptr [edi + 0x43c]
00653caf xor eax, eax
00653cb1 mov esi, dword ptr [edi + 0x438]
00653cb7 mov ecx, edx
00653cb9 and ecx, 0x98
00653cbf or eax, ecx
00653cc1 je 0x653cd4
00653cc3 push edi
00653cc4 push 0xa
00653cc6 push 0
00653cc8 push ecx
00653cc9 movaps xmm2, xmm1
00653ccc lea ecx, [ebp - 0x5a4]
00653cd2 jmp 0x653d51
00653cd4 and esi, 2
00653cd7 or esi, 0
00653cda je 0x653d06
00653cdc cmp dword ptr [edi + 0x34], 0x389
00653ce3 jne 0x653d06
00653ce5 movss xmm3, dword ptr [0xbaa454]
00653ced movaps xmm2, xmm1
00653cf0 movss xmm1, dword ptr [0xbaa3a4]
00653cf8 push edi
00653cf9 push 0xa
00653cfb push 0
00653cfd push ecx
00653cfe lea ecx, [ebp - 0x5b8]
00653d04 jmp 0x653d5c
00653d06 mov ecx, edx
00653d08 xor eax, eax
00653d0a and ecx, 0x2000
00653d10 or eax, ecx
00653d12 je 0x653d37
00653d14 movss xmm3, dword ptr [0xbaa454]
00653d1c movss xmm2, dword ptr [0xbaa3a4]
00653d24 movss xmm1, dword ptr [0xbaa120]
00653d2c push edi
00653d2d push 0xa
00653d2f push 0
00653d31 push ecx
00653d32 lea ecx, [ebp - 0x48]
00653d35 jmp 0x653d5c
00653d37 mov ecx, edx
00653d39 xor eax, eax
00653d3b and ecx, 0x800000
00653d41 or eax, ecx
00653d43 je 0x653d82
00653d45 push edi
00653d46 push 0xa
00653d48 push 0
00653d4a push ecx
00653d4b xorps xmm2, xmm2
00653d4e lea ecx, [ebp - 0x68]
00653d51 movss xmm1, dword ptr [0xbaa454]
00653d59 xorps xmm3, xmm3
00653d5c mov dword ptr [esp], 0x3f800000
00653d63 call 0xa0f690
00653d68 movss xmm2, dword ptr [0xbaa380]
00653d70 lea ecx, [edi + 0x33c]
00653d76 mov edx, eax
00653d78 call 0x60af70
00653d7d add esp, 0xc
00653d80 jmp 0x653ded
00653d82 and edx, 0x8000
00653d88 xor eax, eax
00653d8a or eax, edx
00653d8c je 0x653ded
00653d8e call 0x6eef60
00653d93 mov ecx, dword ptr [0xc71678]
00653d99 push eax
00653d9a push 4
00653d9c push dword ptr [edi + 0x3c8]
00653da2 lea eax, [edi + 0x360]
00653da8 push eax
00653da9 lea eax, [edi + 0x33c]
00653daf push eax
00653db0 push 0x7b
00653db2 push 0x3e8
00653db7 call 0x428b20
00653dbc mov esi, eax
00653dbe mov ecx, 0xc3793c
00653dc3 lea eax, [edi + 0x420]
00653dc9 push eax
00653dca lea eax, [ebp - 0x360]
00653dd0 push eax
00653dd1 call 0xa104e0
00653dd6 push eax
00653dd7 mov ecx, esi
00653dd9 call 0x42d9b0
00653dde push edi
00653ddf mov ecx, esi
00653de1 call 0x6a92a0
00653de6 mov eax, dword ptr [esi]
00653de8 mov ecx, esi
00653dea call dword ptr [eax + 0xc]
00653ded mov ecx, dword ptr [edi + 0x43c]
00653df3 xor eax, eax
00653df5 and ecx, 0x200000
00653dfb or eax, ecx
00653dfd je 0x654039
00653e03 mov ecx, dword ptr [edi + 0x30]
00653e06 mov dword ptr [ebp - 0x34c], ecx
00653e0c lea eax, [ecx - 1]
00653e0f cmp eax, 0x3e6
00653e14 ja 0x654039
00653e1a movss xmm0, dword ptr [edi + 0x420]
00653e22 mov eax, ecx
00653e24 mov dword ptr [ebp - 0x350], ecx
00653e2a movss dword ptr [ebp - 0x370], xmm0
00653e32 cmp eax, 0x64
00653e35 jle 0x653e40
00653e37 sub eax, 0x64
00653e3a mov dword ptr [ebp - 0x350], eax
00653e40 lea ecx, [edi + 0x48]
00653e43 test eax, eax
00653e45 jle 0x65401e
00653e4b lea esi, [edi + 0x33c]
00653e51 mov dword ptr [ebp - 0x364], eax
00653e57 call 0x6eef60
00653e5c mov ecx, dword ptr [0xc71678]
00653e62 push eax
00653e63 push 0
00653e65 push dword ptr [edi + 0x3c8]
00653e6b push 0xc7b640
00653e70 push esi
00653e71 push 0
00653e73 push 9
00653e75 call 0x428b20
00653e7a mov esi, eax
00653e7c push edi
00653e7d mov ecx, esi
00653e7f mov dword ptr [ebp - 0x344], esi
00653e85 call 0x6a9320
00653e8a push dword ptr [edi + 0x3bc]
00653e90 mov ecx, esi
00653e92 call 0x6a92a0
00653e97 lea ecx, [edi + 0x48]
00653e9a call 0x407410
00653e9f push eax
00653ea0 lea ecx, [ebp - 0xbc]
00653ea6 call 0x4071c0
00653eab mov ecx, 2
00653eb0 call 0x67f010
00653eb5 test eax, eax
00653eb7 je 0x653ec3
00653eb9 movss xmm0, dword ptr [0xbaa454]
00653ec1 jmp 0x653ecb
00653ec3 movss xmm0, dword ptr [0xbaa75c]
00653ecb push ecx
00653ecc lea ecx, [ebp - 0xbc]
00653ed2 movss dword ptr [ebp - 0x354], xmm0
00653eda movss dword ptr [esp], xmm0
00653edf call 0x5cd370
00653ee4 movss xmm0, dword ptr [ebp - 0x354]
00653eec push ecx
00653eed lea ecx, [ebp - 0xbc]
00653ef3 movss dword ptr [esp], xmm0
00653ef8 call 0x5cd380
00653efd movss xmm0, dword ptr [ebp - 0x354]
00653f05 push ecx
00653f06 lea ecx, [ebp - 0xbc]
00653f0c movss dword ptr [esp], xmm0
00653f11 call 0x5cd3a0
00653f16 mov eax, dword ptr [esi]
00653f18 lea ecx, [ebp - 0xbc]
00653f1e push 1
00653f20 push 0
00653f22 push 0xff
00653f27 push -1
00653f29 push ecx
00653f2a mov ecx, esi
00653f2c call dword ptr [eax + 0x3c]
00653f2f push 0x200000
00653f34 push 0x2000
00653f39 mov ecx, esi
00653f3b call 0x447740
00653f40 call 0x67efe0
00653f45 mulss xmm0, dword ptr [0xbaab30]
00653f4d push ecx
00653f4e mov ecx, esi
00653f50 movss dword ptr [esp], xmm0
00653f55 call 0x565de0
00653f5a movss xmm2, dword ptr [0xbaa7e8]
00653f62 lea ecx, [ebp - 0x360]
00653f68 movss xmm1, dword ptr [0xbaa87c]
00653f70 call 0xa0fe90
00653f75 push eax
00653f76 lea edx, [ebp - 0x370]
00653f7c lea ecx, [ebp - 0x37c]
00653f82 call 0x4171d0
00653f87 add esp, 4
00653f8a mov esi, eax
00653f8c call 0x67efe0
00653f91 mulss xmm0, dword ptr [0xbaa198]
00653f99 lea eax, [ebp - 0x33c]
00653f9f push eax
00653fa0 lea eax, [ebp - 0x3a8]
00653fa6 mov ecx, esi
00653fa8 push eax
00653fa9 addss xmm0, dword ptr [0xbaa3a4]
00653fb1 movss dword ptr [ebp - 0x33c], xmm0
00653fb9 call 0xa104e0
00653fbe mov esi, dword ptr [ebp - 0x344]
00653fc4 mov ecx, esi
00653fc6 push dword ptr [eax + 4]
00653fc9 push dword ptr [eax]
00653fcb call 0x435d60
00653fd0 call 0x67efe0
00653fd5 mulss xmm0, dword ptr [0xbaa304]
00653fdd push ecx
00653fde mov ecx, esi
00653fe0 addss xmm0, dword ptr [0xbaa500]
00653fe8 movss dword ptr [esp], xmm0
00653fed call 0x4508a0
00653ff2 cmp dword ptr [ebp - 0x34c], 0x64
00653ff9 jle 0x654008
00653ffb push dword ptr [ebp - 0x350]
00654001 mov ecx, esi
00654003 call 0x435cd0
00654008 sub dword ptr [ebp - 0x364], 1
0065400f lea esi, [edi + 0x33c]
00654015 jne 0x653e57
0065401b lea ecx, [edi + 0x48]
0065401e call 0x407410
00654023 push ecx
00654024 mov ecx, eax
00654026 mov dword ptr [esp], 0
0065402d call 0x407280
00654032 mov dword ptr [edi + 0x30], 0x3e8
00654039 mov eax, dword ptr [edi + 0x438]
0065403f mov edx, dword ptr [edi + 0x43c]
00654045 mov ecx, edx
00654047 mov dword ptr [ebp - 0x3f8], eax
0065404d and ecx, 0x40
00654050 xor eax, eax
00654052 or eax, ecx
00654054 je 0x65408c
00654056 cmp dword ptr [edi + 0x30], 0
0065405a movss xmm1, dword ptr [0xbaa910]
00654062 jne 0x654078
00654064 cmp dword ptr [edi + 0x34], 0x3d
00654068 jne 0x654078
0065406a cmp dword ptr [edi + 0x38], 7
0065406e jne 0x654078
00654070 movss xmm1, dword ptr [0xbaa81c]
00654078 movss xmm0, dword ptr [edi + 0x3a4]
00654080 comiss xmm0, xmm1
00654083 jbe 0x65408c
00654085 mov byte ptr [edi + 0x173], 1
0065408c and edx, 0x200000
00654092 xor eax, eax
00654094 or eax, edx
00654096 mov esi, 0x1e
0065409b je 0x65423d
006540a1 mov ecx, dword ptr [edi + 0x3c4]
006540a7 test ecx, ecx
006540a9 je 0x65423d
006540af call 0x431540
006540b4 test al, al
006540b6 je 0x65423d
006540bc movss xmm0, dword ptr [edi + 0x424]
006540c4 lea eax, [ebp - 0x360]
006540ca push ecx
006540cb movss dword ptr [esp], xmm0
006540d0 push eax
006540d1 call 0xa10350
006540d6 push eax
006540d7 lea edx, [edi + 0x334]
006540dd lea ecx, [ebp - 0x408]
006540e3 call 0x4171d0
006540e8 movss xmm0, dword ptr [edi + 0x424]
006540f0 lea eax, [ebp - 0x360]
006540f6 addss xmm0, dword ptr [0xbaa9b4]
006540fe add esp, 8
00654101 movss dword ptr [esp], xmm0
00654106 push eax
00654107 call 0xa10350
0065410c push eax
0065410d lea edx, [edi + 0x338]
00654113 lea ecx, [ebp - 0x428]
00654119 call 0x4171d0
0065411e mov ecx, dword ptr [0xc71678]
00654124 add esp, 0xc
00654127 call 0x4074b0
0065412c add eax, dword ptr [edi + 0x3ec]
00654132 xor edx, edx
00654134 div esi
00654136 mov ecx, dword ptr [edi + 0x3c4]
0065413c lea eax, [ebp - 0x360]
00654142 push eax
00654143 movd xmm0, edx
00654147 cvtdq2pd xmm0, xmm0
0065414b shr edx, 0x1f
0065414e addsd xmm0, qword ptr [edx*8 + 0xbacb00]
00654157 cvtpd2ps xmm0, xmm0
0065415b mulss xmm0, dword ptr [0xbaa7a8]
00654163 divss xmm0, dword ptr [0xbaa8d0]
0065416b movss dword ptr [ebp - 0x350], xmm0
00654173 call 0x417290
00654178 movss xmm0, dword ptr [ebp - 0x350]
00654180 mov esi, eax
00654182 call 0x417150
00654187 lea eax, [ebp - 0x408]
0065418d movss dword ptr [ebp - 0x33c], xmm0
00654195 push eax
00654196 lea edx, [ebp - 0x33c]
0065419c lea ecx, [ebp - 0x37c]
006541a2 call 0x4171d0
006541a7 add esp, 4
006541aa mov ecx, esi
006541ac push eax
006541ad lea eax, [ebp - 0x3a8]
006541b3 push eax
006541b4 call 0xa10420
006541b9 movss xmm0, dword ptr [ebp - 0x350]
006541c1 mov esi, eax
006541c3 call 0x417160
006541c8 lea eax, [ebp - 0x428]
006541ce movss dword ptr [ebp - 0x344], xmm0
006541d6 push eax
006541d7 lea edx, [ebp - 0x344]
006541dd lea ecx, [ebp - 0x3e8]
006541e3 call 0x4171d0
006541e8 add esp, 4
006541eb mov ecx, esi
006541ed push eax
006541ee lea eax, [ebp - 0x45c]
006541f4 push eax
006541f5 call 0xa10420
006541fa lea eax, [edi + 0x33c]
00654200 push eax
00654201 lea eax, [ebp - 0x3a0]
00654207 push eax
00654208 lea ecx, [ebp - 0x45c]
0065420e call 0xa10480
00654213 push eax
00654214 lea ecx, [edi + 0x360]
0065421a call 0x7dd3b0
0065421f mov dword ptr [edi + 0x36c], 0x3f800000
00654229 mov dword ptr [edi + 0x414], 0
00654233 mov dword ptr [edi + 0x410], 0xc1b80000
0065423d mov ecx, dword ptr [edi + 0x43c]
00654243 xor eax, eax
00654245 movss xmm0, dword ptr [0xbaa630]
0065424d and ecx, 0x2000
00654253 or eax, ecx
00654255 je 0x6543a6
0065425b xorps xmm2, xmm2
0065425e movaps xmm1, xmm0
00654261 mov ecx, edi
00654263 call 0x6ac760
00654268 test eax, eax
0065426a je 0x65439e
00654270 call 0x6eef60
00654275 mov esi, eax
00654277 mov dword ptr [ebp - 0x33c], 0x3f000000
00654281 lea eax, [ebp - 0x33c]
00654287 push eax
00654288 lea eax, [ebp - 0x360]
0065428e lea ecx, [edi + 0x360]
00654294 push eax
00654295 call 0xa104e0
0065429a mov ecx, dword ptr [0xc71678]
006542a0 push esi
006542a1 push 0
006542a3 push edi
006542a4 push eax
006542a5 lea eax, [edi + 0x33c]
006542ab push eax
006542ac push 0x6f
006542ae push 0x3e8
006542b3 call 0x428b20
006542b8 push 0
006542ba push 2
006542bc lea ecx, [ebp - 0x90]
006542c2 mov edi, eax
006542c4 call 0xa114d0
006542c9 mov ecx, edi
006542cb call 0x435dd0
006542d0 lea ecx, [ebp - 0x90]
006542d6 push ecx
006542d7 push 0
006542d9 mov ecx, eax
006542db call 0x40b200
006542e0 lea ecx, [eax + 0x78]
006542e3 call 0xa115c0
006542e8 mov eax, dword ptr [ebp - 0x340]
006542ee lea ecx, [ebp - 0x37c]
006542f4 xorps xmm1, xmm1
006542f7 movss xmm2, dword ptr [eax + 0x414]
006542ff lea esi, [eax + 0x34c]
00654305 mulss xmm2, dword ptr [0xbaa2d0]
0065430d call 0xa0fe90
00654312 push eax
00654313 lea eax, [ebp - 0x3a8]
00654319 mov ecx, esi
0065431b push eax
0065431c call 0xa10420
00654321 push eax
00654322 mov ecx, edi
00654324 call 0x4172f0
00654329 call 0x67efe0
0065432e mulss xmm0, dword ptr [0xbaa354]
00654336 xorps xmm3, xmm3
00654339 push ecx
0065433a xorps xmm2, xmm2
0065433d mov dword ptr [esp], 0x3f800000
00654344 xorps xmm1, xmm1
00654347 lea ecx, [ebp - 0x1d4]
0065434d addss xmm0, dword ptr [0xbaa1f8]
00654355 movss dword ptr [ebp - 0x344], xmm0
0065435d call 0x4238f0
00654362 movss xmm0, dword ptr [ebp - 0x344]
0065436a lea ecx, [ebp - 0x1d4]
00654370 sub esp, 0xc
00654373 movss dword ptr [esp + 8], xmm0
00654379 mulss xmm0, dword ptr [0xbaa354]
00654381 movss dword ptr [esp + 4], xmm0
00654387 mov dword ptr [esp], 0
0065438e call 0x682fe0
00654393 lea ecx, [ebp - 0x1d4]
00654399 jmp 0x65453a
0065439e movss xmm0, dword ptr [0xbaa630]
006543a6 cmp dword ptr [edi + 0x34], 0x33c
006543ad jne 0x654569
006543b3 cmp dword ptr [edi + 0x2c], 1
006543b7 jne 0x654569
006543bd xorps xmm2, xmm2
006543c0 movaps xmm1, xmm0
006543c3 mov ecx, edi
006543c5 call 0x6ac760
006543ca test eax, eax
006543cc je 0x654569
006543d2 call 0x6eef60
006543d7 mov esi, eax
006543d9 mov dword ptr [ebp - 0x33c], 0x3f000000
006543e3 lea eax, [ebp - 0x33c]
006543e9 push eax
006543ea lea eax, [ebp - 0x360]
006543f0 lea ecx, [edi + 0x360]
006543f6 push eax
006543f7 call 0xa104e0
006543fc mov ecx, dword ptr [0xc71678]
00654402 push esi
00654403 push 0
00654405 push edi
00654406 push eax
00654407 lea eax, [edi + 0x33c]
0065440d push eax
0065440e push 0x6f
00654410 push 0x3e8
00654415 call 0x428b20
0065441a push 0
0065441c push 2
0065441e lea ecx, [ebp - 0x90]
00654424 mov edi, eax
00654426 call 0xa114d0
0065442b mov ecx, edi
0065442d call 0x435dd0
00654432 lea ecx, [ebp - 0x90]
00654438 push ecx
00654439 push 0
0065443b mov ecx, eax
0065443d call 0x40b200
00654442 lea ecx, [eax + 0x78]
00654445 call 0xa115c0
0065444a mov eax, dword ptr [ebp - 0x340]
00654450 lea ecx, [ebp - 0x37c]
00654456 xorps xmm1, xmm1
00654459 movss xmm2, dword ptr [eax + 0x414]
00654461 lea esi, [eax + 0x34c]
00654467 mulss xmm2, dword ptr [0xbaa2d0]
0065446f call 0xa0fe90
00654474 push eax
00654475 lea eax, [ebp - 0x3a8]
0065447b mov ecx, esi
0065447d push eax
0065447e call 0xa10420
00654483 push eax
00654484 mov ecx, edi
00654486 call 0x4172f0
0065448b call 0x67efe0
00654490 mulss xmm0, dword ptr [0xbaa354]
00654498 xorps xmm3, xmm3
0065449b push ecx
0065449c xorps xmm2, xmm2
0065449f mov dword ptr [esp], 0x3f800000
006544a6 xorps xmm1, xmm1
006544a9 lea ecx, [ebp - 0x1a8]
006544af addss xmm0, dword ptr [0xbaa1f8]
006544b7 movss dword ptr [ebp - 0x344], xmm0
006544bf call 0x4238f0
006544c4 movss xmm1, dword ptr [ebp - 0x344]
006544cc lea ecx, [ebp - 0x1a8]
006544d2 movaps xmm0, xmm1
006544d5 sub esp, 0xc
006544d8 mulss xmm0, dword ptr [0xbaa354]
006544e0 movss dword ptr [esp + 8], xmm0
006544e6 movaps xmm0, xmm1
006544e9 mulss xmm0, dword ptr [0xbaa1f8]
006544f1 mulss xmm1, dword ptr [0xbaa280]
006544f9 movss dword ptr [esp + 4], xmm0
006544ff movss dword ptr [esp], xmm1
00654504 call 0x682fe0
00654509 push 0xc3793c
0065450e lea edx, [ebp - 0x344]
00654514 mov dword ptr [ebp - 0x344], 0x3f28f5c3
0065451e lea ecx, [ebp - 0x37c]
00654524 call 0x4171d0
00654529 add esp, 4
0065452c mov ecx, edi
0065452e push eax
0065452f call 0x42d9b0
00654534 lea ecx, [ebp - 0x1a8]
0065453a mov eax, dword ptr [edi]
0065453c push 1
0065453e push 0
00654540 push 0xff
00654545 push -1
00654547 push ecx
00654548 mov ecx, edi
0065454a call dword ptr [eax + 0x3c]
0065454d push ecx
0065454e mov ecx, edi
00654550 mov dword ptr [esp], 0xc0a00000
00654557 call 0x435cf0
0065455c mov eax, dword ptr [edi]
0065455e mov ecx, edi
00654560 call dword ptr [eax + 0xc]
00654563 mov edi, dword ptr [ebp - 0x340]
00654569 mov ecx, dword ptr [edi + 0x43c]
0065456f xor eax, eax
00654571 and ecx, 0x800000
00654577 or eax, ecx
00654579 je 0x6546dc
0065457f movss xmm1, dword ptr [0xbaa7e8]
00654587 xorps xmm2, xmm2
0065458a mov ecx, edi
0065458c call 0x6ac760
00654591 test eax, eax
00654593 je 0x6546dc
00654599 lea ecx, [edi + 0x360]
0065459f push ecx
006545a0 lea eax, [ebp - 0x3e8]
006545a6 mov dword ptr [esp], 0x42b40000
006545ad push eax
006545ae call 0xa102e0
006545b3 xor esi, esi
006545b5 mov dword ptr [ebp - 0x350], esi
006545bb nop dword ptr [eax + eax]
006545c0 call 0x6eef60
006545c5 mov dword ptr [ebp - 0x34c], eax
006545cb lea ecx, [ebp - 0x3e8]
006545d1 lea eax, [ebp - 0x33c]
006545d7 mov dword ptr [ebp - 0x33c], 0x3e19999a
006545e1 push eax
006545e2 lea eax, [ebp - 0x360]
006545e8 push eax
006545e9 call 0xa104e0
006545ee test esi, esi
006545f0 je 0x6545fc
006545f2 movss xmm0, dword ptr [0xbaa454]
006545fa jmp 0x654604
006545fc movss xmm0, dword ptr [0xbaad50]
00654604 lea ecx, [ebp - 0x344]
0065460a movss dword ptr [ebp - 0x344], xmm0
00654612 push ecx
00654613 lea ecx, [ebp - 0x37c]
00654619 push ecx
0065461a mov ecx, eax
0065461c call 0xa104e0
00654621 push dword ptr [ebp - 0x34c]
00654627 mov ecx, dword ptr [0xc71678]
0065462d push 0
0065462f push 0
00654631 push eax
00654632 lea eax, [edi + 0x33c]
00654638 push eax
00654639 push 0
0065463b push 9
0065463d call 0x428b20
00654642 push dword ptr [edi + 0x3c8]
00654648 mov esi, eax
0065464a mov ecx, esi
0065464c call 0x6a9360
00654651 push dword ptr [edi + 0x34]
00654654 mov ecx, esi
00654656 call 0x4316b0
0065465b push dword ptr [edi + 0x38]
0065465e mov ecx, esi
00654660 call 0x4b7070
00654665 mov eax, dword ptr [esi]
00654667 lea ecx, [edi + 0x1b8]
0065466d push 1
0065466f push 0
00654671 push 0xff
00654676 push -1
00654678 push ecx
00654679 mov ecx, esi
0065467b call dword ptr [eax + 0x3c]
0065467e movss xmm0, dword ptr [edi + 0x410]
00654686 push ecx
00654687 mov ecx, esi
00654689 movss dword ptr [esp], xmm0
0065468e call 0x450880
00654693 push 0
00654695 push 0x8000000
0065469a mov ecx, esi
0065469c call 0x447740
006546a1 push ecx
006546a2 mov ecx, esi
006546a4 mov dword ptr [esp], 0xbd23d70a
006546ab call 0x444c90
006546b0 push ecx
006546b1 mov ecx, esi
006546b3 mov dword ptr [esp], 0x3f8f5c29
006546ba call 0x4aad70
006546bf mov eax, dword ptr [esi]
006546c1 mov ecx, esi
006546c3 call dword ptr [eax + 0xc]
006546c6 mov esi, dword ptr [ebp - 0x350]
006546cc inc esi
006546cd mov dword ptr [ebp - 0x350], esi
006546d3 cmp esi, 2
006546d6 jl 0x6545c0
006546dc cmp dword ptr [edi + 0x2c], 0xe
006546e0 jne 0x654b10
006546e6 movss xmm1, dword ptr [0xbaa630]
006546ee xorps xmm2, xmm2
006546f1 mov ecx, edi
006546f3 call 0x6ac760
006546f8 test eax, eax
006546fa je 0x654b10
00654700 movss xmm0, dword ptr [0xbaa904]
00654708 comiss xmm0, dword ptr [edi + 0x3a4]
0065470f jbe 0x6548bc
00654715 call 0x67efe0
0065471a movss xmm1, dword ptr [0xbaa924]
00654722 subss xmm1, dword ptr [edi + 0x3a4]
0065472a divss xmm1, dword ptr [0xbaa904]
00654732 comiss xmm1, xmm0
00654735 jbe 0x6548bc
0065473b call 0x6eef60
00654740 mov esi, eax
00654742 mov dword ptr [ebp - 0x33c], 0x3f000000
0065474c lea eax, [ebp - 0x33c]
00654752 push eax
00654753 lea eax, [ebp - 0x360]
00654759 lea ecx, [edi + 0x360]
0065475f push eax
00654760 call 0xa104e0
00654765 mov ecx, dword ptr [0xc71678]
0065476b push esi
0065476c push 0
0065476e push edi
0065476f push eax
00654770 lea eax, [edi + 0x33c]
00654776 push eax
00654777 push 0x3b
00654779 push 0x3e8
0065477e call 0x428b20
00654783 mov edi, eax
00654785 lea ecx, [ebp - 0x37c]
0065478b mov eax, dword ptr [ebp - 0x340]
00654791 xorps xmm1, xmm1
00654794 movss xmm2, dword ptr [eax + 0x414]
0065479c lea esi, [eax + 0x34c]
006547a2 mulss xmm2, dword ptr [0xbaa2d0]
006547aa call 0xa0fe90
006547af push eax
006547b0 lea eax, [ebp - 0x3a8]
006547b6 mov ecx, esi
006547b8 push eax
006547b9 call 0xa10420
006547be push eax
006547bf mov ecx, edi
006547c1 call 0x4172f0
006547c6 push 0xc3793c
006547cb lea edx, [ebp - 0x344]
006547d1 mov dword ptr [ebp - 0x344], 0x3fc00000
006547db lea ecx, [ebp - 0x37c]
006547e1 call 0x4171d0
006547e6 add esp, 4
006547e9 mov ecx, edi
006547eb push eax
006547ec call 0x42d9b0
006547f1 call 0x67efe0
006547f6 mulss xmm0, dword ptr [0xbaa81c]
006547fe push ecx
006547ff mov ecx, edi
00654801 addss xmm0, dword ptr [0xbaa630]
00654809 movss dword ptr [esp], xmm0
0065480e call 0x435eb0
00654813 mov ecx, 0xf
00654818 call 0x67f010
0065481d add eax, 0xf
00654820 mov ecx, edi
00654822 push eax
00654823 call 0x435e90
00654828 mov eax, dword ptr [edi]
0065482a movss xmm3, dword ptr [0xbaa1f8]
00654832 movss xmm2, dword ptr [0xbaa244]
0065483a movss xmm1, dword ptr [0xbaa280]
00654842 mov esi, dword ptr [eax + 0x3c]
00654845 push ecx
00654846 lea ecx, [ebp - 0xf8]
0065484c mov dword ptr [esp], 0x3f19999a
00654853 call 0x4238f0
00654858 push 1
0065485a push 0
0065485c push 0xff
00654861 push -1
00654863 push eax
00654864 mov ecx, edi
00654866 call esi
00654868 mov eax, dword ptr [edi]
0065486a xorps xmm3, xmm3
0065486d movss xmm2, dword ptr [0xbaa3a4]
00654875 movss xmm1, dword ptr [0xbaa6fc]
0065487d push ecx
0065487e mov esi, dword ptr [eax + 0x3c]
00654881 lea ecx, [ebp - 0xf8]
00654887 mov dword ptr [esp], 0x3f4ccccd
0065488e call 0x4238f0
00654893 push 1
00654895 push 1
00654897 push 1
00654899 push 0xc
0065489b push eax
0065489c mov ecx, edi
0065489e call esi
006548a0 push ecx
006548a1 mov ecx, edi
006548a3 mov dword ptr [esp], 0xc47a0000
006548aa call 0x435cf0
006548af mov eax, dword ptr [edi]
006548b1 mov ecx, edi
006548b3 call dword ptr [eax + 0xc]
006548b6 mov edi, dword ptr [ebp - 0x340]
006548bc call 0x6eef60
006548c1 mov dword ptr [ebp - 0x34c], eax
006548c7 lea ecx, [edi + 0x360]
006548cd lea eax, [ebp - 0x33c]
006548d3 mov dword ptr [ebp - 0x33c], 0x3f000000
006548dd push eax
006548de lea eax, [ebp - 0x360]
006548e4 push eax
006548e5 call 0xa104e0
006548ea mov dword ptr [ebp - 0x3b4], eax
006548f0 lea eax, [ebp - 0x37c]
006548f6 push eax
006548f7 call 0x67f070
006548fc mov edx, dword ptr [ebp - 0x340]
00654902 lea ecx, [ebp - 0x3a8]
00654908 push eax
00654909 lea edx, [edx + 0x370]
0065490f call 0x4171d0
00654914 add esp, 8
00654917 mov esi, eax
00654919 call 0x67efe0
0065491e lea eax, [ebp - 0x344]
00654924 movss dword ptr [ebp - 0x344], xmm0
0065492c push eax
0065492d lea eax, [ebp - 0x398]
00654933 mov ecx, esi
00654935 push eax
00654936 call 0xa104e0
0065493b push eax
0065493c lea eax, [ebp - 0x3f8]
00654942 push eax
00654943 lea ecx, [edi + 0x33c]
00654949 call 0xa10420
0065494e push dword ptr [ebp - 0x34c]
00654954 mov esi, dword ptr [ebp - 0x340]
0065495a mov ecx, dword ptr [0xc71678]
00654960 push 0
00654962 push esi
00654963 push dword ptr [ebp - 0x3b4]
00654969 push eax
0065496a push 0x6f
0065496c push 0x3e8
00654971 call 0x428b20
00654976 mov edi, eax
00654978 lea ecx, [ebp - 0x438]
0065497e mov eax, esi
00654980 xorps xmm1, xmm1
00654983 movss xmm2, dword ptr [eax + 0x414]
0065498b lea esi, [eax + 0x34c]
00654991 mulss xmm2, dword ptr [0xbaa2d0]
00654999 call 0xa0fe90
0065499e push eax
0065499f lea eax, [ebp - 0x464]
006549a5 mov ecx, esi
006549a7 push eax
006549a8 call 0xa10420
006549ad push eax
006549ae mov ecx, edi
006549b0 call 0x4172f0
006549b5 call 0x67efe0
006549ba mulss xmm0, dword ptr [0xbaa354]
006549c2 xorps xmm3, xmm3
006549c5 push ecx
006549c6 xorps xmm2, xmm2
006549c9 mov dword ptr [esp], 0x3f800000
006549d0 xorps xmm1, xmm1
006549d3 lea ecx, [ebp - 0x17c]
006549d9 addss xmm0, dword ptr [0xbaa1f8]
006549e1 movss dword ptr [ebp - 0x34c], xmm0
006549e9 call 0x4238f0
006549ee movss xmm0, dword ptr [ebp - 0x34c]
006549f6 lea ecx, [ebp - 0x17c]
006549fc sub esp, 0xc
006549ff mov dword ptr [esp + 8], 0
00654a07 movss dword ptr [esp + 4], xmm0
00654a0d mov dword ptr [esp], 0x3f800000
00654a14 call 0x682fe0
00654a19 call 0x67efe0
00654a1e addss xmm0, dword ptr [0xbaa454]
00654a26 push 0xc3793c
00654a2b movss dword ptr [ebp - 0x34c], xmm0
00654a33 lea edx, [ebp - 0x34c]
00654a39 lea ecx, [ebp - 0x438]
00654a3f call 0x4171d0
00654a44 add esp, 4
00654a47 mov ecx, edi
00654a49 push eax
00654a4a call 0x42d9b0
00654a4f mov eax, dword ptr [edi]
00654a51 lea ecx, [ebp - 0xf8]
00654a57 sub esp, 0x20
00654a5a xorps xmm3, xmm3
00654a5d xorps xmm2, xmm2
00654a60 xorps xmm1, xmm1
00654a63 mov esi, dword ptr [eax + 0x3c]
00654a66 mov dword ptr [esp + 0x1c], 0
00654a6e mov dword ptr [esp + 0x18], 0xbf000000
00654a76 mov dword ptr [esp + 0x14], 0x3e4ccccd
00654a7e mov dword ptr [esp + 0x10], 0
00654a86 mov dword ptr [esp + 0xc], 0
00654a8e mov dword ptr [esp + 8], 0
00654a96 mov dword ptr [esp + 4], 0
00654a9e mov dword ptr [esp], 0
00654aa5 call 0x435b50
00654aaa push 1
00654aac push 0
00654aae push 0xff
00654ab3 push -1
00654ab5 push eax
00654ab6 mov ecx, edi
00654ab8 call esi
00654aba mov eax, dword ptr [edi]
00654abc mov ecx, 0x13
00654ac1 mov esi, dword ptr [eax + 0x3c]
00654ac4 call 0x67f010
00654ac9 push 1
00654acb push 1
00654acd add eax, 0xc
00654ad0 mov ecx, edi
00654ad2 push 0xff
00654ad7 push eax
00654ad8 lea eax, [ebp - 0x17c]
00654ade push eax
00654adf call esi
00654ae1 push 0xfffffc18
00654ae6 mov ecx, edi
00654ae8 call 0x440e90
00654aed mov ecx, edi
00654aef call 0x435dd0
00654af4 push ecx
00654af5 mov ecx, eax
00654af7 mov dword ptr [esp], 0x3f19999a
00654afe call 0x440e50
00654b03 mov eax, dword ptr [edi]
00654b05 mov ecx, edi
00654b07 call dword ptr [eax + 0xc]
00654b0a mov edi, dword ptr [ebp - 0x340]
00654b10 mov eax, dword ptr [edi + 0x438]
00654b16 and eax, 2
00654b19 or eax, 0
00654b1c je 0x654c92
00654b22 cmp dword ptr [edi + 0x34], 0x3b7
00654b29 jne 0x654c92
00654b2f cmp dword ptr [edi + 0x38], 0x14
00654b33 jne 0x654c92
00654b39 movss xmm1, dword ptr [0xbaa630]
00654b41 xorps xmm2, xmm2
00654b44 mov ecx, edi
00654b46 call 0x6ac760
00654b4b test eax, eax
00654b4d je 0x654c92
00654b53 call 0x6eef60
00654b58 mov esi, eax
00654b5a mov dword ptr [ebp - 0x33c], 0x3f000000
00654b64 lea eax, [ebp - 0x33c]
00654b6a push eax
00654b6b lea eax, [ebp - 0x360]
00654b71 lea ecx, [edi + 0x360]
00654b77 push eax
00654b78 call 0xa104e0
00654b7d mov ecx, dword ptr [0xc71678]
00654b83 push esi
00654b84 push 0
00654b86 push edi
00654b87 push eax
00654b88 lea eax, [edi + 0x33c]
00654b8e push eax
00654b8f push 0x6f
00654b91 push 0x3e8
00654b96 call 0x428b20
00654b9b mov edi, eax
00654b9d lea ecx, [ebp - 0x37c]
00654ba3 mov eax, dword ptr [ebp - 0x340]
00654ba9 xorps xmm1, xmm1
00654bac movss xmm2, dword ptr [eax + 0x414]
00654bb4 lea esi, [eax + 0x34c]
00654bba mulss xmm2, dword ptr [0xbaa2d0]
00654bc2 call 0xa0fe90
00654bc7 push eax
00654bc8 lea eax, [ebp - 0x3a8]
00654bce mov ecx, esi
00654bd0 push eax
00654bd1 call 0xa10420
00654bd6 push eax
00654bd7 mov ecx, edi
00654bd9 call 0x4172f0
00654bde call 0x67efe0
00654be3 mulss xmm0, dword ptr [0xbaa354]
00654beb lea ecx, [ebp - 0xf8]
00654bf1 sub esp, 0x20
00654bf4 addss xmm0, dword ptr [0xbaa1f8]
00654bfc mov dword ptr [esp + 0x1c], 0
00654c04 movaps xmm1, xmm0
00654c07 mulss xmm0, dword ptr [0xbaa134]
00654c0f mulss xmm1, dword ptr [0xbaa280]
00654c17 movss dword ptr [esp + 0x18], xmm1
00654c1d movss dword ptr [esp + 0x14], xmm0
00654c23 movss xmm0, dword ptr [0xbaa454]
00654c2b mov dword ptr [esp + 0x10], 0x3f800000
00654c33 movaps xmm3, xmm0
00654c36 mov dword ptr [esp + 0xc], 0x3f000000
00654c3e movaps xmm2, xmm0
00654c41 mov dword ptr [esp + 8], 0x40000000
00654c49 movaps xmm1, xmm0
00654c4c mov dword ptr [esp + 4], 0x3ecccccd
00654c54 mov dword ptr [esp], 0x3f800000
00654c5b call 0x435b50
00654c60 mov eax, dword ptr [edi]
00654c62 lea ecx, [ebp - 0xf8]
00654c68 push 1
00654c6a push 0
00654c6c push 0xff
00654c71 push -1
00654c73 push ecx
00654c74 mov ecx, edi
00654c76 call dword ptr [eax + 0x3c]
00654c79 push 0xfffffe0c
00654c7e mov ecx, edi
00654c80 call 0x440e90
00654c85 mov eax, dword ptr [edi]
00654c87 mov ecx, edi
00654c89 call dword ptr [eax + 0xc]
00654c8c mov edi, dword ptr [ebp - 0x340]
00654c92 mov ecx, dword ptr [edi + 0x43c]
00654c98 xor eax, eax
00654c9a movss xmm0, dword ptr [0xbaae4c]
00654ca2 and ecx, 0x200000
00654ca8 or eax, ecx
00654caa movss dword ptr [ebp - 0x354], xmm0
00654cb2 je 0x6555e7
00654cb8 cmp dword ptr [edi + 0x30], 0x3e8
00654cbf jne 0x6555e7
00654cc5 cmp byte ptr [edi + 0x173], 0
00654ccc je 0x655454
00654cd2 movss xmm2, dword ptr [0xbaa454]
00654cda push ecx
00654cdb mov ecx, dword ptr [0xc7169c]
00654ce1 mov dword ptr [esp], 0x3f800000
00654ce8 push 0
00654cea push 2
00654cec push 0x1e
00654cee mov dword ptr [edi + 0x30], 0
00654cf5 call 0x9568e0
00654cfa call 0x6eef60
00654cff push eax
00654d00 push 3
00654d02 push 0
00654d04 push 0xc7b640
00654d09 lea ecx, [edi + 0x33c]
00654d0f push ecx
00654d10 push 2
00654d12 mov dword ptr [ebp - 0x344], ecx
00654d18 mov ecx, dword ptr [0xc71678]
00654d1e push 0x3e8
00654d23 call 0x428b20
00654d28 push 0xc3793c
00654d2d lea edx, [ebp - 0x33c]
00654d33 mov dword ptr [ebp - 0x33c], 0x3fc00000
00654d3d lea ecx, [ebp - 0x360]
00654d43 mov edi, eax
00654d45 call 0x4171d0
00654d4a add esp, 4
00654d4d mov ecx, edi
00654d4f push eax
00654d50 call 0x42d9b0
00654d55 movss xmm2, dword ptr [0xbaadec]
00654d5d lea ecx, [ebp - 0x360]
00654d63 xorps xmm1, xmm1
00654d66 call 0xa0fe90
00654d6b push eax
00654d6c mov ecx, edi
00654d6e call 0x4172f0
00654d73 push ecx
00654d74 mov ecx, edi
00654d76 mov dword ptr [esp], 0x40800000
00654d7d call 0x435cf0
00654d82 mov eax, dword ptr [edi]
00654d84 lea ecx, [ebp - 0x124]
00654d8a movss xmm0, dword ptr [0xbaa454]
00654d92 sub esp, 0x20
00654d95 movaps xmm3, xmm0
00654d98 movaps xmm2, xmm0
00654d9b movaps xmm1, xmm0
00654d9e mov esi, dword ptr [eax + 0x3c]
00654da1 mov dword ptr [esp + 0x1c], 0
00654da9 mov dword ptr [esp + 0x18], 0
00654db1 mov dword ptr [esp + 0x14], 0
00654db9 mov dword ptr [esp + 0x10], 0x3f800000
00654dc1 mov dword ptr [esp + 0xc], 0x3f800000
00654dc9 mov dword ptr [esp + 8], 0x40a00000
00654dd1 mov dword ptr [esp + 4], 0x40800000
00654dd9 mov dword ptr [esp], 0x3f800000
00654de0 call 0x435b50
00654de5 push 1
00654de7 push 0
00654de9 push 0xff
00654dee push -1
00654df0 push eax
00654df1 mov ecx, edi
00654df3 call esi
00654df5 lea ecx, [ebp - 0x444]
00654dfb call 0x424510
00654e00 mov dword ptr [ebp - 4], 1
00654e07 mov ecx, dword ptr [0xc71678]
00654e0d call 0x407480
00654e12 mov ecx, eax
00654e14 call 0x428a60
00654e19 push 0
00654e1b push 0
00654e1d push -1
00654e1f push -1
00654e21 push 9
00654e23 lea ecx, [ebp - 0x4e8]
00654e29 push ecx
00654e2a mov ecx, eax
00654e2c call 0x41af60
00654e31 lea ecx, [ebp - 0x4e8]
00654e37 mov byte ptr [ebp - 4], 2
00654e3b xor edi, edi
00654e3d call 0x4176f0
00654e42 test eax, eax
00654e44 je 0x654e9a
00654e46 mov esi, dword ptr [ebp - 0x340]
00654e4c nop dword ptr [eax]
00654e50 push edi
00654e51 lea ecx, [ebp - 0x4e8]
00654e57 call 0x417620
00654e5c mov ecx, dword ptr [eax]
00654e5e call 0x4aad40
00654e63 mov dword ptr [ebp - 0x33c], eax
00654e69 test eax, eax
00654e6b je 0x654e8a
00654e6d mov ecx, eax
00654e6f call 0x4b7080
00654e74 cmp eax, esi
00654e76 jne 0x654e8a
00654e78 lea eax, [ebp - 0x33c]
00654e7e push eax
00654e7f lea ecx, [ebp - 0x444]
00654e85 call 0x42c850
00654e8a lea ecx, [ebp - 0x4e8]
00654e90 inc edi
00654e91 call 0x4176f0
00654e96 cmp edi, eax
00654e98 jb 0x654e50
00654e9a mov edi, dword ptr [ebp - 0x340]
00654ea0 lea eax, [ebp - 0x360]
00654ea6 push eax
00654ea7 lea ecx, [edi + 0x360]
00654ead call 0xa10030
00654eb2 lea ecx, [ebp - 0x3e0]
00654eb8 push ecx
00654eb9 mov ecx, eax
00654ebb call 0xa10660
00654ec0 movss xmm0, dword ptr [0xbaa9a0]
00654ec8 lea ecx, [ebp - 0x3e0]
00654ece push 0xc7b640
00654ed3 movss dword ptr [ebp - 0x364], xmm0
00654edb call 0xa10600
00654ee0 test al, al
00654ee2 je 0x654f1f
00654ee4 lea eax, [ebp - 0x360]
00654eea push eax
00654eeb call 0x67f070
00654ef0 add esp, 4
00654ef3 lea ecx, [ebp - 0x3e0]
00654ef9 push eax
00654efa call 0x7dd3b0
00654eff movss xmm0, dword ptr [0xbaae7c]
00654f07 movss dword ptr [ebp - 0x354], xmm0
00654f0f movss xmm0, dword ptr [0xbaaa78]
00654f17 movss dword ptr [ebp - 0x364], xmm0
00654f1f lea ecx, [ebp - 0x444]
00654f25 call 0x417840
00654f2a cmp eax, 2
00654f2d jb 0x654f81
00654f2f movss xmm0, dword ptr [ebp - 0x364]
00654f37 lea ecx, [ebp - 0x444]
00654f3d subss xmm0, dword ptr [ebp - 0x354]
00654f45 movss dword ptr [ebp - 0x364], xmm0
00654f4d call 0x417840
00654f52 movss xmm1, dword ptr [ebp - 0x364]
00654f5a dec eax
00654f5b movd xmm0, eax
00654f5f cvtdq2pd xmm0, xmm0
00654f63 shr eax, 0x1f
00654f66 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
00654f6f cvtpd2ps xmm0, xmm0
00654f73 divss xmm1, xmm0
00654f77 movss dword ptr [ebp - 0x364], xmm1
00654f7f jmp 0x654f94
00654f81 xorps xmm0, xmm0
00654f84 movss dword ptr [ebp - 0x364], xmm0
00654f8c movss dword ptr [ebp - 0x354], xmm0
00654f94 lea ecx, [ebp - 0x444]
00654f9a call 0x417840
00654f9f test eax, eax
00654fa1 je 0x6550fb
00654fa7 xor edi, edi
00654fa9 nop dword ptr [eax]
00654fb0 push edi
00654fb1 lea ecx, [ebp - 0x444]
00654fb7 call 0x42c810
00654fbc movd xmm0, edi
00654fc0 cvtdq2pd xmm0, xmm0
00654fc4 push ecx
00654fc5 mov esi, dword ptr [eax]
00654fc7 lea ecx, [ebp - 0x3e0]
00654fcd mov eax, edi
00654fcf shr eax, 0x1f
00654fd2 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
00654fdb lea eax, [ebp - 0x390]
00654fe1 cvtpd2ps xmm0, xmm0
00654fe5 mulss xmm0, dword ptr [ebp - 0x364]
00654fed addss xmm0, dword ptr [ebp - 0x354]
00654ff5 movss dword ptr [esp], xmm0
00654ffa push eax
00654ffb call 0xa102e0
00655000 lea eax, [ebp - 0x33c]
00655006 mov dword ptr [ebp - 0x33c], 0x40c00000
00655010 push eax
00655011 lea eax, [ebp - 0x360]
00655017 push eax
00655018 lea ecx, [ebp - 0x390]
0065501e call 0xa104e0
00655023 mov ecx, dword ptr [ebp - 0x344]
00655029 push eax
0065502a lea eax, [ebp - 0x37c]
00655030 push eax
00655031 call 0xa10420
00655036 push eax
00655037 mov ecx, esi
00655039 call 0x4288f0
0065503e call 0x67efe0
00655043 mulss xmm0, dword ptr [0xbaa6fc]
0065504b lea eax, [ebp - 0x34c]
00655051 push eax
00655052 lea eax, [ebp - 0x3a8]
00655058 push eax
00655059 addss xmm0, dword ptr [0xbaa804]
00655061 lea ecx, [ebp - 0x390]
00655067 movss dword ptr [ebp - 0x34c], xmm0
0065506f call 0xa104e0
00655074 push eax
00655075 mov ecx, esi
00655077 call 0x428910
0065507c push 0
0065507e push 0x80
00655083 mov ecx, esi
00655085 call 0x447740
0065508a mov ecx, esi
0065508c call 0x417280
00655091 cmp eax, 0x3e8
00655096 jne 0x6550ae
00655098 mov ecx, esi
0065509a call 0x417830
0065509f or edx, 0x200000
006550a5 mov ecx, esi
006550a7 push edx
006550a8 push eax
006550a9 call 0x447740
006550ae push 6
006550b0 mov ecx, esi
006550b2 call 0x44bfa0
006550b7 push ecx
006550b8 mov ecx, esi
006550ba mov dword ptr [esp], 0xbdc08312
006550c1 call 0x444c90
006550c6 push 0
006550c8 mov ecx, esi
006550ca call 0x6a9320
006550cf mov ecx, 0x1e
006550d4 call 0x67f010
006550d9 push eax
006550da mov ecx, esi
006550dc call 0x444cb0
006550e1 lea ecx, [ebp - 0x444]
006550e7 inc edi
006550e8 call 0x417840
006550ed cmp edi, eax
006550ef jb 0x654fb0
006550f5 mov edi, dword ptr [ebp - 0x340]
006550fb mov ecx, dword ptr [0xc71678]
00655101 call 0x407480
00655106 movss xmm3, dword ptr [0xbaa6fc]
0065510e lea esi, [edi + 0x33c]
00655114 sub esp, 0xc
00655117 lea ecx, [ebp - 0x360]
0065511d mov dword ptr [esp + 8], 0x40400000
00655125 mov dword ptr [esp + 4], 0x40400000
0065512d mov dword ptr [esp], 0x40400000
00655134 push esi
00655135 push ecx
00655136 mov ecx, eax
00655138 call 0x812f50
0065513d push eax
0065513e mov ecx, esi
00655140 call 0x7dd3b0
00655145 cmp dword ptr [edi + 0x34], 0x390
0065514c je 0x655381
00655152 mov dword ptr [ebp - 0x350], 6
0065515c nop dword ptr [eax]
00655160 lea eax, [ebp - 0x360]
00655166 push eax
00655167 call 0x67f070
0065516c add esp, 4
0065516f mov esi, eax
00655171 call 0x67efe0
00655176 lea eax, [ebp - 0x33c]
0065517c movss dword ptr [ebp - 0x33c], xmm0
00655184 push eax
00655185 lea eax, [ebp - 0x37c]
0065518b mov ecx, esi
0065518d push eax
0065518e call 0xa104e0
00655193 lea ecx, [ebp - 0x344]
00655199 mov dword ptr [ebp - 0x344], 0x42a00000
006551a3 push ecx
006551a4 lea ecx, [ebp - 0x3a8]
006551aa push ecx
006551ab mov ecx, eax
006551ad call 0xa104e0
006551b2 push eax
006551b3 lea eax, [ebp - 0x384]
006551b9 push eax
006551ba lea ecx, [edi + 0x33c]
006551c0 call 0xa10420
006551c5 mov ecx, dword ptr [0xc71678]
006551cb call 0x407480
006551d0 push dword ptr [ebp - 0x380]
006551d6 mov ecx, eax
006551d8 push dword ptr [ebp - 0x384]
006551de call 0x7f0780
006551e3 test eax, eax
006551e5 jle 0x655278
006551eb mov ecx, dword ptr [0xc71678]
006551f1 call 0x407480
006551f6 push ecx
006551f7 mov dword ptr [esp], 0x42800000
006551fe lea ecx, [ebp - 0x384]
00655204 push ecx
00655205 lea ecx, [ebp - 0x3f8]
0065520b push ecx
0065520c mov ecx, eax
0065520e call 0x81e520
00655213 mov esi, eax
00655215 call 0x67efe0
0065521a mulss xmm0, dword ptr [0xbaa8fc]
00655222 subss xmm0, dword ptr [0xbaa870]
0065522a movss dword ptr [ebp - 0x34c], xmm0
00655232 call 0x67efe0
00655237 mulss xmm0, dword ptr [0xbaa8fc]
0065523f lea ecx, [ebp - 0x438]
00655245 movss xmm2, dword ptr [ebp - 0x34c]
0065524d subss xmm0, dword ptr [0xbaa870]
00655255 movaps xmm1, xmm0
00655258 call 0xa0fe90
0065525d push eax
0065525e lea eax, [ebp - 0x464]
00655264 mov ecx, esi
00655266 push eax
00655267 call 0xa10420
0065526c push eax
0065526d lea ecx, [ebp - 0x384]
00655273 call 0x7dd3b0
00655278 lea eax, [edi + 0x33c]
0065527e push eax
0065527f lea eax, [ebp - 0x4a4]
00655285 push eax
00655286 lea ecx, [ebp - 0x384]
0065528c call 0xa10480
00655291 lea ecx, [ebp - 0x398]
00655297 push ecx
00655298 mov ecx, eax
0065529a call 0xa10030
0065529f call 0x67efe0
006552a4 mulss xmm0, dword ptr [0xbaa854]
006552ac mov esi, dword ptr [edi + 0x3c8]
006552b2 subss xmm0, dword ptr [0xbaa8d0]
006552ba movss dword ptr [ebp - 0x34c], xmm0
006552c2 call 0x67efe0
006552c7 mulss xmm0, dword ptr [0xbaa854]
006552cf lea eax, [ebp - 0x398]
006552d5 push eax
006552d6 lea edx, [ebp - 0x3b4]
006552dc lea ecx, [ebp - 0x4b4]
006552e2 movss dword ptr [ebp - 0x3b4], xmm0
006552ea call 0x4171d0
006552ef add esp, 4
006552f2 lea ecx, [edi + 0x33c]
006552f8 push eax
006552f9 lea eax, [ebp - 0x4bc]
006552ff push eax
00655300 call 0xa10420
00655305 movss xmm2, dword ptr [ebp - 0x34c]
0065530d lea ecx, [edi + 0x33c]
00655313 push ecx
00655314 mov edx, esi
00655316 mov ecx, eax
00655318 call 0x4d8910
0065531d add esp, 4
00655320 sub dword ptr [ebp - 0x350], 1
00655327 jne 0x655160
0065532d call 0x6eef60
00655332 mov ecx, dword ptr [0xc71678]
00655338 push eax
00655339 push 0
0065533b push edi
0065533c push 0xc7b640
00655341 lea eax, [edi + 0x33c]
00655347 push eax
00655348 push 0x17
0065534a push 0x3e8
0065534f call 0x428b20
00655354 push 0xc3793c
00655359 lea edx, [ebp - 0x33c]
0065535f mov dword ptr [ebp - 0x33c], 0x3fc00000
00655369 lea ecx, [ebp - 0x360]
0065536f mov esi, eax
00655371 call 0x4171d0
00655376 add esp, 4
00655379 mov ecx, esi
0065537b push eax
0065537c call 0x42d9b0
00655381 call 0x67efe0
00655386 mulss xmm0, dword ptr [0xbaa2d0]
0065538e push ecx
0065538f mov ecx, edi
00655391 addss xmm0, dword ptr [0xbaa2d0]
00655399 mulss xmm0, dword ptr [0xbaa528]
006553a1 movss dword ptr [esp], xmm0
006553a6 call 0x6b64d0
006553ab sub esp, 0x20
006553ae mov edi, eax
006553b0 xorps xmm3, xmm3
006553b3 xorps xmm2, xmm2
006553b6 xorps xmm1, xmm1
006553b9 mov ecx, dword ptr [edi]
006553bb mov dword ptr [esp + 0x1c], 0x3de8e8e9
006553c3 mov dword ptr [esp + 0x18], 0x3ee0e0e1
006553cb mov dword ptr [esp + 0x14], 0x3ea2a2a3
006553d3 mov esi, dword ptr [ecx + 0x3c]
006553d6 lea ecx, [ebp - 0x124]
006553dc mov dword ptr [esp + 0x10], 0
006553e4 mov dword ptr [esp + 0xc], 0
006553ec mov dword ptr [esp + 8], 0
006553f4 mov dword ptr [esp + 4], 0
006553fc mov dword ptr [esp], 0x3f800000
00655403 call 0x435b50
00655408 push 1
0065540a push 0
0065540c push 0xff
00655411 push -1
00655413 push eax
00655414 mov ecx, edi
00655416 call esi
00655418 mov eax, dword ptr [edi]
0065541a mov ecx, edi
0065541c call dword ptr [eax + 0xc]
0065541f mov ecx, dword ptr [0xc71678]
00655425 push 5
00655427 call 0x703670
0065542c lea ecx, [ebp - 0x4e8]
00655432 call 0x4175b0
00655437 lea ecx, [ebp - 0x444]
0065543d mov dword ptr [ebp - 4], 0xffffffff
00655444 call 0x4149d0
00655449 mov edi, dword ptr [ebp - 0x340]
0065544f jmp 0x6555e7
00655454 cmp dword ptr [edi + 0x34], 0x390
0065545b je 0x655543
00655461 cmp dword ptr [edi + 0x3c4], 0
00655468 jne 0x65548e
0065546a mov ecx, dword ptr [0xc71678]
00655470 lea eax, [edi + 0x33c]
00655476 push 0
00655478 push 0
0065547a push 0
0065547c push eax
0065547d call 0x703ab0
00655482 test eax, eax
00655484 je 0x65548e
00655486 push eax
00655487 mov ecx, edi
00655489 call 0x6a9320
0065548e mov ecx, dword ptr [edi + 0x3c4]
00655494 test ecx, ecx
00655496 je 0x655543
0065549c lea eax, [ebp - 0x360]
006554a2 push eax
006554a3 call 0x417290
006554a8 lea ecx, [edi + 0x33c]
006554ae push ecx
006554af lea ecx, [ebp - 0x37c]
006554b5 push ecx
006554b6 mov ecx, eax
006554b8 call 0xa10480
006554bd lea ecx, [ebp - 0x390]
006554c3 push ecx
006554c4 mov ecx, eax
006554c6 call 0xa10030
006554cb lea eax, [ebp - 0x390]
006554d1 push eax
006554d2 lea ecx, [edi + 0x360]
006554d8 call 0xa10180
006554dd fstp dword ptr [ebp - 0x33c]
006554e3 movss xmm0, dword ptr [ebp - 0x33c]
006554eb comiss xmm0, dword ptr [0xba9fe4]
006554f2 jbe 0x655543
006554f4 lea ecx, [edi + 0x360]
006554fa call 0xa0fea0
006554ff lea eax, [edi + 0x39c]
00655505 push eax
00655506 lea eax, [ebp - 0x360]
0065550c push eax
0065550d lea ecx, [ebp - 0x390]
00655513 fstp dword ptr [ebp - 0x33c]
00655519 call 0xa104e0
0065551e push eax
0065551f lea ecx, [edi + 0x360]
00655525 call 0xa10450
0065552a movss xmm0, dword ptr [ebp - 0x33c]
00655532 push ecx
00655533 lea ecx, [edi + 0x360]
00655539 movss dword ptr [esp], xmm0
0065553e call 0xa100b0
00655543 movss xmm1, dword ptr [0xbaa75c]
0065554b xorps xmm2, xmm2
0065554e mov ecx, edi
00655550 call 0x6ac760
00655555 test eax, eax
00655557 je 0x6555e7
0065555d mov ecx, dword ptr [0xc71678]
00655563 call 0x407480
00655568 mov ecx, eax
0065556a call 0x428a60
0065556f push 0
00655571 push 0
00655573 push -1
00655575 push -1
00655577 push 9
00655579 lea ecx, [ebp - 0x454]
0065557f push ecx
00655580 mov ecx, eax
00655582 call 0x41af60
00655587 lea ecx, [ebp - 0x454]
0065558d mov dword ptr [ebp - 4], 3
00655594 xor esi, esi
00655596 call 0x4176f0
0065559b test eax, eax
0065559d je 0x6555ce
0065559f nop 
006555a0 push esi
006555a1 lea ecx, [ebp - 0x454]
006555a7 call 0x417620
006555ac mov ecx, dword ptr [eax]
006555ae call 0x4aad40
006555b3 mov ecx, eax
006555b5 call 0x4b7080
006555ba cmp eax, edi
006555bc je 0x6555d5
006555be lea ecx, [ebp - 0x454]
006555c4 inc esi
006555c5 call 0x4176f0
006555ca cmp esi, eax
006555cc jb 0x6555a0
006555ce mov eax, dword ptr [edi]
006555d0 mov ecx, edi
006555d2 call dword ptr [eax + 0x28]
006555d5 lea ecx, [ebp - 0x454]
006555db mov dword ptr [ebp - 4], 0xffffffff
006555e2 call 0x4175b0
006555e7 cmp dword ptr [edi + 0x2c], 0xe
006555eb jne 0x6555f4
006555ed mov byte ptr [edi + 0x173], 0
006555f4 cmp dword ptr [edi + 0x34], 0x390
006555fb jne 0x6556d8
00655601 cmp dword ptr [edi + 0x38], 0
00655605 jne 0x6556d8
0065560b cmp dword ptr [edi + 0x30], 1
0065560f jne 0x6556d8
00655615 movss xmm1, dword ptr [0xbaa75c]
0065561d xorps xmm2, xmm2
00655620 mov ecx, edi
00655622 call 0x6ac760
00655627 test eax, eax
00655629 je 0x6556d8
0065562f call 0x6eef60
00655634 mov esi, eax
00655636 mov dword ptr [ebp - 0x33c], 0x3e4ccccd
00655640 lea eax, [ebp - 0x33c]
00655646 push eax
00655647 lea eax, [ebp - 0x360]
0065564d lea ecx, [edi + 0x360]
00655653 push eax
00655654 call 0xa104e0
00655659 mov ecx, dword ptr [0xc71678]
0065565f push esi
00655660 push 0
00655662 push 0
00655664 push eax
00655665 lea eax, [edi + 0x33c]
0065566b push eax
0065566c push 0
0065566e push 9
00655670 call 0x428b20
00655675 push dword ptr [edi + 0x3c8]
0065567b mov esi, eax
0065567d mov ecx, esi
0065567f call 0x6a9360
00655684 push dword ptr [edi + 0x34]
00655687 mov ecx, esi
00655689 call 0x4316b0
0065568e push dword ptr [edi + 0x38]
00655691 mov ecx, esi
00655693 call 0x4b7070
00655698 mov eax, dword ptr [esi]
0065569a mov ecx, esi
0065569c push 1
0065569e push 0
006556a0 push 0xff
006556a5 mov edx, dword ptr [eax + 0x3c]
006556a8 lea eax, [edi + 0x1b8]
006556ae push -1
006556b0 push eax
006556b1 call edx
006556b3 push ecx
006556b4 mov ecx, esi
006556b6 mov dword ptr [esp], 0xc0c00000
006556bd call 0x444c70
006556c2 push ecx
006556c3 mov ecx, esi
006556c5 mov dword ptr [esp], 0x3f800000
006556cc call 0x444c90
006556d1 mov eax, dword ptr [esi]
006556d3 mov ecx, esi
006556d5 call dword ptr [eax + 0xc]
006556d8 cmp byte ptr [edi + 0x173], 0
006556df je 0x6580f4
006556e5 push 0
006556e7 push 0x20
006556e9 mov ecx, edi
006556eb call 0x417430
006556f0 test al, al
006556f2 jne 0x653169
006556f8 mov eax, dword ptr [edi + 0x438]
006556fe and eax, 2
00655701 mov dword ptr [ebp - 0x364], 0
0065570b or eax, 0
0065570e mov dword ptr [ebp - 0x358], 0xa
00655718 je 0x655bb0
0065571e call 0x6eef60
00655723 mov ecx, dword ptr [0xc71678]
00655729 lea esi, [edi + 0x33c]
0065572f push eax
00655730 push 0
00655732 push 0
00655734 push 0xc7b640
00655739 push esi
0065573a push 1
0065573c push 0x3e8
00655741 mov dword ptr [ebp - 0x348], esi
00655747 call 0x428b20
0065574c movups xmm0, xmmword ptr [0xc79100]
00655753 mov ecx, dword ptr [edi + 0x3bc]
00655759 push 0
0065575b push 0
0065575d push 4
0065575f sub esp, 0x10
00655762 mov dword ptr [ebp - 0x364], eax
00655768 mov eax, esp
0065576a movups xmmword ptr [eax], xmm0
0065576d test ecx, ecx
0065576f je 0x655774
00655771 push ecx
00655772 jmp 0x655775
00655774 push edi
00655775 mov ecx, dword ptr [0xc71678]
0065577b push 1
0065577d sub esp, 8
00655780 mov dword ptr [esp + 4], 0x42700000
00655788 mov dword ptr [esp], 0x42480000
0065578f push esi
00655790 call 0x6ff2a0
00655795 mov eax, dword ptr [edi + 0x43c]
0065579b and dword ptr [edi + 0x438], 0xfffffffd
006557a2 mov dword ptr [edi + 0x43c], eax
006557a8 mov eax, dword ptr [edi + 0x34]
006557ab cmp eax, 0x389
006557b0 jne 0x655888
006557b6 xor eax, eax
006557b8 mov dword ptr [ebp - 0x350], eax
006557be nop 
006557c0 movd xmm0, eax
006557c4 lea eax, [ebp - 0x3a0]
006557ca cvtdq2ps xmm0, xmm0
006557cd push ecx
006557ce mulss xmm0, dword ptr [0xbaa950]
006557d6 addss xmm0, dword ptr [0xba9fe4]
006557de movss dword ptr [esp], xmm0
006557e3 push eax
006557e4 call 0xa10350
006557e9 push eax
006557ea lea edx, [ebp - 0x370]
006557f0 mov dword ptr [ebp - 0x370], 0x41000000
006557fa lea ecx, [ebp - 0x3e8]
00655800 call 0x4171d0
00655805 add esp, 0xc
00655808 call 0x6eef60
0065580d mov ecx, dword ptr [0xc71678]
00655813 push eax
00655814 push 0
00655816 push dword ptr [edi + 0x3bc]
0065581c lea eax, [ebp - 0x3e8]
00655822 push eax
00655823 push esi
00655824 push 2
00655826 push 9
00655828 call 0x428b20
0065582d push dword ptr [edi + 0x34]
00655830 mov esi, eax
00655832 mov ecx, esi
00655834 call 0x4316b0
00655839 push dword ptr [edi + 0x38]
0065583c mov ecx, esi
0065583e call 0x4b7070
00655843 push ecx
00655844 mov ecx, esi
00655846 mov dword ptr [esp], 0x3d4ccccd
0065584d call 0x444c90
00655852 mov eax, dword ptr [esi]
00655854 mov ecx, esi
00655856 push 1
00655858 push 0
0065585a push 0xff
0065585f push -1
00655861 push 0xc34e28
00655866 call dword ptr [eax + 0x3c]
00655869 mov eax, dword ptr [ebp - 0x350]
0065586f lea esi, [edi + 0x33c]
00655875 inc eax
00655876 mov dword ptr [ebp - 0x350], eax
0065587c cmp eax, 6
0065587f jl 0x6557c0
00655885 mov eax, dword ptr [edi + 0x34]
00655888 cmp eax, 0x3b7
0065588d jne 0x655eec
00655893 cmp dword ptr [edi + 0x38], 0x14
00655897 jne 0x655eec
0065589d mov ecx, dword ptr [0xc71678]
006558a3 push 8
006558a5 call 0x703670
006558aa xor esi, esi
006558ac mov dword ptr [ebp - 0x350], esi
006558b2 call 0x6eef60
006558b7 movss xmm2, dword ptr [0xbaad74]
006558bf lea ecx, [ebp - 0x3a0]
006558c5 movd xmm0, esi
006558c9 mov edi, eax
006558cb mov eax, dword ptr [ebp - 0x340]
006558d1 xorps xmm1, xmm1
006558d4 cvtdq2ps xmm0, xmm0
006558d7 mov eax, dword ptr [eax + 0x3c8]
006558dd mov dword ptr [ebp - 0x358], eax
006558e3 mulss xmm0, dword ptr [0xbaa7b8]
006558eb subss xmm2, xmm0
006558ef call 0xa0fe90
006558f4 mov esi, eax
006558f6 lea eax, [ebp - 0x360]
006558fc push eax
006558fd call 0x67f070
00655902 add esp, 4
00655905 mov dword ptr [ebp - 0x370], 0x41200000
0065590f lea ecx, [ebp - 0x370]
00655915 push ecx
00655916 lea ecx, [ebp - 0x37c]
0065591c push ecx
0065591d mov ecx, eax
0065591f call 0xa104e0
00655924 mov ecx, dword ptr [ebp - 0x348]
0065592a push eax
0065592b lea eax, [ebp - 0x3a8]
00655931 push eax
00655932 call 0xa10420
00655937 mov ecx, dword ptr [0xc71678]
0065593d push edi
0065593e push 0
00655940 push dword ptr [ebp - 0x358]
00655946 push esi
00655947 push eax
00655948 push 0x8d
0065594d push 0x3e8
00655952 call 0x428b20
00655957 mov edi, dword ptr [ebp - 0x340]
0065595d mov esi, eax
0065595f mov ecx, esi
00655961 push dword ptr [edi + 0x34]
00655964 call 0x4316b0
00655969 push dword ptr [edi + 0x38]
0065596c mov ecx, esi
0065596e call 0x4b7070
00655973 call 0x67efe0
00655978 mulss xmm0, dword ptr [0xbaa1f8]
00655980 lea eax, [ebp - 0x33c]
00655986 push eax
00655987 lea eax, [ebp - 0x45c]
0065598d mov ecx, 0xc3793c
00655992 push eax
00655993 addss xmm0, dword ptr [0xbaa4b0]
0065599b movss dword ptr [ebp - 0x33c], xmm0
006559a3 call 0xa104e0
006559a8 push eax
006559a9 mov ecx, esi
006559ab call 0x42d9b0
006559b0 mov eax, dword ptr [esi]
006559b2 mov ecx, esi
006559b4 call dword ptr [eax + 0xc]
006559b7 push 0x168
006559bc mov ecx, esi
006559be call 0x435e90
006559c3 call 0x6eef60
006559c8 mov edi, eax
006559ca call 0x67efe0
006559cf mulss xmm0, dword ptr [0xbaa8c8]
006559d7 lea ecx, [ebp - 0x428]
006559dd movss xmm2, dword ptr [0xbaadc0]
006559e5 xorps xmm1, xmm1
006559e8 subss xmm2, xmm0
006559ec call 0xa0fe90
006559f1 mov esi, eax
006559f3 call 0x67efe0
006559f8 mulss xmm0, dword ptr [0xbaa87c]
00655a00 subss xmm0, dword ptr [0xbaa81c]
00655a08 movss dword ptr [ebp - 0x358], xmm0
00655a10 call 0x67efe0
00655a15 mulss xmm0, dword ptr [0xbaa950]
00655a1d lea ecx, [ebp - 0x408]
00655a23 movss xmm2, dword ptr [ebp - 0x358]
00655a2b subss xmm0, dword ptr [0xbaa8d0]
00655a33 movaps xmm1, xmm0
00655a36 call 0xa0fe90
00655a3b mov ecx, dword ptr [ebp - 0x348]
00655a41 push eax
00655a42 lea eax, [ebp - 0x398]
00655a48 push eax
00655a49 call 0xa10420
00655a4e mov ecx, dword ptr [0xc71678]
00655a54 push edi
00655a55 push 0
00655a57 push 0
00655a59 push esi
00655a5a push eax
00655a5b push 0
00655a5d push 9
00655a5f call 0x428b20
00655a64 mov esi, eax
00655a66 call 0x67efe0
00655a6b mulss xmm0, dword ptr [0xbaa354]
00655a73 push ecx
00655a74 mov ecx, esi
00655a76 addss xmm0, dword ptr [0xbaa454]
00655a7e movss dword ptr [esp], xmm0
00655a83 call 0x4508a0
00655a88 mov edi, dword ptr [ebp - 0x340]
00655a8e mov ecx, esi
00655a90 push dword ptr [edi + 0x3c8]
00655a96 call 0x6a9360
00655a9b push dword ptr [edi + 0x34]
00655a9e mov ecx, esi
00655aa0 call 0x4316b0
00655aa5 push dword ptr [edi + 0x38]
00655aa8 mov ecx, esi
00655aaa call 0x4b7070
00655aaf mov eax, dword ptr [esi]
00655ab1 lea ecx, [edi + 0x1b8]
00655ab7 push 1
00655ab9 push 0
00655abb push 0xff
00655ac0 push -1
00655ac2 push ecx
00655ac3 mov ecx, esi
00655ac5 call dword ptr [eax + 0x3c]
00655ac8 push ecx
00655ac9 mov ecx, esi
00655acb mov dword ptr [esp], 0
00655ad2 call 0x444c70
00655ad7 push ecx
00655ad8 mov ecx, esi
00655ada mov dword ptr [esp], 0x3f800000
00655ae1 call 0x444c90
00655ae6 mov eax, dword ptr [esi]
00655ae8 mov ecx, esi
00655aea call dword ptr [eax + 0xc]
00655aed mov esi, dword ptr [ebp - 0x350]
00655af3 inc esi
00655af4 mov dword ptr [ebp - 0x350], esi
00655afa cmp esi, 0xe
00655afd jl 0x6558b2
00655b03 mov ecx, dword ptr [0xc71678]
00655b09 call 0x407480
00655b0e mov ecx, eax
00655b10 call 0x8279c0
00655b15 movss xmm1, dword ptr [edi + 0x340]
00655b1d comiss xmm1, xmm0
00655b20 jb 0x655eec
00655b26 movss xmm0, dword ptr [edi + 0x33c]
00655b2e mov ecx, dword ptr [0xc71678]
00655b34 movss dword ptr [ebp - 0x3e0], xmm0
00655b3c movaps xmm0, xmm1
00655b3f movss dword ptr [ebp - 0x3dc], xmm0
00655b47 call 0x407480
00655b4c mov ecx, eax
00655b4e call 0x8279c0
00655b53 push 0
00655b55 push 4
00655b57 mov edx, 5
00655b5c movss dword ptr [ebp - 0x3dc], xmm0
00655b64 mov ecx, 0x65ad30
00655b69 call 0x60af00
00655b6e add esp, 8
00655b71 mov esi, eax
00655b73 mov ecx, esi
00655b75 push dword ptr [edi + 0x3c8]
00655b7b call 0x6a9360
00655b80 push dword ptr [edi + 0x34]
00655b83 mov ecx, esi
00655b85 call 0x4316b0
00655b8a push dword ptr [edi + 0x38]
00655b8d mov ecx, esi
00655b8f call 0x4b7070
00655b94 lea eax, [ebp - 0x3e0]
00655b9a mov ecx, esi
00655b9c push eax
00655b9d call 0x4288f0
00655ba2 push 1
00655ba4 mov ecx, esi
00655ba6 call 0x435e60
00655bab jmp 0x655eec
00655bb0 mov eax, dword ptr [edi + 0x2c]
00655bb3 test eax, eax
00655bb5 je 0x656495
00655bbb cmp eax, 3
00655bbe je 0x656495
00655bc4 cmp eax, 4
00655bc7 je 0x656495
00655bcd cmp eax, 5
00655bd0 je 0x656495
00655bd6 cmp eax, 6
00655bd9 je 0x656495
00655bdf cmp eax, 0xc
00655be2 je 0x656495
00655be8 cmp eax, 0xd
00655beb je 0x656495
00655bf1 cmp eax, 0x10
00655bf4 je 0x656495
00655bfa cmp eax, 1
00655bfd jne 0x655c60
00655bff movss xmm0, dword ptr [edi + 0x410]
00655c07 lea ecx, [edi + 0x48]
00655c0a movss dword ptr [ebp - 0x370], xmm0
00655c12 call 0x407410
00655c17 mov esi, eax
00655c19 call 0x67efe0
00655c1e mulss xmm0, dword ptr [0xbaa630]
00655c26 lea eax, [edi + 0x33c]
00655c2c push 1
00655c2e movss xmm1, dword ptr [ebp - 0x370]
00655c36 push ecx
00655c37 addss xmm0, dword ptr [0xbaa454]
00655c3f movss dword ptr [esp], xmm1
00655c44 push esi
00655c45 push ecx
00655c46 mov ecx, dword ptr [0xc71678]
00655c4c movss dword ptr [esp], xmm0
00655c51 push 8
00655c53 push 0x23
00655c55 push eax
00655c56 call 0x703330
00655c5b jmp 0x655e89
00655c60 cmp eax, 2
00655c63 jne 0x655d20
00655c69 call 0x6eef60
00655c6e mov ecx, dword ptr [ebp - 0x340]
00655c74 mov edi, eax
00655c76 lea eax, [ebp - 0x3a0]
00655c7c push eax
00655c7d call 0x417290
00655c82 movss xmm2, dword ptr [0xbaadc0]
00655c8a lea ecx, [ebp - 0x360]
00655c90 xorps xmm1, xmm1
00655c93 mov esi, eax
00655c95 call 0xa0fe90
00655c9a push eax
00655c9b lea eax, [ebp - 0x37c]
00655ca1 mov ecx, esi
00655ca3 push eax
00655ca4 call 0xa10420
00655ca9 mov ecx, dword ptr [0xc71678]
00655caf push edi
00655cb0 push 1
00655cb2 push 0
00655cb4 push 0xc7b640
00655cb9 push eax
00655cba push 0xf
00655cbc push 0x3e8
00655cc1 call 0x428b20
00655cc6 mov edi, dword ptr [ebp - 0x340]
00655ccc mov esi, eax
00655cce lea ecx, [edi + 0x48]
00655cd1 call 0x407410
00655cd6 push eax
00655cd7 lea ecx, [ebp - 0xbc]
00655cdd call 0x4071c0
00655ce2 lea ecx, [ebp - 0xbc]
00655ce8 call 0x407270
00655ced fmul dword ptr [0xbaa1f8]
00655cf3 push ecx
00655cf4 lea ecx, [ebp - 0xbc]
00655cfa fstp dword ptr [esp]
00655cfd call 0x407280
00655d02 mov eax, dword ptr [esi]
00655d04 lea ecx, [ebp - 0xbc]
00655d0a push 1
00655d0c push 0
00655d0e push 0xff
00655d13 push -1
00655d15 push ecx
00655d16 mov ecx, esi
00655d18 call dword ptr [eax + 0x3c]
00655d1b jmp 0x655e89
00655d20 cmp eax, 7
00655d23 jne 0x655fbb
00655d29 call 0x6eef60
00655d2e mov ecx, dword ptr [ebp - 0x340]
00655d34 mov edi, eax
00655d36 lea eax, [ebp - 0x3a0]
00655d3c push eax
00655d3d call 0x417290
00655d42 movss xmm2, dword ptr [0xbaadc0]
00655d4a lea ecx, [ebp - 0x360]
00655d50 xorps xmm1, xmm1
00655d53 mov esi, eax
00655d55 call 0xa0fe90
00655d5a push eax
00655d5b lea eax, [ebp - 0x37c]
00655d61 mov ecx, esi
00655d63 push eax
00655d64 call 0xa10420
00655d69 mov ecx, dword ptr [0xc71678]
00655d6f push edi
00655d70 push 0
00655d72 push 0
00655d74 push 0xc7b640
00655d79 push eax
00655d7a push 0x61
00655d7c push 0x3e8
00655d81 call 0x428b20
00655d86 movss xmm0, dword ptr [0xbaa454]
00655d8e mov edi, eax
00655d90 push 0
00655d92 push 0xe6
00655d97 push 0xe6
00655d9c mov ecx, dword ptr [edi]
00655d9e movaps xmm3, xmm0
00655da1 push ecx
00655da2 movaps xmm2, xmm0
00655da5 mov dword ptr [esp], 0x3f800000
00655dac movaps xmm1, xmm0
00655daf mov esi, dword ptr [ecx + 0x3c]
00655db2 lea ecx, [ebp - 0xf8]
00655db8 call 0x435ad0
00655dbd push 1
00655dbf push 0
00655dc1 push 0xff
00655dc6 push -1
00655dc8 push eax
00655dc9 mov ecx, edi
00655dcb call esi
00655dcd mov edi, dword ptr [ebp - 0x340]
00655dd3 movss xmm0, dword ptr [edi + 0x410]
00655ddb lea ecx, [edi + 0x48]
00655dde movss dword ptr [ebp - 0x370], xmm0
00655de6 call 0x407410
00655deb mov esi, eax
00655ded call 0x67efe0
00655df2 mulss xmm0, dword ptr [0xbaa6fc]
00655dfa mov ecx, 2
00655dff addss xmm0, dword ptr [0xbaa630]
00655e07 movss dword ptr [ebp - 0x358], xmm0
00655e0f call 0x67f010
00655e14 movss xmm0, dword ptr [ebp - 0x370]
00655e1c add eax, 4
00655e1f push 0
00655e21 push ecx
00655e22 movss dword ptr [esp], xmm0
00655e27 add edi, 0x33c
00655e2d movss xmm0, dword ptr [ebp - 0x358]
00655e35 push esi
00655e36 push ecx
00655e37 mov ecx, dword ptr [0xc71678]
00655e3d movss dword ptr [esp], xmm0
00655e42 push eax
00655e43 push 0x62
00655e45 push edi
00655e46 call 0x703330
00655e4b call 0x67efe0
00655e50 mulss xmm0, dword ptr [0xbaa2d0]
00655e58 push ecx
00655e59 addss xmm0, dword ptr [0xbaa630]
00655e61 movss dword ptr [esp], xmm0
00655e66 push 0
00655e68 push 2
00655e6a push edi
00655e6b movss xmm3, dword ptr [0xbaa198]
00655e73 mov ecx, dword ptr [0xc7169c]
00655e79 push 0x8a
00655e7e call 0x956940
00655e83 mov edi, dword ptr [ebp - 0x340]
00655e89 mov eax, dword ptr [edi + 0x438]
00655e8f and eax, 0x4000
00655e94 or eax, 0
00655e97 je 0x655eec
00655e99 call 0x6eef60
00655e9e mov ecx, dword ptr [0xc71678]
00655ea4 push 0
00655ea6 push 0xc5d5ac
00655eab push 0xc5d5dc
00655eb0 push 0
00655eb2 push eax
00655eb3 push 0
00655eb5 push edi
00655eb6 push 0xc7b640
00655ebb lea eax, [edi + 0x33c]
00655ec1 push eax
00655ec2 push 0x38
00655ec4 push 0x3e8
00655ec9 call 0x428b20
00655ece push eax
00655ecf call 0xaf08b1
00655ed4 mov esi, eax
00655ed6 add esp, 0x14
00655ed9 mov ecx, esi
00655edb mov edx, dword ptr [esi]
00655edd call dword ptr [edx + 0xc]
00655ee0 push 0xb4
00655ee5 mov ecx, esi
00655ee7 call 0x435e90
00655eec mov eax, dword ptr [edi + 0x43c]
00655ef2 mov ecx, dword ptr [edi + 0x438]
00655ef8 mov dword ptr [ebp - 0x424], eax
00655efe mov eax, ecx
00655f00 and eax, 0x104
00655f05 or eax, 0
00655f08 je 0x6567bd
00655f0e call 0x6eef60
00655f13 mov ecx, dword ptr [edi + 0x438]
00655f19 lea edx, [edi + 0x33c]
00655f1f and ecx, 4
00655f22 mov esi, eax
00655f24 or ecx, 0
00655f27 mov eax, 0x17
00655f2c jne 0x655f33
00655f2e mov eax, 0x16
00655f33 mov ecx, dword ptr [0xc71678]
00655f39 push 0
00655f3b push 0xc5d5ac
00655f40 push 0xc5d5dc
00655f45 push 0
00655f47 push esi
00655f48 push 0
00655f4a push edi
00655f4b push 0xc7b640
00655f50 push edx
00655f51 push eax
00655f52 push 0x3e8
00655f57 call 0x428b20
00655f5c push eax
00655f5d call 0xaf08b1
00655f62 add esp, 0x14
00655f65 mov esi, eax
00655f67 mov ecx, esi
00655f69 push dword ptr [edi + 0x34]
00655f6c call 0x4316b0
00655f71 mov ecx, dword ptr [edi + 0x438]
00655f77 lea eax, [ebp - 0x344]
00655f7d and ecx, 0x10
00655f80 push eax
00655f81 or ecx, 0
00655f84 lea eax, [ebp - 0x3a0]
00655f8a mov ecx, 0xc3793c
00655f8f push eax
00655f90 je 0x6566e7
00655f96 mov dword ptr [ebp - 0x344], 0x3fc00000
00655fa0 call 0xa104e0
00655fa5 push eax
00655fa6 mov ecx, esi
00655fa8 call 0x42d9b0
00655fad push 0xa
00655faf mov ecx, esi
00655fb1 call 0x435e90
00655fb6 jmp 0x6566fe
00655fbb cmp eax, 8
00655fbe jne 0x656036
00655fc0 lea ecx, [ebp - 0xf8]
00655fc6 call 0x407170
00655fcb push eax
00655fcc lea ecx, [edi + 0x48]
00655fcf call 0x4073d0
00655fd4 lea ecx, [ebp - 0x34]
00655fd7 call 0x4f88a0
00655fdc mov ecx, dword ptr [edi + 0x30]
00655fdf mov eax, ecx
00655fe1 shr eax, 0x10
00655fe4 mov dword ptr [ebp - 0x34], eax
00655fe7 movzx eax, cx
00655fea mov ecx, edi
00655fec push 0
00655fee mov dword ptr [ebp - 0x30], eax
00655ff1 mov eax, dword ptr [edi + 0x3ec]
00655ff7 push 0x40000
00655ffc mov dword ptr [ebp - 0x24], eax
00655fff call 0x417430
00656004 push dword ptr [edi + 0x448]
0065600a xor ecx, ecx
0065600c lea edx, [ebp - 0x34]
0065600f test al, al
00656011 cvttss2si eax, dword ptr [edi + 0x380]
00656019 setne cl
0065601c mov dword ptr [ebp - 0x20], ecx
0065601f lea ecx, [edi + 0x33c]
00656025 push edi
00656026 mov dword ptr [ebp - 0x2c], eax
00656029 call 0x70c000
0065602e add esp, 8
00656031 jmp 0x655e89
00656036 cmp eax, 9
00656039 jne 0x65630a
0065603f lea ecx, [ebp - 0x150]
00656045 call 0x407170
0065604a push 0xff
0065604f push 0x7b
00656051 push 0x7b
00656053 push 0x8c
00656058 lea ecx, [ebp - 0x150]
0065605e call 0x682f50
00656063 lea ecx, [edi + 0x48]
00656066 call 0x407410
0065606b push eax
0065606c lea ecx, [ebp - 0x150]
00656072 call 0x6831c0
00656077 call 0x6eef60
0065607c push eax
0065607d push 0
0065607f push edi
00656080 push 0xc7b640
00656085 lea ecx, [edi + 0x33c]
0065608b push ecx
0065608c push 0x91
00656091 mov dword ptr [ebp - 0x350], ecx
00656097 mov ecx, dword ptr [0xc71678]
0065609d push 0x3e8
006560a2 call 0x428b20
006560a7 mov esi, dword ptr [ebp - 0x340]
006560ad mov edi, eax
006560af mov ecx, edi
006560b1 lea eax, [esi + 0x34c]
006560b7 push eax
006560b8 mov dword ptr [ebp - 0x374], eax
006560be call 0x4172f0
006560c3 mov edx, dword ptr [edi]
006560c5 lea eax, [esi + 0x1b8]
006560cb push 1
006560cd push 0
006560cf push 0xff
006560d4 push -1
006560d6 push eax
006560d7 mov ecx, edi
006560d9 call dword ptr [edx + 0x3c]
006560dc mov eax, dword ptr [edi]
006560de mov ecx, edi
006560e0 call dword ptr [eax + 0xc]
006560e3 mov ecx, edi
006560e5 call 0x435dd0
006560ea push dword ptr [ebp - 0x348]
006560f0 mov esi, eax
006560f2 mov ecx, 0xc3793c
006560f7 lea eax, [ebp - 0x3a0]
006560fd push eax
006560fe call 0xa104e0
00656103 push eax
00656104 mov ecx, esi
00656106 call 0x420170
0065610b mov ecx, edi
0065610d call 0x435dd0
00656112 push ecx
00656113 mov ecx, eax
00656115 mov dword ptr [esp], 0
0065611c call 0x43ee80
00656121 mov ecx, dword ptr [0xc71678]
00656127 call 0x407480
0065612c mov esi, dword ptr [ebp - 0x350]
00656132 push ecx
00656133 mov dword ptr [esp], 0xc1a00000
0065613a mov ecx, eax
0065613c push esi
0065613d call 0x813360
00656142 test al, al
00656144 je 0x655e83
0065614a movss xmm3, dword ptr [0xbaa454]
00656152 push ecx
00656153 mov ecx, dword ptr [0xc7169c]
00656159 mov dword ptr [esp], 0x3f800000
00656160 push 0
00656162 push 2
00656164 push esi
00656165 push 0x89
0065616a call 0x956940
0065616f mov dword ptr [ebp - 0x33c], 0x10
00656179 mov dword ptr [ebp - 0x370], 1
00656183 call 0x67efe0
00656188 mov eax, dword ptr [ebp - 0x348]
0065618e lea edx, [ebp - 0x370]
00656194 mulss xmm0, dword ptr [0xbaa2d0]
0065619c lea ecx, [ebp - 0x358]
006561a2 movss xmm1, dword ptr [eax]
006561a6 addss xmm0, dword ptr [0xbaa454]
006561ae mulss xmm1, dword ptr [0xbaa75c]
006561b6 mulss xmm1, xmm0
006561ba cvttss2si eax, xmm1
006561be mov dword ptr [ebp - 0x358], eax
006561c4 call 0x41cb80
006561c9 lea edx, [ebp - 0x33c]
006561cf mov ecx, eax
006561d1 call 0x41cb60
006561d6 mov eax, dword ptr [eax]
006561d8 mov dword ptr [ebp - 0x344], eax
006561de test eax, eax
006561e0 jle 0x655e83
006561e6 mov eax, dword ptr [ebp - 0x340]
006561ec mov edi, dword ptr [ebp - 0x344]
006561f2 add eax, 0x370
006561f7 mov dword ptr [ebp - 0x34c], eax
006561fd nop dword ptr [eax]
00656200 call 0x67efe0
00656205 mulss xmm0, dword ptr [0xbaab30]
0065620d lea eax, [ebp - 0x390]
00656213 push ecx
00656214 movss dword ptr [esp], xmm0
00656219 push eax
0065621a call 0xa10350
0065621f add esp, 8
00656222 call 0x67efe0
00656227 mulss xmm0, dword ptr [0xbaa630]
0065622f addss xmm0, dword ptr [0xbaa454]
00656237 movss dword ptr [ebp - 0x3b4], xmm0
0065623f call 0x67efe0
00656244 lea eax, [ebp - 0x344]
0065624a movss dword ptr [ebp - 0x344], xmm0
00656252 push eax
00656253 lea eax, [ebp - 0x3a0]
00656259 push eax
0065625a lea ecx, [ebp - 0x390]
00656260 call 0xa104e0
00656265 push dword ptr [ebp - 0x34c]
0065626b lea ecx, [ebp - 0x360]
00656271 push ecx
00656272 mov ecx, eax
00656274 call 0xa104e0
00656279 push eax
0065627a lea eax, [ebp - 0x45c]
00656280 mov ecx, esi
00656282 push eax
00656283 call 0xa10420
00656288 call 0x6eef60
0065628d mov esi, eax
0065628f lea ecx, [ebp - 0x390]
00656295 lea eax, [ebp - 0x3b4]
0065629b push eax
0065629c lea eax, [ebp - 0x37c]
006562a2 push eax
006562a3 call 0xa104e0
006562a8 mov ecx, dword ptr [0xc71678]
006562ae push esi
006562af push 1
006562b1 push 0
006562b3 push eax
006562b4 lea eax, [ebp - 0x45c]
006562ba push eax
006562bb push 0x23
006562bd push 0x3e8
006562c2 call 0x428b20
006562c7 push dword ptr [ebp - 0x374]
006562cd mov esi, eax
006562cf mov ecx, esi
006562d1 call 0x4172f0
006562d6 mov edx, dword ptr [esi]
006562d8 lea eax, [ebp - 0x150]
006562de push 1
006562e0 push 0
006562e2 push 0xff
006562e7 push -1
006562e9 push eax
006562ea mov ecx, esi
006562ec call dword ptr [edx + 0x3c]
006562ef mov eax, dword ptr [esi]
006562f1 mov ecx, esi
006562f3 call dword ptr [eax + 0xc]
006562f6 mov esi, dword ptr [ebp - 0x350]
006562fc sub edi, 1
006562ff jne 0x656200
00656305 jmp 0x655e83
0065630a cmp eax, 0xb
0065630d jne 0x655e89
00656313 call 0x6eef60
00656318 mov ecx, dword ptr [0xc71678]
0065631e lea esi, [edi + 0x33c]
00656324 push eax
00656325 push 2
00656327 push 0
00656329 push 0xc7b640
0065632e push esi
0065632f push 2
00656331 push 0x3e8
00656336 mov dword ptr [ebp - 0x33c], esi
0065633c call 0x428b20
00656341 lea ecx, [edi + 0x34c]
00656347 push ecx
00656348 mov ecx, eax
0065634a call 0x4172f0
0065634f movss xmm3, dword ptr [0xbaa454]
00656357 push ecx
00656358 mov ecx, dword ptr [0xc7169c]
0065635e mov dword ptr [esp], 0x3f800000
00656365 push 0
00656367 push 2
00656369 push esi
0065636a push 0x102
0065636f call 0x956940
00656374 mov ecx, dword ptr [0xc71678]
0065637a call 0x407480
0065637f movss xmm0, dword ptr [esi]
00656383 mov ecx, eax
00656385 movss dword ptr [ebp - 0x3e0], xmm0
0065638d movss xmm0, dword ptr [esi + 4]
00656392 movss dword ptr [ebp - 0x3dc], xmm0
0065639a push dword ptr [ebp - 0x3dc]
006563a0 push dword ptr [ebp - 0x3e0]
006563a6 call 0x7f0780
006563ab test eax, eax
006563ad jne 0x655e89
006563b3 call 0x6eef60
006563b8 mov ecx, dword ptr [ebp - 0x340]
006563be mov esi, eax
006563c0 mov edi, dword ptr [edi + 0x3c8]
006563c6 lea eax, [ebp - 0x370]
006563cc push eax
006563cd lea eax, [ebp - 0x3a0]
006563d3 mov dword ptr [ebp - 0x370], 0x3dcccccd
006563dd push eax
006563de lea ecx, [ecx + 0x360]
006563e4 call 0xa104e0
006563e9 mov ecx, eax
006563eb xor edx, edx
006563ed mov eax, dword ptr [ebp - 0x340]
006563f3 push esi
006563f4 push 0
006563f6 push edi
006563f7 mov eax, dword ptr [eax + 0x3ec]
006563fd div dword ptr [ebp - 0x358]
00656403 push ecx
00656404 push dword ptr [ebp - 0x33c]
0065640a mov ecx, dword ptr [0xc71678]
00656410 neg edx
00656412 sbb edx, edx
00656414 inc edx
00656415 push edx
00656416 push 0x18
00656418 call 0x428b20
0065641d mov esi, eax
0065641f push 0
00656421 push 4
00656423 mov ecx, esi
00656425 call 0x417400
0065642a push ecx
0065642b mov ecx, esi
0065642d mov dword ptr [esp], 0x41c00000
00656434 call 0x435d20
00656439 mov ecx, esi
0065643b call 0x435dd0
00656440 push 0
00656442 push 0xb64a68
00656447 mov ecx, eax
00656449 call 0x40a380
0065644e push 3
00656450 mov ecx, esi
00656452 call 0x440ed0
00656457 mov edi, dword ptr [ebp - 0x340]
0065645d mov ecx, edi
0065645f push 0
00656461 push 0x1000000
00656466 call 0x417430
0065646b test al, al
0065646d je 0x655e89
00656473 push edi
00656474 lea ecx, [ebp - 0x7c]
00656477 call 0x431310
0065647c push 0
0065647e push 0
00656480 push 0xffffff6a
00656485 lea eax, [ebp - 0x7c]
00656488 mov ecx, esi
0065648a push eax
0065648b call 0x6b5c10
00656490 jmp 0x655e89
00656495 movss xmm2, dword ptr [edi + 0x410]
0065649d mov ecx, 0x96
006564a2 movss xmm4, dword ptr [0xbaada0]
006564aa mov edx, 0x102
006564af movss xmm1, dword ptr [edi + 0x420]
006564b7 mov esi, 0xb
006564bc movss xmm3, dword ptr [0xbaa3a4]
006564c4 movaps xmm0, xmm1
006564c7 comiss xmm2, xmm4
006564ca mulss xmm0, xmm3
006564ce cmova ecx, edx
006564d1 movss dword ptr [ebp - 0x370], xmm2
006564d9 mov dword ptr [ebp - 0x358], ecx
006564df movss dword ptr [ebp - 0x350], xmm0
006564e7 movss xmm0, dword ptr [0xbaa454]
006564ef movss dword ptr [ebp - 0x354], xmm0
006564f7 cmp eax, 4
006564fa jne 0x656572
006564fc movss xmm5, dword ptr [0xbaa280]
00656504 comiss xmm5, xmm1
00656507 jbe 0x65652b
00656509 movss xmm0, dword ptr [0xbaa354]
00656511 lea esi, [eax + 0x4c]
00656514 movss dword ptr [ebp - 0x354], xmm0
0065651c mov dword ptr [ebp - 0x350], 0x3f800000
00656526 jmp 0x6565e8
0065652b comiss xmm3, xmm1
0065652e jbe 0x656554
00656530 movss xmm0, dword ptr [0xbaa3c4]
00656538 mov esi, 0x4f
0065653d movss dword ptr [ebp - 0x354], xmm0
00656545 mov dword ptr [ebp - 0x350], 0x3f800000
0065654f jmp 0x6565e8
00656554 comiss xmm2, xmm4
00656557 movss dword ptr [ebp - 0x354], xmm0
0065655f jbe 0x65656b
00656561 mov esi, 0xd
00656566 jmp 0x6565e8
0065656b mov esi, 0xc
00656570 jmp 0x6565e8
00656572 cmp eax, 5
00656575 jne 0x6565ca
00656577 lea ecx, [edi + 0x48]
0065657a call 0x407410
0065657f mov esi, eax
00656581 call 0x67efe0
00656586 mulss xmm0, dword ptr [0xbaa630]
0065658e lea eax, [edi + 0x33c]
00656594 push 0
00656596 movss xmm1, dword ptr [ebp - 0x370]
0065659e push ecx
0065659f addss xmm0, dword ptr [0xbaa454]
006565a7 movss dword ptr [esp], xmm1
006565ac push esi
006565ad push ecx
006565ae mov ecx, dword ptr [0xc71678]
006565b4 movss dword ptr [esp], xmm0
006565b9 push 4
006565bb push 0x3a
006565bd push eax
006565be call 0x703330
006565c3 mov esi, 0x2b
006565c8 jmp 0x6565e8
006565ca cmp eax, 6
006565cd jne 0x6565d4
006565cf lea esi, [eax + 0x60]
006565d2 jmp 0x6565e8
006565d4 push 0x20
006565d6 lea ecx, [edi + 0x48]
006565d9 call 0x652a90
006565de test al, al
006565e0 mov ecx, 0xc8
006565e5 cmovne esi, ecx
006565e8 call 0x6eef60
006565ed push 0
006565ef push 0xc5d5ac
006565f4 push 0xc5d5dc
006565f9 push 0
006565fb push eax
006565fc push 0
006565fe push 0
00656600 push 0xc7b640
00656605 lea ecx, [edi + 0x33c]
0065660b push ecx
0065660c mov ecx, dword ptr [0xc71678]
00656612 push esi
00656613 push 0x3e8
00656618 call 0x428b20
0065661d push eax
0065661e call 0xaf08b1
00656623 add esp, 0x14
00656626 mov esi, eax
00656628 lea eax, [edi + 0x34c]
0065662e mov dword ptr [ebp - 0x364], esi
00656634 mov ecx, esi
00656636 push eax
00656637 call 0x4172f0
0065663c lea eax, [ebp - 0x350]
00656642 mov ecx, 0xc3793c
00656647 push eax
00656648 lea eax, [ebp - 0x3a0]
0065664e push eax
0065664f call 0xa104e0
00656654 push eax
00656655 mov ecx, esi
00656657 call 0x42d9b0
0065665c mov ecx, 4
00656661 call 0x67f010
00656666 push ecx
00656667 mov ecx, esi
00656669 movd xmm0, eax
0065666d cvtdq2pd xmm0, xmm0
00656671 shr eax, 0x1f
00656674 addsd xmm0, qword ptr [eax*8 + 0xbacb00]
0065667d cvtpd2ps xmm0, xmm0
00656681 mulss xmm0, dword ptr [0xbaa9b4]
00656689 movss dword ptr [esp], xmm0
0065668e call 0x43eea0
00656693 mov ecx, dword ptr [0xc71678]
00656699 call 0x407480
0065669e push ecx
0065669f mov dword ptr [esp], 0xc2a00000
006566a6 lea esi, [edi + 0x33c]
006566ac push esi
006566ad mov ecx, eax
006566af call 0x813360
006566b4 test al, al
006566b6 je 0x655e89
006566bc movss xmm3, dword ptr [ebp - 0x354]
006566c4 push ecx
006566c5 mov ecx, dword ptr [0xc7169c]
006566cb mov dword ptr [esp], 0x3f800000
006566d2 push 0
006566d4 push 2
006566d6 push esi
006566d7 push dword ptr [ebp - 0x358]
006566dd call 0x956940
006566e2 jmp 0x655e89
006566e7 mov dword ptr [ebp - 0x344], 0x40400000
006566f1 call 0xa104e0
006566f6 push eax
006566f7 mov ecx, esi
006566f9 call 0x42d9b0
006566fe mov eax, dword ptr [esi]
00656700 mov ecx, esi
00656702 call dword ptr [eax + 0xc]
00656705 call 0x6eef60
0065670a mov ecx, dword ptr [0xc71678]
00656710 push 0
00656712 push 0xc5d5ac
00656717 push 0xc5d5dc
0065671c push 0
0065671e push eax
0065671f push 0
00656721 push 0
00656723 push 0xc7b640
00656728 lea eax, [edi + 0x33c]
0065672e push eax
0065672f push 7
00656731 push 0x3e8
00656736 call 0x428b20
0065673b push eax
0065673c call 0xaf08b1
00656741 add esp, 0x14
00656744 mov edi, eax
00656746 call 0x67efe0
0065674b addss xmm0, dword ptr [0xbaa3a4]
00656753 lea eax, [ebp - 0x344]
00656759 mov ecx, 0xc3793c
0065675e push eax
0065675f lea eax, [ebp - 0x3a0]
00656765 push eax
00656766 movss dword ptr [ebp - 0x344], xmm0
0065676e call 0xa104e0
00656773 push eax
00656774 mov ecx, edi
00656776 call 0x42d9b0
0065677b mov eax, dword ptr [edi]
0065677d mov ecx, dword ptr [ebp - 0x340]
00656783 mov esi, dword ptr [eax + 0x3c]
00656786 lea ecx, [ecx + 0x48]
00656789 call 0x407410
0065678e push 1
00656790 push 0
00656792 push 0xff
00656797 push -1
00656799 push eax
0065679a mov ecx, edi
0065679c call esi
0065679e mov eax, dword ptr [edi]
006567a0 mov ecx, edi
006567a2 call dword ptr [eax + 0xc]
006567a5 mov edi, dword ptr [ebp - 0x340]
006567ab mov eax, dword ptr [edi + 0x43c]
006567b1 mov ecx, dword ptr [edi + 0x438]
006567b7 mov dword ptr [ebp - 0x424], eax
006567bd and ecx, 8
006567c0 or ecx, 0
006567c3 je 0x656944
006567c9 mov eax, dword ptr [edi + 0x34]
006567cc cmp eax, 0x3e
006567cf jne 0x65686f
006567d5 call 0x6eef60
006567da mov ecx, dword ptr [0xc71678]
006567e0 push 0
006567e2 push 0xc5d5ac
006567e7 push 0xc5d5dc
006567ec push 0
006567ee push eax
006567ef push 0
006567f1 push edi
006567f2 push 0xc7b640
006567f7 lea eax, [edi + 0x33c]
006567fd push eax
006567fe push 0x19
00656800 push 0x3e8
00656805 call 0x428b20
0065680a push eax
0065680b call 0xaf08b1
00656810 add esp, 0x14
00656813 mov dword ptr [ebp - 0x344], 0x40000000
0065681d mov esi, eax
0065681f mov ecx, 0xc3793c
00656824 lea eax, [ebp - 0x344]
0065682a push eax
0065682b lea eax, [ebp - 0x3a0]
00656831 push eax
00656832 call 0xa104e0
00656837 push eax
00656838 mov ecx, esi
0065683a call 0x42d9b0
0065683f mov eax, dword ptr [esi]
00656841 mov ecx, esi
00656843 call dword ptr [eax + 0xc]
00656846 movss xmm2, dword ptr [0xbaa454]
0065684e push ecx
0065684f mov ecx, dword ptr [0xc7169c]
00656855 mov dword ptr [esp], 0x3f800000
0065685c push 0
0065685e push 2
00656860 push 0x3a6
00656865 call 0x9568e0
0065686a jmp 0x656944
0065686f cmp eax, 0x133
00656874 je 0x6568c7
00656876 cmp eax, 0x22
00656879 je 0x6568c7
0065687b call 0x6eef60
00656880 mov ecx, dword ptr [0xc71678]
00656886 push 0
00656888 push 0xc5d5ac
0065688d push 0xc5d5dc
00656892 push 0
00656894 push eax
00656895 push 0
00656897 push edi
00656898 push 0xc7b640
0065689d lea eax, [edi + 0x33c]
006568a3 push eax
006568a4 push 0x1a
006568a6 push 0x3e8
006568ab call 0x428b20
006568b0 push eax
006568b1 call 0xaf08b1
006568b6 add esp, 0x14
006568b9 mov dword ptr [ebp - 0x344], 0x40400000
006568c3 mov esi, eax
006568c5 jmp 0x65691d
006568c7 call 0x6eef60
006568cc mov ecx, dword ptr [0xc71678]
006568d2 push 0
006568d4 push 0xc5d5ac
006568d9 push 0xc5d5dc
006568de push 0
006568e0 push eax
006568e1 push 0
006568e3 push edi
006568e4 push 0xc7b640
006568e9 lea eax, [edi + 0x33c]
006568ef push eax
006568f0 push 0x1a
006568f2 push 0x3e8
006568f7 call 0x428b20
006568fc push eax
006568fd call 0xaf08b1
00656902 add esp, 0x14
00656905 mov esi, eax
00656907 mov ecx, esi
00656909 push 0x96
0065690e call 0x435e90
00656913 mov dword ptr [ebp - 0x344], 0x40000000
0065691d lea eax, [ebp - 0x344]
00656923 mov ecx, 0xc3793c
00656928 push eax
00656929 lea eax, [ebp - 0x3a0]
0065692f push eax
00656930 call 0xa104e0
00656935 push eax
00656936 mov ecx, esi
00656938 call 0x42d9b0
0065693d mov eax, dword ptr [esi]
0065693f mov ecx, esi
00656941 call dword ptr [eax + 0xc]
00656944 mov eax, dword ptr [edi + 0x438]
0065694a and eax, 0x10000
0065694f or eax, 0
00656952 je 0x656f5e
00656958 mov eax, dword ptr [edi + 0x34]
0065695b cmp eax, 0x3e
0065695e jne 0x656bfb
00656964 lea ecx, [edi + 0x360]
0065696a call 0xa0fea0
0065696f fstp dword ptr [ebp - 0x344]
00656975 movss xmm1, dword ptr [ebp - 0x344]
0065697d lea ecx, [ebp - 0x3bc]
00656983 xorps xmm2, xmm2
00656986 call 0xa0fe90
0065698b mov ecx, 2
00656990 call 0x67f010
00656995 test eax, eax
00656997 jne 0x6569bf
00656999 push ecx
0065699a lea eax, [ebp - 0x3a0]
006569a0 mov dword ptr [esp], 0x42340000
006569a7 push eax
006569a8 lea ecx, [ebp - 0x3bc]
006569ae call 0xa102e0
006569b3 push eax
006569b4 lea ecx, [ebp - 0x3bc]
006569ba call 0x7dd3b0
006569bf lea ecx, [ebp - 0x3bc]
006569c5 call 0xa0fed0
006569ca movss xmm0, dword ptr [0xbaa8a0]
006569d2 fstp dword ptr [ebp - 0x344]
006569d8 comiss xmm0, dword ptr [ebp - 0x344]
006569df jbe 0x656a06
006569e1 lea eax, [ebp - 0x34c]
006569e7 mov dword ptr [ebp - 0x34c], 0x3fcccccd
006569f1 push eax
006569f2 lea eax, [ebp - 0x3a0]
006569f8 push eax
006569f9 lea ecx, [ebp - 0x3bc]
006569ff call 0xa104e0
00656a04 jmp 0x656a2c
00656a06 movss xmm0, dword ptr [ebp - 0x3bc]
00656a0e lea eax, [ebp - 0x3f0]
00656a14 movss dword ptr [ebp - 0x3f0], xmm0
00656a1c movss xmm0, dword ptr [ebp - 0x3b8]
00656a24 movss dword ptr [ebp - 0x3ec], xmm0
00656a2c push eax
00656a2d lea ecx, [ebp - 0x3bc]
00656a33 call 0x7dd3b0
00656a38 lea eax, [edi + 0x48]
00656a3b mov dword ptr [ebp - 0x348], 4
00656a45 mov dword ptr [ebp - 0x354], eax
00656a4b nop dword ptr [eax + eax]
00656a50 call 0x6eef60
00656a55 mov esi, eax
00656a57 lea ecx, [edi + 0x33c]
00656a5d lea eax, [edi + 0x360]
00656a63 push eax
00656a64 lea eax, [ebp - 0x360]
00656a6a push eax
00656a6b call 0xa10480
00656a70 push 0
00656a72 push 0xc5d70c
00656a77 push 0xc5d5dc
00656a7c push 0
00656a7e push esi
00656a7f push 0
00656a81 push 0
00656a83 lea ecx, [ebp - 0x3bc]
00656a89 push ecx
00656a8a mov ecx, dword ptr [0xc71678]
00656a90 push eax
00656a91 push dword ptr [edi + 0x2c]
00656a94 push dword ptr [edi + 0x28]
00656a97 call 0x428b20
00656a9c push eax
00656a9d call 0xaf08b1
00656aa2 mov esi, dword ptr [ebp - 0x340]
00656aa8 add esp, 0x14
00656aab mov edi, eax
00656aad mov ecx, edi
00656aaf push dword ptr [esi + 0x34]
00656ab2 call 0x4316b0
00656ab7 push dword ptr [esi + 0x38]
00656aba mov ecx, edi
00656abc call 0x4b7070
00656ac1 movss xmm0, dword ptr [esi + 0x410]
00656ac9 lea edx, [ebp - 0x344]
00656acf mulss xmm0, dword ptr [0xbaa304]
00656ad7 lea ecx, [ebp - 0x374]
00656add mov dword ptr [ebp - 0x374], 0xc1b80000
00656ae7 movss dword ptr [ebp - 0x344], xmm0
00656aef call 0x40c780
00656af4 push ecx
00656af5 mov ecx, edi
00656af7 movss xmm0, dword ptr [eax]
00656afb movss dword ptr [esp], xmm0
00656b00 call 0x450880
00656b05 movss xmm0, dword ptr [esi + 0x420]
00656b0d lea edx, [ebp - 0x344]
00656b13 subss xmm0, dword ptr [0xbaa338]
00656b1b lea ecx, [ebp - 0x374]
00656b21 mov dword ptr [ebp - 0x374], 0x3f800000
00656b2b movss dword ptr [ebp - 0x344], xmm0
00656b33 call 0x41cb70
00656b38 push ecx
00656b39 mov ecx, edi
00656b3b movss xmm0, dword ptr [eax]
00656b3f movss dword ptr [esp], xmm0
00656b44 call 0x4508a0
00656b49 mov ecx, dword ptr [esi + 0x438]
00656b4f mov eax, dword ptr [esi + 0x43c]
00656b55 and ecx, 0xfffeffff
00656b5b mov dword ptr [edi + 0x43c], eax
00656b61 mov eax, dword ptr [edi]
00656b63 mov dword ptr [edi + 0x438], ecx
00656b69 mov ecx, dword ptr [ebp - 0x354]
00656b6f mov dword ptr [edi + 0x418], 0x3dcccccd
00656b79 mov esi, dword ptr [eax + 0x3c]
00656b7c mov dword ptr [edi + 0x414], 0xc0400000
00656b86 call 0x407410
00656b8b push 1
00656b8d push 0
00656b8f push 0xff
00656b94 push -1
00656b96 push eax
00656b97 mov ecx, edi
00656b99 call esi
00656b9b mov eax, dword ptr [ebp - 0x340]
00656ba1 mov ecx, edi
00656ba3 push dword ptr [eax + 0x3bc]
00656ba9 call 0x6a92a0
00656bae mov eax, dword ptr [edi]
00656bb0 mov ecx, edi
00656bb2 call dword ptr [eax + 0xc]
00656bb5 movss xmm2, dword ptr [ebp - 0x3bc]
00656bbd lea ecx, [ebp - 0x37c]
00656bc3 xorps xmm2, xmmword ptr [0xbacb70]
00656bca movss xmm1, dword ptr [ebp - 0x3b8]
00656bd2 call 0xa0fe90
00656bd7 push eax
00656bd8 lea ecx, [ebp - 0x3bc]
00656bde call 0x7dd3b0
00656be3 sub dword ptr [ebp - 0x348], 1
00656bea mov edi, dword ptr [ebp - 0x340]
00656bf0 jne 0x656a50
00656bf6 jmp 0x656f5e
00656bfb cmp eax, 0x38f
00656c00 jne 0x656d57
00656c06 cmp dword ptr [edi + 0x38], 2
00656c0a jne 0x656d57
00656c10 or esi, 0xffffffff
00656c13 lea eax, [edi + 0x33c]
00656c19 mov dword ptr [ebp - 0x348], esi
00656c1f mov dword ptr [ebp - 0x344], eax
00656c25 call 0x6eef60
00656c2a mov edi, eax
00656c2c mov eax, dword ptr [ebp - 0x340]
00656c32 mov eax, dword ptr [eax + 0x3c8]
00656c38 mov dword ptr [ebp - 0x34c], eax
00656c3e call 0x67efe0
00656c43 movss xmm1, dword ptr [0xbaadc0]
00656c4b movaps xmm2, xmm0
00656c4e movss xmm0, dword ptr [0xbaada8]
00656c56 xor cl, cl
00656c58 call 0xa155c0
00656c5d movaps xmm2, xmm0
00656c60 lea ecx, [ebp - 0x3a0]
00656c66 xorps xmm1, xmm1
00656c69 call 0xa0fe90
00656c6e movd xmm0, esi
00656c72 cvtdq2ps xmm0, xmm0
00656c75 push ecx
00656c76 lea ecx, [ebp - 0x360]
00656c7c mulss xmm0, dword ptr [0xbaa8d0]
00656c84 movss dword ptr [esp], xmm0
00656c89 push ecx
00656c8a mov ecx, eax
00656c8c call 0xa102e0
00656c91 movss xmm2, dword ptr [0xbaada8]
00656c99 lea ecx, [ebp - 0x37c]
00656c9f xorps xmm1, xmm1
00656ca2 mov esi, eax
00656ca4 call 0xa0fe90
00656ca9 mov ecx, dword ptr [ebp - 0x344]
00656caf push eax
00656cb0 lea eax, [ebp - 0x3a8]
00656cb6 push eax
00656cb7 call 0xa10420
00656cbc mov ecx, dword ptr [0xc71678]
00656cc2 push edi
00656cc3 push 0
00656cc5 push dword ptr [ebp - 0x34c]
00656ccb push esi
00656ccc push eax
00656ccd push 0
00656ccf push 9
00656cd1 call 0x428b20
00656cd6 mov esi, eax
00656cd8 push 1
00656cda push 0x2000
00656cdf mov ecx, esi
00656ce1 call 0x447740
00656ce6 push 0
00656ce8 push 0
00656cea mov ecx, esi
00656cec call 0x4aad90
00656cf1 push 6
00656cf3 mov ecx, esi
00656cf5 call 0x4aadd0
00656cfa mov edi, dword ptr [ebp - 0x340]
00656d00 mov ecx, esi
00656d02 push dword ptr [edi + 0x34]
00656d05 call 0x4316b0
00656d0a push dword ptr [edi + 0x38]
00656d0d mov ecx, esi
00656d0f call 0x4b7070
00656d14 push ecx
00656d15 mov ecx, esi
00656d17 mov dword ptr [esp], 0x3e4ccccd
00656d1e call 0x444c90
00656d23 mov eax, dword ptr [esi]
00656d25 mov ecx, esi
00656d27 push 1
00656d29 push 0
00656d2b push 0xff
00656d30 push -1
00656d32 push 0xc34cc8
00656d37 call dword ptr [eax + 0x3c]
00656d3a mov esi, dword ptr [ebp - 0x348]
00656d40 add esi, 2
00656d43 mov dword ptr [ebp - 0x348], esi
00656d49 cmp esi, 1
00656d4c jle 0x656c25
00656d52 jmp 0x656f5e
00656d57 lea eax, [ebp - 0x3d4]
00656d5d push eax
00656d5e call 0x67f070
00656d63 lea eax, [edi + 0x360]
00656d69 add esp, 4
00656d6c mov ecx, eax
00656d6e mov dword ptr [ebp - 0x34c], eax
00656d74 call 0xa0fea0
00656d79 lea eax, [ebp - 0x344]
00656d7f push eax
00656d80 lea ecx, [ebp - 0x3d4]
00656d86 fstp dword ptr [ebp - 0x344]
00656d8c call 0xa10540
00656d91 lea eax, [edi + 0x33c]
00656d97 mov dword ptr [ebp - 0x348], 0
00656da1 mov dword ptr [ebp - 0x374], eax
00656da7 lea eax, [edi + 0x48]
00656daa mov dword ptr [ebp - 0x354], eax
00656db0 lea ecx, [ebp - 0x384]
00656db6 call 0xa0fe80
00656dbb cmp dword ptr [ebp - 0x348], 2
00656dc2 jae 0x656dcc
00656dc4 lea eax, [ebp - 0x3d4]
00656dca jmp 0x656dee
00656dcc movss xmm2, dword ptr [ebp - 0x3d4]
00656dd4 lea ecx, [ebp - 0x3a0]
00656dda xorps xmm2, xmmword ptr [0xbacb70]
00656de1 movss xmm1, dword ptr [ebp - 0x3d0]
00656de9 call 0xa0fe90
00656dee push eax
00656def lea ecx, [ebp - 0x384]
00656df5 call 0x7dd3b0
00656dfa test byte ptr [ebp - 0x348], 1
00656e01 je 0x656e21
00656e03 lea eax, [ebp - 0x360]
00656e09 push eax
00656e0a lea ecx, [ebp - 0x384]
00656e10 call 0xa10660
00656e15 push eax
00656e16 lea ecx, [ebp - 0x384]
00656e1c call 0x7dd3b0
00656e21 call 0x6eef60
00656e26 push dword ptr [ebp - 0x34c]
00656e2c mov ecx, dword ptr [ebp - 0x374]
00656e32 mov esi, eax
00656e34 mov edi, dword ptr [edi + 0x3bc]
00656e3a lea eax, [ebp - 0x37c]
00656e40 push eax
00656e41 call 0xa10480
00656e46 push 0
00656e48 push 0xc5d70c
00656e4d push 0xc5d5dc
00656e52 push 0
00656e54 push esi
00656e55 mov esi, dword ptr [ebp - 0x340]
00656e5b lea ecx, [ebp - 0x384]
00656e61 push 0
00656e63 push edi
00656e64 push ecx
00656e65 mov ecx, dword ptr [0xc71678]
00656e6b push eax
00656e6c push dword ptr [esi + 0x2c]
00656e6f push dword ptr [esi + 0x28]
00656e72 call 0x428b20
00656e77 push eax
00656e78 call 0xaf08b1
00656e7d add esp, 0x10
00656e80 mov edi, eax
00656e82 mov ecx, edi
00656e84 mov dword ptr [esp], 0xc13e0000
00656e8b call 0x450880
00656e90 mov ecx, dword ptr [esi + 0x418]
00656e96 mov dword ptr [edi + 0x418], ecx
00656e9c call 0x67efe0
00656ea1 mulss xmm0, dword ptr [0xbaa198]
00656ea9 push ecx
00656eaa mov ecx, edi
00656eac subss xmm0, dword ptr [0xbaa0e0]
00656eb4 movss dword ptr [esp], xmm0
00656eb9 call 0x444c70
00656ebe mov eax, dword ptr [edi]
00656ec0 push ecx
00656ec1 mov ecx, edi
00656ec3 mov dword ptr [esp], 0x3f800000
00656eca call dword ptr [eax + 0x40]
00656ecd mov ecx, dword ptr [esi + 0x438]
00656ed3 mov eax, dword ptr [esi + 0x43c]
00656ed9 and ecx, 0xfffeffff
00656edf mov dword ptr [edi + 0x438], ecx
00656ee5 mov dword ptr [edi + 0x43c], eax
00656eeb movss xmm0, dword ptr [esi + 0x420]
00656ef3 mulss xmm0, dword ptr [0xbaa304]
00656efb push ecx
00656efc mov ecx, edi
00656efe movss dword ptr [esp], xmm0
00656f03 call 0x4508a0
00656f08 mov eax, dword ptr [edi]
00656f0a mov ecx, dword ptr [ebp - 0x354]
00656f10 mov esi, dword ptr [eax + 0x3c]
00656f13 call 0x407410
00656f18 push 1
00656f1a push 0
00656f1c push 0xff
00656f21 push -1
00656f23 push eax
00656f24 mov ecx, edi
00656f26 call esi
00656f28 mov eax, dword ptr [ebp - 0x340]
00656f2e mov ecx, edi
00656f30 push dword ptr [eax + 0x3bc]
00656f36 call 0x6a92a0
00656f3b mov eax, dword ptr [edi]
00656f3d mov ecx, edi
00656f3f call dword ptr [eax + 0xc]
00656f42 mov eax, dword ptr [ebp - 0x348]
00656f48 mov edi, dword ptr [ebp - 0x340]
00656f4e inc eax
00656f4f mov dword ptr [ebp - 0x348], eax
00656f55 cmp eax, 4
00656f58 jl 0x656db0
00656f5e mov ecx, dword ptr [edi + 0x43c]
00656f64 xor eax, eax
00656f66 and ecx, 8
00656f69 or eax, ecx
00656f6b je 0x657043
00656f71 movss xmm3, dword ptr [0xbaa454]
00656f79 lea eax, [edi + 0x33c]
00656f7f push ecx
00656f80 mov ecx, dword ptr [0xc7169c]
00656f86 mov dword ptr [esp], 0x3f800000
00656f8d push 0
00656f8f push 0x2d
00656f91 push eax
00656f92 push 0x1e3
00656f97 call 0x956940
00656f9c xor esi, esi
00656f9e nop 
00656fa0 call 0x6eef60
00656fa5 mov ecx, dword ptr [0xc71678]
00656fab push eax
00656fac push 0
00656fae push dword ptr [edi + 0x3c8]
00656fb4 lea eax, [edi + 0x33c]
00656fba push 0xc7b640
00656fbf push eax
00656fc0 push 0x94
00656fc5 push 0x3e8
00656fca call 0x428b20
00656fcf push edi
00656fd0 mov ecx, eax
00656fd2 mov dword ptr [ebp - 0x348], eax
00656fd8 call 0x6a92a0
00656fdd movd xmm0, esi
00656fe1 cvtdq2ps xmm0, xmm0
00656fe4 push ecx
00656fe5 mov ecx, dword ptr [ebp - 0x348]
00656feb mulss xmm0, dword ptr [0xbaa9b4]
00656ff3 addss xmm0, dword ptr [0xba9fe4]
00656ffb movss dword ptr [esp], xmm0
00657000 call 0x435eb0
00657005 push 0
00657007 push 0x20000000
0065700c mov ecx, edi
0065700e call 0x417430
00657013 test al, al
00657015 jne 0x657027
00657017 mov eax, dword ptr [edi + 0x438]
0065701d and eax, 0x80000000
00657022 or eax, 0
00657025 je 0x657039
00657027 mov ecx, dword ptr [ebp - 0x348]
0065702d push 0
0065702f push 0x20000000
00657034 call 0x4173e0
00657039 inc esi
0065703a cmp esi, 4
0065703d jl 0x656fa0
00657043 mov ecx, dword ptr [edi + 0x43c]
00657049 xor eax, eax
0065704b and ecx, 0x10
0065704e or eax, ecx
00657050 je 0x65714b
00657056 movss xmm3, dword ptr [0xbaa454]
0065705e lea esi, [edi + 0x33c]
00657064 push ecx
00657065 mov ecx, dword ptr [0xc7169c]
0065706b mov dword ptr [esp], 0x3f800000
00657072 push 0
00657074 push 0x2d
00657076 push esi
00657077 push 0x1e3
0065707c call 0x956940
00657081 mov dword ptr [ebp - 0x348], 0
0065708b nop dword ptr [eax + eax]
00657090 call 0x6eef60
00657095 mov ecx, dword ptr [0xc71678]
0065709b push eax
0065709c push 0
0065709e push dword ptr [edi + 0x3c8]
006570a4 push 0xc7b640
006570a9 push esi
006570aa push 0x94
006570af push 0x3e8
006570b4 call 0x428b20
006570b9 mov esi, eax
006570bb push edi
006570bc mov ecx, esi
006570be call 0x6a92a0
006570c3 push dword ptr [edi + 0x34]
006570c6 mov ecx, esi
006570c8 call 0x4316b0
006570cd push dword ptr [edi + 0x38]
006570d0 mov ecx, esi
006570d2 call 0x4b7070
006570d7 movd xmm0, dword ptr [ebp - 0x348]
006570df cvtdq2ps xmm0, xmm0
006570e2 push ecx
006570e3 mov ecx, esi
006570e5 mulss xmm0, dword ptr [0xbaa9b4]
006570ed addss xmm0, dword ptr [0xbaa910]
006570f5 movss dword ptr [esp], xmm0
006570fa call 0x435eb0
006570ff push 0
00657101 push 0x20000000
00657106 mov ecx, edi
00657108 call 0x417430
0065710d test al, al
0065710f jne 0x657121
00657111 mov eax, dword ptr [edi + 0x438]
00657117 and eax, 0x80000000
0065711c or eax, 0
0065711f je 0x65712f
00657121 push 0
00657123 push 0x20000000
00657128 mov ecx, esi
0065712a call 0x4173e0
0065712f mov eax, dword ptr [ebp - 0x348]
00657135 lea esi, [edi + 0x33c]
0065713b inc eax
0065713c mov dword ptr [ebp - 0x348], eax
00657142 cmp eax, 4
00657145 jl 0x657090
0065714b mov edx, dword ptr [edi + 0x43c]
00657151 xor eax, eax
00657153 mov esi, dword ptr [edi + 0x438]
00657159 mov ecx, edx
0065715b and ecx, 0x40
0065715e or eax, ecx
00657160 je 0x657347
00657166 lea eax, [ebp - 0x374]
0065716c mov dword ptr [ebp - 0x374], 0x40000000
00657176 push eax
00657177 lea eax, [ebp - 0x360]
0065717d lea esi, [edi + 0x33c]
00657183 push eax
00657184 lea ecx, [edi + 0x194]
0065718a mov dword ptr [ebp - 0x388], esi
00657190 call 0xa104e0
00657195 push eax
00657196 mov ecx, esi
00657198 call 0xa104b0
0065719d movss xmm3, dword ptr [0xbaa454]
006571a5 push ecx
006571a6 mov ecx, dword ptr [0xc7169c]
006571ac mov dword ptr [esp], 0x3f800000
006571b3 push 0
006571b5 push 2
006571b7 push esi
006571b8 push 0x1e
006571ba call 0x956940
006571bf call 0x6eef60
006571c4 mov ecx, dword ptr [0xc71678]
006571ca push eax
006571cb push 3
006571cd push 0
006571cf push 0xc7b640
006571d4 push esi
006571d5 push 2
006571d7 push 0x3e8
006571dc call 0x428b20
006571e1 cmp dword ptr [edi + 0x34], 0x3d
006571e5 mov ecx, 8
006571ea mov dword ptr [ebp - 0x354], ecx
006571f0 jne 0x657204
006571f2 cmp dword ptr [edi + 0x38], 7
006571f6 mov eax, 6
006571fb cmove ecx, eax
006571fe mov dword ptr [ebp - 0x354], ecx
00657204 movd xmm1, ecx
00657208 xor eax, eax
0065720a cvtdq2ps xmm1, xmm1
0065720d mov dword ptr [ebp - 0x348], eax
00657213 movss dword ptr [ebp - 0x36c], xmm1
0065721b nop dword ptr [eax + eax]
00657220 movd xmm0, eax
00657224 lea eax, [ebp - 0x360]
0065722a cvtdq2ps xmm0, xmm0
0065722d push ecx
0065722e mulss xmm0, dword ptr [0xbaab30]
00657236 divss xmm0, xmm1
0065723a addss xmm0, dword ptr [0xba9fe4]
00657242 movss dword ptr [esp], xmm0
00657247 push eax
00657248 call 0xa10350
0065724d add esp, 8
00657250 mov dword ptr [ebp - 0x374], 0x41200000
0065725a lea ecx, [ebp - 0x374]
00657260 push ecx
00657261 lea ecx, [ebp - 0x420]
00657267 push ecx
00657268 mov ecx, eax
0065726a call 0xa104e0
0065726f call 0x6eef60
00657274 mov ecx, dword ptr [ebp - 0x388]
0065727a mov esi, eax
0065727c mov edi, dword ptr [edi + 0x3c8]
00657282 lea eax, [ebp - 0x420]
00657288 push eax
00657289 lea eax, [ebp - 0x3a8]
0065728f push eax
00657290 call 0xa10420
00657295 push esi
00657296 push 0
00657298 push edi
00657299 lea ecx, [ebp - 0x420]
0065729f push ecx
006572a0 mov ecx, dword ptr [0xc71678]
006572a6 push eax
006572a7 push 0
006572a9 push 9
006572ab call 0x428b20
006572b0 mov edi, dword ptr [ebp - 0x340]
006572b6 mov esi, eax
006572b8 mov ecx, esi
006572ba push dword ptr [edi + 0x34]
006572bd call 0x4316b0
006572c2 push dword ptr [edi + 0x38]
006572c5 mov ecx, esi
006572c7 call 0x4b7070
006572cc cmp dword ptr [edi + 0x30], 0
006572d0 jbe 0x657303
006572d2 movss xmm0, dword ptr [edi + 0x420]
006572da mulss xmm0, dword ptr [0xbaa328]
006572e2 push ecx
006572e3 mov ecx, esi
006572e5 movss dword ptr [esp], xmm0
006572ea call 0x4508a0
006572ef mov eax, dword ptr [edi + 0x30]
006572f2 mov ecx, esi
006572f4 dec eax
006572f5 push eax
006572f6 call 0x435cd0
006572fb push dword ptr [edi + 0x43c]
00657301 jmp 0x65730d
00657303 mov eax, dword ptr [edi + 0x43c]
00657309 and eax, 0xffffffbf
0065730c push eax
0065730d push dword ptr [edi + 0x438]
00657313 mov ecx, esi
00657315 call 0x447740
0065731a mov eax, dword ptr [ebp - 0x348]
00657320 movss xmm1, dword ptr [ebp - 0x36c]
00657328 inc eax
00657329 mov dword ptr [ebp - 0x348], eax
0065732f cmp eax, dword ptr [ebp - 0x354]
00657335 jl 0x657220
0065733b mov esi, dword ptr [edi + 0x438]
00657341 mov edx, dword ptr [edi + 0x43c]
00657347 mov ecx, edx
00657349 mov dword ptr [ebp - 0x408], esi
0065734f and ecx, 0x400000
00657355 xor eax, eax
00657357 or eax, ecx
00657359 je 0x657495
0065735f lea eax, [ebp - 0x360]
00657365 push eax
00657366 lea ecx, [edi + 0x360]
0065736c call 0xa10030
00657371 lea ecx, [ebp - 0x428]
00657377 push ecx
00657378 mov ecx, eax
0065737a call 0xa10660
0065737f or eax, 0xffffffff
00657382 lea ecx, [edi + 0x33c]
00657388 mov dword ptr [ebp - 0x348], eax
0065738e mov dword ptr [ebp - 0x388], ecx
00657394 nop dword ptr [eax]
00657398 nop dword ptr [eax + eax]
006573a0 movd xmm0, eax
006573a4 lea eax, [ebp - 0x3a8]
006573aa cvtdq2ps xmm0, xmm0
006573ad push ecx
006573ae lea ecx, [ebp - 0x428]
006573b4 mulss xmm0, dword ptr [0xbaa89c]
006573bc movss dword ptr [esp], xmm0
006573c1 push eax
006573c2 call 0xa102e0
006573c7 lea ecx, [ebp - 0x36c]
006573cd mov dword ptr [ebp - 0x36c], 0x41200000
006573d7 push ecx
006573d8 lea ecx, [ebp - 0x418]
006573de push ecx
006573df mov ecx, eax
006573e1 call 0xa104e0
006573e6 call 0x6eef60
006573eb mov ecx, dword ptr [ebp - 0x388]
006573f1 mov esi, eax
006573f3 mov edi, dword ptr [edi + 0x3c8]
006573f9 lea eax, [ebp - 0x418]
006573ff push eax
00657400 lea eax, [ebp - 0x408]
00657406 push eax
00657407 call 0xa10420
0065740c push esi
0065740d push 0
0065740f push edi
00657410 lea ecx, [ebp - 0x418]
00657416 push ecx
00657417 mov ecx, dword ptr [0xc71678]
0065741d push eax
0065741e push 0
00657420 push 9
00657422 call 0x428b20
00657427 mov edi, dword ptr [ebp - 0x340]
0065742d mov esi, eax
0065742f mov ecx, esi
00657431 push dword ptr [edi + 0x34]
00657434 call 0x4316b0
00657439 push dword ptr [edi + 0x38]
0065743c mov ecx, esi
0065743e call 0x4b7070
00657443 push ecx
00657444 mov ecx, esi
00657446 mov dword ptr [esp], 0xbd23d70a
0065744d call 0x444c90
00657452 mov eax, dword ptr [edi + 0x43c]
00657458 mov ecx, esi
0065745a and eax, 0xffbfffff
0065745f push eax
00657460 push dword ptr [edi + 0x438]
00657466 call 0x447740
0065746b mov eax, dword ptr [ebp - 0x348]
00657471 add eax, 2
00657474 mov dword ptr [ebp - 0x348], eax
0065747a cmp eax, 1
0065747d jle 0x6573a0
00657483 mov eax, dword ptr [edi + 0x438]
00657489 mov edx, dword ptr [edi + 0x43c]
0065748f mov dword ptr [ebp - 0x408], eax
00657495 and edx, 0x20000
0065749b xor eax, eax
0065749d or eax, edx
0065749f je 0x657808
006574a5 movss xmm3, dword ptr [0xbaa454]
006574ad lea esi, [edi + 0x33c]
006574b3 push ecx
006574b4 mov ecx, dword ptr [0xc7169c]
006574ba mov dword ptr [esp], 0x3f800000
006574c1 push 0
006574c3 push 2
006574c5 push esi
006574c6 push 0x1e
006574c8 call 0x956940
006574cd call 0x6eef60
006574d2 mov ecx, dword ptr [0xc71678]
006574d8 push eax
006574d9 push 3
006574db push 0
006574dd push 0xc7b640
006574e2 push esi
006574e3 push 2
006574e5 push 0x3e8
006574ea call 0x428b20
006574ef movss xmm0, dword ptr [0xbaa454]
006574f7 sub esp, 0x20
006574fa mov edi, eax
006574fc movaps xmm3, xmm0
006574ff movaps xmm2, xmm0
00657502 movaps xmm1, xmm0
00657505 mov dword ptr [esp + 0x1c], 0
0065750d mov ecx, dword ptr [edi]
0065750f mov dword ptr [esp + 0x18], 0
00657517 mov dword ptr [esp + 0x14], 0
0065751f mov dword ptr [esp + 0x10], 0x3f800000
00657527 mov esi, dword ptr [ecx + 0x3c]
0065752a lea ecx, [ebp - 0xf8]
00657530 mov dword ptr [esp + 0xc], 0
00657538 mov dword ptr [esp + 8], 0x3f99999a
00657540 mov dword ptr [esp + 4], 0x3e4ccccd
00657548 mov dword ptr [esp], 0x3f800000
0065754f call 0x435b50
00657554 push 1
00657556 push 0
00657558 push 0xff
0065755d push -1
0065755f push eax
00657560 mov ecx, edi
00657562 call esi
00657564 mov edi, dword ptr [ebp - 0x340]
0065756a cmp dword ptr [edi + 0x34], 0x38f
00657571 jne 0x6576e1
00657577 cmp dword ptr [edi + 0x38], 2
0065757b jne 0x6576e1
00657581 mov eax, dword ptr [edi + 0x438]
00657587 mov dword ptr [ebp - 0x354], eax
0065758d mov eax, dword ptr [edi + 0x43c]
00657593 and eax, 0xfffdffff
00657598 mov dword ptr [ebp - 0x348], 0
006575a2 mov dword ptr [ebp - 0x388], eax
006575a8 or eax, 0x401
006575ad mov dword ptr [ebp - 0x36c], eax
006575b3 call 0x67efe0
006575b8 movss xmm1, dword ptr [0xbaadc0]
006575c0 movaps xmm2, xmm0
006575c3 movss xmm0, dword ptr [0xbaada8]
006575cb xor cl, cl
006575cd call 0xa155c0
006575d2 movaps xmm2, xmm0
006575d5 lea ecx, [ebp - 0x3a8]
006575db xorps xmm1, xmm1
006575de call 0xa0fe90
006575e3 movd xmm0, dword ptr [ebp - 0x348]
006575eb xorps xmm1, xmm1
006575ee movss xmm3, dword ptr [0xbaae48]
006575f6 mov esi, eax
006575f8 movss xmm2, dword ptr [0xbaa834]
00657600 cvtdq2ps xmm0, xmm0
00657603 push ecx
00657604 mov cl, 1
00657606 mov dword ptr [esp], 0x42960000
0065760d call 0xa15640
00657612 lea eax, [ebp - 0x408]
00657618 movss dword ptr [esp], xmm0
0065761d push eax
0065761e mov ecx, esi
00657620 call 0xa102e0
00657625 call 0x6eef60
0065762a mov ecx, dword ptr [0xc71678]
00657630 push eax
00657631 push 0
00657633 push dword ptr [edi + 0x3c8]
00657639 lea eax, [ebp - 0x408]
0065763f push eax
00657640 lea eax, [edi + 0x33c]
00657646 push eax
00657647 push 0
00657649 push 9
0065764b call 0x428b20
00657650 push dword ptr [ebp - 0x36c]
00657656 mov esi, eax
00657658 push dword ptr [ebp - 0x354]
0065765e mov ecx, esi
00657660 call 0x447740
00657665 push dword ptr [ebp - 0x388]
0065766b mov ecx, esi
0065766d push dword ptr [ebp - 0x354]
00657673 call 0x4aad90
00657678 push 0x2d
0065767a mov ecx, esi
0065767c call 0x4aadd0
00657681 push dword ptr [edi + 0x34]
00657684 mov ecx, esi
00657686 call 0x4316b0
0065768b push dword ptr [edi + 0x38]
0065768e mov ecx, esi
00657690 call 0x4b7070
00657695 push ecx
00657696 mov ecx, esi
00657698 mov dword ptr [esp], 0xbdcccccd
0065769f call 0x444c90
006576a4 call 0x67efe0
006576a9 mulss xmm0, dword ptr [0xbaa304]
006576b1 push ecx
006576b2 mov ecx, esi
006576b4 addss xmm0, dword ptr [0xbaa3a4]
006576bc movss dword ptr [esp], xmm0
006576c1 call 0x4508a0
006576c6 mov eax, dword ptr [ebp - 0x348]
006576cc inc eax
006576cd mov dword ptr [ebp - 0x348], eax
006576d3 cmp eax, 0xc
006576d6 jle 0x6575b3
006576dc jmp 0x657808
006576e1 mov dword ptr [ebp - 0x348], 0x10
006576eb nop dword ptr [eax + eax]
006576f0 call 0x67efe0
006576f5 movss xmm1, dword ptr [0xbaadf0]
006576fd movaps xmm2, xmm0
00657700 movss xmm0, dword ptr [0xbaadc0]
00657708 xor cl, cl
0065770a call 0xa155c0
0065770f movaps xmm2, xmm0
00657712 lea ecx, [ebp - 0x3a8]
00657718 xorps xmm1, xmm1
0065771b call 0xa0fe90
00657720 mov esi, eax
00657722 call 0x67efe0
00657727 movss xmm1, dword ptr [0xbaa97c]
0065772f movaps xmm2, xmm0
00657732 movss xmm0, dword ptr [0xbaae44]
0065773a xor cl, cl
0065773c call 0xa155c0
00657741 push ecx
00657742 lea eax, [ebp - 0x398]
00657748 movss dword ptr [esp], xmm0
0065774d push eax
0065774e mov ecx, esi
00657750 call 0xa102e0
00657755 call 0x6eef60
0065775a mov ecx, dword ptr [0xc71678]
00657760 push eax
00657761 push 0
00657763 push dword ptr [edi + 0x3c8]
00657769 lea eax, [ebp - 0x398]
0065776f push eax
00657770 lea eax, [edi + 0x33c]
00657776 push eax
00657777 push 0
00657779 push 9
0065777b call 0x428b20
00657780 push 1
00657782 mov esi, eax
00657784 push 0
00657786 push 0xff
0065778b push -1
0065778d mov edx, dword ptr [esi]
0065778f mov ecx, esi
00657791 push 0xc34d20
00657796 call dword ptr [edx + 0x3c]
00657799 mov eax, dword ptr [edi + 0x43c]
0065779f mov ecx, dword ptr [edi + 0x438]
006577a5 and eax, 0xfffdffff
006577aa and ecx, 0xfffffffd
006577ad push eax
006577ae push ecx
006577af mov ecx, esi
006577b1 call 0x447740
006577b6 push dword ptr [edi + 0x34]
006577b9 mov ecx, esi
006577bb call 0x4316b0
006577c0 push dword ptr [edi + 0x38]
006577c3 mov ecx, esi
006577c5 call 0x4b7070
006577ca push ecx
006577cb mov ecx, esi
006577cd mov dword ptr [esp], 0x3f400000
006577d4 call 0x444c90
006577d9 call 0x67efe0
006577de mulss xmm0, dword ptr [0xbaa304]
006577e6 push ecx
006577e7 mov ecx, esi
006577e9 addss xmm0, dword ptr [0xbaa3e0]
006577f1 movss dword ptr [esp], xmm0
006577f6 call 0x4508a0
006577fb sub dword ptr [ebp - 0x348], 1
00657802 jne 0x6576f0
00657808 mov ecx, dword ptr [edi + 0x43c]
0065780e xor eax, eax
00657810 and ecx, 0x2000
00657816 or eax, ecx
00657818 je 0x657a65
0065781e cmp dword ptr [edi + 0x2c], 1
00657822 lea esi, [edi + 0x33c]
00657828 jne 0x65784f
0065782a movss xmm3, dword ptr [0xbaa454]
00657832 push ecx
00657833 mov ecx, dword ptr [0xc7169c]
00657839 mov dword ptr [esp], 0x3f800000
00657840 push 0
00657842 push 2
00657844 push esi
00657845 push 0x1eb
0065784a call 0x956940
0065784f mov ecx, dword ptr [0xc71678]
00657855 call 0x407480
0065785a push ecx
0065785b mov dword ptr [esp], 0
00657862 mov ecx, eax
00657864 push esi
00657865 call 0x813360
0065786a test al, al
0065786c je 0x657a65
00657872 call 0x6eef60
00657877 push eax
00657878 push 0
0065787a push dword ptr [edi + 0x3c8]
00657880 lea ecx, [edi + 0x33c]
00657886 push 0xc7b640
0065788b push ecx
0065788c mov ecx, dword ptr [0xc71678]
00657892 push 0xf
00657894 push 0x3e8
00657899 call 0x428b20
0065789e movss xmm0, dword ptr [0xbaa454]
006578a6 sub esp, 0x20
006578a9 mov edi, eax
006578ab movaps xmm3, xmm0
006578ae movaps xmm2, xmm0
006578b1 movaps xmm1, xmm0
006578b4 mov dword ptr [esp + 0x1c], 0x3f19999a
006578bc mov ecx, dword ptr [edi]
006578be mov dword ptr [esp + 0x18], 0x3ecccccd
006578c6 mov dword ptr [esp + 0x14], 0
006578ce mov dword ptr [esp + 0x10], 0
006578d6 mov esi, dword ptr [ecx + 0x3c]
006578d9 lea ecx, [ebp - 0xf8]
006578df mov dword ptr [esp + 0xc], 0
006578e7 mov dword ptr [esp + 8], 0
006578ef mov dword ptr [esp + 4], 0
006578f7 mov dword ptr [esp], 0x3f800000
006578fe call 0x435b50
00657903 push 1
00657905 push 0
00657907 push 0xff
0065790c push -1
0065790e push eax
0065790f mov ecx, edi
00657911 call esi
00657913 mov eax, dword ptr [edi]
00657915 mov ecx, edi
00657917 call dword ptr [eax + 0xc]
0065791a mov edi, dword ptr [ebp - 0x340]
00657920 mov ecx, edi
00657922 push 0
00657924 push 0x20000000
00657929 call 0x417430
0065792e test al, al
00657930 jne 0x6579c2
00657936 mov eax, dword ptr [edi + 0x438]
0065793c and eax, 0x80000000
00657941 or eax, 0
00657944 jne 0x6579c2
00657946 call 0x6eef60
0065794b mov ecx, dword ptr [0xc71678]
00657951 push eax
00657952 push 0
00657954 push edi
00657955 push 0xc7b640
0065795a lea eax, [edi + 0x33c]
00657960 push eax
00657961 push 0xc
00657963 push 0x21
00657965 call 0x428b20
0065796a push dword ptr [edi + 0x340]
00657970 mov esi, eax
00657972 push dword ptr [edi + 0x33c]
00657978 mov ecx, esi
0065797a call 0x435d60
0065797f mov ecx, esi
00657981 call 0x417370
00657986 fstp dword ptr [ebp - 0x388]
0065798c call 0x67efe0
00657991 mulss xmm0, dword ptr [0xbaa198]
00657999 push ecx
0065799a mov ecx, esi
0065799c addss xmm0, dword ptr [0xbaa304]
006579a4 movss dword ptr [ebp - 0x36c], xmm0
006579ac fld dword ptr [ebp - 0x36c]
006579b2 fmul dword ptr [ebp - 0x388]
006579b8 fstp dword ptr [esp]
006579bb call 0x435d20
006579c0 jmp 0x657a3a
006579c2 call 0x6eef60
006579c7 mov ecx, dword ptr [0xc71678]
006579cd push eax
006579ce push 0
006579d0 push edi
006579d1 push 0xc7b640
006579d6 lea eax, [edi + 0x33c]
006579dc push eax
006579dd push 0xa
006579df push 0x3e8
006579e4 call 0x428b20
006579e9 mov esi, eax
006579eb push 1
006579ed mov ecx, esi
006579ef call 0x4316b0
006579f4 push 0
006579f6 mov ecx, esi
006579f8 call 0x4b7070
006579fd call 0x67efe0
00657a02 mulss xmm0, dword ptr [0xbaa198]
00657a0a push ecx
00657a0b mov ecx, esi
00657a0d addss xmm0, dword ptr [0xbaa304]
00657a15 movss dword ptr [esp], xmm0
00657a1a call 0x435ed0
00657a1f mov eax, dword ptr [esi]
00657a21 push ecx
00657a22 mov ecx, esi
00657a24 mov dword ptr [esp], 0x40c00000
00657a2b call dword ptr [eax + 0x40]
00657a2e push 0x96
00657a33 mov ecx, esi
00657a35 call 0x435e90
00657a3a movss xmm3, dword ptr [0xbaa454]
00657a42 lea eax, [edi + 0x33c]
00657a48 push ecx
00657a49 mov ecx, dword ptr [0xc7169c]
00657a4f mov dword ptr [esp], 0x3f800000
00657a56 push 0
00657a58 push 2
00657a5a push eax
00657a5b push 0x1d7
00657a60 call 0x956940
00657a65 mov ecx, dword ptr [edi + 0x43c]
00657a6b xor eax, eax
00657a6d and ecx, 0x80
00657a73 or eax, ecx
00657a75 je 0x657c38
00657a7b call 0x6eef60
00657a80 mov ecx, dword ptr [0xc71678]
00657a86 lea esi, [edi + 0x33c]
00657a8c push eax
00657a8d push 0
00657a8f push dword ptr [edi + 0x3c8]
00657a95 push 0xc7b640
00657a9a push esi
00657a9b push 0x93
00657aa0 push 0x3e8
00657aa5 call 0x428b20
00657aaa push dword ptr [edi + 0x34]
00657aad mov ecx, eax
00657aaf mov dword ptr [ebp - 0x348], eax
00657ab5 call 0x4316b0
00657aba push dword ptr [edi + 0x2c]
00657abd mov ecx, dword ptr [ebp - 0x348]
00657ac3 call 0x4b7070
00657ac8 push 0
00657aca push 0x20000000
00657acf mov ecx, edi
00657ad1 call 0x417430
00657ad6 test al, al
00657ad8 jne 0x657aea
00657ada mov eax, dword ptr [edi + 0x438]
00657ae0 and eax, 0x80000000
00657ae5 or eax, 0
00657ae8 je 0x657afc
00657aea mov ecx, dword ptr [ebp - 0x348]
00657af0 push 0
00657af2 push 0x20000000
00657af7 call 0x4173e0
00657afc mov ecx, 0xa
00657b01 call 0x67f010
00657b06 test eax, eax
00657b08 jne 0x657c38
00657b0e mov ecx, dword ptr [0xc71678]
00657b14 call 0x407480
00657b19 push ecx
00657b1a mov dword ptr [esp], 0
00657b21 mov ecx, eax
00657b23 push esi
00657b24 call 0x813360
00657b29 test al, al
00657b2b je 0x657c38
00657b31 push 0
00657b33 push 0x20000000
00657b38 mov ecx, edi
00657b3a call 0x417430
00657b3f test al, al
00657b41 jne 0x657bcd
00657b47 mov eax, dword ptr [edi + 0x438]
00657b4d and eax, 0x80000000
00657b52 or eax, 0
00657b55 jne 0x657bcd
00657b57 call 0x6eef60
00657b5c mov ecx, dword ptr [0xc71678]
00657b62 push eax
00657b63 push 0
00657b65 push edi
00657b66 push 0xc7b640
00657b6b push esi
00657b6c push 0xa
00657b6e push 0x21
00657b70 call 0x428b20
00657b75 push dword ptr [edi + 0x340]
00657b7b mov esi, eax
00657b7d push dword ptr [edi + 0x33c]
00657b83 mov ecx, esi
00657b85 call 0x435d60
00657b8a mov ecx, esi
00657b8c call 0x417370
00657b91 fstp dword ptr [ebp - 0x388]
00657b97 call 0x67efe0
00657b9c mulss xmm0, dword ptr [0xbaa198]
00657ba4 push ecx
00657ba5 mov ecx, esi
00657ba7 addss xmm0, dword ptr [0xbaa280]
00657baf movss dword ptr [ebp - 0x36c], xmm0
00657bb7 fld dword ptr [ebp - 0x36c]
00657bbd fmul dword ptr [ebp - 0x388]
00657bc3 fstp dword ptr [esp]
00657bc6 call 0x435d20
00657bcb jmp 0x657c38
00657bcd call 0x6eef60
00657bd2 mov ecx, dword ptr [0xc71678]
00657bd8 push eax
00657bd9 push 0
00657bdb push edi
00657bdc push 0xc7b640
00657be1 push esi
00657be2 push 0x34
00657be4 push 0x3e8
00657be9 call 0x428b20
00657bee mov esi, eax
00657bf0 call 0x67efe0
00657bf5 mulss xmm0, dword ptr [0xbaa198]
00657bfd push ecx
00657bfe mov ecx, esi
00657c00 addss xmm0, dword ptr [0xbaa280]
00657c08 movss dword ptr [esp], xmm0
00657c0d call 0x435ed0
00657c12 mov edx, dword ptr [esi]
00657c14 push ecx
00657c15 mov ecx, esi
00657c17 mov dword ptr [esp], 0x41400000
00657c1e call dword ptr [edx + 0x40]
00657c21 mov ecx, 0x78
00657c26 call 0x67f010
00657c2b add eax, 0x12c
00657c30 mov ecx, esi
00657c32 push eax
00657c33 call 0x435e90
00657c38 mov ecx, dword ptr [edi + 0x43c]
00657c3e xor eax, eax
00657c40 mov esi, dword ptr [edi + 0x438]
00657c46 and ecx, 0x4000
00657c4c or eax, ecx
00657c4e je 0x657df8
00657c54 cmp dword ptr [edi + 0x3c4], 0
00657c5b jne 0x657cea
00657c61 mov edx, dword ptr [edi + 0x3c8]
00657c67 mov eax, dword ptr [edi + 0x43c]
00657c6d mov dword ptr [ebp - 0x3e4], eax
00657c73 test edx, edx
00657c75 je 0x657ca1
00657c77 push 0
00657c79 push 0x100
00657c7e mov ecx, edx
00657c80 call 0x417430
00657c85 mov edx, dword ptr [edi + 0x3c8]
00657c8b test al, al
00657c8d jne 0x657cca
00657c8f mov eax, dword ptr [edi + 0x43c]
00657c95 mov esi, dword ptr [edi + 0x438]
00657c9b mov dword ptr [ebp - 0x3e4], eax
00657ca1 and esi, 0x80000000
00657ca7 mov eax, edx
00657ca9 or esi, 0
00657cac jne 0x657cca
00657cae movss xmm1, dword ptr [0xbaac1c]
00657cb6 lea ecx, [edi + 0x33c]
00657cbc push esi
00657cbd push 1
00657cbf push esi
00657cc0 call 0x7069a0
00657cc5 add esp, 0xc
00657cc8 jmp 0x657ce2
00657cca movss xmm1, dword ptr [0xbaac1c]
00657cd2 lea ecx, [edi + 0x33c]
00657cd8 push 0
00657cda call 0x707370
00657cdf add esp, 4
00657ce2 push eax
00657ce3 mov ecx, edi
00657ce5 call 0x6a9320
00657cea call 0x6eef60
00657cef push eax
00657cf0 push 1
00657cf2 push dword ptr [edi + 0x3c8]
00657cf8 lea ecx, [edi + 0x33c]
00657cfe push 0xc7b640
00657d03 push ecx
00657d04 mov ecx, dword ptr [0xc71678]
00657d0a push 0x7e
00657d0c push 0x3e8
00657d11 call 0x428b20
00657d16 mov ecx, eax
00657d18 mov dword ptr [ebp - 0x348], eax
00657d1e call 0x435dd0
00657d23 movss xmm0, dword ptr [0xbaa454]
00657d2b lea ecx, [ebp - 0xf8]
00657d31 sub esp, 0x20
00657d34 movaps xmm3, xmm0
00657d37 movaps xmm2, xmm0
00657d3a movaps xmm1, xmm0
00657d3d mov esi, eax
00657d3f mov dword ptr [esp + 0x1c], 0
00657d47 mov dword ptr [esp + 0x18], 0
00657d4f mov dword ptr [esp + 0x14], 0
00657d57 mov dword ptr [esp + 0x10], 0x3f800000
00657d5f mov dword ptr [esp + 0xc], 0x40200000
00657d67 mov dword ptr [esp + 8], 0x40200000
00657d6f mov dword ptr [esp + 4], 0x40200000
00657d77 mov dword ptr [esp], 0x3f800000
00657d7e call 0x435b50
00657d83 push eax
00657d84 mov ecx, esi
00657d86 call 0x4073d0
00657d8b mov ecx, dword ptr [edi + 0x3c4]
00657d91 lea eax, [ebp - 0x3a0]
00657d97 push eax
00657d98 test ecx, ecx
00657d9a je 0x657dc6
00657d9c call 0x417290
00657da1 lea ecx, [edi + 0x33c]
00657da7 push ecx
00657da8 lea ecx, [ebp - 0x360]
00657dae push ecx
00657daf mov ecx, eax
00657db1 call 0xa10480
00657db6 lea ecx, [ebp - 0x37c]
00657dbc push ecx
00657dbd mov ecx, eax
00657dbf call 0xa10030
00657dc4 jmp 0x657ddf
00657dc6 lea ecx, [edi + 0x360]
00657dcc call 0xa10030
00657dd1 lea ecx, [ebp - 0x360]
00657dd7 push ecx
00657dd8 mov ecx, eax
00657dda call 0xa10660
00657ddf push dword ptr [eax + 4]
00657de2 mov esi, dword ptr [ebp - 0x348]
00657de8 mov ecx, esi
00657dea push dword ptr [eax]
00657dec call 0x435d60
00657df1 mov eax, dword ptr [esi]
00657df3 mov ecx, esi
00657df5 call dword ptr [eax + 0xc]
00657df8 mov ecx, dword ptr [edi + 0x43c]
00657dfe xor eax, eax
00657e00 and ecx, 0x800000
00657e06 or eax, ecx
00657e08 je 0x657f54
00657e0e lea eax, [ebp - 0x3a0]
00657e14 push eax
00657e15 lea ecx, [edi + 0x360]
00657e1b call 0xa10030
00657e20 lea ecx, [ebp - 0x3e8]
00657e26 push ecx
00657e27 mov ecx, eax
00657e29 call 0xa10660
00657e2e movss xmm2, dword ptr [0xbaa454]
00657e36 push ecx
00657e37 mov dword ptr [esp], 0x3f800000
00657e3e mov ecx, edi
00657e40 push 0
00657e42 push 2
00657e44 push 0x1e
00657e46 call 0x6b6470
00657e4b call 0x6eef60
00657e50 push eax
00657e51 push 3
00657e53 push 0
00657e55 push 0xc7b640
00657e5a lea ecx, [edi + 0x33c]
00657e60 push ecx
00657e61 push 2
00657e63 mov dword ptr [ebp - 0x388], ecx
00657e69 mov ecx, dword ptr [0xc71678]
00657e6f push 0x3e8
00657e74 call 0x428b20
00657e79 mov ecx, eax
00657e7b mov edx, dword ptr [eax]
00657e7d call dword ptr [edx + 0xc]
00657e80 mov dword ptr [ebp - 0x348], 0xfffffffe
00657e8a nop word ptr [eax + eax]
00657e90 call 0x6eef60
00657e95 movd xmm0, dword ptr [ebp - 0x348]
00657e9d mov esi, eax
00657e9f mov edi, dword ptr [edi + 0x3c8]
00657ea5 lea eax, [ebp - 0x3a0]
00657eab cvtdq2ps xmm0, xmm0
00657eae push ecx
00657eaf lea ecx, [ebp - 0x3e8]
00657eb5 mulss xmm0, dword ptr [0xbaa89c]
00657ebd movss dword ptr [esp], xmm0
00657ec2 push eax
00657ec3 call 0xa102e0
00657ec8 lea ecx, [ebp - 0x36c]
00657ece mov dword ptr [ebp - 0x36c], 0x41200000
00657ed8 push ecx
00657ed9 lea ecx, [ebp - 0x360]
00657edf push ecx
00657ee0 mov ecx, eax
00657ee2 call 0xa104e0
00657ee7 mov ecx, dword ptr [0xc71678]
00657eed push esi
00657eee push 0
00657ef0 push edi
00657ef1 push eax
00657ef2 push dword ptr [ebp - 0x388]
00657ef8 push 0
00657efa push 9
00657efc call 0x428b20
00657f01 mov edi, dword ptr [ebp - 0x340]
00657f07 mov esi, eax
00657f09 push edi
00657f0a mov ecx, esi
00657f0c call 0x6a9320
00657f11 push dword ptr [edi + 0x3bc]
00657f17 mov ecx, esi
00657f19 call 0x6a92a0
00657f1e mov edx, dword ptr [esi]
00657f20 lea eax, [edi + 0x1b8]
00657f26 push 1
00657f28 push 0
00657f2a push 0xff
00657f2f push -1
00657f31 push eax
00657f32 mov ecx, esi
00657f34 call dword ptr [edx + 0x3c]
00657f37 mov eax, dword ptr [esi]
00657f39 mov ecx, esi
00657f3b call dword ptr [eax + 0xc]
00657f3e mov eax, dword ptr [ebp - 0x348]
00657f44 inc eax
00657f45 mov dword ptr [ebp - 0x348], eax
00657f4b cmp eax, 2
00657f4e jle 0x657e90
00657f54 cmp dword ptr [edi + 0x2c], 0xf
00657f58 jne 0x65800b
00657f5e call 0x6eef60
00657f63 mov ecx, dword ptr [0xc71678]
00657f69 add edi, 0x33c
00657f6f push eax
00657f70 push 3
00657f72 push 0
00657f74 push 0xc7b640
00657f79 push edi
00657f7a push 2
00657f7c push 0x3e8
00657f81 call 0x428b20
00657f86 push 1
00657f88 mov esi, eax
00657f8a push 0
00657f8c push 0xff
00657f91 push -1
00657f93 mov edx, dword ptr [esi]
00657f95 mov ecx, esi
00657f97 push 0xc34e80
00657f9c call dword ptr [edx + 0x3c]
00657f9f mov eax, dword ptr [esi]
00657fa1 mov ecx, esi
00657fa3 call dword ptr [eax + 0xc]
00657fa6 mov esi, dword ptr [ebp - 0x340]
00657fac movss xmm2, dword ptr [0xbaa454]
00657fb4 push ecx
00657fb5 mov dword ptr [esp], 0x3f800000
00657fbc mov ecx, esi
00657fbe push 0
00657fc0 push 2
00657fc2 push 0x1e
00657fc4 call 0x6b6470
00657fc9 push 0
00657fcb push 0xf
00657fcd lea ecx, [ebp - 0x36c]
00657fd3 call 0x557b50
00657fd8 movss xmm3, dword ptr [0xbaa904]
00657fe0 lea eax, [ebp - 0x36c]
00657fe6 push ecx
00657fe7 mov dword ptr [esp], 0x3f800000
00657fee mov edx, 8
00657ff3 push 0xc7b640
00657ff8 push 0xc34e80
00657ffd push esi
00657ffe push eax
00657fff mov ecx, edi
00658001 call 0x6b31b0
00658006 add esp, 0x14
00658009 mov edi, esi
0065800b mov eax, dword ptr [ebp - 0x364]
00658011 test eax, eax
00658013 je 0x6580b1
00658019 mov eax, dword ptr [eax]
0065801b lea ecx, [edi + 0x48]
0065801e mov esi, dword ptr [eax + 0x3c]
00658021 call 0x407410
00658026 mov ecx, dword ptr [ebp - 0x364]
0065802c push 1
0065802e push 0
00658030 push 0xff
00658035 push -1
00658037 push eax
00658038 call esi
0065803a mov eax, dword ptr [edi + 0x2c]
0065803d cmp eax, 3
00658040 jne 0x658071
00658042 mov eax, dword ptr [ebp - 0x364]
00658048 xorps xmm3, xmm3
0065804b push 0x4b
0065804d push 0x5e
0065804f push 0x7c
00658051 mov eax, dword ptr [eax]
00658053 xorps xmm2, xmm2
00658056 push ecx
00658057 xorps xmm1, xmm1
0065805a mov dword ptr [esp], 0x3f800000
00658061 lea ecx, [ebp - 0xf8]
00658067 mov esi, dword ptr [eax + 0x3c]
0065806a call 0x435ad0
0065806f jmp 0x65809d
00658071 cmp eax, 0xc
00658074 jne 0x6580b1
00658076 mov eax, dword ptr [ebp - 0x364]
0065807c xorps xmm3, xmm3
0065807f push ecx
00658080 xorps xmm2, xmm2
00658083 mov dword ptr [esp], 0x3f800000
0065808a xorps xmm1, xmm1
0065808d lea ecx, [ebp - 0xf8]
00658093 mov eax, dword ptr [eax]
00658095 mov esi, dword ptr [eax + 0x3c]
00658098 call 0x4238f0
0065809d mov ecx, dword ptr [ebp - 0x364]
006580a3 push 1
006580a5 push 0
006580a7 push 0xff
006580ac push -1
006580ae push eax
006580af call esi
006580b1 mov eax, dword ptr [edi]
006580b3 mov ecx, edi
006580b5 call dword ptr [eax + 0x28]
006580b8 cmp dword ptr [edi + 0x2c], 2
006580bc jne 0x65ace4
006580c2 cmp dword ptr [edi + 0x34], 0x3b7
006580c9 jne 0x65ace4
006580cf movss xmm2, dword ptr [0xbaa454]
006580d7 push ecx
006580d8 mov dword ptr [esp], 0x3f800000
006580df mov ecx, edi
006580e1 push 0
006580e3 push 2
006580e5 push 0x2bc
006580ea call 0x6b6470
006580ef jmp 0x65ace4
006580f4 mov eax, dword ptr [edi + 0x438]
006580fa mov edx, dword ptr [edi + 0x43c]
00658100 mov ecx, edx
00658102 mov dword ptr [ebp - 0x3f8], eax
00658108 and ecx, 4
0065810b xor eax, eax
0065810d or eax, ecx
0065810f je 0x6583c3
00658115 cmp dword ptr [edi + 0x3bc], 0
0065811c je 0x65837e
00658122 and edx, 1
00658125 xor eax, eax
00658127 or eax, edx
00658129 je 0x65815d
0065812b mov ecx, edi
0065812d call 0x6a9c10
00658132 test eax, eax
00658134 jle 0x65815d
00658136 mov eax, dword ptr [edi + 0x45c]
0065813c test eax, eax
0065813e jle 0x65837e
00658144 movd xmm1, eax
00658148 xorps xmm2, xmm2
0065814b cvtdq2ps xmm1, xmm1
0065814e mov ecx, edi
00658150 call 0x6ac760
00658155 test eax, eax
00658157 jne 0x65837e
0065815d lea eax, [edi + 0x360]
00658163 push eax
00658164 mov dword ptr [ebp - 0x348], eax
0065816a lea ecx, [edi + 0x33c]
00658170 lea eax, [ebp - 0x3a0]
00658176 push eax
00658177 call 0xa10420
0065817c mov ecx, dword ptr [edi + 0x3bc]
00658182 mov esi, eax
00658184 lea eax, [ebp - 0x360]
0065818a push eax
0065818b call 0x4172b0
00658190 push eax
00658191 lea eax, [ebp - 0x390]
00658197 mov ecx, esi
00658199 push eax
0065819a call 0xa10480
0065819f lea ecx, [ebp - 0x390]
006581a5 call 0xa0fea0
006581aa fstp dword ptr [ebp - 0x350]
006581b0 movss xmm0, dword ptr [ebp - 0x350]
006581b8 ucomiss xmm0, dword ptr [0xba9fe4]
006581bf lahf 
006581c0 test ah, 0x44
006581c3 jnp 0x6582b8
006581c9 lea eax, [ebp - 0x350]
006581cf push eax
006581d0 lea eax, [ebp - 0x3f0]
006581d6 push eax
006581d7 lea ecx, [ebp - 0x390]
006581dd call 0xa105a0
006581e2 lea ecx, [ebp - 0x3f0]
006581e8 call 0xa10390
006581ed mov ecx, dword ptr [ebp - 0x348]
006581f3 fstp dword ptr [edi + 0x428]
006581f9 add edi, 0x334
006581ff push edi
00658200 call 0xa104b0
00658205 movss xmm0, dword ptr [0xbaa924]
0065820d lea eax, [ebp - 0x36c]
00658213 subss xmm0, dword ptr [ebp - 0x350]
0065821b push 0
0065821d push eax
0065821e lea eax, [ebp - 0x3a0]
00658224 push eax
00658225 mulss xmm0, dword ptr [0xbaa120]
0065822d lea ecx, [ebp - 0x3f0]
00658233 movss dword ptr [ebp - 0x36c], xmm0
0065823b call 0xa104e0
00658240 movss xmm3, dword ptr [0xbaa1f8]
00658248 lea ecx, [ebp - 0x360]
0065824e mov edx, dword ptr [ebp - 0x348]
00658254 push eax
00658255 call 0xa101c0
0065825a add esp, 8
0065825d mov esi, eax
0065825f lea eax, [ebp - 0x37c]
00658265 push eax
00658266 mov eax, dword ptr [ebp - 0x340]
0065826c mov ecx, dword ptr [eax + 0x3bc]
00658272 call 0x4172d0
00658277 push eax
00658278 lea eax, [ebp - 0x3a8]
0065827e mov ecx, esi
00658280 push eax
00658281 call 0xa10420
00658286 mov ecx, dword ptr [ebp - 0x348]
0065828c push eax
0065828d call 0x7dd3b0
00658292 lea eax, [ebp - 0x3e8]
00658298 push eax
00658299 mov eax, dword ptr [ebp - 0x340]
0065829f mov ecx, dword ptr [eax + 0x3bc]
006582a5 call 0x4172d0
006582aa push eax
006582ab mov ecx, edi
006582ad call 0x7dd3b0
006582b2 mov edi, dword ptr [ebp - 0x340]
006582b8 movss xmm2, dword ptr [0xbaa280]
006582c0 xor cl, cl
006582c2 movss xmm1, dword ptr [0xbaadf4]
006582ca movss xmm0, dword ptr [edi + 0x410]
006582d2 call 0xa155c0
006582d7 mov ecx, edi
006582d9 movss dword ptr [edi + 0x410], xmm0
006582e1 call 0x65b500
006582e6 push 0
006582e8 push 8
006582ea mov ecx, edi
006582ec call 0x6ac710
006582f1 test al, al
006582f3 je 0x65acd8
006582f9 mov eax, dword ptr [edi]
006582fb lea ecx, [ebp - 0xf8]
00658301 movss xmm0, dword ptr [0xbaa454]
00658309 sub esp, 0xc
0065830c movaps xmm3, xmm0
0065830f movaps xmm2, xmm0
00658312 movaps xmm1, xmm0
00658315 mov edi, dword ptr [eax + 0x3c]
00658318 mov dword ptr [esp + 8], 0x3f000000
00658320 mov dword ptr [esp + 4], 0x3ee66666
00658328 mov dword ptr [esp], 0x3eb33333
0065832f call 0x42cfd0
00658334 mov ecx, dword ptr [ebp - 0x340]
0065833a sub esp, 0x2c
0065833d add ecx, 0x1b8
00658343 mov edx, esp
00658345 mov esi, eax
00658347 push ecx
00658348 mov ecx, edx
0065834a call 0x4071c0
0065834f mov edx, esi
00658351 lea ecx, [ebp - 0x17c]
00658357 call 0x4072e0
0065835c mov ecx, dword ptr [ebp - 0x340]
00658362 add esp, 0x2c
00658365 push 1
00658367 push 1
00658369 push 0xff
0065836e push 4
00658370 push eax
00658371 call edi
00658373 mov edi, dword ptr [ebp - 0x340]
00658379 jmp 0x65acd8
0065837e movss xmm0, dword ptr [edi + 0x428]
00658386 lea eax, [ebp - 0x570]
0065838c push ecx
0065838d movss dword ptr [esp], xmm0
00658392 push eax
00658393 call 0xa10350
00658398 push eax
00658399 lea edx, [edi + 0x458]
0065839f lea ecx, [ebp - 0x568]
006583a5 call 0x4171d0
006583aa add esp, 0xc
006583ad lea ecx, [edi + 0x360]
006583b3 push eax
006583b4 call 0x7dd3b0
006583b9 mov dword ptr [edi + 0x428], 0x3c75c28f
006583c3 mov eax, dword ptr [edi + 0x470]
006583c9 test eax, eax
006583cb je 0x6583d5
006583cd push 0
006583cf push edi
006583d0 call eax
006583d2 add esp, 8
006583d5 mov esi, dword ptr [edi + 0x43c]
006583db xor eax, eax
006583dd mov edx, dword ptr [edi + 0x438]
006583e3 mov ecx, esi
006583e5 and ecx, 0x10000
006583eb or eax, ecx
006583ed je 0x658544
006583f3 mov ecx, dword ptr [edi + 0x3c4]
006583f9 test ecx, ecx
006583fb jne 0x65849a
00658401 mov ecx, dword ptr [edi + 0x3c8]
00658407 mov dword ptr [ebp - 0x394], esi
0065840d test ecx, ecx
0065840f je 0x658433
00658411 push 0
00658413 push 0x100
00658418 call 0x417430
0065841d test al, al
0065841f jne 0x658462
00658421 mov eax, dword ptr [edi + 0x43c]
00658427 mov edx, dword ptr [edi + 0x438]
0065842d mov dword ptr [ebp - 0x394], eax
00658433 and edx, 0x80000000
00658439 or edx, 0
0065843c jne 0x658462
0065843e movss xmm1, dword ptr [0xbaac1c]
00658446 lea esi, [edi + 0x33c]
0065844c push edx
0065844d push 1
0065844f push edx
00658450 mov edx, dword ptr [edi + 0x3c8]
00658456 mov ecx, esi
00658458 call 0x7069a0
0065845d add esp, 0xc
00658460 jmp 0x658482
00658462 mov edx, dword ptr [edi + 0x3c8]
00658468 lea esi, [edi + 0x33c]
0065846e movss xmm1, dword ptr [0xbaac1c]
00658476 mov ecx, esi
00658478 push 0
0065847a call 0x707370
0065847f add esp, 4
00658482 push eax
00658483 mov ecx, edi
00658485 call 0x6a9320
0065848a mov ecx, dword ptr [edi + 0x3c4]
00658490 test ecx, ecx
00658492 je 0x658802
00658498 jmp 0x6584a0
0065849a lea esi, [edi + 0x33c]
006584a0 lea eax, [ebp - 0x560]
006584a6 push eax
006584a7 call 0x417290
006584ac push esi
006584ad lea ecx, [ebp - 0x508]
006584b3 push ecx
006584b4 mov ecx, eax
006584b6 call 0xa10480
006584bb lea ecx, [ebp - 0x36c]
006584c1 mov dword ptr [ebp - 0x36c], 0x3dcccccd
006584cb push ecx
006584cc lea ecx, [ebp - 0x500]
006584d2 push ecx
006584d3 mov ecx, eax
006584d5 call 0xa104e0
006584da push eax
006584db lea eax, [ebp - 0x4d8]
006584e1 push eax
006584e2 lea ecx, [edi + 0x360]
006584e8 call 0xa10420
006584ed lea ecx, [edi + 0x360]
006584f3 mov esi, eax
006584f5 call 0xa0fea0
006584fa lea edx, [ebp - 0x388]
00658500 mov dword ptr [ebp - 0x3ac], 0x3a83126f
0065850a lea ecx, [ebp - 0x3ac]
00658510 fstp dword ptr [ebp - 0x388]
00658516 call 0x41cb70
0065851b push ecx
0065851c mov ecx, esi
0065851e movss xmm0, dword ptr [eax]
00658522 lea eax, [ebp - 0x494]
00658528 movss dword ptr [esp], xmm0
0065852d push eax
0065852e call 0xa10100
00658533 push eax
00658534 lea ecx, [edi + 0x360]
0065853a call 0x7dd3b0
0065853f jmp 0x658802
00658544 and edx, 1
00658547 or edx, 0
0065854a je 0x658802
00658550 push 0
00658552 push 3
00658554 mov ecx, edi
00658556 call 0x6ac710
0065855b test al, al
0065855d je 0x658568
0065855f push 0
00658561 mov ecx, edi
00658563 call 0x6a9320
00658568 mov ecx, dword ptr [edi + 0x3c4]
0065856e test ecx, ecx
00658570 jne 0x6585fc
00658576 mov ecx, dword ptr [edi + 0x3c8]
0065857c test ecx, ecx
0065857e je 0x658590
00658580 push 0
00658582 push 0x100
00658587 call 0x417430
0065858c test al, al
0065858e jne 0x6585c4
00658590 mov eax, dword ptr [edi + 0x438]
00658596 and eax, 0x80000000
0065859b or eax, 0
0065859e jne 0x6585c4
006585a0 mov edx, dword ptr [edi + 0x3c8]
006585a6 lea esi, [edi + 0x33c]
006585ac movss xmm1, dword ptr [0xbaab7c]
006585b4 mov ecx, esi
006585b6 push eax
006585b7 push 1
006585b9 push eax
006585ba call 0x7069a0
006585bf add esp, 0xc
006585c2 jmp 0x6585e4
006585c4 mov edx, dword ptr [edi + 0x3c8]
006585ca lea esi, [edi + 0x33c]
006585d0 movss xmm1, dword ptr [0xbaab7c]
006585d8 mov ecx, esi
006585da push 0
006585dc call 0x707370
006585e1 add esp, 4
006585e4 push eax
006585e5 mov ecx, edi
006585e7 call 0x6a9320
006585ec mov ecx, dword ptr [edi + 0x3c4]
006585f2 test ecx, ecx
006585f4 je 0x658763
006585fa jmp 0x658602
006585fc lea esi, [edi + 0x33c]
00658602 lea eax, [ebp - 0x390]
00658608 push eax
00658609 call 0x417290
0065860e mov ecx, dword ptr [edi + 0x3c4]
00658614 lea eax, [ebp - 0x398]
0065861a push eax
0065861b call 0x4172d0
00658620 lea eax, [ebp - 0x3ac]
00658626 mov dword ptr [ebp - 0x3ac], 0x3f000000
00658630 push eax
00658631 lea eax, [ebp - 0x494]
00658637 push eax
00658638 lea ecx, [ebp - 0x398]
0065863e call 0xa104e0
00658643 push eax
00658644 lea eax, [ebp - 0x4d8]
0065864a push eax
0065864b lea ecx, [ebp - 0x390]
00658651 call 0xa10420
00658656 push esi
00658657 lea ecx, [ebp - 0x384]
0065865d push ecx
0065865e mov ecx, eax
00658660 call 0xa10480
00658665 lea ecx, [ebp - 0x384]
0065866b call 0xa0fea0
00658670 movss xmm0, dword ptr [0xbaa9d0]
00658678 fstp dword ptr [ebp - 0x3ac]
0065867e comiss xmm0, dword ptr [ebp - 0x3ac]
00658685 jbe 0x658763
0065868b push esi
0065868c lea eax, [ebp - 0x494]
00658692 push eax
00658693 lea ecx, [ebp - 0x390]
00658699 call 0xa10480
0065869e push eax
0065869f lea ecx, [ebp - 0x384]
006586a5 call 0x7dd3b0
006586aa lea eax, [ebp - 0x4d8]
006586b0 push eax
006586b1 lea ecx, [ebp - 0x384]
006586b7 call 0xa10030
006586bc lea ecx, [ebp - 0x3ac]
006586c2 mov dword ptr [ebp - 0x3ac], 0x3fb33333
006586cc push ecx
006586cd lea ecx, [ebp - 0x494]
006586d3 push ecx
006586d4 mov ecx, eax
006586d6 call 0xa104e0
006586db lea esi, [edi + 0x424]
006586e1 push esi
006586e2 lea ecx, [ebp - 0x500]
006586e8 push ecx
006586e9 mov ecx, eax
006586eb call 0xa104e0
006586f0 lea ecx, [edi + 0x39c]
006586f6 push ecx
006586f7 lea ecx, [ebp - 0x508]
006586fd push ecx
006586fe mov ecx, eax
00658700 call 0xa104e0
00658705 push eax
00658706 lea ecx, [edi + 0x360]
0065870c call 0xa10450
00658711 movss xmm0, dword ptr [edi + 0x39c]
00658719 xor cl, cl
0065871b movss xmm2, dword ptr [esi]
0065871f movss xmm1, dword ptr [0xbaa3f4]
00658727 movss dword ptr [ebp - 0x3ac], xmm0
0065872f movss xmm0, dword ptr [0xbaa454]
00658737 call 0xa155c0
0065873c movss xmm1, dword ptr [ebp - 0x3ac]
00658744 call 0x684cb0
00658749 lea eax, [ebp - 0x36c]
0065874f movss dword ptr [ebp - 0x36c], xmm0
00658757 push eax
00658758 lea ecx, [edi + 0x360]
0065875e call 0xa10540
00658763 mov ecx, edi
00658765 call 0x505b60
0065876a mov ecx, eax
0065876c call 0x407240
00658771 fstp dword ptr [ebp - 0x3ac]
00658777 movss xmm0, dword ptr [ebp - 0x3ac]
0065877f ucomiss xmm0, dword ptr [0xbaa454]
00658786 lahf 
00658787 test ah, 0x44
0065878a jp 0x658802
0065878c lea ecx, [ebp - 0x124]
00658792 call 0x407170
00658797 sub esp, 0x10
0065879a lea ecx, [ebp - 0x124]
006587a0 mov dword ptr [esp + 0xc], 0x3f800000
006587a8 mov dword ptr [esp + 8], 0x3f800000
006587b0 mov dword ptr [esp + 4], 0x3e19999a
006587b8 mov dword ptr [esp], 0x3f4ccccd
006587bf call 0x682fb0
006587c4 sub esp, 0xc
006587c7 lea ecx, [ebp - 0x124]
006587cd mov dword ptr [esp + 8], 0x3ecccccd
006587d5 mov dword ptr [esp + 4], 0x3d4ccccd
006587dd mov dword ptr [esp], 0x3e851eb8
006587e4 call 0x682fe0
006587e9 mov eax, dword ptr [edi]
006587eb lea ecx, [ebp - 0x124]
006587f1 push 1
006587f3 push 0
006587f5 push 0xff
006587fa push -1
006587fc push ecx
006587fd mov ecx, edi
006587ff call dword ptr [eax + 0x3c]
00658802 mov ecx, dword ptr [edi + 0x438]
00658808 mov eax, ecx
0065880a mov edx, dword ptr [edi + 0x43c]
00658810 and eax, 0x10
00658813 or eax, 0
00658816 mov dword ptr [ebp - 0x38c], edx
0065881c je 0x658887
0065881e cmp dword ptr [edi + 0x34], 0x11d
00658825 mov dword ptr [ebp - 0x38c], edx
0065882b je 0x658887
0065882d mov eax, dword ptr [edi]
0065882f movss xmm0, dword ptr [0xbaa198]
00658837 push 0xaf
0065883c push 0xaf
00658841 mov esi, dword ptr [eax + 0x3c]
00658844 movaps xmm3, xmm0
00658847 push 0xaf
0065884c push ecx
0065884d movaps xmm2, xmm0
00658850 mov dword ptr [esp], 0x3f000000
00658857 movaps xmm1, xmm0
0065885a lea ecx, [ebp - 0x200]
00658860 call 0x435ad0
00658865 push 1
00658867 push 0
00658869 push 0xff
0065886e push -1
00658870 push eax
00658871 mov ecx, edi
00658873 call esi
00658875 mov eax, dword ptr [edi + 0x43c]
0065887b mov ecx, dword ptr [edi + 0x438]
00658881 mov dword ptr [ebp - 0x38c], eax
00658887 and ecx, 0x400
0065888d or ecx, 0
00658890 je 0x6588da
00658892 push 0
00658894 push 2
00658896 mov ecx, edi
00658898 call 0x6ac710
0065889d test al, al
0065889f je 0x6588da
006588a1 call 0x6eef60
006588a6 mov ecx, dword ptr [0xc71678]
006588ac push eax
006588ad push 0
006588af push edi
006588b0 push 0xc7b640
006588b5 lea eax, [edi + 0x33c]
006588bb push eax
006588bc push 0x16
006588be push 0x3e8
006588c3 call 0x428b20
006588c8 cmp dword ptr [edi + 0x34], 0x10e
006588cf je 0x6588da
006588d1 push 0x5a
006588d3 mov ecx, eax
006588d5 call 0x435e90
006588da mov eax, dword ptr [edi + 0x438]
006588e0 and eax, 0x4000
006588e5 or eax, 0
006588e8 je 0x658953
006588ea movss xmm1, dword ptr [0xbaa87c]
006588f2 xorps xmm2, xmm2
006588f5 mov ecx, edi
006588f7 call 0x6ac760
006588fc test eax, eax
006588fe je 0x658953
00658900 call 0x6eef60
00658905 mov ecx, dword ptr [0xc71678]
0065890b push 0
0065890d push 0xc5d5ac
00658912 push 0xc5d5dc
00658917 push 0
00658919 push eax
0065891a push 0
0065891c push edi
0065891d push 0xc7b640
00658922 lea eax, [edi + 0x33c]
00658928 push eax
00658929 push 0x38
0065892b push 0x3e8
00658930 call 0x428b20
00658935 push eax
00658936 call 0xaf08b1
0065893b mov esi, eax
0065893d add esp, 0x14
00658940 mov ecx, esi
00658942 mov edx, dword ptr [esi]
00658944 call dword ptr [edx + 0xc]
00658947 push 0xb4
0065894c mov ecx, esi
0065894e call 0x435e90
00658953 mov eax, dword ptr [edi + 0x438]
00658959 and eax, 0x40000000
0065895e or eax, 0
00658961 je 0x658b5a
00658967 mov ecx, dword ptr [0xc71678]
0065896d call 0x407480
00658972 push ecx
00658973 mov dword ptr [esp], 0xc2c80000
0065897a lea esi, [edi + 0x33c]
00658980 push esi
00658981 lea ecx, [ebp - 0x360]
00658987 push ecx
00658988 mov ecx, eax
0065898a call 0x652ab0
0065898f push eax
00658990 mov ecx, esi
00658992 call 0x7dd3b0
00658997 push dword ptr [edi + 0x20]
0065899a mov ecx, edi
0065899c push 2
0065899e call 0x6ac710
006589a3 test al, al
006589a5 je 0x658b5a
006589ab movss xmm0, dword ptr [edi + 0x3a4]
006589b3 lea ecx, [ebp - 0xbc]
006589b9 mulss xmm0, dword ptr [0xbaa2d0]
006589c1 cvttss2si esi, xmm0
006589c5 call 0x407170
006589ca mov eax, 0x38e38e39
006589cf imul esi
006589d1 sar edx, 1
006589d3 mov eax, edx
006589d5 shr eax, 0x1f
006589d8 add eax, edx
006589da lea eax, [eax + eax*8]
006589dd sub esi, eax
006589df cmp esi, 8
006589e2 ja 0x658b41
006589e8 jmp dword ptr [esi*4 + 0x65ad04]
006589ef sub esp, 0x10
006589f2 mov dword ptr [esp + 0xc], 0x3f800000
006589fa mov dword ptr [esp + 8], 0x3f800000
00658a02 mov dword ptr [esp + 4], 0x3ea8f5c3
00658a0a jmp 0x658b2f
00658a0f sub esp, 0x10
00658a12 mov dword ptr [esp + 0xc], 0x3f800000
00658a1a mov dword ptr [esp + 8], 0x3f800000
00658a22 mov dword ptr [esp + 4], 0x3f28f5c3
00658a2a jmp 0x658b2f
00658a2f sub esp, 0x10
00658a32 mov dword ptr [esp + 0xc], 0x3f800000
00658a3a mov dword ptr [esp + 8], 0x3f800000
00658a42 mov dword ptr [esp + 4], 0x3f800000
00658a4a jmp 0x658b2f
00658a4f sub esp, 0x10
00658a52 mov dword ptr [esp + 0xc], 0x3f800000
00658a5a mov dword ptr [esp + 8], 0x3f28f5c3
00658a62 mov dword ptr [esp + 4], 0x3f28f5c3
00658a6a mov dword ptr [esp], 0x3f28f5c3
00658a71 jmp 0x658b36
00658a76 sub esp, 0x10
00658a79 mov dword ptr [esp + 0xc], 0x3f800000
00658a81 mov dword ptr [esp + 8], 0x3ea8f5c3
00658a89 mov dword ptr [esp + 4], 0x3ea8f5c3
00658a91 mov dword ptr [esp], 0x3ea8f5c3
00658a98 jmp 0x658b36
00658a9d sub esp, 0x10
00658aa0 lea ecx, [ebp - 0xbc]
00658aa6 mov dword ptr [esp + 0xc], 0x3f800000
00658aae mov dword ptr [esp + 8], 0
00658ab6 mov dword ptr [esp + 4], 0
00658abe mov dword ptr [esp], 0
00658ac5 call 0x682f20
00658aca jmp 0x658b41
00658acc sub esp, 0x10
00658acf mov dword ptr [esp + 0xc], 0x3f800000
00658ad7 mov dword ptr [esp + 8], 0x3ea8f5c3
00658adf mov dword ptr [esp + 4], 0
00658ae7 mov dword ptr [esp], 0x3ea8f5c3
00658aee jmp 0x658b36
00658af0 sub esp, 0x10
00658af3 mov dword ptr [esp + 0xc], 0x3f800000
00658afb mov dword ptr [esp + 8], 0x3f28f5c3
00658b03 mov dword ptr [esp + 4], 0
00658b0b mov dword ptr [esp], 0x3f28f5c3
00658b12 jmp 0x658b36
00658b14 sub esp, 0x10
00658b17 mov dword ptr [esp + 0xc], 0x3f800000
00658b1f mov dword ptr [esp + 8], 0x3f800000
00658b27 mov dword ptr [esp + 4], 0
00658b2f mov dword ptr [esp], 0x3f800000
00658b36 lea ecx, [ebp - 0xbc]
00658b3c call 0x682fb0
00658b41 mov eax, dword ptr [edi]
00658b43 lea ecx, [ebp - 0xbc]
00658b49 push 1
00658b4b push 0
00658b4d push 0xff
00658b52 push -1
00658b54 push ecx
00658b55 mov ecx, edi
00658b57 call dword ptr [eax + 0x3c]
00658b5a mov eax, dword ptr [edi + 0x438]
00658b60 mov ecx, dword ptr [edi + 0x43c]
00658b66 and eax, 0x1800
00658b6b or eax, 0
00658b6e je 0x658e96
00658b74 and ecx, 0x1000000
00658b7a xor eax, eax
00658b7c or eax, ecx
00658b7e je 0x658d4f
00658b84 cmp dword ptr [edi + 0x3bc], 0
00658b8b je 0x658d4f
00658b91 lea ecx, [edi + 0x468]
00658b97 push ecx
00658b98 lea ecx, [edi + 0x360]
00658b9e call 0xa104b0
00658ba3 mov ecx, dword ptr [edi + 0x3bc]
00658ba9 lea eax, [ebp - 0x360]
00658baf push eax
00658bb0 call 0x417290
00658bb5 push eax
00658bb6 lea eax, [ebp - 0x410]
00658bbc push eax
00658bbd lea ecx, [edi + 0x33c]
00658bc3 call 0xa10480
00658bc8 movss xmm1, dword ptr [ebp - 0x40c]
00658bd0 lea ecx, [ebp - 0x49c]
00658bd6 xorps xmm1, xmmword ptr [0xbacb70]
00658bdd movss xmm2, dword ptr [ebp - 0x410]
00658be5 call 0xa0fe90
00658bea mov eax, dword ptr [edi + 0x438]
00658bf0 and eax, 0x1000
00658bf5 or eax, 0
00658bf8 je 0x658c18
00658bfa lea eax, [ebp - 0x360]
00658c00 push eax
00658c01 lea ecx, [ebp - 0x49c]
00658c07 call 0xa10660
00658c0c push eax
00658c0d lea ecx, [ebp - 0x49c]
00658c13 call 0x7dd3b0
00658c18 movss xmm0, dword ptr [edi + 0x430]
00658c20 lea ecx, [ebp - 0x410]
00658c26 comiss xmm0, dword ptr [0xba9fe4]
00658c2d jbe 0x658c7f
00658c2f call 0xa0fea0
00658c34 fdiv dword ptr [edi + 0x430]
00658c3a fld1 
00658c3c movss xmm1, dword ptr [0xbaa454]
00658c44 fsubrp st(1)
00658c46 movss xmm0, dword ptr [0xbaad50]
00658c4e fstp dword ptr [ebp - 0x33c]
00658c54 movss xmm2, dword ptr [ebp - 0x33c]
00658c5c call 0x42f2a0
00658c61 mulss xmm0, dword ptr [0xbaa2d0]
00658c69 lea eax, [ebp - 0x344]
00658c6f lea ecx, [ebp - 0x410]
00658c75 movss dword ptr [ebp - 0x344], xmm0
00658c7d jmp 0x658c8f
00658c7f mov dword ptr [ebp - 0x33c], 0x3f000000
00658c89 lea eax, [ebp - 0x33c]
00658c8f push eax
00658c90 call 0xa10540
00658c95 lea eax, [ebp - 0x49c]
00658c9b push eax
00658c9c lea eax, [ebp - 0x360]
00658ca2 push eax
00658ca3 lea ecx, [ebp - 0x410]
00658ca9 call 0xa10420
00658cae lea ecx, [ebp - 0x37c]
00658cb4 push ecx
00658cb5 mov ecx, eax
00658cb7 call 0xa10030
00658cbc lea ecx, [edi + 0x360]
00658cc2 mov esi, eax
00658cc4 call 0xa0fea0
00658cc9 lea eax, [ebp - 0x33c]
00658ccf mov ecx, esi
00658cd1 push eax
00658cd2 lea eax, [ebp - 0x3a8]
00658cd8 push eax
00658cd9 fstp dword ptr [ebp - 0x33c]
00658cdf call 0xa104e0
00658ce4 push eax
00658ce5 lea ecx, [edi + 0x360]
00658ceb call 0x7dd3b0
00658cf0 mov ecx, dword ptr [edi + 0x3bc]
00658cf6 lea eax, [ebp - 0x398]
00658cfc push eax
00658cfd call 0x4172d0
00658d02 push eax
00658d03 lea ecx, [edi + 0x360]
00658d09 call 0xa10450
00658d0e mov ecx, dword ptr [edi + 0x3bc]
00658d14 lea eax, [ebp - 0x3f8]
00658d1a push eax
00658d1b call 0x4172d0
00658d20 push eax
00658d21 lea ecx, [edi + 0x468]
00658d27 call 0x7dd3b0
00658d2c mov ecx, dword ptr [edi + 0x3bc]
00658d32 lea eax, [ebp - 0x4f8]
00658d38 push eax
00658d39 call 0x417290
00658d3e push eax
00658d3f lea ecx, [edi + 0x334]
00658d45 call 0x7dd3b0
00658d4a jmp 0x658e96
00658d4f lea eax, [edi + 0x334]
00658d55 push eax
00658d56 lea eax, [ebp - 0x3d4]
00658d5c lea ecx, [edi + 0x33c]
00658d62 push eax
00658d63 call 0xa10480
00658d68 movss xmm1, dword ptr [ebp - 0x3d0]
00658d70 lea ecx, [ebp - 0x418]
00658d76 xorps xmm1, xmmword ptr [0xbacb70]
00658d7d movss xmm2, dword ptr [ebp - 0x3d4]
00658d85 call 0xa0fe90
00658d8a mov eax, dword ptr [edi + 0x438]
00658d90 and eax, 0x1000
00658d95 or eax, 0
00658d98 je 0x658db8
00658d9a lea eax, [ebp - 0x4f8]
00658da0 push eax
00658da1 lea ecx, [ebp - 0x418]
00658da7 call 0xa10660
00658dac push eax
00658dad lea ecx, [ebp - 0x418]
00658db3 call 0x7dd3b0
00658db8 movss xmm0, dword ptr [edi + 0x430]
00658dc0 lea ecx, [ebp - 0x3d4]
00658dc6 comiss xmm0, dword ptr [0xba9fe4]
00658dcd jbe 0x658e1f
00658dcf call 0xa0fea0
00658dd4 fdiv dword ptr [edi + 0x430]
00658dda fld1 
00658ddc movss xmm1, dword ptr [0xbaa454]
00658de4 fsubrp st(1)
00658de6 movss xmm0, dword ptr [0xbaad50]
00658dee fstp dword ptr [ebp - 0x33c]
00658df4 movss xmm2, dword ptr [ebp - 0x33c]
00658dfc call 0x42f2a0
00658e01 mulss xmm0, dword ptr [0xbaa2d0]
00658e09 lea eax, [ebp - 0x344]
00658e0f lea ecx, [ebp - 0x3d4]
00658e15 movss dword ptr [ebp - 0x344], xmm0
00658e1d jmp 0x658e2f
00658e1f mov dword ptr [ebp - 0x33c], 0x3f000000
00658e29 lea eax, [ebp - 0x33c]
00658e2f push eax
00658e30 call 0xa10540
00658e35 lea eax, [ebp - 0x418]
00658e3b push eax
00658e3c lea eax, [ebp - 0x550]
00658e42 push eax
00658e43 lea ecx, [ebp - 0x3d4]
00658e49 call 0xa10420
00658e4e lea ecx, [ebp - 0x540]
00658e54 push ecx
00658e55 mov ecx, eax
00658e57 call 0xa10030
00658e5c lea ecx, [edi + 0x360]
00658e62 mov esi, eax
00658e64 call 0xa0fea0
00658e69 lea eax, [ebp - 0x4c0]
00658e6f mov ecx, esi
00658e71 push eax
00658e72 lea eax, [ebp - 0x530]
00658e78 push eax
00658e79 fstp dword ptr [ebp - 0x4c0]
00658e7f call 0xa104e0
00658e84 push eax
00658e85 lea ecx, [edi + 0x360]
00658e8b call 0x7dd3b0
00658e90 mov edi, dword ptr [ebp - 0x340]
00658e96 mov eax, dword ptr [edi + 0x438]
00658e9c lea ecx, [edi + 0x360]
00658ea2 and eax, 0xc0000
00658ea7 mov dword ptr [ebp - 0x354], ecx
00658ead or eax, 0
00658eb0 je 0x658f7f
00658eb6 lea esi, [edi + 0x360]
00658ebc mov ecx, esi
00658ebe call 0xa0fea0
00658ec3 movss xmm1, dword ptr [edi + 0x364]
00658ecb lea ecx, [ebp - 0x420]
00658ed1 xorps xmm1, xmmword ptr [0xbacb70]
00658ed8 movss xmm2, dword ptr [edi + 0x360]
00658ee0 fstp dword ptr [ebp - 0x364]
00658ee6 call 0xa0fe90
00658eeb mov eax, dword ptr [edi + 0x438]
00658ef1 and eax, 0x40000
00658ef6 or eax, 0
00658ef9 je 0x658f19
00658efb lea eax, [ebp - 0x360]
00658f01 push eax
00658f02 lea ecx, [ebp - 0x420]
00658f08 call 0xa10660
00658f0d push eax
00658f0e lea ecx, [ebp - 0x420]
00658f14 call 0x7dd3b0
00658f19 lea eax, [ebp - 0x364]
00658f1f push eax
00658f20 lea eax, [ebp - 0x360]
00658f26 push eax
00658f27 lea ecx, [ebp - 0x420]
00658f2d call 0xa104e0
00658f32 lea ecx, [edi + 0x428]
00658f38 push ecx
00658f39 lea ecx, [ebp - 0x37c]
00658f3f push ecx
00658f40 mov ecx, eax
00658f42 call 0xa104e0
00658f47 lea ecx, [edi + 0x39c]
00658f4d push ecx
00658f4e lea ecx, [ebp - 0x3a8]
00658f54 push ecx
00658f55 mov ecx, eax
00658f57 call 0xa104e0
00658f5c push eax
00658f5d mov ecx, esi
00658f5f call 0xa10450
00658f64 movss xmm0, dword ptr [ebp - 0x364]
00658f6c push ecx
00658f6d mov ecx, esi
00658f6f movss dword ptr [esp], xmm0
00658f74 call 0xa100b0
00658f79 mov dword ptr [ebp - 0x354], esi
00658f7f mov eax, dword ptr [edi + 0x438]
00658f85 and eax, 0x100000
00658f8a or eax, 0
00658f8d je 0x659164
00658f93 mov ecx, dword ptr [0xc71678]
00658f99 xor esi, esi
00658f9b call 0x4178d0
00658fa0 test eax, eax
00658fa2 jle 0x659164
00658fa8 nop dword ptr [eax + eax]
00658fb0 mov ecx, dword ptr [0xc71678]
00658fb6 push esi
00658fb7 call 0x417870
00658fbc lea ecx, [ebp - 0x360]
00658fc2 push ecx
00658fc3 mov ecx, eax
00658fc5 call 0x417290
00658fca lea ecx, [edi + 0x33c]
00658fd0 push ecx
00658fd1 lea ecx, [ebp - 0x4d0]
00658fd7 push ecx
00658fd8 mov ecx, eax
00658fda call 0xa10480
00658fdf movss xmm2, dword ptr [0xbaa454]
00658fe7 lea ecx, [ebp - 0x3a8]
00658fed xorps xmm1, xmm1
00658ff0 call 0xa0fe90
00658ff5 lea eax, [ebp - 0x37c]
00658ffb push eax
00658ffc lea ecx, [ebp - 0x4d0]
00659002 call 0xa10030
00659007 push eax
00659008 lea ecx, [ebp - 0x3a8]
0065900e call 0xa10180
00659013 movss xmm1, dword ptr [0xbaa0d0]
0065901b fstp dword ptr [ebp - 0x33c]
00659021 movss xmm0, dword ptr [ebp - 0x33c]
00659029 comiss xmm1, xmm0
0065902c jbe 0x659089
0065902e comiss xmm0, dword ptr [0xbaad24]
00659035 jbe 0x659089
00659037 mov ecx, dword ptr [0xc71678]
0065903d call 0x407480
00659042 mov ecx, eax
00659044 call 0x421800
00659049 movss xmm0, dword ptr [edi + 0x33c]
00659051 movss xmm1, dword ptr [eax]
00659055 subss xmm1, dword ptr [0xbaaa00]
0065905d comiss xmm0, xmm1
00659060 jbe 0x659089
00659062 mov ecx, dword ptr [0xc71678]
00659068 call 0x407480
0065906d mov ecx, eax
0065906f call 0x42cc70
00659074 movss xmm0, dword ptr [eax]
00659078 addss xmm0, dword ptr [0xbaaa00]
00659080 comiss xmm0, dword ptr [edi + 0x33c]
00659087 ja 0x6590a2
00659089 mov ecx, dword ptr [0xc71678]
0065908f inc esi
00659090 call 0x4178d0
00659095 cmp esi, eax
00659097 jl 0x658fb0
0065909d jmp 0x659164
006590a2 movss xmm1, dword ptr [0xbaa454]
006590aa lea ecx, [ebp - 0x360]
006590b0 xorps xmm2, xmm2
006590b3 call 0xa0fe90
006590b8 lea ecx, [edi + 0x360]
006590be mov esi, eax
006590c0 call 0xa0fea0
006590c5 lea eax, [ebp - 0x33c]
006590cb mov ecx, esi
006590cd push eax
006590ce lea eax, [ebp - 0x37c]
006590d4 push eax
006590d5 fstp dword ptr [ebp - 0x33c]
006590db call 0xa104e0
006590e0 lea ecx, [ebp - 0x344]
006590e6 mov dword ptr [ebp - 0x344], 0x40000000
006590f0 push ecx
006590f1 lea ecx, [ebp - 0x3f0]
006590f7 push ecx
006590f8 mov ecx, eax
006590fa call 0xa104e0
006590ff lea eax, [ebp - 0x3f0]
00659105 push eax
00659106 lea ecx, [ebp - 0x4d0]
0065910c call 0xa10180
00659111 fstp dword ptr [ebp - 0x33c]
00659117 movss xmm0, dword ptr [ebp - 0x33c]
0065911f comiss xmm0, dword ptr [0xba9fe4]
00659126 jbe 0x659130
00659128 lea eax, [ebp - 0x3f0]
0065912e jmp 0x659142
00659130 lea eax, [ebp - 0x528]
00659136 push eax
00659137 lea ecx, [ebp - 0x3f0]
0065913d call 0xa10660
00659142 push eax
00659143 lea ecx, [edi + 0x360]
00659149 call 0x7dd3b0
0065914e mov eax, dword ptr [edi + 0x43c]
00659154 and dword ptr [edi + 0x438], 0xffefffff
0065915e mov dword ptr [edi + 0x43c], eax
00659164 mov esi, dword ptr [edi + 0x43c]
0065916a xor eax, eax
0065916c mov edx, dword ptr [edi + 0x438]
00659172 mov ecx, esi
00659174 and ecx, 0x200
0065917a or eax, ecx
0065917c je 0x65931b
00659182 mov ecx, dword ptr [edi + 0x3c8]
00659188 test ecx, ecx
0065918a je 0x6592f6
00659190 call 0x4aad30
00659195 push 0xc7b640
0065919a mov ecx, eax
0065919c call 0xa10630
006591a1 test al, al
006591a3 je 0x6592f6
006591a9 mov ecx, dword ptr [edi + 0x3c8]
006591af lea eax, [ebp - 0x4b4]
006591b5 push eax
006591b6 call 0x417290
006591bb mov ecx, dword ptr [edi + 0x3c8]
006591c1 call 0x4aad30
006591c6 mov ecx, dword ptr [eax]
006591c8 mov eax, dword ptr [eax + 4]
006591cb mov dword ptr [ebp - 0x384], ecx
006591d1 lea ecx, [ebp - 0x384]
006591d7 mov dword ptr [ebp - 0x380], eax
006591dd call 0xa0fea0
006591e2 lea eax, [ebp - 0x374]
006591e8 push eax
006591e9 lea ecx, [ebp - 0x384]
006591ef fstp dword ptr [ebp - 0x374]
006591f5 call 0xa105d0
006591fa lea ecx, [ebp - 0x4b4]
00659200 push ecx
00659201 lea ecx, [ebp - 0x4bc]
00659207 push ecx
00659208 lea ecx, [edi + 0x33c]
0065920e call 0xa10480
00659213 lea ecx, [ebp - 0x4bc]
00659219 call 0xa0fea0
0065921e lea eax, [ebp - 0x384]
00659224 fstp dword ptr [ebp - 0x348]
0065922a push eax
0065922b lea ecx, [ebp - 0x4bc]
00659231 call 0xa10180
00659236 xorps xmm0, xmm0
00659239 fstp dword ptr [ebp - 0x33c]
0065923f comiss xmm0, dword ptr [ebp - 0x33c]
00659246 jbe 0x659260
00659248 movss xmm0, dword ptr [ebp - 0x348]
00659250 mulss xmm0, dword ptr [0xbaad50]
00659258 movss dword ptr [ebp - 0x348], xmm0
00659260 mov esi, dword ptr [ebp - 0x354]
00659266 mov ecx, esi
00659268 call 0xa0fea0
0065926d movss xmm1, dword ptr [ebp - 0x348]
00659275 comiss xmm1, dword ptr [0xba9fe4]
0065927c fstp dword ptr [ebp - 0x4c4]
00659282 jb 0x6592f6
00659284 movss xmm0, dword ptr [ebp - 0x374]
0065928c comiss xmm0, xmm1
0065928f jb 0x6592f6
00659291 lea eax, [ebp - 0x384]
00659297 push eax
00659298 lea edx, [ebp - 0x348]
0065929e lea ecx, [ebp - 0x360]
006592a4 call 0x4171d0
006592a9 add esp, 4
006592ac lea ecx, [ebp - 0x4b4]
006592b2 push eax
006592b3 lea eax, [ebp - 0x37c]
006592b9 push eax
006592ba call 0xa10420
006592bf push eax
006592c0 lea ecx, [edi + 0x33c]
006592c6 call 0x7dd3b0
006592cb lea eax, [ebp - 0x384]
006592d1 push eax
006592d2 lea edx, [ebp - 0x4c4]
006592d8 lea ecx, [ebp - 0x558]
006592de call 0x4171d0
006592e3 add esp, 4
006592e6 mov ecx, esi
006592e8 push eax
006592e9 call 0x7dd3b0
006592ee mov edx, dword ptr [edi + 0x438]
006592f4 jmp 0x659315
006592f6 mov ecx, edi
006592f8 call 0x444c60
006592fd mov eax, dword ptr [edi + 0x438]
00659303 mov edx, eax
00659305 and dword ptr [edi + 0x43c], 0xfffffdff
0065930f mov dword ptr [edi + 0x438], eax
00659315 mov esi, dword ptr [edi + 0x43c]
0065931b mov ecx, esi
0065931d xor eax, eax
0065931f and ecx, 0x40000
00659325 or eax, ecx
00659327 je 0x65951f
0065932d push 8
0065932f push dword ptr [edi + 0x3ec]
00659335 lea ecx, [ebp - 0x8c]
0065933b call 0x7e8f90
00659340 lea ecx, [ebp - 0x8c]
00659346 mov dword ptr [ebp - 4], 4
0065934d call 0x7e9080
00659352 movss xmm1, dword ptr [0xbaa784]
0065935a xor cl, cl
0065935c movss xmm0, dword ptr [0xbaa630]
00659364 fstp dword ptr [ebp - 0x33c]
0065936a movss xmm2, dword ptr [ebp - 0x33c]
00659372 call 0xa155c0
00659377 lea ecx, [ebp - 0x8c]
0065937d movss dword ptr [ebp - 0x470], xmm0
00659385 call 0x7e9080
0065938a movss xmm0, dword ptr [edi + 0x3a4]
00659392 divss xmm0, dword ptr [0xbaa9d0]
0065939a mov ecx, dword ptr [edi + 0x338]
006593a0 mov eax, dword ptr [edi + 0x334]
006593a6 mov dword ptr [ebp - 0x3c8], ecx
006593ac lea ecx, [ebp - 0x3cc]
006593b2 mov dword ptr [ebp - 0x3cc], eax
006593b8 fstp dword ptr [ebp - 0x33c]
006593be addss xmm0, dword ptr [ebp - 0x33c]
006593c6 movss dword ptr [ebp - 0x33c], xmm0
006593ce call 0xa0fea0
006593d3 lea eax, [ebp - 0x350]
006593d9 push eax
006593da lea ecx, [ebp - 0x3cc]
006593e0 fstp dword ptr [ebp - 0x350]
006593e6 call 0xa105d0
006593eb push ecx
006593ec lea eax, [ebp - 0x37c]
006593f2 mov dword ptr [esp], 0x42b40000
006593f9 push eax
006593fa lea ecx, [ebp - 0x3cc]
00659400 call 0xa102e0
00659405 mov ecx, dword ptr [ebp - 0x354]
0065940b lea eax, [ebp - 0x3cc]
00659411 push eax
00659412 call 0xa10180
00659417 lea eax, [ebp - 0x3b4]
0065941d push eax
0065941e lea eax, [ebp - 0x4a4]
00659424 push eax
00659425 lea ecx, [ebp - 0x3cc]
0065942b fstp dword ptr [ebp - 0x3b4]
00659431 call 0xa104e0
00659436 lea eax, [ebp - 0x470]
0065943c push eax
0065943d lea eax, [ebp - 0x398]
00659443 push eax
00659444 lea ecx, [ebp - 0x37c]
0065944a call 0xa104e0
0065944f movss xmm0, dword ptr [ebp - 0x33c]
00659457 mov esi, eax
00659459 addss xmm0, xmm0
0065945d mulss xmm0, dword ptr [0xbaa708]
00659465 call 0x417160
0065946a lea eax, [ebp - 0x344]
00659470 movss dword ptr [ebp - 0x344], xmm0
00659478 push eax
00659479 lea eax, [ebp - 0x360]
0065947f mov ecx, esi
00659481 push eax
00659482 call 0xa104e0
00659487 movss xmm0, dword ptr [ebp - 0x350]
0065948f comiss xmm0, dword ptr [ebp - 0x3b4]
00659496 jbe 0x6594dc
00659498 lea eax, [ebp - 0x350]
0065949e push eax
0065949f lea eax, [ebp - 0x398]
006594a5 push eax
006594a6 lea ecx, [ebp - 0x3cc]
006594ac call 0xa104e0
006594b1 lea ecx, [ebp - 0x33c]
006594b7 mov dword ptr [ebp - 0x33c], 0x3bf5c28f
006594c1 push ecx
006594c2 lea ecx, [ebp - 0x3f8]
006594c8 push ecx
006594c9 mov ecx, eax
006594cb call 0xa104e0
006594d0 push eax
006594d1 lea ecx, [ebp - 0x4a4]
006594d7 call 0xa10450
006594dc lea eax, [ebp - 0x360]
006594e2 push eax
006594e3 lea eax, [ebp - 0x398]
006594e9 push eax
006594ea lea ecx, [ebp - 0x4a4]
006594f0 call 0xa10420
006594f5 mov ecx, dword ptr [ebp - 0x354]
006594fb push eax
006594fc call 0x7dd3b0
00659501 lea ecx, [ebp - 0x8c]
00659507 mov dword ptr [ebp - 4], 0xffffffff
0065950e call 0x40c200
00659513 mov edx, dword ptr [edi + 0x438]
00659519 mov esi, dword ptr [edi + 0x43c]
0065951f mov eax, edx
00659521 lea ecx, [edi + 0x33c]
00659527 and eax, 0x200000
0065952c or eax, 0
0065952f je 0x659599
00659531 movss xmm0, dword ptr [edi + 0x3a4]
00659539 mulss xmm0, dword ptr [0xbaa708]
00659541 addss xmm0, xmm0
00659545 divss xmm0, dword ptr [0xbaa8d0]
0065954d call 0x417160
00659552 lea eax, [ebp - 0x474]
00659558 movss dword ptr [ebp - 0x474], xmm0
00659560 push eax
00659561 lea eax, [ebp - 0x588]
00659567 push eax
00659568 lea ecx, [edi + 0x360]
0065956e call 0xa104e0
00659573 push eax
00659574 lea ecx, [edi + 0x33c]
0065957a call 0xa10450
0065957f mov edx, dword ptr [edi + 0x438]
00659585 lea eax, [edi + 0x33c]
0065958b mov esi, dword ptr [edi + 0x43c]
00659591 mov dword ptr [ebp - 0x354], eax
00659597 jmp 0x65959f
00659599 mov dword ptr [ebp - 0x354], ecx
0065959f mov eax, edx
006595a1 and eax, 0x20
006595a4 or eax, 0
006595a7 je 0x659664
006595ad movss xmm2, dword ptr [edi + 0x360]
006595b5 lea ecx, [ebp - 0x464]
006595bb xorps xmm2, xmmword ptr [0xbacb70]
006595c2 movss xmm1, dword ptr [edi + 0x364]
006595ca call 0xa0fe90
006595cf lea ecx, [ebp - 0x464]
006595d5 call 0xa0ffc0
006595da cmp dword ptr [edi + 0x34], 0x390
006595e1 movss xmm1, dword ptr [0xbaa454]
006595e9 jne 0x6595f3
006595eb movss xmm1, dword ptr [0xbaa630]
006595f3 movd xmm0, dword ptr [edi + 0x448]
006595fb cvtdq2ps xmm0, xmm0
006595fe addss xmm0, dword ptr [edi + 0x3a4]
00659606 mulss xmm0, xmm1
0065960a mulss xmm0, dword ptr [0xbaa708]
00659612 addss xmm0, xmm0
00659616 divss xmm0, dword ptr [0xbaa8d0]
0065961e call 0x417150
00659623 mulss xmm0, dword ptr [0xbaa6fc]
0065962b lea eax, [ebp - 0x478]
00659631 push eax
00659632 lea eax, [ebp - 0x520]
00659638 push eax
00659639 lea ecx, [ebp - 0x464]
0065963f movss dword ptr [ebp - 0x478], xmm0
00659647 call 0xa104e0
0065964c mov ecx, dword ptr [ebp - 0x354]
00659652 push eax
00659653 call 0xa10450
00659658 mov edx, dword ptr [edi + 0x438]
0065965e mov esi, dword ptr [edi + 0x43c]
00659664 mov eax, edx
00659666 mov dword ptr [ebp - 0x394], esi
0065966c and eax, 0x400000
00659671 lea esi, [edi + 0x360]
00659677 or eax, 0
0065967a je 0x65976e
00659680 movss xmm2, dword ptr [esi]
00659684 lea ecx, [ebp - 0x438]
0065968a xorps xmm2, xmmword ptr [0xbacb70]
00659691 movss xmm1, dword ptr [edi + 0x364]
00659699 call 0xa0fe90
0065969e lea ecx, [ebp - 0x438]
006596a4 call 0xa0ffc0
006596a9 movd xmm0, dword ptr [edi + 0x448]
006596b1 lea edx, [ebp - 0x33c]
006596b7 cvtdq2ps xmm0, xmm0
006596ba lea ecx, [ebp - 0x344]
006596c0 mov dword ptr [ebp - 0x33c], 0x40800000
006596ca addss xmm0, dword ptr [edi + 0x3a4]
006596d2 mulss xmm0, dword ptr [0xbaa0bc]
006596da movss dword ptr [ebp - 0x344], xmm0
006596e2 call 0x40c780
006596e7 movss xmm0, dword ptr [eax]
006596eb addss xmm0, dword ptr [0xbaa6fc]
006596f3 movss dword ptr [ebp - 0x33c], xmm0
006596fb movd xmm0, dword ptr [edi + 0x448]
00659703 cvtdq2ps xmm0, xmm0
00659706 addss xmm0, dword ptr [edi + 0x3a4]
0065970e mulss xmm0, dword ptr [0xbaa708]
00659716 addss xmm0, xmm0
0065971a divss xmm0, dword ptr [0xbaa8d0]
00659722 call 0x417150
00659727 mulss xmm0, dword ptr [ebp - 0x33c]
0065972f lea eax, [ebp - 0x47c]
00659735 push eax
00659736 lea eax, [ebp - 0x538]
0065973c push eax
0065973d lea ecx, [ebp - 0x438]
00659743 movss dword ptr [ebp - 0x47c], xmm0
0065974b call 0xa104e0
00659750 push eax
00659751 lea ecx, [edi + 0x33c]
00659757 call 0xa10450
0065975c mov eax, dword ptr [edi + 0x43c]
00659762 mov edx, dword ptr [edi + 0x438]
00659768 mov dword ptr [ebp - 0x394], eax
0065976e and edx, 0x800000
00659774 or edx, 0
00659777 je 0x659836
0065977d movss xmm0, dword ptr [0xbaa630]
00659785 call 0x435a50
0065978a mulss xmm0, dword ptr [0xbaa8d0]
00659792 movss dword ptr [ebp - 0x33c], xmm0
0065979a movss xmm0, dword ptr [0xbaa630]
006597a2 call 0x435a50
006597a7 addss xmm0, dword ptr [0xbaa454]
006597af movss xmm1, dword ptr [ebp - 0x33c]
006597b7 mov ecx, edi
006597b9 divss xmm1, xmm0
006597bd cvttss2si eax, xmm1
006597c1 mov dword ptr [ebp - 0x33c], eax
006597c7 call 0x6a9c10
006597cc cmp eax, 1
006597cf jne 0x6597e1
006597d1 push ecx
006597d2 mov dword ptr [esp], 0x42340000
006597d9 lea eax, [ebp - 0x548]
006597df jmp 0x659826
006597e1 mov ecx, edi
006597e3 call 0x435db0
006597e8 test eax, eax
006597ea jle 0x659836
006597ec cvttss2si eax, dword ptr [edi + 0x3a4]
006597f4 mov ecx, 0x1e
006597f9 cdq 
006597fa idiv ecx
006597fc cmp edx, dword ptr [ebp - 0x33c]
00659802 jne 0x659814
00659804 push ecx
00659805 mov dword ptr [esp], 0xc3070000
0065980c lea eax, [ebp - 0x578]
00659812 jmp 0x659826
00659814 test edx, edx
00659816 jne 0x659836
00659818 push ecx
00659819 mov dword ptr [esp], 0x43070000
00659820 lea eax, [ebp - 0x580]
00659826 push eax
00659827 mov ecx, esi
00659829 call 0xa102e0
0065982e push eax
0065982f mov ecx, esi
00659831 call 0x7dd3b0
00659836 mov eax, dword ptr [edi + 0x438]
0065983c and eax, 0x2000000
00659841 or eax, 0
00659844 je 0x659903
0065984a movss xmm0, dword ptr [0xbaa630]
00659852 call 0x435a50
00659857 mulss xmm0, dword ptr [0xbaa854]
0065985f movss dword ptr [ebp - 0x33c], xmm0
00659867 movss xmm0, dword ptr [0xbaa630]
0065986f call 0x435a50
00659874 addss xmm0, dword ptr [0xbaa454]
0065987c movss xmm1, dword ptr [ebp - 0x33c]
00659884 mov ecx, edi
00659886 divss xmm1, xmm0
0065988a cvttss2si eax, xmm1
0065988e mov dword ptr [ebp - 0x33c], eax
00659894 call 0x6a9c10
00659899 cmp eax, 1
0065989c jne 0x6598ae
0065989e push ecx
0065989f mov dword ptr [esp], 0x42340000
006598a6 lea eax, [ebp - 0x590]
006598ac jmp 0x6598f3
006598ae mov ecx, edi
006598b0 call 0x435db0
006598b5 test eax, eax
006598b7 jle 0x659903
006598b9 cvttss2si eax, dword ptr [edi + 0x3a4]
006598c1 mov ecx, 0xf
006598c6 cdq 
006598c7 idiv ecx
006598c9 cmp edx, dword ptr [ebp - 0x33c]
006598cf jne 0x6598e1
006598d1 push ecx
006598d2 mov dword ptr [esp], 0xc2b40000
006598d9 lea eax, [ebp - 0x510]
006598df jmp 0x6598f3
006598e1 test edx, edx
006598e3 jne 0x659903
006598e5 push ecx
006598e6 mov dword ptr [esp], 0x42b40000
006598ed lea eax, [ebp - 0x518]
006598f3 push eax
006598f4 mov ecx, esi
006598f6 call 0xa102e0
006598fb push eax
006598fc mov ecx, esi
006598fe call 0x7dd3b0
00659903 mov eax, dword ptr [edi + 0x438]
00659909 and eax, 0x4000000
0065990e or eax, 0
00659911 je 0x65999a
00659917 mov ecx, dword ptr [edi + 0x3bc]
0065991d test ecx, ecx
0065991f je 0x65999a
00659921 lea eax, [ebp - 0x398]
00659927 push eax
00659928 call 0x417290
0065992d lea ecx, [edi + 0x33c]
00659933 push ecx
00659934 lea ecx, [ebp - 0x3f8]
0065993a push ecx
0065993b mov ecx, eax
0065993d call 0xa10480
00659942 mov ecx, esi
00659944 call 0xa0fea0
00659949 push ecx
0065994a lea eax, [ebp - 0x398]
00659950 fstp dword ptr [esp]
00659953 push eax
00659954 lea ecx, [ebp - 0x3f8]
0065995a call 0xa10100
0065995f push eax
00659960 mov ecx, esi
00659962 call 0x7dd3b0
00659967 lea ecx, [ebp - 0x3f8]
0065996d call 0xa0fed0
00659972 fstp dword ptr [ebp - 0x344]
00659978 mov ecx, esi
0065997a call 0xa0fed0
0065997f fstp dword ptr [ebp - 0x33c]
00659985 movss xmm0, dword ptr [ebp - 0x33c]
0065998d comiss xmm0, dword ptr [ebp - 0x344]
00659994 ja 0x653169
0065999a mov ecx, dword ptr [edi + 0x43c]
006599a0 xor eax, eax
006599a2 and ecx, 0x100000
006599a8 or eax, ecx
006599aa je 0x659a4e
006599b0 lea eax, [edi + 0x33c]
006599b6 push eax
006599b7 lea eax, [ebp - 0x390]
006599bd lea ecx, [edi + 0x334]
006599c3 push eax
006599c4 call 0xa10480
006599c9 lea ecx, [ebp - 0x390]
006599cf call 0xa0fea0
006599d4 movss xmm0, dword ptr [0xbaa81c]
006599dc fstp dword ptr [ebp - 0x34c]
006599e2 comiss xmm0, dword ptr [ebp - 0x34c]
006599e9 jbe 0x6599f4
006599eb mov ecx, edi
006599ed call 0x444c60
006599f2 jmp 0x659a4e
006599f4 lea eax, [ebp - 0x34c]
006599fa push eax
006599fb lea ecx, [ebp - 0x390]
00659a01 call 0xa105d0
00659a06 push 0
00659a08 lea eax, [edi + 0x424]
00659a0e push eax
00659a0f lea eax, [ebp - 0x4f0]
00659a15 push eax
00659a16 lea ecx, [ebp - 0x390]
00659a1c call 0xa104e0
00659a21 push eax
00659a22 mov ecx, edi
00659a24 call 0x431450
00659a29 movss xmm0, dword ptr [0xbaaa44]
00659a31 comiss xmm0, dword ptr [edi + 0x3a4]
00659a38 jbe 0x659a4e
00659a3a mov dword ptr [edi + 0x414], 0
00659a44 mov dword ptr [edi + 0x410], 0xc1700000
00659a4e mov eax, dword ptr [edi + 0x438]
00659a54 and eax, 0x8000000
00659a59 or eax, 0
00659a5c je 0x659b10
00659a62 movss xmm1, dword ptr [edi + 0x39c]
00659a6a movss xmm0, dword ptr [edi + 0x42c]
00659a72 call 0x684cb0
00659a77 lea eax, [ebp - 0x48c]
00659a7d movss dword ptr [ebp - 0x48c], xmm0
00659a85 push eax
00659a86 mov ecx, esi
00659a88 call 0xa10540
00659a8d mov eax, dword ptr [edi + 0x34]
00659a90 cmp eax, 0x197
00659a95 jne 0x659acd
00659a97 mov ecx, esi
00659a99 call 0xa0fea0
00659a9e movss xmm1, dword ptr [0xbaa804]
00659aa6 fstp dword ptr [ebp - 0x33c]
00659aac movss xmm0, dword ptr [ebp - 0x33c]
00659ab4 comiss xmm0, xmm1
00659ab7 jbe 0x659b10
00659ab9 divss xmm1, xmm0
00659abd lea eax, [ebp - 0x3fc]
00659ac3 movss dword ptr [ebp - 0x3fc], xmm1
00659acb jmp 0x659b08
00659acd cmp eax, 0x378
00659ad2 jne 0x659b10
00659ad4 mov ecx, esi
00659ad6 call 0xa0fea0
00659adb movss xmm1, dword ptr [0xbaa81c]
00659ae3 fstp dword ptr [ebp - 0x3fc]
00659ae9 movss xmm0, dword ptr [ebp - 0x3fc]
00659af1 comiss xmm0, xmm1
00659af4 jbe 0x659b10
00659af6 divss xmm1, xmm0
00659afa lea eax, [ebp - 0x480]
00659b00 movss dword ptr [ebp - 0x480], xmm1
00659b08 push eax
00659b09 mov ecx, esi
00659b0b call 0xa10540
00659b10 mov ecx, dword ptr [edi + 0x438]
00659b16 mov eax, ecx
00659b18 mov edx, dword ptr [edi + 0x43c]
00659b1e and eax, 0x10000000
00659b23 or eax, 0
00659b26 je 0x659b67
00659b28 movss xmm0, dword ptr [0xbaa454]
00659b30 divss xmm0, dword ptr [edi + 0x42c]
00659b38 movss xmm1, dword ptr [edi + 0x39c]
00659b40 call 0x684cb0
00659b45 lea eax, [ebp - 0x484]
00659b4b movss dword ptr [ebp - 0x484], xmm0
00659b53 push eax
00659b54 mov ecx, esi
00659b56 call 0xa10540
00659b5b mov ecx, dword ptr [edi + 0x438]
00659b61 mov edx, dword ptr [edi + 0x43c]
00659b67 mov dword ptr [ebp - 0x394], edx
00659b6d xor eax, eax
00659b6f and edx, 0x20
00659b72 or eax, edx
00659b74 je 0x659c13
00659b7a movss xmm0, dword ptr [edi + 0x3a4]
00659b82 lea edx, [ebp - 0x33c]
00659b88 divss xmm0, dword ptr [0xbaa87c]
00659b90 lea ecx, [ebp - 0x344]
00659b96 mov dword ptr [ebp - 0x344], 0x3f800000
00659ba0 movss dword ptr [ebp - 0x33c], xmm0
00659ba8 call 0x40c780
00659bad movss xmm0, dword ptr [edi + 0x39c]
00659bb5 lea ecx, [edi + 0x39c]
00659bbb movss xmm1, dword ptr [edi + 0x42c]
00659bc3 xor cl, cl
00659bc5 movss dword ptr [ebp - 0x354], xmm0
00659bcd movss xmm2, dword ptr [eax]
00659bd1 movss xmm0, dword ptr [0xbaa454]
00659bd9 call 0xa155c0
00659bde movss xmm1, dword ptr [ebp - 0x354]
00659be6 call 0x684cb0
00659beb lea eax, [ebp - 0x488]
00659bf1 movss dword ptr [ebp - 0x488], xmm0
00659bf9 push eax
00659bfa mov ecx, esi
00659bfc call 0xa10540
00659c01 mov eax, dword ptr [edi + 0x43c]
00659c07 mov ecx, dword ptr [edi + 0x438]
00659c0d mov dword ptr [ebp - 0x394], eax
00659c13 and ecx, 0x20000000
00659c19 or ecx, 0
00659c1c je 0x659f36
00659c22 movss xmm0, dword ptr [edi + 0x3a4]
00659c2a comiss xmm0, dword ptr [0xbaa87c]
00659c31 jbe 0x659f36
00659c37 mov ecx, edi
00659c39 call 0x435db0
00659c3e test eax, eax
00659c40 jle 0x659c50
00659c42 mov ecx, 0x1e
00659c47 call 0x67f010
00659c4c test eax, eax
00659c4e je 0x659c5a
00659c50 cmp dword ptr [edi + 0x34], 0x3e
00659c54 jne 0x659f36
00659c5a movss xmm1, dword ptr [edi + 0x364]
00659c62 lea ecx, [ebp - 0x2c]
00659c65 xorps xmm1, xmmword ptr [0xbacb70]
00659c6c movss xmm2, dword ptr [edi + 0x360]
00659c74 call 0xa0fe90
00659c79 movss xmm2, dword ptr [edi + 0x360]
00659c81 lea ecx, [ebp - 0x24]
00659c84 xorps xmm2, xmmword ptr [0xbacb70]
00659c8b movss xmm1, dword ptr [edi + 0x364]
00659c93 call 0xa0fe90
00659c98 movss xmm0, dword ptr [edi + 0x360]
00659ca0 lea esi, [ebp - 0x2c]
00659ca3 movss dword ptr [ebp - 0x1c], xmm0
00659ca8 movss xmm0, dword ptr [edi + 0x364]
00659cb0 movss dword ptr [ebp - 0x18], xmm0
00659cb5 mov dword ptr [ebp - 0xc8], 0x40000
00659cbf mov dword ptr [ebp - 0xc4], 0x80000
00659cc9 mov dword ptr [ebp - 0xc0], 0x200000
00659cd3 mov dword ptr [ebp - 0x354], 0
00659cdd mov dword ptr [ebp - 0x33c], esi
00659ce3 mov ecx, esi
00659ce5 call 0xa0fed0
00659cea movss xmm0, dword ptr [0xbaa8a0]
00659cf2 fstp dword ptr [ebp - 0x344]
00659cf8 comiss xmm0, dword ptr [ebp - 0x344]
00659cff jbe 0x659d24
00659d01 lea eax, [ebp - 0x400]
00659d07 mov dword ptr [ebp - 0x400], 0x3fcccccd
00659d11 push eax
00659d12 lea eax, [ebp - 0x4ac]
00659d18 mov ecx, esi
00659d1a push eax
00659d1b call 0xa104e0
00659d20 mov ecx, eax
00659d22 jmp 0x659d3b
00659d24 mov ecx, dword ptr [esi + 4]
00659d27 mov eax, dword ptr [esi]
00659d29 mov dword ptr [ebp - 0x468], ecx
00659d2f lea ecx, [ebp - 0x46c]
00659d35 mov dword ptr [ebp - 0x46c], eax
00659d3b mov eax, dword ptr [ecx]
00659d3d mov ecx, dword ptr [ecx + 4]
00659d40 mov dword ptr [ebp - 0x398], eax
00659d46 mov dword ptr [ebp - 0x394], ecx
00659d4c call 0x6eef60
00659d51 mov esi, eax
00659d53 lea ecx, [edi + 0x33c]
00659d59 lea eax, [edi + 0x360]
00659d5f push eax
00659d60 lea eax, [ebp - 0x430]
00659d66 push eax
00659d67 call 0xa10480
00659d6c push 0
00659d6e push 0xc5d70c
00659d73 push 0xc5d5dc
00659d78 push 0
00659d7a push esi
00659d7b push 0
00659d7d push 0
00659d7f lea ecx, [ebp - 0x398]
00659d85 push ecx
00659d86 mov ecx, dword ptr [0xc71678]
00659d8c push eax
00659d8d push dword ptr [edi + 0x2c]
00659d90 push dword ptr [edi + 0x28]
00659d93 call 0x428b20
00659d98 push eax
00659d99 call 0xaf08b1
00659d9e add esp, 0x14
00659da1 mov esi, eax
00659da3 mov ecx, esi
00659da5 mov dword ptr [ebp - 0x344], esi
00659dab push dword ptr [edi + 0x34]
00659dae call 0x4316b0
00659db3 push dword ptr [edi + 0x38]
00659db6 mov ecx, esi
00659db8 call 0x4b7070
00659dbd movss xmm0, dword ptr [edi + 0x410]
00659dc5 lea edx, [ebp - 0x3c0]
00659dcb mulss xmm0, dword ptr [0xbaa304]
00659dd3 lea ecx, [ebp - 0x368]
00659dd9 mov dword ptr [ebp - 0x368], 0xc1b80000
00659de3 movss dword ptr [ebp - 0x3c0], xmm0
00659deb call 0x40c780
00659df0 push ecx
00659df1 mov ecx, esi
00659df3 movss xmm0, dword ptr [eax]
00659df7 movss dword ptr [esp], xmm0
00659dfc call 0x450880
00659e01 movss xmm0, dword ptr [edi + 0x420]
00659e09 lea edx, [ebp - 0x368]
00659e0f subss xmm0, dword ptr [0xbaa338]
00659e17 lea ecx, [ebp - 0x3c0]
00659e1d mov dword ptr [ebp - 0x3c0], 0x3f800000
00659e27 movss dword ptr [ebp - 0x368], xmm0
00659e2f call 0x41cb70
00659e34 push ecx
00659e35 mov ecx, esi
00659e37 movss xmm0, dword ptr [eax]
00659e3b movss dword ptr [esp], xmm0
00659e40 call 0x4508a0
00659e45 movss xmm0, dword ptr [0xbaa454]
00659e4d comiss xmm0, dword ptr [edi + 0x420]
00659e54 jb 0x659e82
00659e56 mov eax, dword ptr [edi + 0x43c]
00659e5c and dword ptr [edi + 0x438], 0xdfffffff
00659e66 mov dword ptr [edi + 0x43c], eax
00659e6c mov dword ptr [esi + 0x418], 0x3dcccccd
00659e76 mov dword ptr [esi + 0x414], 0xc0400000
00659e80 jmp 0x659e93
00659e82 mov eax, dword ptr [edi + 0x418]
00659e88 mov dword ptr [esi + 0x418], eax
00659e8e call 0x67efe0
00659e93 mov ecx, dword ptr [ebp - 0x354]
00659e99 xor edx, edx
00659e9b mov eax, dword ptr [edi + 0x438]
00659ea1 or edx, dword ptr [edi + 0x43c]
00659ea7 and eax, 0xffd3ffff
00659eac mov dword ptr [esi + 0x43c], edx
00659eb2 mov ecx, dword ptr [ebp + ecx*4 - 0xc8]
00659eb9 or ecx, eax
00659ebb mov eax, dword ptr [esi]
00659ebd mov dword ptr [esi + 0x438], ecx
00659ec3 lea ecx, [edi + 0x48]
00659ec6 mov esi, dword ptr [eax + 0x3c]
00659ec9 call 0x407410
00659ece mov ecx, dword ptr [ebp - 0x344]
00659ed4 push 1
00659ed6 push 0
00659ed8 push 0xff
00659edd push -1
00659edf push eax
00659ee0 call esi
00659ee2 push dword ptr [edi + 0x3bc]
00659ee8 mov esi, dword ptr [ebp - 0x344]
00659eee mov ecx, esi
00659ef0 call 0x6a92a0
00659ef5 mov eax, dword ptr [esi]
00659ef7 mov ecx, esi
00659ef9 call dword ptr [eax + 0xc]
00659efc mov eax, dword ptr [ebp - 0x354]
00659f02 mov esi, dword ptr [ebp - 0x33c]
00659f08 inc eax
00659f09 add esi, 8
00659f0c mov dword ptr [ebp - 0x354], eax
00659f12 mov dword ptr [ebp - 0x33c], esi
00659f18 cmp eax, 3
00659f1b jl 0x659ce3
00659f21 mov eax, dword ptr [edi]
00659f23 lea ecx, [ebp - 0x14c]
00659f29 mov esi, dword ptr [eax + 0x24]
00659f2c call 0x435c70
00659f31 push eax
00659f32 mov ecx, edi
00659f34 call esi
00659f36 mov ecx, dword ptr [0xc71678]
00659f3c call 0x417860
00659f41 push 0x1a7
00659f46 mov ecx, eax
00659f48 call 0x4f8940
00659f4d test al, al
00659f4f je 0x659f8a
00659f51 push 0x2c
00659f53 push dword ptr [edi + 0x3ec]
00659f59 lea ecx, [ebp - 0xcc]
00659f5f call 0x7e8f90
00659f64 mov dword ptr [ebp - 4], 5
00659f6b mov ecx, eax
00659f6d push 0x64
00659f6f mov dword ptr [ebp - 0x358], 1
00659f79 call 0x7e9020
00659f7e mov byte ptr [ebp - 0x3ad], 1
00659f85 cmp eax, 0x21
00659f88 jb 0x659f91
00659f8a mov byte ptr [ebp - 0x3ad], 0
00659f91 mov dword ptr [ebp - 4], 0xffffffff
00659f98 test byte ptr [ebp - 0x358], 1
00659f9f je 0x659fac
00659fa1 lea ecx, [ebp - 0xcc]
00659fa7 call 0x40c200
00659fac cmp byte ptr [ebp - 0x3ad], 0
00659fb3 je 0x65a25e
00659fb9 mov ecx, dword ptr [0xc71678]
00659fbf call 0x407480
00659fc4 mov ecx, eax
00659fc6 call 0x428a60
00659fcb push 0
00659fcd push 1
00659fcf push 3
00659fd1 push 8
00659fd3 push 7
00659fd5 lea ecx, [ebp - 0x454]
00659fdb push ecx
00659fdc mov ecx, eax
00659fde call 0x41af60
00659fe3 mov dword ptr [ebp - 4], 6
00659fea lea ecx, [ebp - 0x454]
00659ff0 xor esi, esi
00659ff2 mov dword ptr [ebp - 0x33c], esi
00659ff8 call 0x4176f0
00659ffd test eax, eax
00659fff je 0x65a24c
0065a005 nop word ptr [eax + eax]
0065a010 push esi
0065a011 lea ecx, [ebp - 0x454]
0065a017 call 0x417620
0065a01c push 0
0065a01e push 0xc5d740
0065a023 push 0xc5d5dc
0065a028 push 0
0065a02a push dword ptr [eax]
0065a02c call 0xaf08b1
0065a031 add esp, 0x14
0065a034 mov dword ptr [ebp - 0x358], eax
0065a03a mov ecx, eax
0065a03c call 0x60cea0
0065a041 mov ecx, dword ptr [ebp - 0x358]
0065a047 lea eax, [ebp - 0x430]
0065a04d push eax
0065a04e fstp dword ptr [ebp - 0x368]
0065a054 call 0x417290
0065a059 push eax
0065a05a lea ecx, [edi + 0x33c]
0065a060 call 0xa0ff90
0065a065 movss xmm0, dword ptr [ebp - 0x368]
0065a06d mulss xmm0, xmm0
0065a071 fstp dword ptr [ebp - 0x3c0]
0065a077 comiss xmm0, dword ptr [ebp - 0x3c0]
0065a07e jbe 0x65a232
0065a084 mov eax, dword ptr [edi]
0065a086 mov ecx, edi
0065a088 call dword ptr [eax + 0x28]
0065a08b mov ecx, dword ptr [ebp - 0x358]
0065a091 call 0x4174a0
0065a096 mov esi, eax
0065a098 mov dword ptr [ebp - 0x350], eax
0065a09e test esi, esi
0065a0a0 je 0x65a0e7
0065a0a2 mov ecx, esi
0065a0a4 call 0x4173b0
0065a0a9 xor ecx, ecx
0065a0ab test al, al
0065a0ad cmove esi, ecx
0065a0b0 mov dword ptr [ebp - 0x350], esi
0065a0b6 test esi, esi
0065a0b8 je 0x65a0e7
0065a0ba push ecx
0065a0bb mov ecx, 2
0065a0c0 call 0x67f010
0065a0c5 lea eax, [eax*2 - 1]
0065a0cc push eax
0065a0cd push ecx
0065a0ce mov dword ptr [esp], 0x3f800000
0065a0d5 lea eax, [ebp - 0x338]
0065a0db push 1
0065a0dd push eax
0065a0de mov ecx, esi
0065a0e0 call 0x7bf6c0
0065a0e5 jmp 0x65a0f2
0065a0e7 lea ecx, [ebp - 0x2d0]
0065a0ed call 0x5cd690
0065a0f2 push eax
0065a0f3 lea ecx, [ebp - 0x268]
0065a0f9 call 0x65b490
0065a0fe call 0x6eef60
0065a103 mov esi, eax
0065a105 lea ecx, [edi + 0x360]
0065a10b lea eax, [ebp - 0x4ac]
0065a111 push eax
0065a112 call 0xa10660
0065a117 push 0
0065a119 mov ecx, dword ptr [0xc71678]
0065a11f push 0xc5d900
0065a124 push 0xc5d5dc
0065a129 push 0
0065a12b push esi
0065a12c push 0
0065a12e push dword ptr [ebp - 0x350]
0065a134 push eax
0065a135 lea eax, [edi + 0x33c]
0065a13b push eax
0065a13c push 0
0065a13e push 2
0065a140 call 0x428b20
0065a145 push eax
0065a146 call 0xaf08b1
0065a14b movss xmm0, dword ptr [edi + 0x410]
0065a153 add esp, 0x10
0065a156 mov esi, eax
0065a158 mov ecx, esi
0065a15a movss dword ptr [esp], xmm0
0065a15f call 0x675fc0
0065a164 movss xmm0, dword ptr [edi + 0x414]
0065a16c push ecx
0065a16d mov ecx, esi
0065a16f movss dword ptr [esp], xmm0
0065a174 call 0x444c70
0065a179 mov eax, dword ptr [esi]
0065a17b movss xmm0, dword ptr [ebp - 0x220]
0065a183 push ecx
0065a184 mov ecx, esi
0065a186 movss dword ptr [esp], xmm0
0065a18b call dword ptr [eax + 0x40]
0065a18e movups xmm0, xmmword ptr [0xc34ba0]
0065a195 sub esp, 0x10
0065a198 mov ecx, esi
0065a19a mov eax, esp
0065a19c movups xmmword ptr [eax], xmm0
0065a19f call 0x676150
0065a1a4 movss xmm0, dword ptr [ebp - 0x21c]
0065a1ac push ecx
0065a1ad mov ecx, esi
0065a1af movss dword ptr [esp], xmm0
0065a1b4 call 0x676120
0065a1b9 movss xmm0, dword ptr [edi + 0x418]
0065a1c1 push ecx
0065a1c2 mov ecx, esi
0065a1c4 movss dword ptr [esp], xmm0
0065a1c9 call 0x444c90
0065a1ce movss xmm3, dword ptr [0xbaa264]
0065a1d6 movss xmm2, dword ptr [0xbaa154]
0065a1de movss xmm1, dword ptr [0xbaa280]
0065a1e6 push 0x74
0065a1e8 push 0
0065a1ea push 0x47
0065a1ec push ecx
0065a1ed lea ecx, [ebp - 0xf8]
0065a1f3 mov dword ptr [esp], 0x3f800000
0065a1fa call 0x435ad0
0065a1ff mov eax, dword ptr [esi]
0065a201 lea ecx, [ebp - 0xf8]
0065a207 push 1
0065a209 push 0
0065a20b push 0xff
0065a210 push -1
0065a212 push ecx
0065a213 mov ecx, esi
0065a215 call dword ptr [eax + 0x3c]
0065a218 push dword ptr [ebp - 0x350]
0065a21e mov ecx, esi
0065a220 call 0x6a92a0
0065a225 mov eax, dword ptr [esi]
0065a227 mov ecx, esi
0065a229 call dword ptr [eax + 0xc]
0065a22c mov esi, dword ptr [ebp - 0x33c]
0065a232 inc esi
0065a233 lea ecx, [ebp - 0x454]
0065a239 mov dword ptr [ebp - 0x33c], esi
0065a23f call 0x4176f0
0065a244 cmp esi, eax
0065a246 jb 0x65a010
0065a24c lea ecx, [ebp - 0x454]
0065a252 mov dword ptr [ebp - 4], 0xffffffff
0065a259 call 0x4175b0
0065a25e movss xmm1, dword ptr [edi + 0x39c]
0065a266 lea esi, [edi + 0x39c]
0065a26c movss xmm0, dword ptr [0xbaa3e0]
0065a274 call 0x684cb0
0065a279 cmp dword ptr [edi + 0x2c], 0xf
0065a27d lea eax, [edi + 0x360]
0065a283 movss xmm2, dword ptr [esi]
0065a287 mulss xmm0, dword ptr [edi + 0x414]
0065a28f movaps xmm1, xmm2
0065a292 mulss xmm1, dword ptr [0xbaa120]
0065a29a addss xmm1, xmm0
0065a29e movaps xmm0, xmm2
0065a2a1 mulss xmm0, dword ptr [edi + 0x418]
0065a2a9 addss xmm0, xmm1
0065a2ad movaps xmm1, xmm0
0065a2b0 movss dword ptr [edi + 0x414], xmm0
0065a2b8 mulss xmm1, xmm2
0065a2bc addss xmm1, dword ptr [edi + 0x410]
0065a2c4 movss dword ptr [edi + 0x410], xmm1
0065a2cc jne 0x65a337
0065a2ce push eax
0065a2cf movaps xmm2, xmm0
0065a2d2 lea ecx, [ebp - 0xc8]
0065a2d8 call 0x431290
0065a2dd mov ecx, eax
0065a2df call 0x4312b0
0065a2e4 mulss xmm0, dword ptr [0xbaa630]
0065a2ec lea ecx, [edi + 0x48]
0065a2ef movss dword ptr [ebp - 0x368], xmm0
0065a2f7 call 0x417210
0065a2fc fadd dword ptr [ebp - 0x368]
0065a302 fstp dword ptr [ebp - 0x368]
0065a308 movss xmm0, dword ptr [ebp - 0x368]
0065a310 call 0x682740
0065a315 push ecx
0065a316 lea ecx, [edi + 0x48]
0065a319 movss dword ptr [esp], xmm0
0065a31e call 0x43ee80
0065a323 movss xmm1, dword ptr [edi + 0x410]
0065a32b lea eax, [edi + 0x360]
0065a331 lea esi, [edi + 0x39c]
0065a337 cmp byte ptr [ebp - 0x3c1], 0
0065a33e mov dword ptr [ebp - 0x358], eax
0065a344 je 0x65a503
0065a34a movss xmm0, dword ptr [edi + 0x418]
0065a352 comiss xmm0, dword ptr [0xbaa020]
0065a359 jb 0x65a361
0065a35b mulss xmm0, dword ptr [esi]
0065a35f jmp 0x65a376
0065a361 comiss xmm1, dword ptr [0xbaadc0]
0065a368 jbe 0x65a386
0065a36a movss xmm0, dword ptr [esi]
0065a36e mulss xmm0, dword ptr [0xbaa2d0]
0065a376 addss xmm0, dword ptr [edi + 0x364]
0065a37e movss dword ptr [edi + 0x364], xmm0
0065a386 mov ecx, dword ptr [0xc71678]
0065a38c call 0x407480
0065a391 movss xmm3, dword ptr [0xbaae80]
0065a399 lea esi, [edi + 0x33c]
0065a39f sub esp, 0xc
0065a3a2 lea ecx, [ebp - 0x398]
0065a3a8 mov dword ptr [esp + 8], 0xc3480000
0065a3b0 mov dword ptr [esp + 4], 0xc3480000
0065a3b8 mov dword ptr [esp], 0xc4160000
0065a3bf push esi
0065a3c0 push ecx
0065a3c1 mov ecx, eax
0065a3c3 call 0x812f50
0065a3c8 lea eax, [ebp - 0x398]
0065a3ce mov ecx, esi
0065a3d0 push eax
0065a3d1 call 0xa10630
0065a3d6 test al, al
0065a3d8 je 0x65a413
0065a3da push esi
0065a3db lea eax, [ebp - 0x430]
0065a3e1 push eax
0065a3e2 lea ecx, [ebp - 0x398]
0065a3e8 call 0xa10480
0065a3ed push dword ptr [ebp - 0x358]
0065a3f3 mov ecx, eax
0065a3f5 call 0xa10180
0065a3fa xorps xmm0, xmm0
0065a3fd fstp dword ptr [ebp - 0x368]
0065a403 comiss xmm0, dword ptr [ebp - 0x368]
0065a40a jbe 0x65a413
0065a40c mov eax, dword ptr [edi]
0065a40e mov ecx, edi
0065a410 call dword ptr [eax + 0x28]
0065a413 mov ecx, dword ptr [0xc71678]
0065a419 call 0x407480
0065a41e mov ecx, eax
0065a420 call 0x8279a0
0065a425 test al, al
0065a427 je 0x65a503
0065a42d mov ecx, edi
0065a42f call 0x6a9c10
0065a434 cmp eax, 2
0065a437 jle 0x65a503
0065a43d movss xmm0, dword ptr [edi + 0x364]
0065a445 comiss xmm0, dword ptr [0xba9fe4]
0065a44c jbe 0x65a503
0065a452 mov ecx, dword ptr [0xc71678]
0065a458 call 0x407480
0065a45d mov ecx, eax
0065a45f call 0x8279c0
0065a464 movss xmm1, dword ptr [edi + 0x340]
0065a46c comiss xmm1, xmm0
0065a46f jbe 0x65a503
0065a475 mov eax, dword ptr [edi + 0x438]
0065a47b and eax, 2
0065a47e or eax, 0
0065a481 je 0x65a48c
0065a483 mov byte ptr [edi + 0x173], 1
0065a48a jmp 0x65a503
0065a48c mov eax, dword ptr [edi]
0065a48e mov ecx, edi
0065a490 call dword ptr [eax + 0x28]
0065a493 cmp dword ptr [edi + 0x2c], 0xe
0065a497 mov dword ptr [ebp - 0x358], 0x42
0065a4a1 jne 0x65a4d6
0065a4a3 cmp dword ptr [edi + 0x34], 0x3b7
0065a4aa jne 0x65a4d6
0065a4ac movss xmm2, dword ptr [0xbaa454]
0065a4b4 push ecx
0065a4b5 mov dword ptr [esp], 0x3f800000
0065a4bc mov ecx, edi
0065a4be push 0
0065a4c0 push 2
0065a4c2 push 0x2bf
0065a4c7 call 0x6b6470
0065a4cc mov dword ptr [ebp - 0x358], 0x43
0065a4d6 call 0x6eef60
0065a4db mov ecx, dword ptr [0xc71678]
0065a4e1 push eax
0065a4e2 push dword ptr [ebp - 0x358]
0065a4e8 push 0
0065a4ea push 0xc7b640
0065a4ef push esi
0065a4f0 push 0x10
0065a4f2 push 0x3e8
0065a4f7 call 0x428b20
0065a4fc mov ecx, eax
0065a4fe mov edx, dword ptr [eax]
0065a500 call dword ptr [edx + 0xc]
0065a503 mov eax, dword ptr [edi + 0x43c]
0065a509 mov ecx, dword ptr [edi + 0x438]
0065a50f mov dword ptr [ebp - 0x3f4], eax
0065a515 mov eax, ecx
0065a517 and eax, 0x1000000
0065a51c or eax, 0
0065a51f jne 0x65a5c5
0065a525 and ecx, 0x80000080
0065a52b cmp ecx, 0x80000080
0065a531 jne 0x65a54f
0065a533 mov ecx, dword ptr [0xc71678]
0065a539 call 0x407480
0065a53e mov ecx, eax
0065a540 call 0x456710
0065a545 test al, al
0065a547 je 0x65a621
0065a54d jmp 0x65a5c5
0065a54f mov ecx, dword ptr [edi + 0x3bc]
0065a555 test ecx, ecx
0065a557 je 0x65a56d
0065a559 push 0
0065a55b push 0x20000000
0065a560 call 0x417430
0065a565 test al, al
0065a567 jne 0x65a621
0065a56d mov ecx, dword ptr [0xc71678]
0065a573 call 0x407480
0065a578 mov ecx, eax
0065a57a call 0x4360d0
0065a57f push 0x42
0065a581 mov ecx, eax
0065a583 call 0x9305f0
0065a588 test al, al
0065a58a jne 0x65a5c5
0065a58c mov ecx, dword ptr [0xc71678]
0065a592 call 0x407480
0065a597 mov ecx, eax
0065a599 call 0x4360d0
0065a59e push 0xe8
0065a5a3 mov ecx, eax
0065a5a5 call 0x9305f0
0065a5aa test al, al
0065a5ac jne 0x65a5c5
0065a5ae mov ecx, dword ptr [0xc71678]
0065a5b4 call 0x407480
0065a5b9 mov ecx, eax
0065a5bb call 0x81edd0
0065a5c0 cmp eax, 1
0065a5c3 jne 0x65a621
0065a5c5 mov eax, dword ptr [edi]
0065a5c7 sub esp, 0x2c
0065a5ca movss xmm2, dword ptr [0xbaa454]
0065a5d2 mov ecx, esp
0065a5d4 movss xmm3, dword ptr [0xbaa4cc]
0065a5dc movaps xmm1, xmm2
0065a5df mov esi, dword ptr [ebp - 0x340]
0065a5e5 mov edi, dword ptr [eax + 0x3c]
0065a5e8 push 0x28
0065a5ea push 0x28
0065a5ec push 0x28
0065a5ee push ecx
0065a5ef mov dword ptr [esp], 0x3f800000
0065a5f6 call 0x435ad0
0065a5fb lea edx, [esi + 0x1b8]
0065a601 lea ecx, [ebp - 0x200]
0065a607 call 0x4072e0
0065a60c add esp, 0x2c
0065a60f mov ecx, esi
0065a611 push 1
0065a613 push 0
0065a615 push 0xff
0065a61a push 2
0065a61c push eax
0065a61d call edi
0065a61f mov edi, esi
0065a621 mov ecx, dword ptr [edi + 0x43c]
0065a627 xor eax, eax
0065a629 and ecx, 2
0065a62c or eax, ecx
0065a62e je 0x65a694
0065a630 mov eax, dword ptr [edi + 0x45c]
0065a636 test eax, eax
0065a638 jle 0x65a64f
0065a63a movd xmm1, eax
0065a63e xorps xmm2, xmm2
0065a641 cvtdq2ps xmm1, xmm1
0065a644 mov ecx, edi
0065a646 call 0x6ac760
0065a64b test eax, eax
0065a64d je 0x65a694
0065a64f mov ecx, edi
0065a651 call 0x6a9c10
0065a656 test eax, eax
0065a658 jle 0x65a694
0065a65a movss xmm0, dword ptr [edi + 0x458]
0065a662 push ecx
0065a663 lea ecx, [edi + 0x360]
0065a669 movss dword ptr [esp], xmm0
0065a66e call 0xa100b0
0065a673 mov eax, dword ptr [edi + 0x454]
0065a679 and eax, 3
0065a67c cmp eax, 3
0065a67f je 0x65a694
0065a681 mov eax, dword ptr [edi + 0x438]
0065a687 and dword ptr [edi + 0x43c], 0xfffffffd
0065a68e mov dword ptr [edi + 0x438], eax
0065a694 mov ecx, dword ptr [edi + 0x43c]
0065a69a xor eax, eax
0065a69c and ecx, 0x800
0065a6a2 or eax, ecx
0065a6a4 je 0x65a73e
0065a6aa mov ecx, dword ptr [0xc71678]
0065a6b0 call 0x407480
0065a6b5 movss xmm0, dword ptr [edi + 0x33c]
0065a6bd mov ecx, eax
0065a6bf movss dword ptr [ebp - 0x390], xmm0
0065a6c7 movss xmm0, dword ptr [edi + 0x340]
0065a6cf movss dword ptr [ebp - 0x38c], xmm0
0065a6d7 push dword ptr [ebp - 0x38c]
0065a6dd push dword ptr [ebp - 0x390]
0065a6e3 call 0x7f0780
0065a6e8 cmp eax, 2
0065a6eb je 0x65a700
0065a6ed cmp eax, 3
0065a6f0 je 0x65a700
0065a6f2 test eax, eax
0065a6f4 jne 0x65a73e
0065a6f6 movss xmm1, dword ptr [0xbaada0]
0065a6fe jmp 0x65a708
0065a700 movss xmm1, dword ptr [0xbaae30]
0065a708 movss xmm0, dword ptr [edi + 0x410]
0065a710 comiss xmm0, xmm1
0065a713 jbe 0x65a73e
0065a715 movss xmm0, dword ptr [edi + 0x414]
0065a71d comiss xmm0, dword ptr [0xbaa630]
0065a724 jbe 0x65a73e
0065a726 mulss xmm0, dword ptr [0xbaad74]
0065a72e movss dword ptr [edi + 0x410], xmm1
0065a736 movss dword ptr [edi + 0x414], xmm0
0065a73e mov ecx, dword ptr [edi + 0x43c]
0065a744 xor eax, eax
0065a746 and ecx, 0x400
0065a74c or eax, ecx
0065a74e je 0x65a8f5
0065a754 movss xmm0, dword ptr [0xc7b640]
0065a75c lea ecx, [edi + 0x33c]
0065a762 movss dword ptr [ebp - 0x3cc], xmm0
0065a76a xor eax, eax
0065a76c movss xmm0, dword ptr [0xc7b644]
0065a774 movss dword ptr [ebp - 0x3c8], xmm0
0065a77c movss xmm0, dword ptr [edi + 0x410]
0065a784 comiss xmm0, dword ptr [0xbaae30]
0065a78b mov dword ptr [ebp - 0x3c0], ecx
0065a791 setb al
0065a794 xor esi, esi
0065a796 lea eax, [eax*2 + 2]
0065a79d mov dword ptr [ebp - 0x400], eax
0065a7a3 lea eax, [edi + 0x178]
0065a7a9 mov ecx, eax
0065a7ab mov dword ptr [ebp - 0x368], eax
0065a7b1 call 0x42f160
0065a7b6 test eax, eax
0065a7b8 je 0x65a849
0065a7be mov edi, dword ptr [ebp - 0x368]
0065a7c4 push esi
0065a7c5 mov ecx, edi
0065a7c7 call 0x42f150
0065a7cc mov ecx, dword ptr [ebp - 0x3c0]
0065a7d2 push eax
0065a7d3 lea eax, [ebp - 0x384]
0065a7d9 push eax
0065a7da call 0xa10420
0065a7df mov ecx, dword ptr [0xc71678]
0065a7e5 call 0x407480
0065a7ea push dword ptr [ebp - 0x380]
0065a7f0 mov ecx, eax
0065a7f2 push dword ptr [ebp - 0x384]
0065a7f8 call 0x7f0780
0065a7fd mov ecx, dword ptr [0xc71678]
0065a803 call 0x407480
0065a808 push dword ptr [ebp - 0x380]
0065a80e mov ecx, eax
0065a810 push dword ptr [ebp - 0x384]
0065a816 call 0x7f0780
0065a81b cmp eax, dword ptr [ebp - 0x400]
0065a821 jl 0x65a837
0065a823 push esi
0065a824 mov ecx, edi
0065a826 call 0x42f150
0065a82b push eax
0065a82c lea ecx, [ebp - 0x3cc]
0065a832 call 0xa10450
0065a837 mov ecx, edi
0065a839 inc esi
0065a83a call 0x42f160
0065a83f cmp esi, eax
0065a841 jb 0x65a7c4
0065a843 mov edi, dword ptr [ebp - 0x340]
0065a849 push 0xc7b640
0065a84e lea ecx, [ebp - 0x3cc]
0065a854 call 0xa10630
0065a859 test al, al
0065a85b je 0x65a8f5
0065a861 lea ecx, [ebp - 0x3cc]
0065a867 call 0xa0ffc0
0065a86c movss xmm1, dword ptr [ebp - 0x3cc]
0065a874 lea esi, [edi + 0x360]
0065a87a xorps xmm1, xmmword ptr [0xbacb70]
0065a881 movss xmm0, dword ptr [ebp - 0x3c8]
0065a889 mulss xmm0, dword ptr [edi + 0x364]
0065a891 mulss xmm1, dword ptr [esi]
0065a895 subss xmm1, xmm0
0065a899 xorps xmm0, xmm0
0065a89c comiss xmm0, xmm1
0065a89f movss dword ptr [ebp - 0x368], xmm1
0065a8a7 jbe 0x65a8f5
0065a8a9 lea eax, [ebp - 0x368]
0065a8af push eax
0065a8b0 lea eax, [ebp - 0x430]
0065a8b6 push eax
0065a8b7 lea ecx, [ebp - 0x3cc]
0065a8bd call 0xa104e0
0065a8c2 lea ecx, [ebp - 0x3c0]
0065a8c8 mov dword ptr [ebp - 0x3c0], 0x40000000
0065a8d2 push ecx
0065a8d3 lea ecx, [ebp - 0x4ac]
0065a8d9 push ecx
0065a8da mov ecx, eax
0065a8dc call 0xa104e0
0065a8e1 push eax
0065a8e2 mov ecx, esi
0065a8e4 call 0xa10450
0065a8e9 push esi
0065a8ea lea ecx, [edi + 0x33c]
0065a8f0 call 0xa10450
0065a8f5 mov ecx, dword ptr [edi + 0x43c]
0065a8fb xor eax, eax
0065a8fd and ecx, 1
0065a900 or eax, ecx
0065a902 je 0x65a95e
0065a904 mov ecx, edi
0065a906 call 0x6a9c10
0065a90b test eax, eax
0065a90d jle 0x65a95e
0065a90f mov eax, dword ptr [edi + 0x45c]
0065a915 test eax, eax
0065a917 jle 0x65a92e
0065a919 movd xmm1, eax
0065a91d xorps xmm2, xmm2
0065a920 cvtdq2ps xmm1, xmm1
0065a923 mov ecx, edi
0065a925 call 0x6ac760
0065a92a test eax, eax
0065a92c je 0x65a95e
0065a92e mov edx, dword ptr [edi + 0x438]
0065a934 mov esi, dword ptr [edi + 0x43c]
0065a93a mov eax, dword ptr [edi + 0x450]
0065a940 mov ecx, dword ptr [edi + 0x454]
0065a946 mov dword ptr [edi + 0x438], eax
0065a94c mov dword ptr [edi + 0x43c], ecx
0065a952 mov dword ptr [edi + 0x450], edx
0065a958 mov dword ptr [edi + 0x454], esi
0065a95e mov ecx, edi
0065a960 call 0x65b500
0065a965 mov ecx, edi
0065a967 call 0x435db0
0065a96c test eax, eax
0065a96e jle 0x65aaf3
0065a974 mov ecx, 3
0065a979 call 0x67f010
0065a97e test eax, eax
0065a980 jne 0x65aaf3
0065a986 mov ecx, dword ptr [0xc71678]
0065a98c call 0x417860
0065a991 push 0x14f
0065a996 mov ecx, eax
0065a998 call 0x4f8940
0065a99d test al, al
0065a99f je 0x65aaf3
0065a9a5 movss xmm0, dword ptr [0xbaacb8]
0065a9ad xor esi, esi
0065a9af mov ecx, dword ptr [0xc71678]
0065a9b5 movss dword ptr [ebp - 0x350], xmm0
0065a9bd mov dword ptr [ebp - 0x33c], esi
0065a9c3 call 0x4178d0
0065a9c8 test eax, eax
0065a9ca je 0x65aaf3
0065a9d0 mov ecx, dword ptr [0xc71678]
0065a9d6 push esi
0065a9d7 call 0x417870
0065a9dc push 0
0065a9de push 0x14f
0065a9e3 mov ecx, eax
0065a9e5 mov dword ptr [ebp - 0x358], eax
0065a9eb call 0x7706e0
0065a9f0 test al, al
0065a9f2 je 0x65aa43
0065a9f4 mov ecx, dword ptr [ebp - 0x358]
0065a9fa lea eax, [ebp - 0x430]
0065aa00 push eax
0065aa01 call 0x417290
0065aa06 lea ecx, [edi + 0x33c]
0065aa0c push ecx
0065aa0d mov ecx, eax
0065aa0f call 0xa0ff90
0065aa14 movss xmm1, dword ptr [ebp - 0x350]
0065aa1c fstp dword ptr [ebp - 0x368]
0065aa22 movss xmm0, dword ptr [ebp - 0x368]
0065aa2a comiss xmm1, xmm0
0065aa2d jbe 0x65aa43
0065aa2f mov eax, dword ptr [ebp - 0x358]
0065aa35 movss dword ptr [ebp - 0x350], xmm0
0065aa3d mov dword ptr [ebp - 0x33c], eax
0065aa43 mov ecx, dword ptr [0xc71678]
0065aa49 inc esi
0065aa4a call 0x4178d0
0065aa4f cmp esi, eax
0065aa51 jb 0x65a9d0
0065aa57 mov esi, dword ptr [ebp - 0x33c]
0065aa5d test esi, esi
0065aa5f je 0x65aaf3
0065aa65 movss xmm1, dword ptr [0xbaac24]
0065aa6d movss xmm0, dword ptr [ebp - 0x350]
0065aa75 comiss xmm1, xmm0
0065aa78 jbe 0x65aaf3
0065aa7a call 0x435a50
0065aa7f lea eax, [ebp - 0x430]
0065aa85 movss dword ptr [ebp - 0x368], xmm0
0065aa8d push eax
0065aa8e mov ecx, esi
0065aa90 call 0x417290
0065aa95 push eax
0065aa96 lea eax, [ebp - 0x4ac]
0065aa9c push eax
0065aa9d lea ecx, [edi + 0x33c]
0065aaa3 call 0xa10480
0065aaa8 mov esi, eax
0065aaaa call 0x67efe0
0065aaaf movss xmm1, dword ptr [0xbaa9a0]
0065aab7 lea eax, [ebp - 0x4f0]
0065aabd subss xmm1, dword ptr [ebp - 0x368]
0065aac5 push ecx
0065aac6 mov ecx, esi
0065aac8 mulss xmm0, xmm1
0065aacc mulss xmm0, dword ptr [0xbaa120]
0065aad4 addss xmm0, dword ptr [0xbaa0d0]
0065aadc movss dword ptr [esp], xmm0
0065aae1 push eax
0065aae2 call 0xa10100
0065aae7 push eax
0065aae8 lea ecx, [edi + 0x360]
0065aaee call 0xa10450
0065aaf3 movss xmm1, dword ptr [edi + 0x410]
0065aafb comiss xmm1, dword ptr [0xbaada0]
0065ab02 ja 0x65ab16
0065ab04 cmp byte ptr [edi + 0x190], 0
0065ab0b je 0x65ab1d
0065ab0d comiss xmm1, dword ptr [0xbaae30]
0065ab14 jb 0x65ab1d
0065ab16 mov byte ptr [edi + 0x173], 1
0065ab1d mov ecx, dword ptr [0xc71678]
0065ab23 call 0x417860
0065ab28 push 0x202
0065ab2d mov ecx, eax
0065ab2f call 0x4f8940
0065ab34 test al, al
0065ab36 je 0x65abb6
0065ab38 mov ecx, dword ptr [0xc71678]
0065ab3e call 0x417860
0065ab43 mov ecx, eax
0065ab45 call 0x9bea40
0065ab4a cvttss2si eax, xmm0
0065ab4e mov ecx, 0x43
0065ab53 mov dword ptr [ebp - 0x468], 0x32
0065ab5d lea edx, [ebp - 0x4c8]
0065ab63 sub ecx, eax
0065ab65 mov dword ptr [ebp - 0x4c8], ecx
0065ab6b lea ecx, [ebp - 0x468]
0065ab71 call 0x41cb80
0065ab76 mov ecx, dword ptr [eax]
0065ab78 call 0x67f010
0065ab7d test eax, eax
0065ab7f jne 0x65abb6
0065ab81 cmp byte ptr [edi + 0x173], al
0065ab87 jne 0x65abb6
0065ab89 lea eax, [edi + 0x33c]
0065ab8f push eax
0065ab90 lea ecx, [edi + 0x460]
0065ab96 call 0x7dd3b0
0065ab9b push 0
0065ab9d push 0x20
0065ab9f mov ecx, edi
0065aba1 call 0x4173e0
0065aba6 push 0xc7b640
0065abab lea ecx, [edi + 0x360]
0065abb1 call 0x7dd3b0
0065abb6 mov ecx, dword ptr [edi + 0x43c]
0065abbc xor eax, eax
0065abbe and ecx, 0x2000000
0065abc4 or eax, ecx
0065abc6 je 0x65ac58
0065abcc mov dword ptr [edi + 0x188], 0
0065abd6 add edi, 0x48
0065abd9 mov ecx, edi
0065abdb call 0x407410
0065abe0 mov ecx, edi
0065abe2 mov esi, eax
0065abe4 call 0x407410
0065abe9 mov ecx, eax
0065abeb call 0x407270
0065abf0 mov eax, dword ptr [ebp - 0x3b8]
0065abf6 push ecx
0065abf7 mov ecx, esi
0065abf9 movss xmm0, dword ptr [eax]
0065abfd mulss xmm0, dword ptr [0xbaa120]
0065ac05 movss dword ptr [ebp - 0x3b8], xmm0
0065ac0d fsub dword ptr [ebp - 0x3b8]
0065ac13 fstp dword ptr [ebp - 0x3b8]
0065ac19 movss xmm0, dword ptr [ebp - 0x3b8]
0065ac21 movss dword ptr [esp], xmm0
0065ac26 call 0x407280
0065ac2b mov ecx, edi
0065ac2d call 0x407410
0065ac32 mov ecx, eax
0065ac34 call 0x407270
0065ac39 mov edi, dword ptr [ebp - 0x340]
0065ac3f xorps xmm0, xmm0
0065ac42 fstp dword ptr [ebp - 0x3b8]
0065ac48 comiss xmm0, dword ptr [ebp - 0x3b8]
0065ac4f jb 0x65ac58
0065ac51 mov eax, dword ptr [edi]
0065ac53 mov ecx, edi
0065ac55 call dword ptr [eax + 0x28]
0065ac58 mov ecx, dword ptr [edi + 0x43c]
0065ac5e xor eax, eax
0065ac60 and ecx, 0x100
0065ac66 or eax, ecx
0065ac68 je 0x65acd8
0065ac6a movss xmm2, dword ptr [0xbaa198]
0065ac72 xor cl, cl
0065ac74 movss xmm1, dword ptr [0xbaae30]
0065ac7c movss xmm0, dword ptr [edi + 0x410]
0065ac84 call 0xa155c0
0065ac89 movss dword ptr [edi + 0x410], xmm0
0065ac91 movss xmm0, dword ptr [edi + 0x3a4]
0065ac99 mulss xmm0, dword ptr [0xbaa198]
0065aca1 mov dword ptr [edi + 0x414], 0
0065acab call 0x417160
0065acb0 cmp dword ptr [edi + 0x3bc], 0
0065acb7 mulss xmm0, dword ptr [0xbaa630]
0065acbf addss xmm0, dword ptr [edi + 0x410]
0065acc7 movss dword ptr [edi + 0x350], xmm0
0065accf jne 0x65acd8
0065acd1 mov ecx, edi
0065acd3 call 0x444c60
0065acd8 mov ecx, dword ptr [0xc71690]
0065acde push edi
0065acdf call 0x862590
0065ace4 mov ecx, dword ptr [ebp - 0xc]
0065ace7 mov dword ptr fs:[0], ecx
0065acee pop ecx
0065acef pop edi
0065acf0 pop esi
0065acf1 mov ecx, dword ptr [ebp - 0x14]
0065acf4 xor ecx, ebp
0065acf6 call 0xaef12b
0065acfb mov esp, ebp
0065acfd pop ebp
0065acfe mov esp, ebx
0065ad00 pop ebx
0065ad01 ret 
0065ad02 nop 
0065ad04 out dx, eax
0065ad05 mov dword ptr [ebp], esp
0065ad08 jp 0x8a94ad73
0065ad0e add byte ptr gs:[edi - 0x76], cl
0065ad12 add byte ptr gs:[esi - 0x76], dh
0065ad16 add byte ptr gs:[ebp - 0x33ff9a76], bl
0065ad1d mov ah, byte ptr [ebp]
