0041a790 push ebp
0041a791 mov ebp, esp
0041a793 push -1
0041a795 push 0xaf15be
0041a79a mov eax, dword ptr fs:[0]
0041a7a0 push eax
0041a7a1 sub esp, 0x30
0041a7a4 push ebx
0041a7a5 push esi
0041a7a6 push edi
0041a7a7 mov eax, dword ptr [0xbf93b4]
0041a7ac xor eax, ebp
0041a7ae push eax
0041a7af lea eax, [ebp - 0xc]
0041a7b2 mov dword ptr fs:[0], eax
0041a7b8 movss dword ptr [ebp - 0x14], xmm3
0041a7bd mov dword ptr [ebp - 0x28], ecx
0041a7c0 mov dword ptr [ebp - 4], 0
0041a7c7 mov dword ptr [ebp - 0x30], 0
0041a7ce call 0xa68490
0041a7d3 mov ecx, edx
0041a7d5 movss xmm0, dword ptr [ebp - 0x14]
0041a7da mov edi, eax
0041a7dc mov dword ptr [ebp - 0x18], ecx
0041a7df mov ebx, 0xd7b634db
0041a7e4 movss dword ptr [ebp - 0x2c], xmm0
0041a7e9 mul ebx
0041a7eb mov esi, edx
0041a7ed mov dword ptr [ebp - 0x24], eax
0041a7f0 mov eax, edi
0041a7f2 mov edx, 0x431bde82
0041a7f7 mul edx
0041a7f9 mov edi, eax
0041a7fb mov dword ptr [ebp - 0x20], edx
0041a7fe mov eax, ecx
0041a800 mul ebx
0041a802 mov ecx, eax
0041a804 mov ebx, edx
0041a806 mov eax, dword ptr [ebp - 0x18]
0041a809 mov edx, 0x431bde82
0041a80e mul edx
0041a810 add ecx, esi
0041a812 mov esi, dword ptr [ebp + 0xc]
0041a815 mov dword ptr [ebp - 0x18], eax
0041a818 adc ebx, 0
0041a81b add edi, ecx
0041a81d mov ecx, dword ptr [ebp - 0x20]
0041a820 adc ecx, 0
0041a823 mov dword ptr [ebp - 0x3c], edi
0041a826 xor eax, eax
0041a828 add ebx, ecx
0041a82a mov ecx, dword ptr [ebp - 0x18]
0041a82d adc eax, eax
0041a82f add ecx, ebx
0041a831 mov ebx, dword ptr [ebp - 0x28]
0041a834 adc edx, eax
0041a836 movss dword ptr [ebp - 0x28], xmm0
0041a83b mov eax, dword ptr [ebp + 0x10]
0041a83e shrd ecx, edx, 0x12
0041a842 mov dword ptr [ebx + 0x7c], 0
0041a849 lea edi, [ebx + 0x70]
0041a84c shr edx, 0x12
0041a84f mov dword ptr [ebp - 0x18], ecx
0041a852 mov dword ptr [ebp - 0x20], edx
0041a855 test al, 1
0041a857 je 0x41a869
0041a859 mov ecx, dword ptr [ebx]
0041a85b lea eax, [ebp - 0x2c]
0041a85e push eax
0041a85f push esi
0041a860 push edi
0041a861 call 0x41c490
0041a866 mov eax, dword ptr [ebp + 0x10]
0041a869 test al, 4
0041a86b je 0x41a87e
0041a86d mov ecx, dword ptr [ebx + 4]
0041a870 lea eax, [ebp - 0x2c]
0041a873 push eax
0041a874 push esi
0041a875 push edi
0041a876 call 0x41c490
0041a87b mov eax, dword ptr [ebp + 0x10]
0041a87e test al, 8
0041a880 je 0x41a893
0041a882 mov ecx, dword ptr [ebx + 8]
0041a885 lea eax, [ebp - 0x2c]
0041a888 push eax
0041a889 push esi
0041a88a push edi
0041a88b call 0x41c490
0041a890 mov eax, dword ptr [ebp + 0x10]
0041a893 test al, 2
0041a895 je 0x41a8a8
0041a897 mov ecx, dword ptr [ebx + 0xc]
0041a89a lea eax, [ebp - 0x2c]
0041a89d push eax
0041a89e push esi
0041a89f push edi
0041a8a0 call 0x41c490
0041a8a5 mov eax, dword ptr [ebp + 0x10]
0041a8a8 test al, 0x10
0041a8aa je 0x41a8bd
0041a8ac mov ecx, dword ptr [ebx + 0x10]
0041a8af lea eax, [ebp - 0x2c]
0041a8b2 push eax
0041a8b3 push esi
0041a8b4 push edi
0041a8b5 call 0x41c490
0041a8ba mov eax, dword ptr [ebp + 0x10]
0041a8bd test al, 0x20
0041a8bf je 0x41a94f
0041a8c5 mov esi, dword ptr [0xc71678]
0041a8cb xor edi, edi
0041a8cd add esi, 0x1baa8
0041a8d3 mov eax, dword ptr [esi + 4]
0041a8d6 sub eax, dword ptr [esi]
0041a8d8 sar eax, 2
0041a8db test eax, eax
0041a8dd je 0x41a94f
0041a8df nop 
0041a8e0 mov ecx, dword ptr [esi + 4]
0041a8e3 mov eax, ecx
0041a8e5 sub eax, dword ptr [esi]
0041a8e7 sar eax, 2
0041a8ea test eax, eax
0041a8ec jne 0x41a900
0041a8ee push 0xb7e6bc
0041a8f3 push 0x10
0041a8f5 call 0xa112c0
0041a8fa mov ecx, dword ptr [esi + 4]
0041a8fd add esp, 8
0041a900 mov eax, dword ptr [esi]
0041a902 sub ecx, eax
0041a904 sar ecx, 2
0041a907 cmp edi, ecx
0041a909 jae 0x41a90e
0041a90b lea eax, [eax + edi*4]
0041a90e mov ecx, dword ptr [ebx + 0x7c]
0041a911 mov esi, dword ptr [eax]
0041a913 lea eax, [ecx + 1]
0041a916 cmp eax, dword ptr [ebx + 0x78]
0041a919 jbe 0x41a92d
0041a91b push 0xb1b740
0041a920 push 0x10
0041a922 call 0xa112c0
0041a927 mov ecx, dword ptr [ebx + 0x7c]
0041a92a add esp, 8
0041a92d mov eax, dword ptr [ebx + 0x74]
0041a930 inc edi
0041a931 mov dword ptr [eax + ecx*4], esi
0041a934 mov esi, dword ptr [0xc71678]
0041a93a inc dword ptr [ebx + 0x7c]
0041a93d add esi, 0x1baa8
0041a943 mov eax, dword ptr [esi + 4]
0041a946 sub eax, dword ptr [esi]
0041a948 sar eax, 2
0041a94b cmp edi, eax
0041a94d jb 0x41a8e0
0041a94f movss xmm3, dword ptr [ebp - 0x14]
0041a954 xor esi, esi
0041a956 xor edi, edi
0041a958 cmp dword ptr [ebx + 0x7c], esi
0041a95b jbe 0x41a9c1
0041a95d nop dword ptr [eax]
0041a960 mov eax, dword ptr [ebx + 0x74]
0041a963 movaps xmm2, xmm3
0041a966 mov edx, dword ptr [eax + edi*4]
0041a969 xor eax, eax
0041a96b mov ecx, dword ptr [edx + 0x16c]
0041a971 addss xmm2, dword ptr [edx + 0x370]
0041a979 and ecx, 0x4000
0041a97f or eax, ecx
0041a981 jne 0x41a9bb
0041a983 mov eax, dword ptr [ebp + 0xc]
0041a986 movss xmm0, dword ptr [edx + 0x33c]
0041a98e movss xmm1, dword ptr [edx + 0x340]
0041a996 mulss xmm2, xmm2
0041a99a subss xmm1, dword ptr [eax + 4]
0041a99f subss xmm0, dword ptr [eax]
0041a9a3 mulss xmm1, xmm1
0041a9a7 mulss xmm0, xmm0
0041a9ab addss xmm1, xmm0
0041a9af comiss xmm2, xmm1
0041a9b2 jbe 0x41a9bb
0041a9b4 mov eax, dword ptr [ebx + 0x74]
0041a9b7 mov dword ptr [eax + esi*4], edx
0041a9ba inc esi
0041a9bb inc edi
0041a9bc cmp edi, dword ptr [ebx + 0x7c]
0041a9bf jb 0x41a960
0041a9c1 test byte ptr [ebp + 0x10], 0x40
0041a9c5 mov dword ptr [ebx + 0x7c], esi
0041a9c8 je 0x41aa6c
0041a9ce xor edi, edi
0041a9d0 cmp dword ptr [ebx + 0x6c], edi
0041a9d3 jbe 0x41aa6c
0041a9d9 nop dword ptr [eax]
0041a9e0 mov eax, dword ptr [ebx + 0x64]
0041a9e3 movaps xmm2, xmm3
0041a9e6 mov esi, dword ptr [eax + edi*4]
0041a9e9 xor eax, eax
0041a9eb mov ecx, dword ptr [esi + 0x16c]
0041a9f1 addss xmm2, dword ptr [esi + 0x370]
0041a9f9 and ecx, 0x4000
0041a9ff or eax, ecx
0041aa01 jne 0x41aa5f
0041aa03 mov eax, dword ptr [ebp + 0xc]
0041aa06 movss xmm0, dword ptr [esi + 0x33c]
0041aa0e movss xmm1, dword ptr [esi + 0x340]
0041aa16 mulss xmm2, xmm2
0041aa1a subss xmm1, dword ptr [eax + 4]
0041aa1f subss xmm0, dword ptr [eax]
0041aa23 mulss xmm1, xmm1
0041aa27 mulss xmm0, xmm0
0041aa2b addss xmm1, xmm0
0041aa2f comiss xmm2, xmm1
0041aa32 jbe 0x41aa5f
0041aa34 mov ecx, dword ptr [ebx + 0x7c]
0041aa37 lea eax, [ecx + 1]
0041aa3a cmp eax, dword ptr [ebx + 0x78]
0041aa3d jbe 0x41aa56
0041aa3f push 0xb1b740
0041aa44 push 0x10
0041aa46 call 0xa112c0
0041aa4b mov ecx, dword ptr [ebx + 0x7c]
0041aa4e add esp, 8
0041aa51 movss xmm3, dword ptr [ebp - 0x14]
0041aa56 mov eax, dword ptr [ebx + 0x74]
0041aa59 mov dword ptr [eax + ecx*4], esi
0041aa5c inc dword ptr [ebx + 0x7c]
0041aa5f inc edi
0041aa60 cmp edi, dword ptr [ebx + 0x6c]
0041aa63 jb 0x41a9e0
0041aa69 mov esi, dword ptr [ebx + 0x7c]
0041aa6c push esi
0041aa6d mov esi, dword ptr [ebp + 8]
0041aa70 lea eax, [ebx + 0x80]
0041aa76 push eax
0041aa77 mov ecx, esi
0041aa79 call 0x417540
0041aa7e mov dword ptr [ebp - 4], 0
0041aa85 mov eax, dword ptr [ebx + 0x7c]
0041aa88 mov dword ptr [ebp - 0x30], 1
0041aa8f cmp dword ptr [esi + 8], eax
0041aa92 jae 0x41aaa6
0041aa94 push 0xb1b7c8
0041aa99 push 0x10
0041aa9b call 0xa112c0
0041aaa0 mov eax, dword ptr [ebx + 0x7c]
0041aaa3 add esp, 8
0041aaa6 shl eax, 2
0041aaa9 push eax
0041aaaa push dword ptr [ebx + 0x74]
0041aaad push dword ptr [esi + 4]
0041aab0 call 0xaf05df
0041aab5 mov eax, dword ptr [ebx + 0x7c]
0041aab8 add esp, 0xc
0041aabb mov dword ptr [esi + 0xc], eax
0041aabe call 0xa68490
0041aac3 mov ebx, edx
0041aac5 mov ecx, eax
0041aac7 mov edx, 0xd7b634db
0041aacc mov dword ptr [ebp + 0x10], ebx
0041aacf mul edx
0041aad1 mov edi, 0x431bde82
0041aad6 mov dword ptr [ebp - 0x3c], eax
0041aad9 mov esi, edx
0041aadb mov eax, ecx
0041aadd mov ecx, 0xd7b634db
0041aae2 mul edi
0041aae4 mov edi, eax
0041aae6 mov dword ptr [ebp + 0xc], edx
0041aae9 mov eax, ebx
0041aaeb mul ecx
0041aaed mov ebx, edx
0041aaef mov ecx, eax
0041aaf1 mov eax, dword ptr [ebp + 0x10]
0041aaf4 mov edx, 0x431bde82
0041aaf9 mul edx
0041aafb add ecx, esi
0041aafd mov dword ptr [ebp + 0x10], eax
0041ab00 adc ebx, 0
0041ab03 add edi, ecx
0041ab05 mov ecx, dword ptr [ebp + 0xc]
0041ab08 adc ecx, 0
0041ab0b mov dword ptr [ebp - 0x3c], edi
0041ab0e xor eax, eax
0041ab10 add ebx, ecx
0041ab12 mov ecx, dword ptr [ebp + 0x10]
0041ab15 adc eax, eax
0041ab17 add ecx, ebx
0041ab19 adc edx, eax
0041ab1b mov eax, dword ptr [ebp + 8]
0041ab1e shrd ecx, edx, 0x12
0041ab22 shr edx, 0x12
0041ab25 sub ecx, dword ptr [ebp - 0x18]
0041ab28 sbb edx, dword ptr [ebp - 0x20]
0041ab2b add dword ptr [0xc79c48], ecx
0041ab31 adc dword ptr [0xc79c4c], edx
0041ab37 mov ecx, dword ptr [ebp - 0xc]
0041ab3a mov dword ptr fs:[0], ecx
0041ab41 pop ecx
0041ab42 pop edi
0041ab43 pop esi
0041ab44 pop ebx
0041ab45 mov esp, ebp
0041ab47 pop ebp
0041ab48 ret 0xc
0041ab4b int3 
0041ab4c int3 
0041ab4d int3 
0041ab4e int3 
0041ab4f int3 
0041ab50 push ebp
0041ab51 mov ebp, esp
0041ab53 push -1
0041ab55 push 0xaf15fe
0041ab5a mov eax, dword ptr fs:[0]
0041ab60 push eax
0041ab61 sub esp, 0x48
0041ab64 push ebx
0041ab65 push esi
0041ab66 push edi
0041ab67 mov eax, dword ptr [0xbf93b4]
0041ab6c xor eax, ebp
0041ab6e push eax
0041ab6f lea eax, [ebp - 0xc]
0041ab72 mov dword ptr fs:[0], eax
0041ab78 mov dword ptr [ebp - 0x1c], ecx
0041ab7b mov dword ptr [ebp - 4], 0
0041ab82 mov dword ptr [ebp - 0x24], 0
0041ab89 call 0xa68490
0041ab8e mov edi, eax
0041ab90 mov dword ptr [ebp - 0x28], 0
0041ab97 mov ecx, edx
0041ab99 mov dword ptr [ebp - 0x20], 0
0041aba0 mov ebx, 0xd7b634db
0041aba5 mov dword ptr [ebp - 0x14], ecx
0041aba8 mul ebx
0041abaa mov dword ptr [ebp - 0x2c], eax
0041abad mov esi, edx
0041abaf mov eax, edi
0041abb1 mov edx, 0x431bde82
0041abb6 mul edx
0041abb8 mov edi, eax
0041abba mov dword ptr [ebp - 0x18], edx
0041abbd mov eax, ecx
0041abbf mul ebx
0041abc1 mov ecx, eax
0041abc3 mov ebx, edx
0041abc5 mov eax, dword ptr [ebp - 0x14]
0041abc8 mov edx, 0x431bde82
0041abcd mul edx
0041abcf add ecx, esi
0041abd1 mov dword ptr [ebp - 0x14], eax
0041abd4 adc ebx, 0
0041abd7 add edi, ecx
0041abd9 mov ecx, dword ptr [ebp - 0x18]
0041abdc adc ecx, 0
0041abdf mov dword ptr [ebp - 0x2c], edi
0041abe2 xor eax, eax
0041abe4 mov dword ptr [ebp - 0x2c], 0
0041abeb add ebx, ecx
0041abed mov ecx, dword ptr [ebp - 0x14]
0041abf0 adc eax, eax
0041abf2 add ecx, ebx
0041abf4 mov ebx, dword ptr [ebp - 0x1c]
0041abf7 adc edx, eax
0041abf9 mov dword ptr [ebp - 0x1c], 0
0041ac00 shrd ecx, edx, 0x12
0041ac04 lea eax, [ebp - 0x20]
0041ac07 push eax
0041ac08 lea eax, [ebp - 0x2c]
0041ac0b shr edx, 0x12
0041ac0e mov dword ptr [ebp - 0x14], ecx
0041ac11 mov ecx, dword ptr [ebp + 0xc]
0041ac14 push eax
0041ac15 mov dword ptr [ebp - 0x18], edx
0041ac18 mov dword ptr [ebx + 0x7c], 0
0041ac1f call 0x945400
0041ac24 movss xmm3, dword ptr [ebp - 0x28]
0041ac29 lea esi, [ebx + 0x70]
0041ac2c movss xmm6, dword ptr [ebp - 0x20]
0041ac31 movaps xmm0, xmm3
0041ac34 movss xmm5, dword ptr [ebp - 0x1c]
0041ac39 movaps xmm1, xmm6
0041ac3c movss xmm2, dword ptr [ebp - 0x2c]
0041ac41 addss xmm0, xmm5
0041ac45 movss xmm4, dword ptr [0xbaa2d0]
0041ac4d addss xmm1, xmm2
0041ac51 mov eax, dword ptr [ebp + 0x10]
0041ac54 subss xmm6, xmm2
0041ac58 subss xmm5, xmm3
0041ac5c mulss xmm0, xmm4
0041ac60 mulss xmm1, xmm4
0041ac64 mulss xmm6, xmm4
0041ac68 mulss xmm5, xmm4
0041ac6c movss dword ptr [ebp - 0x2c], xmm1
0041ac71 movss dword ptr [ebp - 0x28], xmm0
0041ac76 movss dword ptr [ebp - 0x20], xmm6
0041ac7b movss dword ptr [ebp - 0x1c], xmm5
0041ac80 test al, 1
0041ac82 je 0x41ac97
0041ac84 mov ecx, dword ptr [ebx]
0041ac86 lea eax, [ebp - 0x20]
0041ac89 push eax
0041ac8a lea eax, [ebp - 0x2c]
0041ac8d push eax
0041ac8e push esi
0041ac8f call 0x41c490
0041ac94 mov eax, dword ptr [ebp + 0x10]
0041ac97 test al, 4
0041ac99 je 0x41acaf
0041ac9b mov ecx, dword ptr [ebx + 4]
0041ac9e lea eax, [ebp - 0x20]
0041aca1 push eax
0041aca2 lea eax, [ebp - 0x2c]
0041aca5 push eax
0041aca6 push esi
0041aca7 call 0x41c490
0041acac mov eax, dword ptr [ebp + 0x10]
0041acaf test al, 8
0041acb1 je 0x41acc7
0041acb3 mov ecx, dword ptr [ebx + 8]
0041acb6 lea eax, [ebp - 0x20]
0041acb9 push eax
0041acba lea eax, [ebp - 0x2c]
0041acbd push eax
0041acbe push esi
0041acbf call 0x41c490
0041acc4 mov eax, dword ptr [ebp + 0x10]
0041acc7 test al, 2
0041acc9 je 0x41acdf
0041accb mov ecx, dword ptr [ebx + 0xc]
0041acce lea eax, [ebp - 0x20]
0041acd1 push eax
0041acd2 lea eax, [ebp - 0x2c]
0041acd5 push eax
0041acd6 push esi
0041acd7 call 0x41c490
0041acdc mov eax, dword ptr [ebp + 0x10]
0041acdf test al, 0x10
0041ace1 je 0x41acf7
0041ace3 mov ecx, dword ptr [ebx + 0x10]
0041ace6 lea eax, [ebp - 0x20]
0041ace9 push eax
0041acea lea eax, [ebp - 0x2c]
0041aced push eax
0041acee push esi
0041acef call 0x41c490
0041acf4 mov eax, dword ptr [ebp + 0x10]
0041acf7 test al, 0x20
0041acf9 je 0x41ad8f
0041acff mov esi, dword ptr [0xc71678]
0041ad05 xor edi, edi
0041ad07 add esi, 0x1baa8
0041ad0d mov eax, dword ptr [esi + 4]
0041ad10 sub eax, dword ptr [esi]
0041ad12 sar eax, 2
0041ad15 test eax, eax
0041ad17 je 0x41ad8f
0041ad19 nop dword ptr [eax]
0041ad20 mov ecx, dword ptr [esi + 4]
0041ad23 mov eax, ecx
0041ad25 sub eax, dword ptr [esi]
0041ad27 sar eax, 2
0041ad2a test eax, eax
0041ad2c jne 0x41ad40
0041ad2e push 0xb7e6bc
0041ad33 push 0x10
0041ad35 call 0xa112c0
0041ad3a mov ecx, dword ptr [esi + 4]
0041ad3d add esp, 8
0041ad40 mov eax, dword ptr [esi]
0041ad42 sub ecx, eax
0041ad44 sar ecx, 2
0041ad47 cmp edi, ecx
0041ad49 jae 0x41ad4e
0041ad4b lea eax, [eax + edi*4]
0041ad4e mov ecx, dword ptr [ebx + 0x7c]
0041ad51 mov esi, dword ptr [eax]
0041ad53 lea eax, [ecx + 1]
0041ad56 cmp eax, dword ptr [ebx + 0x78]
0041ad59 jbe 0x41ad6d
0041ad5b push 0xb1b740
0041ad60 push 0x10
0041ad62 call 0xa112c0
0041ad67 mov ecx, dword ptr [ebx + 0x7c]
0041ad6a add esp, 8
0041ad6d mov eax, dword ptr [ebx + 0x74]
0041ad70 inc edi
0041ad71 mov dword ptr [eax + ecx*4], esi
0041ad74 mov esi, dword ptr [0xc71678]
0041ad7a inc dword ptr [ebx + 0x7c]
0041ad7d add esi, 0x1baa8
0041ad83 mov eax, dword ptr [esi + 4]
0041ad86 sub eax, dword ptr [esi]
0041ad88 sar eax, 2
0041ad8b cmp edi, eax
0041ad8d jb 0x41ad20
0041ad8f xor esi, esi
0041ad91 xor edi, edi
0041ad93 cmp dword ptr [ebx + 0x7c], esi
0041ad96 jbe 0x41adef
0041ad98 nop dword ptr [eax + eax]
0041ada0 mov eax, dword ptr [ebx + 0x74]
0041ada3 lea ecx, [ebp - 0x54]
0041ada6 push 0xc7b640
0041adab push ecx
0041adac mov ecx, dword ptr [eax + esi*4]
0041adaf call 0x6a9ba0
0041adb4 mov eax, dword ptr [ebx + 0x74]
0041adb7 mov eax, dword ptr [eax + esi*4]
0041adba mov ecx, dword ptr [eax + 0x16c]
0041adc0 xor eax, eax
0041adc2 and ecx, 0x4000
0041adc8 or eax, ecx
0041adca jne 0x41ade9
0041adcc mov ecx, dword ptr [ebp + 0xc]
0041adcf lea edx, [ebp - 0x54]
0041add2 push eax
0041add3 call 0x945470
0041add8 add esp, 4
0041addb test al, al
0041addd je 0x41ade9
