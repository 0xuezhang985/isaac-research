/* Static decompiler output; not original source. Address 0x007db3b0 */

void FUN_007db3b0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  char local_3c [4];
  int local_38;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00565;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x172) == '\0') {
    return;
  }
  if ((char)in_ECX[0x5c] == '\0') {
    return;
  }
  local_20 = (int *)in_ECX[0x586];
  ExceptionList = &local_10;
  FUN_0041af60(local_3c,3,0xffffffff,0xffffffff,0,0);
  local_8 = 0;
  uVar7 = 0;
  iVar3 = local_38;
  if (local_30 != 0) {
    do {
      piVar4 = *(int **)(iVar3 + uVar7 * 4);
      if (((piVar4 != (int *)0x0) && (piVar4[10] == 3)) && ((int *)piVar4[0x104] == in_ECX)) {
        (**(code **)(*piVar4 + 0x28))(uVar2);
        iVar3 = local_38;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < local_30);
  }
  local_2c = 0;
  local_14 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar3 = in_ECX[0x79a];
  local_18 = 0;
  if ((iVar3 != 0) || (iVar3 = in_ECX[0x79b], iVar3 != 0)) {
    local_18 = 0;
    piVar4 = (int *)(iVar3 + 0x20dc);
    if (&local_2c != piVar4) {
      local_14 = *(int *)(iVar3 + 0x20e0);
      local_18 = *(int *)(iVar3 + 0x20e4);
      local_2c = *piVar4;
      *piVar4 = 0;
      *(undefined4 *)(iVar3 + 0x20e0) = 0;
      *(undefined4 *)(iVar3 + 0x20e4) = 0;
    }
  }
  local_24 = local_18;
  local_1c = local_2c;
  if (in_ECX[0x4f0] == 0x26) {
    piVar4 = in_ECX + 0x837;
    in_ECX[0x4f0] = 0x1d;
    if (&local_2c != piVar4) {
      local_1c = *piVar4;
      local_24 = in_ECX[0x839];
      iVar3 = in_ECX[0x838];
      *piVar4 = local_2c;
      in_ECX[0x838] = local_14;
      in_ECX[0x839] = local_18;
      local_14 = iVar3;
    }
  }
  else if (in_ECX[0x4f0] == 0x27) {
    in_ECX[0x4f0] = 0x25;
  }
  iVar6 = local_24;
  local_2c = local_1c;
  local_28 = local_14;
  FUN_00757ac0(1);
  iVar3 = in_ECX[0x5ad];
  (**(code **)(*in_ECX + 4))(in_ECX[10],in_ECX[0xb],in_ECX[0x4f0],in_ECX[0xfb]);
  FUN_007a6450(local_20,0);
  piVar4 = local_20;
  in_ECX[0x5ad] = iVar3;
  if (in_ECX[0x79a] != 0) {
    FUN_007a6450(local_20,0);
  }
  if (in_ECX[0x79b] != 0) {
    FUN_007a6450(piVar4,0);
  }
  FUN_007daed0();
  iVar3 = local_1c;
  if (local_1c != local_14) {
    iVar1 = in_ECX[0x79a];
    iVar5 = iVar6;
    if (iVar1 == 0) {
      iVar1 = in_ECX[0x79b];
      if (iVar1 == 0) goto LAB_007db61a;
      local_20 = (int *)(iVar1 + 0x20dc);
      if (&local_2c != local_20) {
        iVar3 = *local_20;
        *local_20 = local_1c;
        local_28 = *(int *)(iVar1 + 0x20e0);
        iVar5 = *(int *)(iVar1 + 0x20e4);
        *(int *)(iVar1 + 0x20e0) = local_14;
        *(int *)(iVar1 + 0x20e4) = iVar6;
        local_2c = iVar3;
        local_24 = iVar5;
      }
    }
    else {
      local_20 = (int *)(iVar1 + 0x20dc);
      if (&local_2c != local_20) {
        iVar3 = *local_20;
        *local_20 = local_1c;
        local_28 = *(int *)(iVar1 + 0x20e0);
        iVar5 = *(int *)(iVar1 + 0x20e4);
        *(int *)(iVar1 + 0x20e0) = local_14;
        *(int *)(iVar1 + 0x20e4) = iVar6;
        local_2c = iVar3;
        local_24 = iVar5;
      }
    }
    FUN_007daed0();
    iVar6 = iVar5;
  }
LAB_007db61a:
  *(undefined1 *)((int)in_ECX + 0x171) = 0;
  if (in_ECX[0x79a] != 0) {
    *(undefined1 *)(in_ECX[0x79a] + 0x171) = 0;
  }
  local_8 = local_8 & 0xffffff00;
  if (iVar3 != 0) {
    uVar2 = iVar6 - iVar3 & 0xfffffffc;
    iVar6 = iVar3;
    if (0xfff < uVar2) {
      iVar6 = *(int *)(iVar3 + -4);
      uVar2 = uVar2 + 0x23;
      if (0x1f < (iVar3 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar2);
  }
  if (local_3c[0] == '\0') {
    local_8 = 2;
    FUN_00a648b0(0,0);
  }
  ExceptionList = local_10;
  return;
}

