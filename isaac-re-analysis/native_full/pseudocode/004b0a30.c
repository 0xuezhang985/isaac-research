/* Static decompiler output; not original source. Address 0x004b0a30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b0a30(void)

{
  float *pfVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int in_ECX;
  byte *pbVar10;
  bool bVar11;
  char *pcStack_54;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&uStack_44;
  if ((*(char *)(in_ECX + 0x173) != '\0') && (*(int *)(in_ECX + 0xb64) != 0x10)) {
    *(undefined1 *)(in_ECX + 0x173) = 0;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    pcStack_54 = (char *)0x4b0a71;
    FUN_006ae630();
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x80000011;
    *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) | 8;
    pcStack_54 = (char *)0x0;
    *(undefined4 *)(in_ECX + 0xb64) = 0x10;
    FUN_0040a380("Destroyed");
  }
  iVar7 = *(int *)(in_ECX + 0xb64);
  if (iVar7 != 0) {
    if (iVar7 == 3) {
      *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
      return;
    }
    if (iVar7 != 0x10) {
      return;
    }
    pfVar1 = (float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *pfVar1;
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
    if (*(int *)(in_ECX + 0x7c) != 0) {
      pcStack_54 = "Shoot";
      cVar4 = FUN_0040add0();
      if (cVar4 != '\0') {
        pcStack_54 = (char *)0x4b0b0e;
        uVar5 = FUN_006eef60();
        pcStack_54 = (char *)0x0;
        piVar6 = (int *)FUN_006fe410(1000,1,pfVar1,&DAT_00c7b640,in_ECX,0,uVar5);
        pcStack_54 = (char *)0x1;
        local_18 = 0;
        local_38 = 0x3f800000;
        uStack_34 = 0x3f800000;
        uStack_30 = 0x3f800000;
        uStack_2c = 0x3f800000;
        local_28 = 0x3f800000;
        uStack_24 = 0x3f800000;
        uStack_20 = 0x3f800000;
        uStack_1c = 0x3f800000;
        local_14 = 0;
        local_10 = 0;
        (**(code **)(*piVar6 + 0x3c))(&local_38,0xffffffff,0xff,0);
        piVar6[0xd6] = 0x42480000;
        (**(code **)(*piVar6 + 0xc))();
        uVar5 = FUN_006eef60();
        pcStack_54 = (char *)0x0;
        piVar6 = (int *)FUN_006fe410(1000,0x3b,pfVar1,&pcStack_54,in_ECX,0,uVar5,0);
        iVar7 = FUN_006eef60();
        piVar6[0x11d] =
             (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 10.0 + 2.0);
        uVar8 = FUN_006eef60();
        uStack_2c = 0;
        local_28 = 0;
        iVar7 = uVar8 % 0xf + 0xf;
        uStack_24 = 0;
        piVar6[0x117] = iVar7;
        uStack_3c = 0;
        local_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        piVar6[0x118] = iVar7;
        uStack_44 = 0x3ecccccd;
        uStack_40 = 0x3f800000;
        (**(code **)(*piVar6 + 0x3c))(&stack0xffffffb4,0xffffffff,0xff,0,1);
        piVar6[0xd6] = 0x42480000;
        (**(code **)(*piVar6 + 0xc))();
        pcStack_54 = (char *)0x3f800000;
        FUN_006d6ba0(0x237,0x3f800000,2,0);
        pcStack_54 = (char *)0x4b0c8f;
        iVar7 = FUN_004567e0();
        if (iVar7 != 0) {
          pcStack_54 = (char *)0x4b0c9a;
          iVar7 = FUN_004567e0();
          if (*(int *)(iVar7 + 0xb64) != 0x10) {
            pcStack_54 = (char *)0x4b0caa;
            iVar7 = FUN_004567e0();
            *(undefined4 *)(iVar7 + 0xb64) = 0x10;
            pcStack_54 = "j";
            FUN_004567e0();
            pcStack_54 = (char *)0x0;
            FUN_0040a380("Transition");
          }
        }
      }
    }
    pcStack_54 = (char *)0x4b0cd1;
    pcStack_54 = (char *)FUN_004567e0();
    if (pcStack_54 != (char *)0x0) {
      return;
    }
    cVar4 = FUN_00417430(0x100000);
    if (cVar4 != '\0') {
      return;
    }
    FUN_007fec00();
    *(undefined1 *)(in_ECX + 0xc3c) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
  *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb | 0x44000000;
  *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
  *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
  *(undefined4 *)(in_ECX + 0xb64) = 3;
  pbVar3 = *(byte **)(in_ECX + 0x7c);
  if (pbVar3 != (byte *)0x0) {
    pbVar9 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar9 = *(byte **)pbVar3;
    }
    pbVar10 = &DAT_00b1bc54;
    do {
      bVar2 = *pbVar9;
      bVar11 = bVar2 < *pbVar10;
      if (bVar2 != *pbVar10) {
LAB_004b0dd4:
        uVar8 = -(uint)bVar11 | 1;
        goto LAB_004b0dd9;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar9[1];
      bVar11 = bVar2 < pbVar10[1];
      if (bVar2 != pbVar10[1]) goto LAB_004b0dd4;
      pbVar9 = pbVar9 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
LAB_004b0dd9:
    if ((uVar8 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
    goto LAB_004b0e0c;
  }
  pcStack_54 = (char *)0x1;
  cVar4 = FUN_0040a5d0(&DAT_00b1bc54);
  if (cVar4 != '\0') {
    pcStack_54 = (char *)0x4b0e05;
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_004b0e0c:
  *(undefined4 *)(in_ECX + 0x350) = 0x41a00000;
  *(undefined4 *)(in_ECX + 0x358) = 0xc3fa0000;
  return;
}

