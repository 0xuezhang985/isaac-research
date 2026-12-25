/* Static decompiler output; not original source. Address 0x0086f980 */

undefined4 FUN_0086f980(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = *(int **)(DAT_00c7169c + 0x2a420);
  piVar1 = *(int **)(DAT_00c7169c + 0x2a41c);
  do {
    if (piVar4 == piVar1) {
      return 0xffffffff;
    }
    piVar4 = piVar4 + -1;
    puVar3 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar3 = (undefined4 *)*param_1;
    }
    cVar2 = FUN_0040cae0(puVar3,param_1[4]);
  } while (cVar2 == '\0');
  return *(undefined4 *)(*piVar4 + 4);
}

