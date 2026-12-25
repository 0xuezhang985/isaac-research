/* Static decompiler output; not original source. Address 0x00841cf0 */

void FUN_00841cf0(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = (int)in_ECX + 0x11;
  iVar1 = 0x18;
  do {
    iVar3 = iVar1;
    *(undefined4 *)(iVar4 + -1) = 0;
    *(undefined1 **)(iVar4 + 7) = &DAT_00b1a4ec;
    *(undefined1 **)(iVar4 + 0xb) = &DAT_00b1a4ec;
    *(undefined1 *)(iVar4 + 3) = 0;
    iVar1 = iVar3 + -1;
    iVar4 = iVar4 + 0x10;
  } while (iVar1 != 0);
  puVar5 = in_ECX + 0x82;
  *(undefined4 *)((int)in_ECX + 10) = 0;
  iVar3 = iVar3 + 1;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  do {
    puVar5[-2] = 0;
    puVar5[-1] = 0;
    FUN_0040c7f0(0);
    puVar5 = puVar5 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar5 = in_ECX + 0x6a;
  iVar4 = 4;
  do {
    puVar5[-6] = 0;
    puVar5[-5] = 0;
    *puVar5 = 0;
    if (puVar5[-4] != 0) {
      FUN_0040c7f0(0);
    }
    puVar2 = puVar5 + -2;
    if (puVar5[-2] != 0) {
      FUN_0040c7f0(0);
      puVar2 = extraout_ECX;
    }
    puVar5 = puVar5 + 7;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = in_ECX[0x1a8];
  if (iVar4 != in_ECX[0x1a9]) {
    do {
      FUN_0040c7f0(0);
      iVar4 = iVar4 + 0xc;
      puVar2 = extraout_ECX_00;
    } while (iVar4 != in_ECX[0x1a9]);
  }
  FUN_00709380(puVar2);
  in_ECX[0x1a9] = in_ECX[0x1a8];
  *(undefined2 *)(in_ECX + 0x1ab) = 0;
  FUN_0040c7f0(0);
  FUN_0040c7f0(0);
  *in_ECX = 0;
  return;
}

