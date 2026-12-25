/* Static decompiler output; not original source. Address 0x007d1c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_007d1c10(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  uint *puVar7;
  undefined4 uVar8;
  undefined1 local_52 [2];
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b002bd;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar3;
  iVar4 = FUN_00930980(0x146);
  if ((((0 < *(int *)(in_ECX + 0x13bc)) && ((*(uint *)(in_ECX + 0x16c) & 0x10) == 0)) ||
      (iVar4 == 0)) || (*(int *)(iVar4 + 4) != 2)) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 0x147) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x518);
  }
  if (*(int *)(iVar4 + 8) < *(int *)(iVar5 + 0x78) + -5) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_009304a0(0x146,1);
  cVar2 = FUN_007706e0(0x3b,0);
  if (cVar2 == '\0') {
    uVar3 = 0;
    do {
      local_48 = 0;
      local_44 = 0xc1400000;
      piVar6 = (int *)FUN_0096f310(5,in_ECX + 0x33c,
                                   (float)((double)(int)uVar3 +
                                          (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]) * 90.0,
                                   0x1e,&local_48);
      (**(code **)(*piVar6 + 0x40))(0x41400000);
      local_40 = 0x3f800000;
      uStack_3c = 0x3f800000;
      uStack_38 = 0x3f800000;
      uStack_34 = 0x3f800000;
      local_30 = 0x3f800000;
      uStack_2c = 0x3f800000;
      uStack_28 = 0x3f800000;
      uStack_24 = 0x3f800000;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      (**(code **)(*piVar6 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
      *(undefined1 *)(piVar6 + 0x139) = 1;
      if (uVar3 == 3) {
        piVar6[0xd6] = -0x3ee00000;
        break;
      }
      uVar3 = uVar3 + 1;
      piVar6[0xd6] = 0x453b8000;
    } while (uVar3 < 4);
    iVar4 = FUN_00930980(0x3a);
    if ((iVar4 != 0) && (0x95 < *(int *)(iVar4 + 8))) goto LAB_007d1f00;
    if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 0x3b) {
      local_50 = 0;
    }
    else {
      local_50 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xe8);
    }
    local_48 = 0x1e;
    uVar8 = 1;
  }
  else {
    FUN_005b39d0(local_52,0x23,9,0xffffffff,0);
    local_44 = 0x50;
    FUN_00956780(uVar3);
    FUN_0092dc30(local_44,0x3f800000,2,0,0x3f800000,0);
    local_44 = 0x22;
    FUN_00956780();
    FUN_0092dc30(local_44,0x3f800000,2,0,0x3f800000,0);
    if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 0x70) {
      local_50 = 0;
      local_48 = 0x96;
      uVar8 = 0x14;
    }
    else {
      local_50 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1bc);
      local_48 = 0x96;
      uVar8 = 0x14;
    }
  }
  local_4c = 0;
  local_44 = 0;
  FUN_00930220(&local_50,1,uVar8);
LAB_007d1f00:
  cVar2 = FUN_007706e0(0x248,0);
  if (cVar2 != '\0') {
    iVar4 = 0;
    FUN_0041af60(&local_50,3,0xce,0x146,0,0);
    uVar3 = 0;
    local_8 = 0;
    iVar5 = iVar4;
    if (local_44 != 0) {
      do {
        iVar4 = iVar5 + 1;
        if (*(int *)(*(int *)(local_4c + uVar3 * 4) + 0x410) != in_ECX) {
          iVar4 = iVar5;
        }
        uVar3 = uVar3 + 1;
        iVar5 = iVar4;
      } while (uVar3 < local_44);
    }
    iVar4 = 4 - iVar4;
    if (0 < iVar4) {
      do {
        FUN_005c93b0(0x146,in_ECX + 0x33c,1,0);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if ((char)local_50 == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar7 = &DAT_00c7f618;
      }
      else {
        puVar7 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_4c != 0) {
        uVar1 = *(uint *)(local_4c + -4);
        uVar3 = *puVar7;
        *puVar7 = *puVar7 - uVar1;
        puVar7[1] = puVar7[1] - (uint)(uVar3 < uVar1);
        free((uint *)(local_4c + -4));
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}

