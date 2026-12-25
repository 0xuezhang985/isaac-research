/* Static decompiler output; not original source. Address 0x00771620 */

uint FUN_00771620(uint param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  uVar5 = 1;
  cVar1 = FUN_007706e0(0x8b,0);
  if (cVar1 == '\0') {
    cVar1 = FUN_007706e0(0x1ca,0);
    if (cVar1 == '\0') goto LAB_00771658;
  }
  uVar5 = 2;
LAB_00771658:
  puVar4 = (uint *)(in_ECX + 0x16c0);
  uVar3 = 0;
  do {
    uVar2 = *puVar4 & 0x7fff;
    if ((uVar2 == param_1) && ((*puVar4 & 0x8000) != 0)) goto LAB_007716b5;
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar3 < uVar5);
  uVar2 = *(uint *)(in_ECX + 0x1748);
  if (*(short *)(uVar2 + 2 + param_1 * 4) < 1) {
    uVar5 = *(uint *)(in_ECX + 0x2ef8);
    uVar2 = uVar5 & 0x7fff;
    if ((uVar2 != param_1) || ((uVar5 & 0x8000) == 0)) {
      return uVar5 & 0x7f00;
    }
  }
LAB_007716b5:
  return CONCAT31((int3)(uVar2 >> 8),1);
}

