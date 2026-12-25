/* Static decompiler output; not original source. Address 0x007ca2d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007ca2d0(int param_1)

{
  float *pfVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  undefined4 uVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  int *in_ECX;
  char *pcVar11;
  uint uVar12;
  uint *puVar13;
  bool bVar14;
  char local_84 [4];
  int local_80;
  uint local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  char *pcStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b000d5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (param_1 < 1) {
    return;
  }
  local_54 = (int *)0x1ab;
  ExceptionList = &local_1c;
  local_58 = in_ECX;
  FUN_00956780(local_24);
  FUN_0092dc30(local_54,0x3f800000,2,0,0x3f800000,0);
  uVar7 = FUN_006eef60();
  piVar8 = (int *)FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar7);
  local_2c = 0;
  local_54 = piVar8 + 0x12;
  local_28 = 0xf;
  pcStack_3c = (char *)0x0;
  local_5c = piVar8;
  pcStack_3c = (char *)FUN_0040cf00();
  local_2c = 0x20;
  local_28 = 0x2f;
  builtin_strncpy(pcStack_3c,"gfx/293.000_UltraGreedCoins.anm2",0x21);
  local_14 = 0;
  FUN_0040bd50(&pcStack_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar12 = local_28 + 1;
    pcVar11 = pcStack_3c;
    if (0xfff < uVar12) {
      pcVar11 = *(char **)(pcStack_3c + -4);
      uVar12 = local_28 + 0x24;
      if ((char *)0x1f < pcStack_3c + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar11,uVar12);
  }
  piVar4 = local_54;
  pbVar3 = (byte *)piVar8[0x1f];
  if (pbVar3 != (byte *)0x0) {
    pbVar9 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar9 = *(byte **)pbVar3;
    }
    pcVar11 = "CrumbleNoDebris";
    do {
      bVar2 = *pbVar9;
      bVar14 = bVar2 < (byte)*pcVar11;
      if (bVar2 != *pcVar11) {
LAB_007ca463:
        uVar12 = -(uint)bVar14 | 1;
        goto LAB_007ca468;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar9[1];
      bVar14 = bVar2 < (byte)pcVar11[1];
      if (bVar2 != pcVar11[1]) goto LAB_007ca463;
      pbVar9 = pbVar9 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar2 != 0);
    uVar12 = 0;
LAB_007ca468:
    if ((uVar12 == 0) && ((pbVar3[0x34] == 0 || ((char)local_54[0x11] != '\0')))) goto LAB_007ca49c;
  }
  cVar6 = FUN_0040a5d0("CrumbleNoDebris",1);
  if (cVar6 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(piVar4 + 0x11) = 1;
  }
LAB_007ca49c:
  (**(code **)(*local_5c + 0xc))();
  uVar7 = FUN_006eef60();
  pfVar1 = (float *)(in_ECX + 0xcf);
  piVar8 = (int *)FUN_00428b20(1000,0x12,pfVar1,&DAT_00c7b640,0,0,uVar7);
  piVar8[0x40] = 0x41200000;
  piVar8[0x41] = 0x40f00000;
  piVar8[0x42] = 0;
  piVar8[0x43] = 0x3f800000;
  (**(code **)(*piVar8 + 0xc))();
  piVar8 = local_54;
  do {
    local_54 = piVar8;
    local_5c = (int *)in_ECX[0xd4];
    local_50 = 0x3f800000;
    uStack_4c = 0x3f800000;
    uStack_48 = 0x3f800000;
    uStack_44 = 0x3f800000;
    local_30 = 0;
    local_2c = 0;
    local_40 = 0;
    pcStack_3c = (char *)0x0;
    uStack_38 = 0;
    uStack_34 = 0;
    local_28 = 0;
    iVar10 = FUN_006eef60();
    FUN_00703330(pfVar1,0x5f,10,
                 (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10 * 12.0 + 8.0,&local_50,local_5c,0);
    uVar12 = FUN_006eef60();
    for (local_54 = (int *)(uVar12 % 6 + 3); local_54 != (int *)0x0;
        local_54 = (int *)((int)local_54 + -1)) {
      FUN_006ee440(0,0);
      iVar10 = FUN_006eef60();
      local_60 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10 * 0.66 + 0.33;
      local_64 = local_6c * local_60;
      local_60 = local_68 * local_60;
      uVar7 = FUN_006eef60();
      local_74 = local_64 + *pfVar1;
      local_70 = local_60 + (float)in_ECX[0xd0];
      FUN_00428b20(5,0x14,&local_74,&local_64,in_ECX,0,uVar7);
    }
    param_1 = param_1 + -1;
    piVar8 = (int *)0x0;
  } while (param_1 != 0);
  FUN_0041a790(local_84,pfVar1,8);
  uVar12 = 0;
  local_14 = 1;
  piVar8 = local_58;
  if (local_78 != 0) {
    do {
      piVar4 = *(int **)(local_80 + uVar12 * 4);
      if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (piVar4[10] == 1)) ||
          (piVar4[10] - 10U < 0x3de)) && (piVar4 != piVar8)) {
        piVar4[0x8e] = 0;
        FUN_006a8a20();
        FUN_00431310(local_58);
        FUN_006adf40(&uStack_4c,0xb4,0);
        piVar8 = local_58;
        if ((piVar4[0x5a] & 0x400U) != 0) {
          local_30 = 0x3f800000;
          local_40 = 0;
          pcStack_3c = (char *)0x0;
          uStack_38 = 0;
          uStack_34 = 0;
          local_50 = 0x3f800000;
          uStack_4c = 0x3f800000;
          uStack_48 = 0x3f800000;
          uStack_44 = 0x3f800000;
          local_2c = 0x3f666666;
          local_28 = 0;
          (**(code **)(*piVar4 + 0x3c))(&local_50,0xf,0xff,1,1);
          piVar8 = local_58;
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < local_78);
  }
  if (local_84[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar13 = &DAT_00c7f618;
    }
    else {
      puVar13 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_80 != 0) {
      uVar5 = *(uint *)(local_80 + -4);
      uVar12 = *puVar13;
      *puVar13 = *puVar13 - uVar5;
      puVar13[1] = puVar13[1] - (uint)(uVar12 < uVar5);
      free((void *)(local_80 + -4));
    }
  }
  ExceptionList = local_1c;
  return;
}

