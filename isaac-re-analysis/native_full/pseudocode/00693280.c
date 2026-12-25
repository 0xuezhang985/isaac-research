/* Static decompiler output; not original source. Address 0x00693280 */

void FUN_00693280(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *local_2c;
  int *local_28;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af9895;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar5 = in_ECX[1];
  if (uVar5 < 0xe) {
    iVar7 = 0;
    if (-uVar5 != -0xe) {
      local_8 = 1;
      local_28 = (int *)FUN_00a0f4c0(0x20);
      local_28[2] = 0;
      local_28[6] = 0;
      iVar7 = 1;
      local_28[7] = 0xf;
      local_2c = local_28;
      for (iVar6 = -uVar5 + 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
        piVar3 = (int *)FUN_00a0f4c0(0x20);
        iVar7 = iVar7 + 1;
        piVar3[2] = 0;
        piVar3[6] = 0;
        piVar3[7] = 0xf;
        *local_2c = (int)piVar3;
        piVar3[1] = (int)local_2c;
        local_2c = piVar3;
      }
    }
    iVar6 = *in_ECX;
    if (iVar7 != 0) {
      puVar1 = *(undefined4 **)(iVar6 + 4);
      local_28[1] = (int)puVar1;
      *puVar1 = local_28;
      *local_2c = iVar6;
      *(int **)(iVar6 + 4) = local_2c;
      in_ECX[1] = in_ECX[1] + iVar7;
    }
  }
  else if (0xe < uVar5) {
    do {
      piVar3 = *(int **)(*in_ECX + 4);
      iVar7 = *piVar3;
      in_ECX[1] = uVar5 - 1;
      *(int *)piVar3[1] = iVar7;
      *(int *)(iVar7 + 4) = piVar3[1];
      uVar5 = piVar3[7];
      if (0xf < uVar5) {
        iVar7 = piVar3[2];
        uVar4 = uVar5 + 1;
        iVar6 = iVar7;
        if (0xfff < uVar4) {
          iVar6 = *(int *)(iVar7 + -4);
          uVar4 = uVar5 + 0x24;
          if (0x1f < (iVar7 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar6,uVar4,uVar2);
      }
      piVar3[6] = 0;
      piVar3[7] = 0xf;
      *(undefined1 *)(piVar3 + 2) = 0;
      FUN_00aef15c(piVar3,0x20,uVar2);
      uVar5 = in_ECX[1];
    } while (0xe < uVar5);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}

