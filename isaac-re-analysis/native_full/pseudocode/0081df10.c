/* Static decompiler output; not original source. Address 0x0081df10 */

void FUN_0081df10(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  if (1 < param_1) {
    FUN_00a112c0(0x10,"Shockwave id is too large!");
  }
  iVar1 = param_1 + 0x407;
  *(undefined4 *)(in_ECX + iVar1 * 0x1c) = *param_2;
  *(undefined4 *)(in_ECX + 4 + iVar1 * 0x1c) = param_2[1];
  *(undefined4 *)(in_ECX + 8 + iVar1 * 0x1c) = param_2[2];
  *(undefined4 *)(in_ECX + 0xc + iVar1 * 0x1c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x10 + iVar1 * 0x1c) = param_2[4];
  *(undefined4 *)(in_ECX + 0x14 + iVar1 * 0x1c) = param_2[5];
  *(undefined4 *)(in_ECX + 0x18 + iVar1 * 0x1c) = param_2[6];
  return;
}

