/* Static decompiler output; not original source. Address 0x00686b70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00686b70(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *local_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af85cd;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar10 = (int *)(in_ECX + 0x1c);
  if (*(uint *)(in_ECX + 0x30) < 0x10) {
    piVar5 = (int *)(*(int *)(in_ECX + 0x2c) + (int)piVar10);
    piVar8 = piVar10;
  }
  else {
    piVar5 = (int *)(*piVar10 + *(int *)(in_ECX + 0x2c));
    piVar8 = (int *)*piVar10;
  }
  local_40 = (int *)(in_ECX + 0x2c);
  iVar9 = 0;
  for (; piVar8 != piVar5; piVar8 = (int *)((int)piVar8 + 1)) {
    iVar6 = iVar9 + 1;
    if ((char)*piVar8 != ' ') {
      iVar6 = iVar9;
    }
    iVar9 = iVar6;
  }
  if (iVar9 != *(int *)(in_ECX + 0x2c)) {
    local_24 = uVar4;
    FUN_0040cf50(piVar10);
    FUN_006864a0();
    local_14 = 0;
    local_3c = *piVar10;
    uVar7 = *(undefined4 *)(in_ECX + 0x20);
    uVar1 = *(undefined4 *)(in_ECX + 0x24);
    uVar2 = *(undefined4 *)(in_ECX + 0x28);
    local_2c = *(undefined8 *)(in_ECX + 0x2c);
    *piVar10 = 0;
    *(undefined4 *)(in_ECX + 0x20) = uStack_38;
    *(undefined4 *)(in_ECX + 0x24) = uStack_34;
    *(undefined4 *)(in_ECX + 0x28) = uStack_30;
    *(undefined8 *)(in_ECX + 0x2c) = 0xf00000000;
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 0x34);
    if (0xf < *(uint *)(in_ECX + 0x30)) {
      piVar10 = (int *)*piVar10;
    }
    *(char **)(in_ECX + 0x108) = (char *)(*local_40 + (int)piVar10);
    iVar6 = DAT_00c7169c;
    iVar9 = *(int *)(DAT_00c7169c + 0x4b3d8);
    uStack_38 = uVar7;
    uStack_34 = uVar1;
    uStack_30 = uVar2;
    if (iVar9 == *(int *)(DAT_00c7169c + 0x4b3dc)) {
      FUN_0068cdc0(&local_3c,0,0,uVar4);
    }
    else {
      uVar4 = 0;
      if (*(int *)(DAT_00c7169c + 0x4b3dc) - iVar9 >> 2 != 0) {
        do {
          iVar9 = *(int *)(iVar9 + uVar4 * 4);
          cVar3 = (**(code **)(*(int *)(iVar9 + 0x370) + 0x14))();
          if (cVar3 != '\0') {
            if (*(int *)(iVar9 + 0x3dc) == *(int *)(iVar9 + 0x3e0)) {
              FUN_006851f0(*(int *)(iVar9 + 0x3dc),&local_3c);
            }
            else {
              FUN_0040cf50(&local_3c);
              *(int *)(iVar9 + 0x3dc) = *(int *)(iVar9 + 0x3dc) + 0x18;
            }
            break;
          }
          uVar4 = uVar4 + 1;
          iVar9 = *(int *)(iVar6 + 0x4b3d8);
        } while (uVar4 < (uint)(*(int *)(iVar6 + 0x4b3dc) - iVar9 >> 2));
      }
    }
    if ((*(int *)(in_ECX + 0x50) == 0) ||
       (*(int *)(*(int *)(*(int *)(in_ECX + 0x44) +
                         (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)) * 4) + 0x10) != 0
       )) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
    *(undefined4 *)(in_ECX + 8) = uVar7;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    if (0xf < local_2c._4_4_) {
      uVar4 = local_2c._4_4_ + 1;
      iVar9 = local_3c;
      if (0xfff < uVar4) {
        iVar9 = *(int *)(local_3c + -4);
        uVar4 = local_2c._4_4_ + 0x24;
        if (0x1f < (local_3c - iVar9) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar9,uVar4);
    }
  }
  ExceptionList = local_1c;
  return;
}

