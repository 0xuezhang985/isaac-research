/* Static decompiler output; not original source. Address 0x00721c80 */

void FUN_00721c80(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int **in_ECX;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int **local_2c;
  int *local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00afcd4d;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (*(char *)(in_ECX + 3) == '\0') {
    local_40 = (int *)0x0;
    local_30 = (int *)0x0;
    local_14 = 0;
    local_28 = (int *)0x0;
    if (&local_40 != in_ECX) {
      local_40 = *in_ECX;
      local_30 = in_ECX[2];
      *in_ECX = (int *)0x0;
      local_28 = in_ECX[1];
      in_ECX[1] = (int *)0x0;
      in_ECX[2] = (int *)0x0;
    }
    piVar6 = (int *)*param_1;
    local_24 = (int *)param_1[1];
    piVar7 = local_40;
    local_3c = local_28;
    local_38 = local_30;
    local_2c = in_ECX;
    while( true ) {
      while (piVar7 != local_28) {
        if ((piVar6 != local_24) && (*piVar6 < *piVar7)) goto LAB_00721d9e;
        local_34 = in_ECX[1];
        if (local_34 == in_ECX[2]) {
          FUN_00722330(local_34,piVar7);
          piVar7 = piVar7 + 7;
          in_ECX = local_2c;
        }
        else {
          iVar1 = piVar7[1];
          iVar2 = piVar7[2];
          iVar3 = piVar7[3];
          *local_34 = *piVar7;
          local_34[1] = iVar1;
          local_34[2] = iVar2;
          local_34[3] = iVar3;
          iVar1 = piVar7[5];
          local_34[4] = piVar7[4];
          local_34[5] = iVar1;
          local_34[6] = piVar7[6];
          in_ECX[1] = in_ECX[1] + 7;
          piVar7 = piVar7 + 7;
        }
      }
      if (piVar6 == local_24) break;
LAB_00721d9e:
      local_34 = in_ECX[1];
      if (local_34 == in_ECX[2]) {
        FUN_00722330(local_34,piVar6);
        piVar6 = piVar6 + 7;
        in_ECX = local_2c;
      }
      else {
        iVar1 = piVar6[1];
        iVar2 = piVar6[2];
        iVar3 = piVar6[3];
        *local_34 = *piVar6;
        local_34[1] = iVar1;
        local_34[2] = iVar2;
        local_34[3] = iVar3;
        iVar1 = piVar6[5];
        local_34[4] = piVar6[4];
        local_34[5] = iVar1;
        local_34[6] = piVar6[6];
        in_ECX[1] = in_ECX[1] + 7;
        piVar6 = piVar6 + 7;
      }
    }
    FUN_009a8970(0,0);
    if (local_40 != (int *)0x0) {
      uVar5 = (((int)local_30 - (int)local_40) / 0x1c) * 0x1c;
      piVar6 = local_40;
      if (0xfff < uVar5) {
        piVar6 = (int *)local_40[-1];
        uVar5 = uVar5 + 0x23;
        if (0x1f < (uint)((int)local_40 + (-4 - (int)piVar6))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(piVar6,uVar5,uVar4);
    }
  }
  ExceptionList = local_1c;
  return;
}

