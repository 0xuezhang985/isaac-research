/* Static decompiler output; not original source. Address 0x00429f90 */

void FUN_00429f90(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1c7d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *in_ECX;
  if (in_ECX[1] == 0xfffffff) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("list too long");
  }
  local_8 = 0;
  piVar4 = (int *)FUN_00a0f4c0(0x10,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar2 = param_1[1];
  piVar4[2] = *param_1;
  piVar4[3] = iVar2;
  in_ECX[1] = in_ECX[1] + 1;
  puVar3 = *(undefined4 **)(iVar1 + 4);
  *piVar4 = iVar1;
  piVar4[1] = (int)puVar3;
  *(int **)(iVar1 + 4) = piVar4;
  *puVar3 = piVar4;
  ExceptionList = local_10;
  return;
}

