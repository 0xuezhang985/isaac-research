/* Static decompiler output; not original source. Address 0x00548720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00548720(void)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int *in_ECX;
  byte *pbVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar11;
  bool bVar12;
  float fVar13;
  int *piVar14;
  int *piVar15;
  float fVar16;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float local_d4;
  int *local_d0;
  int *local_cc;
  byte *local_c8;
  float local_c4;
  undefined1 local_c0 [44];
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  ulonglong local_74;
  undefined4 local_6c;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_ECX[0x2d9] != 0) {
    if (in_ECX[0x2d9] == 4) {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.95);
      pfVar4 = (float *)FUN_006bec40(&local_d4,0);
      local_c8 = (byte *)(pfVar4[1] - (float)in_ECX[0xd0]);
      local_c4 = *pfVar4 - (float)in_ECX[0xcf];
      fVar13 = (float)local_c8 * (float)local_c8 + local_c4 * local_c4;
      FUN_00435a50();
      if (0.0 < fVar13) {
        local_c4 = local_c4 * (1.0 / fVar13);
        local_c8 = (byte *)((float)local_c8 * (1.0 / fVar13));
      }
      if (in_ECX[0x3c7] != -1) {
        pfVar4 = (float *)FUN_006d82d0(&local_d4);
        local_c4 = *pfVar4;
        local_c8 = (byte *)pfVar4[1];
      }
      iVar5 = FUN_006eef60();
      fVar13 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      piVar14 = (int *)(fVar13 + fVar13);
      local_cc = piVar14;
      FUN_0041d540();
      piVar15 = local_cc;
      local_d0 = piVar14;
      FUN_0041d520();
      in_ECX[0xd9] = (int)(((float)piVar15 + (float)piVar15 + (float)local_c8) * 0.15 *
                           (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)(((float)local_d0 + (float)local_d0 + local_c4) * 0.15 *
                           (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
    }
    goto LAB_00548a4b;
  }
  uVar11 = in_ECX[0xfb];
  local_c4 = 2.10195e-44;
  local_d0 = in_ECX + 0x12;
  uStack_ec = 2;
  uStack_e8 = 5;
  if (uVar11 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar11 = uVar11 >> 2 ^ uVar11;
  uVar11 = uVar11 << 5 ^ uVar11;
  uVar11 = uVar11 >> 0xf ^ uVar11;
  local_c8 = (&PTR_DAT_00b614c0)[uVar11 % 6];
  pbVar6 = (byte *)in_ECX[0x1f];
  if (pbVar6 == (byte *)0x0) {
LAB_005489d8:
    cVar3 = FUN_0040a5d0(local_c8,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar10 = local_c8;
    if (0xf < *(uint *)(pbVar6 + 0x14)) {
      pbVar6 = *(byte **)pbVar6;
    }
    do {
      bVar1 = *pbVar6;
      bVar12 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_005489b8:
        uVar7 = -(uint)bVar12 | 1;
        goto LAB_005489bd;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar12 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_005489b8;
      pbVar6 = pbVar6 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_005489bd:
    if ((uVar7 != 0) || ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0'))))
    goto LAB_005489d8;
  }
  in_ECX[0x2d9] = 4;
  if (uVar11 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar11 = uVar11 >> ((byte)uStack_ec & 0x1f) ^ uVar11;
  uVar11 = uVar11 << ((byte)uStack_e8 & 0x1f) ^ uVar11;
  *(byte *)(in_ECX + 0x52) = ~((byte)(uVar11 >> (SUB41(local_c4,0) & 0x1f)) ^ (byte)uVar11) & 1;
  *(undefined1 *)(in_ECX + 0x5d) = 1;
LAB_00548a4b:
  cVar3 = FUN_006ac710(10,0);
  if (cVar3 != '\0') {
    iVar5 = FUN_006eef60();
    FUN_006b64d0((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                 * 0.4 + 0.4);
  }
  cVar3 = FUN_006ac710(6,0);
  local_f0 = 0.3;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uVar8 = extraout_ECX;
  if (cVar3 != '\0') {
    uVar8 = FUN_006eef60();
    local_d0 = (int *)in_ECX[0xd8];
    local_cc = (int *)in_ECX[0xd9];
    iVar5 = FUN_006eef60();
    fVar13 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    local_c8 = (byte *)(fVar13 + fVar13);
    iVar5 = FUN_006eef60();
    local_c4 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10;
    pbVar6 = local_c8;
    FUN_0041d540();
    local_d4 = (float)pbVar6 * local_c4 * 3.0 + (float)local_d0 * local_f0;
    pbVar6 = local_c8;
    FUN_0041d520();
    local_d0 = (int *)((float)pbVar6 * local_c4 * 3.0 + (float)local_cc * local_f0);
    iVar5 = FUN_00428b20(1000,0x6f,in_ECX + 0xcf,&local_d4,0,0,uVar8);
    iVar9 = FUN_006eef60();
    *(float *)(iVar5 + 0x14c) =
         (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 * 0.6 +
         0.5;
    local_cc = (int *)((float)in_ECX[0x30e] * DAT_00c37940);
    local_d0 = (int *)((float)in_ECX[0x30e] * DAT_00c3793c);
    iVar9 = FUN_006eef60();
    fVar13 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
             0.6 + 0.6;
    *(float *)(iVar5 + 0xe4) = (float)local_d0 * 0.5 * fVar13;
    *(float *)(iVar5 + 0xe8) = (float)local_cc * 0.5 * fVar13;
    *(undefined4 *)(iVar5 + 0x34c) = 0;
    *(undefined4 *)(iVar5 + 0x350) = 0xc1b00000;
    *(undefined4 *)(iVar5 + 0x354) = 0xfffffe70;
    uVar8 = extraout_ECX_00;
  }
  if ((in_ECX[0x3c7] != -1) && (cVar3 = FUN_00956110(9,in_ECX[0x3c7],in_ECX,uVar8), cVar3 != '\0'))
  {
    local_118 = 0;
    local_114 = 0;
    local_110 = 0;
    local_10c = 0;
    local_108 = DAT_00c7b640;
    local_104 = DAT_00c7b644;
    local_100 = DAT_00c7b640;
    local_fc = DAT_00c7b644;
    local_f8 = 0;
    local_f4 = 0;
    (**(code **)(*in_ECX + 0x24))(&local_118);
  }
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && ((in_ECX[0x5a] & 0x1000000U) == 0)) {
    iVar5 = FUN_006be840();
    local_c8 = *(byte **)(iVar5 + 0x360);
    fVar13 = (float)in_ECX[0xd0] - *(float *)(iVar5 + 0x340);
    local_c4 = *(float *)(iVar5 + 0x364);
    fVar16 = (float)in_ECX[0xcf] - *(float *)(iVar5 + 0x33c);
    fVar13 = fVar13 * fVar13 + fVar16 * fVar16;
    FUN_00435a50();
    local_c8 = (byte *)(((float)local_c8 * 0.1 * fVar13 + *(float *)(iVar5 + 0x33c)) -
                       (float)in_ECX[0xcf]);
    local_c4 = (local_c4 * 0.1 * fVar13 + *(float *)(iVar5 + 0x340)) - (float)in_ECX[0xd0];
    fVar16 = local_c4 * local_c4 + (float)local_c8 * (float)local_c8;
    FUN_00435a50();
    pbVar6 = local_c8;
    fVar13 = local_c4;
    if (0.0 < fVar16) {
      pbVar6 = (byte *)((float)local_c8 * (1.0 / fVar16));
      fVar13 = local_c4 * (1.0 / fVar16);
    }
    local_d4 = (float)pbVar6 * 10.0;
    local_d0 = (int *)(fVar13 * 10.0);
    FUN_0043ef30();
    local_6c = 0;
    local_94 = 0x3f800000;
    uStack_90 = 0x3f800000;
    uStack_8c = 0x3f800000;
    uStack_88 = 0x3f800000;
    local_74 = (ulonglong)(uint)local_f0;
    local_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    FUN_006cb2e0(in_ECX + 0xcf,&local_d4,0,local_c0);
  }
  return;
}

