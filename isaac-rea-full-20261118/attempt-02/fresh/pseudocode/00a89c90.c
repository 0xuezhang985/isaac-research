/* Static decompiler output; not original source. Address 0x00a89c90 */

void FUN_00a89c90(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  uint *puVar4;
  
  puVar2 = (undefined4 *)in_ECX[3];
  if (puVar2 == (undefined4 *)0x0) {
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    else {
      puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    }
    puVar2 = malloc(0x2af4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_00a23200(0x7fcb9dd6);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *puVar4;
      *puVar4 = *puVar4 + 0x2af4;
      *puVar2 = 0x2af4;
      puVar4[1] = puVar4[1] + (uint)(0xffffd50b < uVar1);
      puVar2 = puVar2 + 1;
    }
    in_ECX[3] = puVar2;
  }
  *puVar2 = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  FUN_00aef15c(*in_ECX,0x810);
  if (DAT_00c7de78 == 0) {
    puVar4 = &DAT_00c7f618;
  }
  else {
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar2 = malloc(0x814);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar1 = *puVar4;
    *puVar4 = *puVar4 + 0x814;
    *puVar2 = 0x814;
    puVar4[1] = puVar4[1] + (uint)(0xfffff7eb < uVar1);
    if (puVar2 != (undefined4 *)0xfffffffc) {
      uVar3 = FUN_00aa93e0(param_1);
      *in_ECX = uVar3;
      return;
    }
  }
  *in_ECX = 0;
  return;
}

