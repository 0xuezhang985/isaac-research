/* Static decompiler output; not original source. Address 0x0086f5b0 */

int FUN_0086f5b0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  
  piVar1 = *(int **)(DAT_00c7169c + 0x2a670);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (piVar1 == piVar2) {
      return -1;
    }
    FUN_0060c700();
    puVar4 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar4 = (undefined4 *)*param_1;
    }
    cVar3 = FUN_0040cae0(puVar4,param_1[4]);
    if (cVar3 != '\0') break;
    FUN_0060c700();
  }
  FUN_0060c700();
  return piVar1[7];
}

