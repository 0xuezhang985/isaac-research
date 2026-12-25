/* Static decompiler output; not original source. Address 0x009be750 */

int FUN_009be750(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  iVar2 = FUN_0072fd10(param_1);
  if ((iVar2 == 0) || (bVar1 = true, (*(uint *)(iVar2 + 0xb8) & 0x80000000) == 0)) {
    bVar1 = false;
  }
  piVar5 = (int *)*in_ECX;
  if (piVar5 != (int *)in_ECX[1]) {
    do {
      iVar2 = *piVar5;
      if (*(int *)(iVar2 + 0x2c) == 0) {
        iVar3 = FUN_00770ca0(param_1,0);
        iVar4 = iVar4 + iVar3;
        if ((bVar1) && (*(int *)(iVar2 + 0x1e6c) != 0)) {
          iVar2 = FUN_00770ca0(param_1,0);
          iVar4 = iVar4 + iVar2;
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != (int *)in_ECX[1]);
  }
  return iVar4;
}

