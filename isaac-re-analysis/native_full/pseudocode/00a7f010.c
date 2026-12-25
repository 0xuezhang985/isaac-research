/* Static decompiler output; not original source. Address 0x00a7f010 */

void FUN_00a7f010(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11ffd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *in_ECX;
  if (in_ECX[1] == 0xfffffff) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("list too long");
  }
  local_8 = 0;
  piVar3 = (int *)FUN_00a0f4c0(0x10,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00a23df0(param_1);
  in_ECX[1] = in_ECX[1] + 1;
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *piVar3 = iVar1;
  piVar3[1] = (int)puVar2;
  *(int **)(iVar1 + 4) = piVar3;
  *puVar2 = piVar3;
  ExceptionList = local_10;
  return;
}

