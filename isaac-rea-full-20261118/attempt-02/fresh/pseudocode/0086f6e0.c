/* Static decompiler output; not original source. Address 0x0086f6e0 */

undefined4 FUN_0086f6e0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(DAT_00c7169c + 0x2a414);
  iVar1 = *(int *)(DAT_00c7169c + 0x2a410);
  do {
    do {
      if (iVar5 == iVar1) {
        return 0xffffffff;
      }
      iVar2 = *(int *)(iVar5 + -4);
      iVar5 = iVar5 + -4;
    } while (iVar2 == 0);
    puVar4 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar4 = (undefined4 *)*param_1;
    }
    cVar3 = FUN_0040cae0(puVar4,param_1[4]);
  } while (cVar3 == '\0');
  return *(undefined4 *)(iVar2 + 4);
}

