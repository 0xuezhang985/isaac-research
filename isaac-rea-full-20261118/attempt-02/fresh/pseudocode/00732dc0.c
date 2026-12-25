/* Static decompiler output; not original source. Address 0x00732dc0 */

undefined4 FUN_00732dc0(int param_1,uint param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if ((param_1 < 0) || (0x1e < param_1)) {
    FUN_00a112c0(0x10,"RoomType out of bounds\n");
  }
  if ((*(int *)(DAT_00c71678 + 0x269c8) == 2) || (*(int *)(DAT_00c71678 + 0x269c8) == 3)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  iVar3 = 0x718;
  if (!bVar2) {
    iVar3 = 0x69c;
  }
  if (param_1 == 3) {
    if (param_2 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    param_2 = param_2 >> 1 ^ param_2;
    param_2 = param_2 << 0x15 ^ param_2;
    return *(undefined4 *)(in_ECX + iVar3 + 4 + ((param_2 >> 0x14 ^ param_2) % 0x1e) * 4);
  }
  return *(undefined4 *)(in_ECX + iVar3 + param_1 * 4);
}

