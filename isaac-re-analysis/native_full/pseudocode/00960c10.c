/* Static decompiler output; not original source. Address 0x00960c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00960c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int in_ECX;
  char *pcVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  bool bVar12;
  byte *local_34;
  undefined1 local_2d;
  char *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c8bf;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (DAT_00c72214 == (byte *)0x0) {
    local_34 = (byte *)FUN_00a0f4c0(0x114,local_14);
    local_8 = 0;
    if (local_34 == (byte *)0x0) {
      local_34 = (byte *)0x0;
    }
    else {
      local_34 = (byte *)FUN_004074c0();
    }
    local_8 = 0xffffffff;
    if (DAT_00c78da8 == DAT_00c78dac) {
      FUN_004156c0(DAT_00c78da8,&local_34);
    }
    else {
      *DAT_00c78da8 = local_34;
      DAT_00c78da8 = DAT_00c78da8 + 1;
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)0x0;
    DAT_00c72214 = local_34;
    local_2c[0] = (char *)FUN_0040cf00();
    local_1c = 0x1a;
    local_18 = 0x1f;
    builtin_strncpy(local_2c[0],"gfx/DeadEyeTearEffect.anm2",0x1b);
    local_8 = 1;
    FUN_0040bd50(local_2c,1);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar11 = local_18 + 1;
      pcVar8 = local_2c[0];
      if (0xfff < uVar11) {
        pcVar8 = *(char **)(local_2c[0] + -4);
        uVar11 = local_18 + 0x24;
        if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar8,uVar11);
    }
    uVar11 = DAT_00c798e4;
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
    iVar5 = FUN_0040b220(0);
    pbVar3 = DAT_00c72214;
    uVar9 = 1;
    if ((uVar11 & 4) == 0) {
      uVar9 = 6;
    }
    local_34 = DAT_00c72214;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    *(undefined4 *)(iVar5 + 0x7c) = uVar9;
    *(undefined4 *)(iVar5 + 0x80) = 1;
    *(undefined4 *)(iVar5 + 0x84) = 1;
    *(undefined4 *)(iVar5 + 0x88) = 1;
    pbVar7 = *(byte **)(pbVar3 + 0x34);
    if (pbVar7 != (byte *)0x0) {
      pbVar6 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar6 = *(byte **)pbVar7;
      }
      pbVar10 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar6;
        bVar12 = bVar2 < *pbVar10;
        if (bVar2 != *pbVar10) {
LAB_00960df0:
          uVar11 = -(uint)bVar12 | 1;
          goto LAB_00960df5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar6[1];
        bVar12 = bVar2 < pbVar10[1];
        if (bVar2 != pbVar10[1]) goto LAB_00960df0;
        pbVar6 = pbVar6 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar2 != 0);
      uVar11 = 0;
LAB_00960df5:
      if ((uVar11 == 0) && ((pbVar7[0x34] == 0 || (pbVar3[0x44] != 0)))) goto LAB_00960e29;
    }
    cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      pbVar3[0x44] = 1;
    }
  }
LAB_00960e29:
  FUN_006a93a0(param_1,param_2,param_3,param_4);
  if (*(int *)(in_ECX + 0x330) != 0) {
    FUN_0040bd50(*(int *)(in_ECX + 0x330) + 0x74,1);
    local_34 = (byte *)(in_ECX + 0x60);
    if (0xf < *(uint *)(in_ECX + 0x74)) {
      local_34 = *(byte **)local_34;
    }
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar7 = pbVar3;
      pbVar6 = local_34;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar7 = *(byte **)pbVar3;
      }
      do {
        bVar2 = *pbVar7;
        bVar12 = bVar2 < *pbVar6;
        if (bVar2 != *pbVar6) {
LAB_00960ea0:
          uVar11 = -(uint)bVar12 | 1;
          goto LAB_00960ea5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar12 = bVar2 < pbVar6[1];
        if (bVar2 != pbVar6[1]) goto LAB_00960ea0;
        pbVar7 = pbVar7 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar2 != 0);
      uVar11 = 0;
LAB_00960ea5:
      if ((uVar11 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_00960eda;
    }
    cVar4 = FUN_0040a5d0(local_34,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_00960eda:
  *(undefined4 *)(in_ECX + 0x388) = 0x41b00000;
  *(undefined4 *)(in_ECX + 0x430) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x438) = 0;
  *(undefined4 *)(in_ECX + 0x440) = 0;
  *(undefined4 *)(in_ECX + 0x434) = 0;
  *(undefined4 *)(in_ECX + 0x410) = 0;
  *(undefined4 *)(in_ECX + 0x414) = 0;
  *(undefined4 *)(in_ECX + 0x418) = 0;
  *(undefined4 *)(in_ECX + 0x41c) = 0;
  *(undefined4 *)(in_ECX + 0x43c) = 0;
  *(undefined4 *)(in_ECX + 0x184) = 0;
  *(undefined4 *)(in_ECX + 0x444) = 0;
  *(undefined4 *)(in_ECX + 0x448) = 0;
  *(undefined4 *)(in_ECX + 0x45c) = 0x42c80000;
  *(undefined4 *)(in_ECX + 0x460) = 0;
  *(undefined1 *)(in_ECX + 0x464) = 0;
  *(undefined4 *)(in_ECX + 0x44c) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x450) = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 0x454) = *(undefined4 *)(in_ECX + 0x33c);
  *(undefined4 *)(in_ECX + 0x458) = *(undefined4 *)(in_ECX + 0x340);
  *(undefined2 *)(in_ECX + 0x4e5) = 0;
  *(undefined1 *)(in_ECX + 0x4e7) = 0;
  *(undefined4 *)(in_ECX + 0x4bc) = 0;
  iVar5 = FUN_006eef60();
  *(undefined4 *)(in_ECX + 0x4c0) = 0xc2c80000;
  *(undefined4 *)(in_ECX + 0x4c8) = 0x3dcccccd;
  *(undefined4 *)(in_ECX + 0x4cc) = 0;
  *(undefined4 *)(in_ECX + 0x4d0) = 0;
  *(undefined1 *)(in_ECX + 0x4e4) = 0;
  *(undefined2 *)(in_ECX + 0x465) = 0;
  *(undefined2 *)(in_ECX + 0x4e8) = 0;
  *(undefined1 *)(in_ECX + 0x4ea) = 0;
  dVar1 = (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)];
  *(undefined1 **)(in_ECX + 0x504) = &DAT_bf800000;
  *(undefined4 *)(in_ECX + 0x4ec) = 0;
  *(undefined2 *)(in_ECX + 0x4f0) = 0;
  *(undefined4 *)(in_ECX + 0x4fc) = 0;
  *(undefined4 *)(in_ECX + 0x500) = 0;
  *(undefined4 *)(in_ECX + 0x4f4) = 0;
  *(undefined4 *)(in_ECX + 0x4f8) = 0;
  *(undefined4 *)(in_ECX + 0x508) = 0;
  *(float *)(in_ECX + 0x4c4) = (float)((double)iVar5 + dVar1) * 2.3283064e-10 * 50.0 - 25.0;
  *(undefined4 *)(in_ECX + 0x50c) = DAT_00c7b640;
  uVar9 = DAT_00c7b644;
  *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x4000000;
  *(undefined1 *)(in_ECX + 0x467) = 0;
  *(undefined4 *)(in_ECX + 0x518) = 0;
  *(undefined4 *)(in_ECX + 0x510) = uVar9;
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
  *(undefined1 **)(in_ECX + 0x514) = &DAT_bf800000;
  *(undefined4 *)(in_ECX + 0x4dc) = *(undefined4 *)(in_ECX + 0x4d8);
  iVar5 = *(int *)(in_ECX + 0x2c);
  switch(iVar5) {
  case 5:
    goto LAB_00961187;
  default:
    if (iVar5 != 1) {
      if (iVar5 != 10) goto LAB_00961187;
      goto code_r0x00961110;
    }
  case 2:
  case 3:
  case 4:
  case 8:
  case 9:
    local_2d = *(int *)(in_ECX + 0x30) != 4;
    iVar5 = FUN_0040b220(0);
    *(undefined1 *)(iVar5 + 0x74) = local_2d;
    local_2d = *(int *)(in_ECX + 0x30) == 4;
    iVar5 = FUN_0040b220(1);
    break;
  case 0xb:
code_r0x00961110:
    local_2d = *(int *)(in_ECX + 0x30) != 4;
    iVar5 = FUN_0040b220(0);
    *(undefined1 *)(iVar5 + 0x74) = local_2d;
    local_2d = *(int *)(in_ECX + 0x30) == 4;
    iVar5 = FUN_0040b220(1);
    *(undefined1 *)(iVar5 + 0x74) = local_2d;
    local_2d = *(int *)(in_ECX + 0x30) == 4;
    iVar5 = FUN_0040b220(2);
  }
  *(undefined1 *)(iVar5 + 0x74) = local_2d;
LAB_00961187:
  FUN_00861890(in_ECX);
  ExceptionList = local_10;
  return;
}

