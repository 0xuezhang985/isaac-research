/* Static decompiler output; not original source. Address 0x007cd950 */

void FUN_007cd950(float *param_1,undefined4 param_2,char param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int in_ECX;
  char *pcVar11;
  uint *puVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  int *local_3c;
  float local_38;
  char local_34 [4];
  int local_30;
  uint local_28;
  float local_24;
  float local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0017d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = in_ECX;
  if ((param_3 != '\0') && (iVar7 = *(int *)(in_ECX + 0x1e68), iVar7 != 0)) {
    fVar17 = *(float *)(in_ECX + 0x33c);
    local_18 = *(int **)(in_ECX + 0x340);
    fVar16 = fVar17 - *(float *)(iVar7 + 0x33c);
    fVar15 = (float)local_18 - *(float *)(iVar7 + 0x340);
    fVar15 = fVar15 * fVar15 + fVar16 * fVar16;
    FUN_00435a50(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (fVar15 <= 52.0) {
      fVar17 = *(float *)(iVar7 + 0x33c) - fVar17;
      local_14 = (int *)(*(float *)(iVar7 + 0x340) - (float)local_18);
      fVar15 = fVar17 * fVar17 + (float)local_14 * (float)local_14;
      FUN_00435a50();
      piVar6 = local_14;
      if (0.0 < fVar15) {
        fVar17 = (1.0 / fVar15) * fVar17;
        piVar6 = (int *)((float)local_14 * (1.0 / fVar15));
      }
      local_24 = fVar17 * 10.0 + *param_1;
      local_20 = (float)piVar6 * 10.0 + param_1[1];
      FUN_007cd950(&local_24,param_2,0);
    }
  }
  if ((char)param_2 == '\0') goto LAB_007cdbce;
  uVar5 = FUN_006eef60();
  piVar6 = (int *)FUN_00428b20(1000,0xf,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar5);
  local_14 = piVar6;
  FUN_00407690(in_ECX + 0x48);
  local_18 = piVar6 + 0x12;
  FUN_00407ae0();
  local_8 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  uVar13 = 0;
  if (local_14[0x32] != 0) {
    do {
      bVar14 = uVar13 == 0xc;
      iVar7 = FUN_0040b220(uVar13);
      uVar13 = uVar13 + 1;
      *(bool *)(iVar7 + 0x74) = bVar14;
      in_ECX = local_1c;
    } while (uVar13 < (uint)local_14[0x32]);
  }
  piVar6 = local_18;
  pbVar8 = (byte *)local_18[0xd];
  if (pbVar8 == (byte *)0x0) {
LAB_007cdba8:
    cVar4 = FUN_0040a5d0("TeleportUp",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(piVar6 + 0x11) = 1;
    }
  }
  else {
    if (0xf < *(uint *)(pbVar8 + 0x14)) {
      pbVar8 = *(byte **)pbVar8;
    }
    pcVar11 = "TeleportUp";
    do {
      bVar1 = *pbVar8;
      bVar14 = bVar1 < (byte)*pcVar11;
      if (bVar1 != *pcVar11) {
LAB_007cdb90:
        uVar13 = -(uint)bVar14 | 1;
        goto LAB_007cdb95;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar14 = bVar1 < (byte)pcVar11[1];
      if (bVar1 != pcVar11[1]) goto LAB_007cdb90;
      pbVar8 = pbVar8 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar1 != 0);
    uVar13 = 0;
LAB_007cdb95:
    if ((uVar13 != 0) ||
       ((*(char *)(local_18[0xd] + 0x34) != '\0' && ((char)local_18[0x11] == '\0'))))
    goto LAB_007cdba8;
  }
  (**(code **)(*local_14 + 0xc))();
LAB_007cdbce:
  *(float *)(in_ECX + 0x33c) = *param_1;
  *(float *)(in_ECX + 0x340) = param_1[1];
  *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
  FUN_0041af60(local_34,3,0xffffffff,0xffffffff,1,0);
  local_8 = 1;
  fVar17 = 0.5;
  _param_3 = 0;
  if (local_28 != 0) {
    fVar15 = 40.0;
    iVar7 = local_30;
    do {
      iVar2 = *(int *)(iVar7 + _param_3 * 4);
      if (*(int *)(iVar2 + 0x410) == in_ECX) {
        cVar4 = FUN_00612890();
        if (((cVar4 == '\0') && (*(int *)(iVar2 + 0xd70) < 0)) && (*(int *)(iVar2 + 0x2c) != 0x3e))
        {
          iVar7 = local_30;
          if (*(int *)(iVar2 + 0x2c) != 900) goto LAB_007cdda3;
          local_3c = (int *)*param_1;
          local_38 = param_1[1];
          local_18 = *(int **)(DAT_00c71678 + 0x18300);
          fVar16 = (*param_1 - fVar15) / fVar15 + fVar17;
          iVar7 = (int)((param_1[1] - 120.0) / fVar15 + fVar17);
          local_1c = (int)fVar16;
          if (((local_1c < 0) || (local_18[3] <= local_1c)) ||
             ((iVar7 < 0 || (local_18[4] <= iVar7)))) {
            iVar7 = -1;
          }
          else {
            iVar7 = iVar7 * local_18[3] + (int)fVar16;
          }
          local_20 = local_38;
          local_14 = local_3c;
          iVar7 = FUN_007f0800(iVar7);
          piVar6 = local_14;
          fVar17 = local_20;
          if (iVar7 != 0) {
            pfVar9 = (float *)FUN_00813520(local_44,&local_3c,0,1,0,0);
            piVar6 = (int *)*pfVar9;
            fVar17 = pfVar9[1];
          }
          *(int **)(iVar2 + 0x33c) = piVar6;
          *(float *)(iVar2 + 0x340) = fVar17;
          *(int **)(iVar2 + 0x334) = piVar6;
          *(float *)(iVar2 + 0x338) = fVar17;
        }
        else {
          puVar10 = (undefined4 *)FUN_0063b4a0(local_4c,0);
          *(undefined4 *)(iVar2 + 0x33c) = *puVar10;
          *(undefined4 *)(iVar2 + 0x340) = puVar10[1];
        }
        fVar17 = 0.5;
        fVar15 = 40.0;
        iVar7 = local_30;
      }
LAB_007cdda3:
      _param_3 = _param_3 + 1;
    } while (_param_3 < local_28);
  }
  if ((char)param_2 != '\0') {
    *(undefined1 *)(in_ECX + 0x139a) = 0;
    FUN_00407f10();
    *(undefined4 *)(in_ECX + 0x14c) = 0x3f800000;
    FUN_00408830(0);
    cVar4 = FUN_0040a5d0("TeleportDown",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    *(undefined1 *)(in_ECX + 0x1398) = 1;
    *(undefined1 *)(in_ECX + 0x139a) = 0;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      FUN_00408e00();
    }
    *(undefined4 *)(in_ECX + 0x414) = 3;
    FUN_00956780();
    FUN_0092dc30(0xd6,0x3f000000,10,0,0x3f800000,0);
    FUN_0060af00(0,0);
  }
  if (local_34[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar12 = &DAT_00c7f618;
    }
    else {
      puVar12 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_30 != 0) {
      uVar3 = *(uint *)(local_30 + -4);
      uVar13 = *puVar12;
      *puVar12 = *puVar12 - uVar3;
      puVar12[1] = puVar12[1] - (uint)(uVar13 < uVar3);
      free((uint *)(local_30 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

