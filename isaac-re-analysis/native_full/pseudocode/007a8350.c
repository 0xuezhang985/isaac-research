/* Static decompiler output; not original source. Address 0x007a8350 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007a8350(void)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *in_ECX;
  uint *puVar9;
  char *pcVar10;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  int aiStack_20 [3];
  longlong lStack_14;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  cVar3 = FUN_00771550(0x20,0);
  if (cVar3 != '\0') {
    iVar4 = FUN_007cb6e0(0x20);
    if (((int)(4 / (longlong)iVar4) == 0) ||
       (uVar5 = FUN_006eef60(), (int)((ulonglong)uVar5 % (4 / (longlong)iVar4 & 0xffffffffU)) == 0))
    {
      iVar4 = in_ECX[0x5df];
      puVar9 = (uint *)(iVar4 + 0x200);
      aiStack_20[0] = 0xc;
      aiStack_20[1] = 0x47;
      aiStack_20[2] = 0x79;
      lStack_14 = 0x15600000078;
      local_c = 0x18e;
      uVar5 = *puVar9;
      if (uVar5 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar5 = *puVar9;
        if (uVar5 == 0) {
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar4 + 0x204) & 0x1f) ^ uVar5;
      uVar5 = uVar5 << ((byte)*(undefined4 *)(iVar4 + 0x208) & 0x1f) ^ uVar5;
      uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar4 + 0x20c) & 0x1f) ^ uVar5;
      *puVar9 = uVar5;
      aiStack_20[2] = FUN_0072fd10(aiStack_20[uVar5 % 6]);
      lStack_14 = (ulonglong)*(uint *)(aiStack_20[2] + 0x78) << 0x20;
      local_c = 0;
      FUN_00930220(aiStack_20 + 2,1,1);
    }
  }
  cVar3 = FUN_00771550(0x84,0);
  if (cVar3 != '\0') {
    iVar4 = FUN_007cb6e0(0x84);
    if (((int)(4 / (longlong)iVar4) == 0) ||
       (uVar5 = FUN_006eef60(), (int)((ulonglong)uVar5 % (4 / (longlong)iVar4 & 0xffffffffU)) == 0))
    {
      FUN_007dbba0();
    }
  }
  cVar3 = FUN_00771550(0x99,0);
  if (cVar3 != '\0') {
    iVar4 = FUN_007cb6e0(0x99);
    if (((int)(4 / (longlong)iVar4) == 0) ||
       (uVar5 = FUN_006eef60(), (int)((ulonglong)uVar5 % (4 / (longlong)iVar4 & 0xffffffffU)) == 0))
    {
      FUN_007dbc80();
    }
  }
  cVar3 = FUN_007706e0(0x2a1,0);
  if (cVar3 != '\0') {
    iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
    if ((((iVar4 != 0) && (*(int *)(iVar4 + 0x40) == 1)) &&
        ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0xe ||
         ((*(uint *)(iVar4 + 0x44) >> 0xb & 1) != 0)))) &&
       (cVar3 = FUN_009305f0(0x2a1), cVar3 == '\0')) {
      FUN_009302e0(0x2a1,1,1);
    }
  }
  iVar4 = in_ECX[0x7ee];
  in_ECX[0x7ee] = 0;
  if (iVar4 != 0) {
    iVar6 = FUN_0072fd10(iVar4);
    if (iVar6 != 0) {
      in_ECX[0x55d] = in_ECX[0x55d] | *(uint *)(iVar6 + 0x54);
      *(undefined1 *)(in_ECX + 0x546) = 1;
    }
    FUN_007ad330(iVar4,0);
  }
  cVar3 = FUN_00771550(0xa6,0);
  if (cVar3 != '\0') {
    iVar4 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),0xffffffff);
    if (*(int *)(iVar4 + 0x5c) != 0) {
      lStack_14 = 0x1100000007;
      local_c = 0x15;
      aiStack_20[2] = *(int *)(iVar4 + 0x5c);
      iVar4 = FUN_007cb6e0(0xa6);
      iVar4 = FUN_007e9020((int)(2 / (longlong)iVar4));
      if (iVar4 == 0) {
        FUN_007dbd70(aiStack_20 + 2);
      }
    }
  }
  if ((char)in_ECX[0x4ed] == '\0') {
    cVar3 = FUN_007706e0(0x139,0);
    if ((cVar3 != '\0') && (cVar3 = FUN_009305f0(0x139), cVar3 == '\0')) {
      FUN_009302e0(0x139,1,1);
    }
    cVar3 = FUN_007706e0(0x217,0);
    if ((cVar3 != '\0') && (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 5)) {
      FUN_009302e0(0x139,1,1);
      FUN_009302e0(0x217,1,1);
    }
  }
  else {
    if ((0x4e4 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                      0xfffffffcU)) &&
       (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x4e4), iVar4 != 0)) {
      lStack_14 = (ulonglong)*(uint *)(iVar4 + 0x78) << 0x20;
      local_c = 0;
      aiStack_20[2] = iVar4;
      FUN_009303f0(aiStack_20 + 2,1);
    }
    iVar4 = DAT_00c7169c;
    if (((*(char *)((int)in_ECX + 0x1519) != '\0') || (iVar6 = FUN_00930980(0x139), iVar6 == 0)) ||
       (*(int *)(iVar6 + 4) < 1)) {
      iVar6 = *(int *)(iVar4 + 0x2a404);
      if ((int)(*(int *)(iVar4 + 0x2a408) - iVar6 & 0xfffffffcU) < 0x4e5) {
        FUN_0075d850(0);
      }
      else {
        FUN_0075d850(*(undefined4 *)(iVar6 + 0x4e4));
      }
    }
  }
  cVar3 = FUN_007706e0(299,0);
  if ((cVar3 != '\0') || (iVar4 = FUN_007c7960(), iVar4 == 299)) {
    in_ECX[0x559] = 0;
    local_24 = 0;
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    lStack_14 = 0;
    local_c = 0;
    local_34 = 0x3f800000;
    uStack_30 = 0x3f800000;
    uStack_2c = 0x3f800000;
    uStack_28 = 0x3f800000;
    (**(code **)(*in_ECX + 0x3c))(&local_34,0xffffffff,0xff,0,1);
    if ((*(char *)(*(int *)(DAT_00c71678 + 0x18300) + 1) != '\0') &&
       ((0x4ac < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                      0xfffffffcU) &&
        (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x4ac), iVar4 != 0)))) {
      lStack_14 = (ulonglong)*(uint *)(iVar4 + 0x78) << 0x20;
      local_c = 0;
      aiStack_20[2] = iVar4;
      FUN_00930220(aiStack_20 + 2,1,1);
    }
  }
  cVar3 = FUN_007706e0(0x7a,0);
  if ((cVar3 != '\0') && (cVar3 = FUN_009305f0(0x7a), cVar3 == '\0')) {
    FUN_007ad330(0x7a,0);
    if ((in_ECX[0x4d1] < 2) ||
       ((in_ECX[0x4f0] == 5 &&
        ((in_ECX[0x4d1] < 3 || (cVar3 = FUN_007706e0(0x26b,0), cVar3 != '\0')))))) {
      FUN_009302e0(0x7a,1,1);
    }
  }
  cVar3 = FUN_00771550(0x21,0);
  if ((cVar3 != '\0') && (cVar3 = FUN_009305f0(100), cVar3 == '\0')) {
    iVar6 = FUN_007cb6e0(0x21);
    iVar4 = 1;
    if (iVar6 == 2) {
      iVar4 = 2;
    }
    else if (2 < iVar6) {
      iVar4 = 3;
    }
    if (in_ECX[0x4d1] <= iVar4) {
      FUN_009302e0(100,1,1);
    }
  }
  cVar3 = FUN_007706e0(0x199,0);
  if ((cVar3 != '\0') && (cVar3 = FUN_009305f0(0x199), cVar3 == '\0')) {
    if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
        0x49) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x48);
    }
    FUN_0075d850(uVar7);
    if (in_ECX[0x4d1] < 1) {
      FUN_009302e0(0x199,1,1);
      if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
          0x49) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x48);
      }
      FUN_0075d1d0(uVar7,0);
    }
  }
  cVar3 = FUN_007706e0(0x8e,0);
  if (((cVar3 != '\0') &&
      (0x238 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                    0xfffffffcU))) &&
     (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x238), iVar4 != 0)) {
    lStack_14 = (ulonglong)*(uint *)(iVar4 + 0x78) << 0x20;
    local_c = 0;
    aiStack_20[2] = iVar4;
    FUN_00930220(aiStack_20 + 2,1,1);
  }
  cVar3 = FUN_007706e0(0x197,0);
  if ((cVar3 != '\0') && (cVar3 = FUN_009305f0(0x197), cVar3 == '\0')) {
    if ((0x65c < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                      0xfffffffcU)) &&
       (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x65c), iVar4 != 0)) {
      lStack_14 = (ulonglong)*(uint *)(iVar4 + 0x78) << 0x20;
      local_c = 0;
      aiStack_20[2] = iVar4;
      FUN_00930220(aiStack_20 + 2,1,1);
    }
    if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
        0x45) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x44);
    }
    FUN_0075d1d0(uVar7,0);
    FUN_007c7c60();
  }
  cVar3 = FUN_007706e0(0x19f,0);
  if ((cVar3 != '\0') && (cVar3 = FUN_009305f0(0x19f), cVar3 == '\0')) {
    cVar3 = FUN_006dacd0();
    if (cVar3 == '\0') {
      pcVar10 = "FloatNoGlow";
    }
    else {
      FUN_009302e0(0x19f,1,1);
      pcVar10 = "FloatGlow";
    }
    FUN_0040a380(pcVar10,0);
  }
  cVar3 = FUN_007706e0(0x1ba,0);
  if ((cVar3 != '\0') && (cVar3 = FUN_009305f0(0x1ba), cVar3 == '\0')) {
    cVar3 = FUN_007db360();
    if (cVar3 == '\0') {
      pcVar10 = "FloatNoGlow";
    }
    else {
      FUN_009302e0(0x1ba,1,1);
      pcVar10 = "FloatGlow";
    }
    FUN_0040a380(pcVar10,0);
  }
  iVar4 = 0;
  if ((*(byte *)(in_ECX + 0x7bb) & 0xf0) != 0) {
    do {
      if ((0x4e4 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                        0xfffffffcU)) &&
         (iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x4e4), iVar6 != 0)) {
        lStack_14 = (ulonglong)*(uint *)(iVar6 + 0x78) << 0x20;
        local_c = 0;
        aiStack_20[2] = iVar6;
        FUN_00930220(aiStack_20 + 2,1,1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)(*(byte *)(in_ECX + 0x7bb) >> 4));
  }
  if (*(char *)((int)in_ECX + 0x1519) == '\0') {
    for (piVar8 = (int *)in_ECX[0x543]; piVar8 != (int *)in_ECX[0x544]; piVar8 = piVar8 + 4) {
      if ((*(int *)*piVar8 == 0) && (((int *)*piVar8)[1] == 0x2e)) {
        if ((0x4e4 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                          0xfffffffcU)) &&
           (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x4e4), iVar4 != 0)) {
          lStack_14 = (ulonglong)*(uint *)(iVar4 + 0x78) << 0x20;
          local_c = 0;
          aiStack_20[2] = iVar4;
          FUN_00930220(aiStack_20 + 2,1,1);
        }
        break;
      }
    }
  }
  if ((((in_ECX[0xb] == 0) && (cVar3 = FUN_007706e0(0x1f1,0), cVar3 != '\0')) &&
      (0x7c4 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                    0xfffffffcU))) &&
     (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x7c4), iVar4 != 0)) {
    lStack_14 = (ulonglong)*(uint *)(iVar4 + 0x78) << 0x20;
    local_c = 0;
    aiStack_20[2] = iVar4;
    FUN_00930220(aiStack_20 + 2,1,1);
  }
  cVar3 = FUN_007706e0(0x24c,0);
  if (cVar3 != '\0') {
    if (*(char *)((int)in_ECX + 0x1519) == '\0') {
      for (piVar8 = (int *)in_ECX[0x543]; piVar8 != (int *)in_ECX[0x544]; piVar8 = piVar8 + 4) {
        if ((*(int *)*piVar8 == 0) && (((int *)*piVar8)[1] == 0x38)) goto LAB_007a8d7b;
      }
    }
    if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
        0xe1) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0xe0);
    }
    FUN_0075d850(uVar7);
    if (((-1 < *(int *)(DAT_00c71678 + 0x18314)) &&
        ((*(byte *)(*(int *)(DAT_00c71678 + 0x18314) * 0xb8 + 0x58 + DAT_00c71678) & 1) != 0)) &&
       ((0xe0 < (int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) &
                     0xfffffffcU) &&
        (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0xe0), iVar4 != 0)))) {
      lStack_14 = (ulonglong)*(uint *)(iVar4 + 0x78) << 0x20;
      local_c = 0;
      aiStack_20[2] = iVar4;
      FUN_00930220(aiStack_20 + 2,1,1);
    }
  }
LAB_007a8d7b:
  if (((char)in_ECX[0x80b] == '\0') && (*(char *)((int)in_ECX + 0x20a9) == '\0')) {
    uVar5 = 0;
    iVar4 = in_ECX[0x5cf];
    iVar6 = DAT_00c71678;
    if (in_ECX[0x5d0] - iVar4 >> 2 != 0) {
      do {
        uVar1 = *(uint *)(iVar4 + uVar5 * 4);
        if (iVar6 == 0) {
          if (-1 < (int)uVar1) goto LAB_007a8dea;
        }
        else {
          if ((int)uVar1 < 0) {
            if (((int)uVar1 < 0) &&
               ((int)~uVar1 < *(int *)(iVar6 + 0x6775c) - *(int *)(iVar6 + 0x67758) >> 2)) {
              iVar4 = **(int **)(*(int *)(iVar6 + 0x67758) + ~uVar1 * 4);
            }
            else {
              iVar4 = 0;
            }
          }
          else {
LAB_007a8dea:
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                (int)uVar1) goto LAB_007a8e36;
            iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar1 * 4);
          }
          if (iVar4 != 0) {
            lStack_14 = (ulonglong)*(uint *)(iVar4 + 0x78) << 0x20;
            local_c = 0;
            aiStack_20[2] = iVar4;
            FUN_00930220(aiStack_20 + 2,1,1);
            iVar6 = DAT_00c71678;
          }
        }
LAB_007a8e36:
        uVar5 = uVar5 + 1;
        iVar4 = in_ECX[0x5cf];
      } while (uVar5 < (uint)(in_ECX[0x5d0] - iVar4 >> 2));
    }
  }
  cVar3 = FUN_00771550(0x9a,0);
  if ((cVar3 != '\0') && (*(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x40) == 1)) {
    iVar4 = in_ECX[0x5df];
    puVar9 = (uint *)(iVar4 + 0x9a0);
    uVar5 = *puVar9;
    if (uVar5 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar5 = *puVar9;
      if (uVar5 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar4 + 0x9a4) & 0x1f) ^ uVar5;
    uVar5 = uVar5 << ((byte)*(undefined4 *)(iVar4 + 0x9a8) & 0x1f) ^ uVar5;
    uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar4 + 0x9ac) & 0x1f) ^ uVar5;
    *puVar9 = uVar5;
    iVar4 = FUN_007cb6e0(0x9a);
    if ((int)(uVar5 & 1) < iVar4) {
      iVar4 = in_ECX[0x5df];
      puVar9 = (uint *)(iVar4 + 0xb70);
      uVar5 = *puVar9;
      if (uVar5 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar5 = *puVar9;
        if (uVar5 == 0) {
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar4 + 0xb74) & 0x1f) ^ uVar5;
      uVar5 = uVar5 << ((byte)*(undefined4 *)(iVar4 + 0xb78) & 0x1f) ^ uVar5;
      uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar4 + 0xb7c) & 0x1f) ^ uVar5;
      *puVar9 = uVar5;
      uVar7 = *(undefined4 *)(&DAT_00b1f450 + (uVar5 % 10) * 4);
      FUN_007d41d0(uVar7,3,1);
      FUN_007ab380(uVar7,"UseItem","PlayerPickupSparkle");
      FUN_00956780();
      FUN_0092dc30(0xfc,0x3f800000,2,0,0x3f800000,0);
    }
  }
  *(bool *)(in_ECX + 0x4ed) = 1 < *(byte *)(in_ECX + 0x4ed);
  return;
}

