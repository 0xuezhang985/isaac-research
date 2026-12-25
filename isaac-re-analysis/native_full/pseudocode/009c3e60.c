/* Static decompiler output; not original source. Address 0x009c3e60 */

void FUN_009c3e60(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ed6d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 4) == 0x15555555) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("list too long");
  }
  local_8 = 0;
  piVar2 = (int *)FUN_00a0f4c0(0xc,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  piVar2[2] = *param_2;
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  piVar1 = *(int **)(param_1 + 4);
  *piVar2 = param_1;
  piVar2[1] = (int)piVar1;
  *(int **)(param_1 + 4) = piVar2;
  *piVar1 = (int)piVar2;
  ExceptionList = local_10;
  return;
}

