/* Static decompiler output; not original source. Address 0x0086f900 */

int FUN_0086f900(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = (*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4;
  if (0 < iVar1) {
    do {
      puVar3 = param_1;
      if (0xf < (uint)param_1[5]) {
        puVar3 = (undefined4 *)*param_1;
      }
      cVar2 = FUN_0040cae0(puVar3,param_1[4]);
      if (cVar2 != '\0') {
        return iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return -1;
}

