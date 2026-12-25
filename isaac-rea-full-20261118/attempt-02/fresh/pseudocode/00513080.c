/* Static decompiler output; not original source. Address 0x00513080 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00513080(void)

{
  float *pfVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
  float in_ECX;
  char *pcVar10;
  bool bVar11;
  float fVar12;
  float *pfStack_134;
  undefined1 auStack_124 [4];
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float afStack_e0 [22];
  uint uStack_88;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_124;
  *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.7;
  if (0 < *(int *)((int)in_ECX + 0xba0)) {
    *(int *)((int)in_ECX + 0xba0) =
         ((int)*(float *)((int)in_ECX + 0x3a0) - (int)*(float *)((int)in_ECX + 0x3a4)) +
         *(int *)((int)in_ECX + 0xba0);
    if (*(int *)((int)in_ECX + 0xf1c) == -1) {
      *(float *)((int)in_ECX + 0xf20) = DAT_00c7b640;
      fVar12 = DAT_00c7b644;
    }
    else {
      pfStack_134 = &local_118;
      FUN_006d85a0();
      if ((local_118 == DAT_00c7b640) && (local_114 == DAT_00c7b644)) goto LAB_0051314c;
      *(float *)((int)in_ECX + 0xf20) = local_118;
      fVar12 = local_114;
    }
    *(float *)((int)in_ECX + 0xf24) = fVar12;
  }
LAB_0051314c:
  if (*(int *)((int)in_ECX + 0xba0) < 1) {
    pfStack_134 = (float *)0x7;
    cVar4 = FUN_006cae60(0);
    if (cVar4 != '\0') {
      if ((*(int *)(DAT_00c71678 + 0x269c8) == 1) || (*(int *)(DAT_00c71678 + 0x269c8) == 3)) {
        bVar2 = 1;
      }
      else {
        bVar2 = 0;
      }
      pfStack_134 = (float *)0x0;
      *(uint *)((int)in_ECX + 0xba0) = (-(uint)bVar2 & 0xfffffff2) + 0x1c;
      FUN_0040a380("Attack");
      if (*(int *)((int)in_ECX + 0xf1c) == -1) {
        *(float *)((int)in_ECX + 0xf20) = DAT_00c7b640;
        fVar12 = DAT_00c7b644;
      }
      else {
        pfStack_134 = &local_118;
        FUN_006d85a0();
        *(float *)((int)in_ECX + 0xf20) = local_118;
        fVar12 = local_114;
      }
      *(float *)((int)in_ECX + 0xf24) = fVar12;
    }
  }
  if (*(int *)((int)in_ECX + 0x7c) != 0) {
    pfStack_134 = (float *)0xb1d2dc;
    cVar4 = FUN_0040add0();
    if (cVar4 != '\0') {
      pfStack_134 = (float *)0x51322c;
      iVar5 = FUN_006be840();
      local_110 = *(float *)(iVar5 + 0x33c) - *(float *)((int)in_ECX + 0x33c);
      local_114 = *(float *)(iVar5 + 0x340) - *(float *)((int)in_ECX + 0x340);
      if ((*(int *)((int)in_ECX + 0xf1c) != -1) &&
         ((*(float *)((int)in_ECX + 0xf20) != DAT_00c7b640 ||
          (*(float *)((int)in_ECX + 0xf24) != DAT_00c7b644)))) {
        local_114 = *(float *)((int)in_ECX + 0xf24);
        local_110 = *(float *)((int)in_ECX + 0xf20);
      }
      if ((*(int *)(DAT_00c71678 + 0x269c8) == 1) || (*(int *)(DAT_00c71678 + 0x269c8) == 3)) {
        local_11c = 10.0;
      }
      else {
        local_11c = 7.0;
      }
      fVar12 = local_114 * local_114 + local_110 * local_110;
      pfStack_134 = (float *)0x5132fd;
      local_120 = local_114;
      local_118 = local_110;
      FUN_00435a50();
      if (0.0 < fVar12) {
        local_114 = (local_11c / fVar12) * local_120;
        local_118 = (local_11c / fVar12) * local_110;
      }
      pfStack_134 = (float *)0x513336;
      uVar6 = FUN_00407170();
      pfStack_134 = (float *)0x51333d;
      pfStack_134 = (float *)FUN_006eef60();
      piVar7 = (int *)FUN_00428b20(1000,2,(float *)((int)in_ECX + 0x33c),&DAT_00c7b640,0,5);
      pfStack_134 = (float *)0x1;
      (**(code **)(*piVar7 + 0x3c))(uVar6,0xffffffff,0xff,0);
      pfVar1 = (float *)(piVar7 + 0xef);
      piVar7[0x37] = 0;
      piVar7[0x38] = -0x3ee00000;
      piVar7[0xd6] = 0x3f800000;
      if (*pfVar1 != 0.0) {
        pfStack_134 = pfVar1;
        FUN_004cf210(&pfStack_134);
      }
      *pfVar1 = in_ECX;
      FUN_004cdcf0(pfVar1);
      fVar12 = *(float *)((int)in_ECX + 0x33c);
      piVar7[0x11b] = (int)((float)piVar7[0xd0] - *(float *)((int)in_ECX + 0x340));
      piVar7[0x11a] = (int)((float)piVar7[0xcf] - fVar12);
      *(undefined1 *)(piVar7 + 0x52) = 1;
      local_120 = 1.0;
      local_11c = 1.0;
      local_118 = 1.0;
      local_114 = 0.4;
      *(undefined1 *)(piVar7 + 0x119) = 1;
      uStack_100 = 0x3f19999a;
      uStack_fc = 0x3dcccccd;
      local_110 = 0.0;
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
      uStack_f8 = 0x3dcccccd;
      (**(code **)(*piVar7 + 0x3c))(&local_120,0xffffffff,0xff,0,1);
      pfStack_134 = (float *)0x51344e;
      FUN_0043ef30();
      if (*(int *)((int)in_ECX + 0x28) == 0xf8) {
        uStack_88 = uStack_88 | 1;
        pfStack_134 = (float *)0x1;
        uStack_10c = 0x3f800000;
        uStack_108 = 0x3f800000;
        uStack_104 = 0x3f800000;
        uStack_100 = 0x3f19999a;
        uStack_fc = 0x3f4ccccd;
        uStack_f8 = 0x3e19999a;
        uStack_f4 = 0x3f800000;
        uStack_f0 = 0x3f800000;
        uStack_ec = 0x3e851eb8;
        uStack_e8 = 0x3d4ccccd;
        uStack_e4 = 0x3ecccccd;
        (**(code **)(*piVar7 + 0x3c))(&uStack_10c,0xffffffff,0xff,0);
      }
      pfStack_134 = afStack_e0;
      FUN_006cb2e0((float *)((int)in_ECX + 0x33c),&local_118,0);
      if (*(int *)((int)in_ECX + 0xc64) == 0x12) {
        local_11c = 1.5;
      }
      else if (*(int *)((int)in_ECX + 0xc64) == 0x13) {
        local_11c = 0.5;
      }
      local_120 = 2.0459e-43;
      pfStack_134 = (float *)0x513507;
      FUN_00956780();
      pfStack_134 = (float *)0x0;
      FUN_0092dc30(local_120,0x3f800000,2,0,local_11c);
    }
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
      return;
    }
  }
  pbVar3 = *(byte **)((int)in_ECX + 0x7c);
  if (pbVar3 != (byte *)0x0) {
    pbVar8 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar8 = *(byte **)pbVar3;
    }
    pcVar10 = "Shake";
    do {
      bVar2 = *pbVar8;
      bVar11 = bVar2 < (byte)*pcVar10;
      if (bVar2 != *pcVar10) {
LAB_00513580:
        uVar9 = -(uint)bVar11 | 1;
        goto LAB_00513585;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar8[1];
      bVar11 = bVar2 < (byte)pcVar10[1];
      if (bVar2 != pcVar10[1]) goto LAB_00513580;
      pbVar8 = pbVar8 + 2;
      pcVar10 = pcVar10 + 2;
    } while (bVar2 != 0);
    uVar9 = 0;
LAB_00513585:
    if (uVar9 == 0) {
      if (pbVar3[0x34] == 0) {
        return;
      }
      if (*(char *)((int)in_ECX + 0x8c) != '\0') {
        return;
      }
    }
  }
  pfStack_134 = (float *)0x1;
  cVar4 = FUN_0040a5d0("Shake");
  if (cVar4 != '\0') {
    pfStack_134 = (float *)0x5135b1;
    FUN_0040a1b0();
    *(undefined1 *)((int)in_ECX + 0x8c) = 1;
  }
  return;
}

