/* Static decompiler output; not original source. Address 0x00732d00 */

undefined4 FUN_00732d00(uint param_1,byte param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  
  piVar2 = (int *)FUN_0072fd10(param_1);
  iVar4 = (param_1 >> 5) * 4;
  uVar3 = 1 << ((byte)param_1 & 0x1f);
  if (((*(uint *)(*(int *)(in_ECX + 0x67c) + iVar4) & uVar3) == 0) &&
     ((*(uint *)(*(int *)(in_ECX + 0x68c) + iVar4) & uVar3) == 0)) {
    cVar1 = FUN_007300d0((param_2 ^ 1) * 2 + -3);
    if (cVar1 != '\0') {
      cVar1 = FUN_0044bfb0(0x58);
      if (((cVar1 == '\0') || (piVar2 == (int *)0x0)) || (*piVar2 != 3)) {
        return 1;
      }
    }
  }
  return 0;
}

