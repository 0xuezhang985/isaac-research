/* Static decompiler output; not original source. Address 0x0082de80 */

void FUN_0082de80(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *local_24;
  int *local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01f65;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar5 = in_ECX[1];
  if (uVar5 < param_1) {
    iVar6 = 0;
    iVar7 = param_1 - uVar5;
    if (iVar7 != 0) {
      local_8 = 1;
      local_20 = (int *)FUN_00a0f4c0(100);
      local_20[7] = 0;
      local_20[0xb] = 0;
      local_20[0xc] = 0xf;
      local_20[0x10] = 0;
      local_20[0x11] = 0;
      local_20[0x12] = 0;
      iVar6 = 1;
      *(undefined2 *)(local_20 + 0x13) = 0;
      local_20[0x17] = 0;
      local_20[0x16] = 0;
      local_24 = local_20;
      while (iVar7 = iVar7 + -1, iVar7 != 0) {
        piVar3 = (int *)FUN_00a0f4c0(100);
        iVar6 = iVar6 + 1;
        piVar3[7] = 0;
        piVar3[0xb] = 0;
        piVar3[0xc] = 0xf;
        piVar3[0x10] = 0;
        piVar3[0x11] = 0;
        piVar3[0x12] = 0;
        *(undefined2 *)(piVar3 + 0x13) = 0;
        piVar3[0x17] = 0;
        piVar3[0x16] = 0;
        *local_24 = (int)piVar3;
        piVar3[1] = (int)local_24;
        local_24 = piVar3;
      }
    }
    iVar7 = *in_ECX;
    if (iVar6 != 0) {
      puVar1 = *(undefined4 **)(iVar7 + 4);
      local_20[1] = (int)puVar1;
      *puVar1 = local_20;
      *local_24 = iVar7;
      *(int **)(iVar7 + 4) = local_24;
      in_ECX[1] = in_ECX[1] + iVar6;
    }
  }
  else if (param_1 < uVar5) {
    do {
      piVar3 = *(int **)(*in_ECX + 4);
      iVar6 = *piVar3;
      in_ECX[1] = uVar5 - 1;
      *(int *)piVar3[1] = iVar6;
      *(int *)(iVar6 + 4) = piVar3[1];
      uVar5 = piVar3[0xc];
      if (0xf < uVar5) {
        iVar6 = piVar3[7];
        uVar4 = uVar5 + 1;
        iVar7 = iVar6;
        if (0xfff < uVar4) {
          iVar7 = *(int *)(iVar6 + -4);
          uVar4 = uVar5 + 0x24;
          if (0x1f < (iVar6 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar7,uVar4,uVar2);
      }
      piVar3[0xb] = 0;
      piVar3[0xc] = 0xf;
      *(undefined1 *)(piVar3 + 7) = 0;
      FUN_00aef15c(piVar3,100,uVar2);
      uVar5 = in_ECX[1];
    } while (param_1 < uVar5);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}

