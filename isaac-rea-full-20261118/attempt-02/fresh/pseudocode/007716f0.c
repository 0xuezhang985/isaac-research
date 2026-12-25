/* Static decompiler output; not original source. Address 0x007716f0 */

undefined4 FUN_007716f0(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  int in_ECX;
  uint extraout_ECX;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = 0;
  puVar3 = (uint *)(in_ECX + 0x16c0);
  do {
    uVar4 = 1;
    cVar2 = FUN_007706e0(0x8b,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_007706e0(0x1ca,0), cVar2 != '\0')) {
      uVar4 = 2;
    }
    if (uVar4 <= uVar5) {
      return 0;
    }
    uVar4 = *puVar3;
    if (((uVar4 & 0x7fff) == 0x35) &&
       (cVar2 = FUN_007716c0(param_1), uVar4 = extraout_ECX, cVar2 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (uVar4 == 0) {
      return 1;
    }
    if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
      if (uVar4 != 0x35) {
        if (uVar4 != 0x40) {
          return 1;
        }
        bVar6 = *(int *)(DAT_00c71678 + 0x26584) == 0x1c;
        goto LAB_00771793;
      }
    }
    else {
      cVar2 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x50))(in_ECX);
      bVar6 = cVar2 == '\0';
LAB_00771793:
      if (!bVar6) {
        return 1;
      }
    }
    if (bVar1) {
      return 1;
    }
    uVar5 = uVar5 + 1;
    puVar3 = puVar3 + 1;
  } while( true );
}

