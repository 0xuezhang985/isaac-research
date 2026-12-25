/* Static decompiler output; not original source. Address 0x009b9f60 */

void FUN_009b9f60(int param_1)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  *(int *)(param_1 + 0x161c) = in_ECX[1] - *in_ECX >> 2;
  piVar1 = (int *)in_ECX[1];
  if (piVar1 == (int *)in_ECX[2]) {
    FUN_0042c920(piVar1,&param_1);
  }
  else {
    *piVar1 = param_1;
    in_ECX[1] = in_ECX[1] + 4;
  }
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1214);
  *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1214) = iVar2 + 1;
  *(int *)(param_1 + 0x20) = iVar2;
  FUN_00418500(param_1);
  return;
}

