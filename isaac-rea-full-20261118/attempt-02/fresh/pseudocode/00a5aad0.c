/* Static decompiler output; not original source. Address 0x00a5aad0 */

void FUN_00a5aad0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *in_EDX;
  uint uVar3;
  int iVar4;
  int local_c;
  
  iVar4 = 0x7fffffff;
  if (0 < in_ECX) {
    local_c = in_ECX;
    do {
      uVar1 = in_EDX[1] * *in_EDX - param_1 * param_2;
      uVar3 = (int)uVar1 >> 0x1f;
      iVar2 = (uVar1 ^ uVar3) - uVar3;
      if (iVar4 <= iVar2) {
        iVar2 = iVar4;
      }
      iVar4 = iVar2;
      in_EDX = in_EDX + 3;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

