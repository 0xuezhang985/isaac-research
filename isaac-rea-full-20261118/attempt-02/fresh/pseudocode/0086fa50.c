/* Static decompiler output; not original source. Address 0x0086fa50 */

undefined4 FUN_0086fa50(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(DAT_00c7169c + 0x2a2dc);
  puVar1 = *(undefined4 **)(DAT_00c7169c + 0x2a2d8);
  do {
    if (puVar4 == puVar1) {
      return 0xffffffff;
    }
    puVar3 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar3 = (undefined4 *)*param_1;
    }
    puVar4 = puVar4 + -0x18;
    cVar2 = FUN_0040cae0(puVar3,param_1[4]);
  } while (cVar2 == '\0');
  return *puVar4;
}

