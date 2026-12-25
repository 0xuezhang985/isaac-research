/* Static decompiler output; not original source. Address 0x0042d7f0 */

undefined1 FUN_0042d7f0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  cVar1 = FUN_0042a4d0();
  if (cVar1 != '\0') {
    in_ECX[1] = in_ECX[1] | 1;
    uVar4 = 0;
    iVar2 = FUN_009b9480();
    if (iVar2 != 0) {
      do {
        (**(code **)(*in_ECX + 0x3c))();
        uVar4 = uVar4 + 1;
        uVar3 = FUN_009b9480();
      } while (uVar4 < uVar3);
    }
    return 1;
  }
  return 0;
}

