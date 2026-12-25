/* Static decompiler output; not original source. Address 0x007ad720 */

uint FUN_007ad720(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  
  if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
      0x1d5) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1d4);
  }
  puVar4 = (uint *)(in_ECX + 0x122c);
  uVar6 = 0;
  do {
    uVar2 = *puVar4;
    if (((-1 < (int)uVar2) &&
        (iVar5 = uVar2 * 0x130 + *(int *)(in_ECX + 0x1220), *(char *)(iVar5 + 0x11c) != '\0')) &&
       (*(int *)(iVar5 + 0x114) == iVar3)) {
      puVar1 = param_2;
      if (0xf < (uint)param_2[5]) {
        puVar1 = (undefined4 *)*param_2;
      }
      uVar2 = FUN_0040a550(puVar1);
      if (((char)uVar2 != '\0') &&
         ((uVar2 = *(uint *)(iVar5 + 0x34), uVar2 == 0 || (*(char *)(uVar2 + 0x34) == '\0')))) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
    uVar6 = uVar6 + 1;
    puVar4 = puVar4 + 4;
    if (0xe < uVar6) {
      return uVar2 & 0xffffff00;
    }
  } while( true );
}

