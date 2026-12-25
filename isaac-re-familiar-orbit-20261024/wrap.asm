499d20: push ebp
499d21: mov ebp, esp
499d23: and esp, 0xfffffff8
499d26: sub esp, 8
499d29: cvtss2sd xmm0, xmm0
499d2d: movsd qword ptr [esp], xmm0
499d32: xorps xmm0, xmm0
499d35: fld qword ptr [esp]
499d38: cvtss2sd xmm0, xmm1
499d3c: movsd qword ptr [esp], xmm0
499d41: fld qword ptr [esp]
499d44: call 0xaf08c9
499d49: fstp qword ptr [esp]
499d4c: movsd xmm0, qword ptr [esp]
499d51: cvtpd2ps xmm0, xmm0
499d55: mov esp, ebp
499d57: pop ebp
499d58: ret 
