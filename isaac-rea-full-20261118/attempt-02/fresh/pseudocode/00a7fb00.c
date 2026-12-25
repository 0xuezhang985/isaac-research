/* Static decompiler output; not original source. Address 0x00a7fb00 */

void FUN_00a7fb00(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  int local_c [2];
  
  if (((*(int *)(param_1 + 0x40) == 0) && (iVar1 = FUN_00a80ef0(), iVar1 == 0)) &&
     (iVar1 = FUN_00a80ef0(extraout_ECX), iVar1 != 0)) {
    local_c[0] = 0;
    iVar1 = (*DAT_00c75abc)(local_c);
    if ((-1 < iVar1) && (local_c[0] != 0)) {
      uVar2 = (int)*(uint *)(param_1 + 0x26c) >> 0x1f;
      for (iVar1 = (*(uint *)(param_1 + 0x26c) ^ uVar2) - uVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
        (*DAT_00c75ac0)();
      }
    }
  }
  SwapBuffers(*(HDC *)(param_1 + 0x264));
  return;
}

