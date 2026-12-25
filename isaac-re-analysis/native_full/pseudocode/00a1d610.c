/* Static decompiler output; not original source. Address 0x00a1d610 */

void FUN_00a1d610(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11395;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar1 = *in_ECX;
  if (in_ECX[1] == 0xfffffff) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("list too long");
  }
  local_8 = 1;
  piVar3 = (int *)FUN_00a0f4c0(0x10,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  piVar3[2] = param_1;
  piVar3[3] = param_2;
  in_ECX[1] = in_ECX[1] + 1;
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *piVar3 = iVar1;
  piVar3[1] = (int)puVar2;
  *(int **)(iVar1 + 4) = piVar3;
  *puVar2 = piVar3;
  ExceptionList = local_10;
  return;
}

