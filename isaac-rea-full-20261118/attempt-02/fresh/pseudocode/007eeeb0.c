/* Static decompiler output; not original source. Address 0x007eeeb0 */

undefined4 FUN_007eeeb0(int param_1,undefined4 *param_2,char param_3)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  float fVar7;
  undefined1 local_44 [16];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00f6d;
  local_10 = ExceptionList;
  local_14 = 0;
  if (*(char *)(param_1 + 0x173) != '\0') {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x16c) & 0x20) != 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x3d4) != 0) && (param_3 == '\0')) {
    return 0;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_007eed10(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                       CONCAT31((int3)((uint)*(int *)(in_ECX + 4) >> 8),
                                *(undefined1 *)(*(int *)(in_ECX + 4) + 0x44)) & 0xffffff01,
                       DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x28);
  param_2[1] = *(undefined4 *)(param_1 + 0x2c);
  param_2[2] = *(undefined4 *)(param_1 + 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x340);
  param_2[10] = *(undefined4 *)(param_1 + 0x33c);
  param_2[0xb] = uVar4;
  param_2[0xd] = *(undefined4 *)(param_1 + 0x3ec);
  param_2[0xe] = *(undefined4 *)(param_1 + 0x3dc);
  param_2[0xf] = *(undefined4 *)(param_1 + 0x34);
  param_2[0x10] = *(undefined4 *)(param_1 + 0x38);
  *(undefined2 *)(param_2 + 8) = *(undefined2 *)(param_1 + 0x32c);
  param_2[0x16] = *(undefined4 *)(param_1 + 0x404);
  iVar5 = *(int *)(param_1 + 0x28);
  if (iVar5 == 5) {
    iVar5 = *(int *)(param_1 + 0x2c);
    if (((iVar5 != 100) && (((iVar5 != 0x17c && (iVar5 != 0x154)) && (iVar5 != 0x172)))) &&
       ((iVar5 != 0x186 && (iVar5 != 0x39)))) goto LAB_007ef00e;
  }
  else if ((iVar5 != 6) && (iVar5 != 0x3c0)) goto LAB_007ef00e;
  if ((*(float *)(param_1 + 0x334) != DAT_00c7b640) || (*(float *)(param_1 + 0x338) != DAT_00c7b644)
     ) {
    param_2[10] = *(float *)(param_1 + 0x334);
    param_2[0xb] = *(undefined4 *)(param_1 + 0x338);
  }
LAB_007ef00e:
  iVar5 = *(int *)(param_1 + 0x28);
  if (iVar5 == 5) {
    if ((*(int *)(param_1 + 0x2c) == 0x35) && (0 < *(int *)(param_1 + 0x548))) {
      param_2[2] = 1;
    }
    cVar3 = FUN_006ee340();
    if ((((cVar3 != '\0') || (extraout_ECX == 100)) && (param_2[2] == 0)) ||
       (((extraout_ECX == 0x3a && (cVar3 = FUN_00417430(0,0x6000000), cVar3 != '\0')) ||
        (-1 < *(int *)(param_1 + 0x540))))) {
      ExceptionList = local_10;
      return 0;
    }
    param_2[4] = *(undefined4 *)(param_1 + 0x524);
    param_2[5] = *(undefined4 *)(param_1 + 0x534);
    *(undefined1 *)(param_2 + 0x18) = *(undefined1 *)(param_1 + 0x538);
    param_2[6] = *(undefined4 *)(param_1 + 0x53c);
    *(undefined1 *)((int)param_2 + 0x22) = *(undefined1 *)(param_1 + 0x52c);
    param_2[9] = *(undefined4 *)(param_1 + 0x588);
    param_2[0xc] = *(undefined4 *)(param_1 + 0x528);
    param_2[7] = *(undefined4 *)(param_1 + 0x540);
    param_2[0x15] = *(undefined4 *)(param_1 + 0xe4);
    *(undefined1 *)((int)param_2 + 0x23) = *(undefined1 *)(param_1 + 0x52e);
    uVar4 = FUN_006e1d70();
    param_2[3] = uVar4;
    param_2[0x17] = *(undefined4 *)(param_1 + 0x59c);
    param_2[0x14] = *(undefined4 *)(param_1 + 0x530);
    uVar1 = *(uint *)(param_1 + 0x5c0);
    if (uVar1 != 0) {
      uVar4 = FUN_00a0f4c0(0x20);
      FUN_00827f70(uVar4);
      uVar6 = 0;
      do {
        if (uVar6 < *(uint *)(param_1 + 0x5c0)) {
          uVar4 = *(undefined4 *)(param_1 + 0x5a0 + uVar6 * 4);
        }
        else {
          uVar4 = 0;
        }
        *(undefined4 *)(param_2[0x19] + uVar6 * 4) = uVar4;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
      if (uVar1 < 8) {
        *(undefined4 *)(param_2[0x19] + uVar1 * 4) = 0;
      }
    }
    if (*(int *)(param_1 + 0x5c8) != 0) {
      iVar5 = FUN_00a0f4c0(0x78);
      local_8 = 0;
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        FUN_004d7190(param_1 + 0x5c8);
        local_8 = CONCAT31(local_8._1_3_,1);
        local_14 = 3;
        uVar4 = FUN_004d3130(local_1c);
      }
      local_8 = 2;
      FUN_006eee10(uVar4);
      if ((local_14 & 1) != 0) {
        FUN_004d7130();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (iVar5 == 6) {
    if (((*(undefined1 **)(param_1 + 0x410) == (undefined1 *)0x3) ||
        (*(undefined1 **)(param_1 + 0x410) == &DAT_00000004)) && (*(int *)(param_1 + 0x2c) != 8)) {
      ExceptionList = local_10;
      return 0;
    }
    param_2[3] = *(undefined4 *)(param_1 + 0x420);
    param_2[0xc] = *(undefined4 *)(param_1 + 0x540);
    if (*(int *)(param_1 + 0x2c) == 10) {
      param_2[4] = *(undefined4 *)(param_1 + 0x424);
      ExceptionList = local_10;
      return 1;
    }
  }
  else if ((iVar5 == 0x21) || (iVar5 == 0x124)) {
    uVar4 = FUN_00aefca0();
    param_2[3] = uVar4;
  }
  else {
    if (iVar5 == 4) {
      if (*(char *)(param_1 + 0x171) == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      uVar4 = FUN_00592200(local_44);
      local_34 = *(undefined4 *)(param_1 + 0x438);
      uStack_30 = *(undefined4 *)(param_1 + 0x43c);
      uStack_2c = *(undefined4 *)(param_1 + 0x440);
      uStack_28 = *(undefined4 *)(param_1 + 0x444);
      FUN_00417170(uVar4);
      param_2[7] = local_18;
      param_2[6] = local_1c;
      param_2[5] = local_20;
      param_2[4] = local_24;
      *(undefined1 *)((int)param_2 + 0x23) = *(undefined1 *)(param_1 + 0x448);
      param_2[0x14] = *(undefined4 *)(param_1 + 0x418);
      param_2[0x15] = *(undefined4 *)(param_1 + 0x44c);
      *(undefined1 *)(param_2 + 0x18) = 0xff;
      iVar5 = FUN_006a89d0();
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x28) == 1)) {
        *(undefined1 *)(param_2 + 0x18) = *(undefined1 *)(iVar5 + 0x161c);
      }
      param_2[3] = *(undefined4 *)(param_1 + 0x434);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar5 == 1000) {
      iVar5 = *(int *)(param_1 + 0x2c);
      if (iVar5 != 0x74) {
        if (iVar5 == 0x78) {
          param_2[6] = *(undefined4 *)(param_1 + 0x420);
          param_2[4] = *(undefined4 *)(param_1 + 0x424);
        }
        else if (iVar5 != 0x9f) {
          if (iVar5 != 0x27) {
            ExceptionList = local_10;
            return 1;
          }
          if (*(int *)(param_1 + 0x30) != 1) {
            ExceptionList = local_10;
            return 1;
          }
          if (*(int *)(param_1 + 0x450) < 0) {
            ExceptionList = local_10;
            return 0;
          }
          if (*(int *)(param_1 + 0x34) == 0) {
            ExceptionList = local_10;
            return 1;
          }
          ExceptionList = local_10;
          return 0;
        }
        param_2[3] = *(undefined4 *)(param_1 + 0x450);
        ExceptionList = local_10;
        return 1;
      }
      param_2[3] = *(undefined4 *)(param_1 + 0x450);
      piVar2 = *(int **)(param_1 + 0x3c0);
      if ((piVar2 != (int *)0x0) && (piVar2[10] == 1000)) {
        piVar2[0x114] = -1;
        (**(code **)(*piVar2 + 0xc))();
        ExceptionList = local_10;
        return 1;
      }
    }
    else if (iVar5 == 0x3c5) {
      fVar7 = *(float *)(param_1 + 0x338);
      FUN_00499d60();
      param_2[0x14] = fVar7 * 57.295776;
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 1;
}

