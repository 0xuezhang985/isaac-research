/* Static decompiler output; not original source. Address 0x00aaaae0 */

void FUN_00aaaae0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int *in_ECX;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b14f3d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar6 = 0;
  if (0 < param_1) {
    do {
      local_8 = 0xffffffff;
      iVar1 = *(int *)(*(int *)*in_ECX + 8);
      *(undefined2 *)(iVar1 + 8) = 0;
      piVar5 = *(int **)*in_ECX;
      iVar2 = *piVar5;
      in_ECX[1] = in_ECX[1] + -1;
      *(int *)piVar5[1] = iVar2;
      *(int *)(iVar2 + 4) = piVar5[1];
      FUN_00aef15c(piVar5,0xc,uVar4);
      iVar2 = *in_ECX;
      if (in_ECX[1] == 0x15555555) {
                    /* WARNING: Subroutine does not return */
        std::_Xlength_error("list too long");
      }
      local_8 = 0;
      piVar5 = (int *)FUN_00a0f4c0(0xc);
      iVar6 = iVar6 + 1;
      piVar5[2] = iVar1;
      in_ECX[1] = in_ECX[1] + 1;
      puVar3 = *(undefined4 **)(iVar2 + 4);
      *piVar5 = iVar2;
      piVar5[1] = (int)puVar3;
      *(int **)(iVar2 + 4) = piVar5;
      *puVar3 = piVar5;
    } while (iVar6 < param_1);
  }
  ExceptionList = local_10;
  return;
}

