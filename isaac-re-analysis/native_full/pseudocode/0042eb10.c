/* Static decompiler output; not original source. Address 0x0042eb10 */

undefined4 * FUN_0042eb10(int param_1,char param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_54;
  undefined4 local_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int local_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 local_30;
  int iStack_2c;
  int *piStack_28;
  int *piStack_24;
  int local_20;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1e85;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 != -1) {
    for (puVar1 = *(undefined4 **)*in_ECX; puVar1 != (undefined4 *)*in_ECX;
        puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[2] == param_1) {
        if (param_2 != '\0') {
          puVar1[8] = puVar1[7];
          puVar1[0xb] = puVar1[10];
          puVar1[5] = puVar1[4];
          iVar7 = puVar1[0xe];
          iVar8 = puVar1[0xd];
          if (iVar8 != iVar7) {
            do {
              FUN_0040d040(uVar4);
              iVar8 = iVar8 + 0x18;
            } while (iVar8 != iVar7);
            iVar8 = puVar1[0xd];
          }
          puVar1[0xe] = iVar8;
          puVar1[3] = 5;
        }
        ExceptionList = local_10;
        return puVar1 + 2;
      }
    }
  }
  local_50 = 5;
  iStack_4c = 0;
  uStack_48 = 0;
  iStack_44 = 0;
  local_54 = param_1;
  local_20 = 0;
  local_40 = 0;
  uStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  local_30 = 0;
  iStack_2c = 0;
  piStack_28 = (int *)0x0;
  piStack_24 = (int *)0x0;
  local_8 = 0;
  iVar7 = *in_ECX;
  if (in_ECX[1] == 0x3ffffff) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("list too long");
  }
  local_8 = 1;
  local_18 = (int *)0x0;
  local_14 = in_ECX;
  piVar5 = (int *)FUN_00a0f4c0(0x40);
  local_18 = piVar5;
  FUN_0042f850(&local_54);
  piVar3 = piStack_24;
  piVar2 = piStack_28;
  in_ECX[1] = in_ECX[1] + 1;
  puVar1 = *(undefined4 **)(iVar7 + 4);
  *piVar5 = iVar7;
  piVar5[1] = (int)puVar1;
  *(int **)(iVar7 + 4) = piVar5;
  *puVar1 = piVar5;
  piVar5 = piStack_28;
  if (piStack_28 != (int *)0x0) {
    for (; piVar5 != piVar3; piVar5 = piVar5 + 6) {
      uVar4 = piVar5[5];
      if (0xf < uVar4) {
        iVar7 = *piVar5;
        uVar6 = uVar4 + 1;
        iVar8 = iVar7;
        if (0xfff < uVar6) {
          iVar8 = *(int *)(iVar7 + -4);
          uVar6 = uVar4 + 0x24;
          if (0x1f < (iVar7 - iVar8) - 4U) goto LAB_0042ed75;
        }
        FUN_00aef15c(iVar8,uVar6);
      }
      piVar5[4] = 0;
      piVar5[5] = 0xf;
      *(undefined1 *)piVar5 = 0;
    }
    uVar4 = ((local_20 - (int)piVar2) / 0x18) * 0x18;
    piVar5 = piVar2;
    if (0xfff < uVar4) {
      piVar5 = (int *)piVar2[-1];
      uVar4 = uVar4 + 0x23;
      if ((undefined1 *)0x1f < (undefined1 *)((int)piVar2 + (-4 - (int)piVar5))) goto LAB_0042ed75;
    }
    FUN_00aef15c(piVar5,uVar4);
    in_ECX = local_14;
  }
  if (iStack_34 != 0) {
    uVar4 = iStack_2c - iStack_34 & 0xfffffff8;
    iVar7 = iStack_34;
    if (0xfff < uVar4) {
      iVar7 = *(int *)(iStack_34 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (iStack_34 - iVar7) - 4U) goto LAB_0042ed75;
    }
    FUN_00aef15c(iVar7,uVar4);
  }
  if (local_40 != 0) {
    uVar4 = ((iStack_38 - local_40) / 0x14) * 0x14;
    iVar7 = local_40;
    if (0xfff < uVar4) {
      iVar7 = *(int *)(local_40 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (local_40 - iVar7) - 4U) goto LAB_0042ed75;
    }
    FUN_00aef15c(iVar7,uVar4);
  }
  if (iStack_4c != 0) {
    uVar4 = iStack_44 - iStack_4c & 0xfffffffe;
    iVar7 = iStack_4c;
    if (0xfff < uVar4) {
      iVar7 = *(int *)(iStack_4c + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (iStack_4c - iVar7) - 4U) {
LAB_0042ed75:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar4);
  }
  ExceptionList = local_10;
  return (undefined4 *)(*(int *)(*in_ECX + 4) + 8);
}

