/* Static decompiler output; not original source. Address 0x00923cb0 */

undefined4 FUN_00923cb0(undefined4 *param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  int in_ECX;
  uint uVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x10);
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      puVar3 = param_1;
      if (0xf < (uint)param_1[5]) {
        puVar3 = (undefined4 *)*param_1;
      }
      cVar2 = FUN_0040cae0(puVar3,param_1[4]);
      if (cVar2 != '\0') {
        return 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return 0;
}

