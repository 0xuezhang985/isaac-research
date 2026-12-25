/* Static decompiler output; not original source. Address 0x0071f4b0 */

void FUN_0071f4b0(uint param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_ECX;
  undefined4 uVar6;
  undefined1 local_c [8];
  
  if (param_1 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  param_1 = param_1 >> 1 ^ param_1;
  param_1 = param_1 << 5 ^ param_1;
  param_1 = param_1 >> 0x10 ^ param_1;
  if (param_1 % 100 == 0) {
    FUN_006ee440(1,0);
    iVar4 = DAT_00c71678;
    if (param_1 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    param_1 = param_1 >> 1 ^ param_1;
    param_1 = param_1 << 5 ^ param_1;
    if ((((((param_1 >> 0x10 ^ param_1) & 1) == 0) &&
         (iVar2 = *(int *)(DAT_00c71678 + 0x1aed4),
         400 < (int)(*(int *)(DAT_00c71678 + 0x1aed8) - iVar2 & 0xfffffff8U))) &&
        (*(char *)(iVar2 + 0x194) != '\0')) && (*(char *)(iVar2 + 0x195) != '\0')) {
      *(undefined1 *)(iVar2 + 0x194) = 0;
      piVar1 = (int *)(iVar4 + 0x1aee0);
      *piVar1 = *piVar1 + -1;
      uVar5 = FUN_006eef60();
      uVar6 = 0x32;
    }
    else {
      iVar2 = *(int *)(DAT_00c71678 + 0x1aed4);
      if ((int)(*(int *)(DAT_00c71678 + 0x1aed8) - iVar2 & 0xfffffff8U) < 0x149) {
        return;
      }
      if (*(char *)(iVar2 + 0x14c) == '\0') {
        return;
      }
      if (*(char *)(iVar2 + 0x14d) == '\0') {
        return;
      }
      *(undefined1 *)(iVar2 + 0x14c) = 0;
      piVar1 = (int *)(iVar4 + 0x1aee0);
      *piVar1 = *piVar1 + -1;
      uVar5 = FUN_006eef60();
      uVar6 = 0x29;
    }
    FUN_00428b20(5,0x15e,in_ECX,local_c,0,uVar6,uVar5);
  }
  return;
}

