/* Static decompiler output; not original source. Address 0x00771410 */

void FUN_00771410(void)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar4 = in_ECX;
  do {
    cVar2 = FUN_00771200(uVar5,iVar4);
    iVar4 = DAT_00c71678;
    if (cVar2 == '\0') {
      FUN_00771200(uVar5,extraout_ECX);
      cVar2 = FUN_007706e0(uVar5,0);
      iVar4 = extraout_ECX_01;
      if (cVar2 == '\0') {
        cVar2 = FUN_009305f0(uVar5);
        iVar4 = extraout_ECX_02;
        if (cVar2 == '\0') {
          iVar3 = FUN_0072fd10(uVar5);
          iVar4 = extraout_ECX_03;
          if (iVar3 != 0) {
            FUN_0075d850(iVar3);
            iVar4 = extraout_ECX_04;
          }
        }
      }
    }
    else {
      if (*(int *)(DAT_00c71678 + 0x26584) != 0x2b) {
        if (uVar5 == 0x1e4) {
          FUN_00733ff0(0x126,0,0);
        }
        if (uVar5 < *(uint *)(iVar4 + 0x1adc8)) {
          puVar1 = (uint *)(*(int *)(iVar4 + 0x1adbc) + (uVar5 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << (uVar5 & 0x1f);
        }
      }
      iVar4 = *(int *)(DAT_00c7169c + 0x2a404);
      if (((int)uVar5 < *(int *)(DAT_00c7169c + 0x2a408) - iVar4 >> 2) &&
         (iVar3 = *(int *)(iVar4 + uVar5 * 4), iVar3 != 0)) {
        FUN_0075d1d0(iVar3,0);
        iVar4 = extraout_ECX_00;
      }
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 0x2dd);
  if (*(int *)(in_ECX + 0x13c0) == 5) {
    if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU) <
        0x1e9) {
      FUN_0075d850(0);
      return;
    }
    FUN_0075d850(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x1e8));
  }
  return;
}

