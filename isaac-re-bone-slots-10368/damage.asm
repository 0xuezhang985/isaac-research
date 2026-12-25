776ed0 sbb ecx, ebx
776ed2 dec dword ptr [ebx - 0x38e987f3]
776ed8 add al, ch
776eda push edx
776edb salc 
776edc retf 0x8bff
776edf enter -0x4418, 0x54
776ee3 leave 
776ee4 dec dword ptr [ebx - 0x38e987f3]
776eea add byte ptr [eax - 0x18], dl
776eed pop edi
776eee int 0xfd
776ef0 dec dword ptr [ebx - 0x38e987f3]
776ef6 add byte ptr [edx + 2], ch
776ef9 call 0x431760
776efe test al, al
776f00 mov eax, dword ptr fs:[0x2c]
776f06 mov dword ptr [ebp - 0xfc], eax
776f0c je 0x776f1d
776f0e mov dword ptr [ebp - 0x100], 0
776f18 jmp 0x777e42
776f1d cmp dword ptr [ebp - 0x100], 0
776f24 jle 0x777e42
776f2a mov ecx, dword ptr [0xc71678]
776f30 call 0x417850
776f35 mov ecx, eax
776f37 call 0x429550
776f3c test al, al
776f3e jne 0x777835
776f44 mov eax, dword ptr [edi + 0x134c]
776f4a lea esi, [edi + 0x134c]
776f50 inc eax
776f51 lea edx, [edi + 0x1340]
776f57 sar eax, 1
776f59 lea ecx, [edi + 0x1344]
776f5f add eax, dword ptr [edi + 0x1d88]
776f65 mov dword ptr [ebp - 0x2c], eax
776f68 call 0x41cb60
776f6d mov eax, dword ptr [eax]
776f6f inc eax
776f70 sar eax, 1
776f72 mov dword ptr [ebp - 0x14], eax
776f75 mov eax, dword ptr [ebp - 0x120]
776f7b and eax, 0x20
776f7e mov dword ptr [ebp - 0x130], eax
776f84 or eax, 0
776f87 jne 0x777036
776f8d push eax
776f8e push 0x6b
776f90 mov ecx, edi
776f92 call 0x771550
776f97 test al, al
776f99 jne 0x777036
776f9f mov eax, dword ptr [edi + 0x1344]
776fa5 mov edx, dword ptr [ebp - 0x100]
776fab mov byte ptr [ebp - 0x103], 0
776fb2 mov dword ptr [ebp - 0x108], eax
776fb8 mov eax, dword ptr [esi]
776fba mov ecx, dword ptr [esi]
776fbc mov dword ptr [ebp - 0x118], ecx
776fc2 mov ecx, dword ptr [edi + 0x1d88]
776fc8 lea edi, [eax + 1]
776fcb mov byte ptr [ebp - 0x101], 0
776fd2 sar edi, 1
776fd4 add edi, ecx
776fd6 mov dword ptr [ebp - 0x138], edi
776fdc mov edi, eax
776fde mov eax, dword ptr [ebp - 0x108]
776fe4 mov dword ptr [ebp - 0x114], edi
776fea mov edi, dword ptr [ebp - 0x12c]
776ff0 test ecx, ecx
776ff2 jle 0x7770bc
776ff8 mov esi, dword ptr [ebp - 0x138]
776ffe sub esi, 1
777001 mov dword ptr [ebp - 0x114], 0
77700b js 0x77706a
77700d nop dword ptr [eax]
777010 push esi
777011 mov ecx, edi
777013 call 0x7caaa0
777018 test al, al
77701a jne 0x77706a
77701c mov eax, dword ptr [ebp - 0x114]
777022 test eax, eax
777024 jne 0x77705c
777026 test byte ptr [edi + 0x134c], 1
77702d je 0x77705c
77702f mov eax, 1
777034 jmp 0x77705f
777036 mov eax, dword ptr [edi + 0x1344]
77703c mov edx, dword ptr [ebp - 0x100]
777042 mov dword ptr [ebp - 0x108], eax
777048 cmp eax, edx
77704a jl 0x776fab
777050 mov byte ptr [ebp - 0x103], 1
777057 jmp 0x776fb8
77705c add eax, 2
77705f sub esi, 1
777062 mov dword ptr [ebp - 0x114], eax
777068 jns 0x777010
77706a lea esi, [edi + 0x134c]
777070 mov edx, esi
777072 lea ecx, [ebp - 0x114]
777078 call 0x41cb60
77707d mov ecx, dword ptr [edi + 0x1d88]
777083 mov edx, dword ptr [edi + 0x1344]
777089 mov dword ptr [ebp - 0x108], edx
77708f mov eax, dword ptr [eax]
777091 mov dword ptr [ebp - 0x118], eax
777097 mov dword ptr [ebp - 0x114], eax
77709d mov eax, dword ptr [edi + 0x1340]
7770a3 lea eax, [eax + ecx*2]
7770a6 dec eax
7770a7 cmp edx, eax
7770a9 mov edx, dword ptr [ebp - 0x100]
7770af mov eax, dword ptr [ebp - 0x108]
7770b5 setge byte ptr [ebp - 0x101]
7770bc cmp dword ptr [ebp - 0x118], 0
7770c3 jle 0x7771db
7770c9 cmp byte ptr [ebp - 0x103], 0
7770d0 jne 0x7771db
7770d6 lea edx, [ebp - 0x114]
7770dc lea ecx, [ebp - 0x100]
7770e2 call 0x41cb60
7770e7 mov esi, dword ptr [esi]
7770e9 mov ecx, dword ptr [eax]
7770eb mov eax, esi
7770ed sub eax, ecx
7770ef mov dword ptr [ebp - 0x100], ecx
7770f5 cmp esi, eax
7770f7 jle 0x77715e
7770f9 nop dword ptr [eax]
777100 push esi
777101 mov ecx, edi
777103 call 0x759220
777108 test al, al
77710a je 0x777147
77710c push esi
77710d mov ecx, edi
77710f call 0x7591e0
777114 push 0
777116 push -1
777118 push 9
77711a push 0x23
77711c lea eax, [ebp - 0x106]
777122 mov ecx, edi
777124 push eax
777125 call 0x5b39d0
77712a movss xmm2, dword ptr [0xbaa454]
777132 push ecx
777133 mov dword ptr [esp], 0x3f800000
77713a mov ecx, edi
77713c push 0
77713e push 2
777140 push 0x50
777142 call 0x6b6470
777147 mov edx, dword ptr [edi + 0x134c]
77714d dec esi
77714e mov ecx, dword ptr [ebp - 0x100]
777154 mov eax, edx
777156 sub eax, ecx
777158 cmp esi, eax
77715a jg 0x777100
77715c mov esi, edx
77715e mov eax, dword ptr [edi + 0x1348]
777164 test eax, eax
777166 jle 0x7771b5
777168 cmp dword ptr [edi + 0x1344], 0
77716f jg 0x7771b5
777171 cmp dword ptr [edi + 0x1d88], 0
777178 jg 0x7771b5
77717a sub esi, ecx
77717c test esi, esi
77717e jg 0x7771b5
777180 sub ecx, eax
777182 mov dword ptr [ebp - 0x118], 0
77718c mov dword ptr [ebp - 0x138], ecx
777192 lea edx, [ebp - 0x138]
777198 lea ecx, [ebp - 0x118]
77719e call 0x41cb80
7771a3 mov ecx, dword ptr [eax]
7771a5 mov dword ptr [ebp - 0x100], ecx
7771ab mov dword ptr [edi + 0x1348], 0
7771b5 test ecx, ecx
7771b7 jle 0x77779b
7771bd lea edx, [ebp - 0x100]
7771c3 lea ecx, [edi + 0x134c]
7771c9 call 0x41cb60
7771ce mov eax, dword ptr [eax]
7771d0 sub dword ptr [edi + 0x134c], eax
7771d6 jmp 0x77779b
7771db test ecx, ecx
7771dd jle 0x7774f5
7771e3 cmp byte ptr [ebp - 0x101], 0
7771ea jne 0x7774f5
7771f0 cmp byte ptr [ebp - 0x103], 0
7771f7 jne 0x7774f5
7771fd cmp dword ptr [edi + 0x1348], 0
777204 mov dword ptr [ebp - 0x118], ecx
77720a jle 0x777263
77720c mov dword ptr [ebp - 0x118], ecx
777212 test eax, eax
777214 jg 0x777263
777216 cmp dword ptr [esi], 0
777219 mov eax, ecx
77721b jg 0x777269
77721d cmp ecx, 1
777220 jg 0x777269
777222 sub edx, dword ptr [edi + 0x1348]
777228 lea ecx, [ebp - 0x118]
77722e mov dword ptr [ebp - 0x138], edx
777234 lea edx, [ebp - 0x138]
77723a mov dword ptr [ebp - 0x118], 0
777244 call 0x41cb80
777249 mov edx, dword ptr [eax]
77724b mov eax, dword ptr [edi + 0x1d88]
777251 mov dword ptr [ebp - 0x100], edx
777257 mov dword ptr [edi + 0x1348], 0
777261 jmp 0x777269
777263 mov eax, dword ptr [ebp - 0x118]
777269 test edx, edx
77726b jle 0x77779b
777271 dec eax
777272 mov ecx, edi
777274 mov dword ptr [edi + 0x1d88], eax
77727a call 0x7c9ea0
77727f cmp dword ptr [edi + 0x13c0], 0x10
777286 jne 0x7772bf
777288 mov eax, dword ptr [ebp - 0x148]
77728e or eax, 0
777291 jne 0x7772bf
777293 cmp dword ptr [edi + 0x3bc], eax
777299 jne 0x7772bf
77729b mov ecx, dword ptr [0xc71678]
7772a1 call 0x424530
7772a6 mov ecx, eax
7772a8 call 0x74b5b0
7772ad mov ecx, dword ptr [0xc71678]
7772b3 call 0x407480
7772b8 mov ecx, eax
7772ba call 0x7537c0
7772bf mov ecx, dword ptr [ebp - 0xfc]
7772c5 mov eax, dword ptr [0xc8114c]
7772ca mov ecx, dword ptr [ecx]
7772cc cmp eax, dword ptr [ecx + 0xc]
7772d2 jg 0x77904e
7772d8 movss xmm0, dword ptr [edi + 0x350]
7772e0 movss dword ptr [ebp - 0x148], xmm0
7772e8 call 0x67efe0
7772ed mulss xmm0, dword ptr [0xbaa6fc]
7772f5 lea eax, [edi + 0x33c]
7772fb push 0
7772fd movss xmm1, dword ptr [ebp - 0x148]
777305 push ecx
777306 addss xmm0, dword ptr [0xbaa630]
77730e movss dword ptr [esp], xmm1
777313 push 0xc81150
777318 push ecx
777319 mov ecx, dword ptr [0xc71678]
77731f movss dword ptr [esp], xmm0
777324 push 8
777326 push 0x23
777328 push eax
777329 call 0x703330
77732e call 0x67efe0
777333 mulss xmm0, dword ptr [0xbaa198]
77733b push ecx
77733c movss xmm2, dword ptr [0xbaa354]
777344 mov ecx, edi
777346 addss xmm0, dword ptr [0xbaa454]
77734e movss dword ptr [esp], xmm0
777353 push 0
777355 push 2
777357 push 0x1ce
77735c call 0x6b6470
777361 push 0
777363 push 0x225
777368 mov ecx, edi
77736a call 0x7706e0
77736f test al, al
777371 je 0x77779b
777377 call 0x67efe0
77737c mulss xmm0, dword ptr [0xbaab30]
777384 mov dword ptr [ebp - 0x118], 0
77738e movss dword ptr [ebp - 0x148], xmm0
777396 call 0x6eef60
77739b movd xmm0, dword ptr [ebp - 0x118]
7773a3 mov esi, eax
7773a5 cvtdq2ps xmm0, xmm0
7773a8 push ecx
7773a9 lea eax, [ebp - 0x70]
7773ac divss xmm0, dword ptr [0xbaa81c]
7773b4 addss xmm0, dword ptr [ebp - 0x148]
7773bc mulss xmm0, dword ptr [0xbaab30]
7773c4 movss dword ptr [esp], xmm0
7773c9 push eax
7773ca call 0xa10350
7773cf add esp, 8
7773d2 mov dword ptr [ebp - 0x138], 0x41200000
7773dc lea ecx, [ebp - 0x138]
7773e2 push ecx
7773e3 lea ecx, [ebp - 0x134]
7773e9 push ecx
7773ea mov ecx, eax
7773ec call 0xa104e0
7773f1 mov ecx, dword ptr [0xc71678]
7773f7 push esi
7773f8 push 0
7773fa push edi
7773fb push eax
7773fc lea eax, [edi + 0x33c]
777402 push eax
777403 push 0x1d
777405 push 2
777407 call 0x428b20
77740c push 0
77740e mov ecx, 2
777413 mov esi, eax
777415 call 0x67f010
77741a lea eax, [eax*2 - 1]
777421 push eax
777422 push ecx
777423 mov dword ptr [esp], 0x3f800000
77742a lea eax, [ebp - 0xe8]
777430 push 1
777432 push eax
777433 mov ecx, edi
777435 call 0x7bf6c0
77743a push 0xc348f0
77743f lea edx, [ebp - 0xb0]
777445 lea ecx, [ebp - 0x50]
777448 call 0x435c20
77744d sub esp, 0xc
777450 mov ecx, esp
777452 movups xmm0, xmmword ptr [eax]
777455 movups xmmword ptr [ecx], xmm0
777458 mov ecx, esi
77745a call 0x676150
77745f movss xmm0, dword ptr [ebp - 0x9c]
777467 mulss xmm0, dword ptr [0xbaa4f4]
77746f push ecx
777470 mov ecx, esi
777472 movss dword ptr [esp], xmm0
777477 call 0x676120
77747c movss xmm0, dword ptr [ebp - 0xa0]
777484 mulss xmm0, dword ptr [0xbaa630]
77748c mov eax, dword ptr [esi]
77748e push ecx
77748f mov ecx, esi
777491 addss xmm0, dword ptr [0xbaa884]
777499 movss dword ptr [esp], xmm0
77749e call dword ptr [eax + 0x40]
7774a1 movss xmm0, dword ptr [ebp - 0x98]
7774a9 push ecx
7774aa mov ecx, esi
7774ac movss dword ptr [esp], xmm0
7774b1 call 0x675fc0
7774b6 push edi
7774b7 mov ecx, esi
7774b9 call 0x6a92a0
7774be mov eax, dword ptr [esi]
7774c0 mov ecx, esi
7774c2 call dword ptr [eax + 0xc]
7774c5 mov eax, dword ptr [ebp - 0x118]
7774cb inc eax
7774cc mov dword ptr [ebp - 0x118], eax
7774d2 cmp eax, 0xa
7774d5 jl 0x777396
7774db inc word ptr [edi + 0x1890]
7774e2 mov ecx, edi
7774e4 or dword ptr [edi + 0x1574], 2
7774eb call 0x763570
7774f0 jmp 0x77779b
7774f5 mov eax, dword ptr [edi + 0x1da4]
7774fb test eax, eax
7774fd jle 0x777565
7774ff cmp dword ptr [edi + 0x1348], 0
777506 jg 0x777565
777508 cmp byte ptr [ebp - 0x103], 0
77750f lea ecx, [edi + 0x1da4]
777515 je 0x77754c
777517 add eax, eax
777519 mov dword ptr [ebp - 0x138], 0
777523 sub eax, dword ptr [ebp - 0x108]
777529 lea ecx, [ebp - 0x138]
77752f add eax, edx
777531 lea edx, [ebp - 0x148]
777537 mov dword ptr [ebp - 0x148], eax
77753d call 0x41cb80
777542 mov edx, eax
777544 lea ecx, [edi + 0x1da4]
77754a jmp 0x777552
77754c lea edx, [ebp - 0x100]
777552 call 0x41cb60
777557 mov edx, dword ptr [ebp - 0x100]
77755d add edx, dword ptr [eax]
77755f mov dword ptr [ebp - 0x100], edx
777565 mov ecx, dword ptr [edi + 0x1d88]
77756b test ecx, ecx
77756d jle 0x7775a9
77756f cmp byte ptr [ebp - 0x101], 0
777576 je 0x7775a9
777578 mov eax, dword ptr [edi + 0x1344]
77757e lea edx, [ebp - 0x148]
777584 not eax
777586 lea ecx, [ebp - 0x100]
77758c and eax, 1
77758f inc eax
777590 mov dword ptr [ebp - 0x148], eax
777596 call 0x41cb60
77759b mov ecx, dword ptr [edi + 0x1d88]
7775a1 mov edx, dword ptr [eax]
7775a3 mov dword ptr [ebp - 0x100], edx
7775a9 mov eax, dword ptr [edi + 0x1348]
7775af test eax, eax
7775b1 jle 0x777601
7775b3 mov edi, dword ptr [ebp - 0x130]
7775b9 or edi, 0
7775bc mov edi, dword ptr [ebp - 0x12c]
7775c2 je 0x7775e7
7775c4 mov eax, dword ptr [esi]
7775c6 add eax, ecx
7775c8 xor ecx, ecx
7775ca test eax, eax
7775cc mov eax, dword ptr [edi + 0x1344]
7775d2 setle cl
7775d5 sub eax, ecx
7775d7 sub eax, dword ptr [edi + 0x1da4]
7775dd cmp edx, eax
7775df jle 0x777601
7775e1 mov eax, dword ptr [edi + 0x1348]
7775e7 sub edx, eax
7775e9 mov dword ptr [edi + 0x1348], 0
7775f3 mov eax, 0
7775f8 cmovs edx, eax
7775fb mov dword ptr [ebp - 0x100], edx
777601 mov ecx, dword ptr [edi + 0x1da4]
777607 mov byte ptr [ebp - 0x102], 1
77760e movzx esi, byte ptr [ebp - 0x102]
777615 mov dword ptr [ebp - 0x148], 0
77761f lea eax, [ecx + ecx]
777622 cmp edx, eax
777624 cmovle esi, dword ptr [ebp - 0x148]
77762b cmp byte ptr [ebp - 0x103], 0
777632 mov dword ptr [ebp - 0x6c], esi
777635 je 0x777699
777637 sub eax, dword ptr [edi + 0x1344]
77763d lea esi, [edi + 0x1344]
777643 add eax, edx
777645 mov dword ptr [ebp - 0x138], 0
77764f lea edx, [ebp - 0x148]
777655 mov dword ptr [ebp - 0x148], eax
77765b lea ecx, [ebp - 0x138]
777661 call 0x41cb80
777666 mov ecx, dword ptr [edi + 0x1da4]
77766c mov eax, dword ptr [eax]
77766e inc eax
77766f mov dword ptr [ebp - 0x130], 0
777679 cdq 
77767a sub eax, edx
77767c lea edx, [ebp - 0x118]
777682 sar eax, 1
777684 sub ecx, eax
777686 mov dword ptr [ebp - 0x118], ecx
77768c lea ecx, [ebp - 0x130]
777692 call 0x41cb80
777697 jmp 0x7776ca
777699 lea eax, [edx + 1]
77769c mov dword ptr [ebp - 0x108], 0
7776a6 cdq 
7776a7 sub eax, edx
7776a9 lea edx, [ebp - 0x12c]
7776af sar eax, 1
7776b1 sub ecx, eax
7776b3 mov dword ptr [ebp - 0x12c], ecx
7776b9 lea ecx, [ebp - 0x108]
7776bf call 0x41cb80
7776c4 lea esi, [edi + 0x1344]
7776ca mov eax, dword ptr [eax]
7776cc mov ecx, edi
7776ce mov dword ptr [edi + 0x1da4], eax
7776d4 mov eax, dword ptr [ebp - 0x100]
7776da push 0
7776dc push 0
7776de neg eax
7776e0 push eax
7776e1 call 0x758a70
7776e6 cmp byte ptr [ebp - 0x6c], 0
7776ea je 0x77779b
7776f0 mov ecx, dword ptr [edi + 0x13c0]
7776f6 cmp ecx, 0xe
7776f9 je 0x77779b
7776ff cmp ecx, 0x21
777702 je 0x77779b
777708 cmp dword ptr [edi + 0x3bc], 0
77770f jne 0x77779b
777715 cmp byte ptr [ebp - 0x10d], 0
77771c je 0x77779b
77771e cmp dword ptr [ebp - 0x100], 0
777725 jle 0x77779b
777727 mov eax, dword ptr [esi]
777729 cmp eax, dword ptr [edi + 0x1340]
77772f jge 0x77779b
777731 cmp ecx, 0x16
777734 jne 0x777741
777736 mov ecx, edi
777738 call 0x7d4320
77773d cmp dword ptr [esi], eax
77773f jge 0x77779b
777741 push 0x6b
777743 mov ecx, edi
777745 xor esi, esi
777747 call 0x7cb6e0
77774c cmp eax, 2
77774f jne 0x777756
777751 lea esi, [eax + 0x17]
777754 jmp 0x777761
777756 cmp eax, 3
777759 mov eax, 0x32
77775e cmovge esi, eax
777761 push 0x6b
777763 mov ecx, edi
777765 call 0x65cf80
77776a push 0x64
77776c mov ecx, eax
77776e call 0x7e9020
777773 cmp eax, esi
777775 jb 0x77779b
777777 mov ecx, dword ptr [0xc71678]
77777d call 0x424530
777782 mov ecx, eax
777784 call 0x74b5b0
777789 mov ecx, dword ptr [0xc71678]
77778f call 0x407480
777794 mov ecx, eax
777796 call 0x7537c0
77779b mov ecx, edi
77779d call 0x7ce420
7777a2 mov esi, dword ptr [edi + 0x134c]
7777a8 lea edx, [edi + 0x1340]
7777ae inc esi
7777af lea ecx, [edi + 0x1344]
7777b5 sar esi, 1
7777b7 add esi, dword ptr [edi + 0x1d88]
7777bd call 0x41cb60
7777c2 mov ecx, dword ptr [edi + 0x194c]
7777c8 mov edx, dword ptr [ebp - 0x2c]
7777cb mov dword ptr [ebp - 0x148], ecx
7777d1 mov eax, dword ptr [eax]
7777d3 inc eax
7777d4 sar eax, 1
7777d6 mov dword ptr [ebp - 0x6c], eax
7777d9 mov eax, ecx
7777db cmp edx, esi
7777dd jle 0x7777f6
7777df nop 
7777e0 mov eax, ecx
7777e2 test ecx, ecx
7777e4 jle 0x7777f6
7777e6 dec edx
7777e7 lea eax, [ecx - 1]
7777ea mov dword ptr [edi + 0x194c], eax
7777f0 mov ecx, eax
7777f2 cmp edx, esi
7777f4 jg 0x7777e0
7777f6 mov edx, dword ptr [ebp - 0x6c]
7777f9 mov esi, dword ptr [ebp - 0x14]
7777fc cmp esi, edx
7777fe jle 0x777818
777800 mov ecx, eax
777802 mov eax, ecx
777804 test ecx, ecx
777806 jle 0x777818
777808 dec esi
777809 lea eax, [ecx - 1]
77780c mov dword ptr [edi + 0x194c], eax
777812 mov ecx, eax
777814 cmp esi, edx
777816 jg 0x777802
777818 mov ecx, dword ptr [ebp - 0x148]
77781e cmp eax, ecx
777820 jge 0x777e42
777826 sub ecx, eax
777828 push ecx
777829 mov ecx, edi
77782b call 0x7ca2d0
777830 jmp 0x777e42
777835 mov ecx, dword ptr [0xc71678]
77783b call 0x407480
777840 mov ecx, eax
777842 call 0x4360d0
777847 push 0x1de
77784c mov ecx, eax
77784e call 0x9305f0
777853 mov esi, dword ptr [ebp - 0x128]
777859 test al, al
77785b je 0x7778ba
77785d mov ecx, dword ptr [esi + 0x24]
777860 test ecx, ecx
777862 je 0x7778ba
777864 call 0x6a9140
777869 mov dword ptr [ebp - 0x14], eax
77786c test eax, eax
77786e je 0x7778ba
777870 cmp word ptr [eax + 0x2ed2], 0
777878 jbe 0x7778ba
77787a mov ecx, dword ptr [0xc71678]
777880 call 0x407480
777885 mov ecx, eax
777887 call 0x4360d0
77788c push 1
77788e push 0x1de
777893 mov ecx, eax
777895 call 0x9304a0
77789a mov ecx, dword ptr [0xc71678]
7778a0 call 0x407480
7778a5 push 0
7778a7 mov ecx, eax
7778a9 call 0x821940
7778ae mov eax, dword ptr [ebp - 0x14]
7778b1 xor ecx, ecx
7778b3 mov word ptr [eax + 0x2ed2], cx
7778ba push 0x100000
7778bf push 0
7778c1 mov ecx, edi
7778c3 call 0x417430
7778c8 test al, al
7778ca je 0x777904
7778cc mov ecx, dword ptr [esi + 0x24]
7778cf test ecx, ecx
7778d1 je 0x777904
7778d3 push dword ptr [edi + 0x2dc]
7778d9 call 0x6a8fa0
7778de test al, al