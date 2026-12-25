/* Static decompiler output; not original source. Address 0x00945130 */

void FUN_00945130(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = in_ECX[2];
  iVar2 = in_ECX[1];
  if (iVar4 == iVar2) {
    if (iVar4 < 1) {
      FUN_00a112c0(0x10,"Cannot erase from empty buffer");
      iVar2 = in_ECX[1];
      iVar4 = in_ECX[2];
    }
    iVar3 = (in_ECX[3] + 1) % iVar2;
    iVar4 = iVar4 + -1;
    in_ECX[3] = iVar3;
    in_ECX[2] = iVar4;
  }
  else {
    iVar3 = in_ECX[3];
  }
  puVar1 = (undefined4 *)(*in_ECX + ((iVar4 + iVar3) % iVar2) * 8);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  in_ECX[2] = in_ECX[2] + 1;
  return;
}

