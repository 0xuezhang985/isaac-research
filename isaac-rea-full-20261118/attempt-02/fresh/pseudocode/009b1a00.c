/* Static decompiler output; not original source. Address 0x009b1a00 */

void FUN_009b1a00(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  int local_10;
  int local_c;
  
  uVar3 = 0;
  uVar2 = 1;
  do {
    if (((*(uint *)(param_2 + (uVar3 >> 5) * 4) & uVar2) == 0) &&
       ((FUN_009af620(*(undefined4 *)(param_1 + 0x18),uVar3,1), local_10 != DAT_00c35d20 ||
        (local_c != DAT_00c35d24)))) {
      if (((uint)(local_10 + DAT_00c35e9c) < 0xd) &&
         (((uint)(DAT_00c35ea0 + local_c) < 0xd &&
          (iVar1 = (DAT_00c35ea0 + local_c) * 0xd + local_10 + DAT_00c35e9c, -1 < iVar1)))) {
        *(undefined1 *)(iVar1 + 0x2b8 + in_ECX) = 1;
      }
    }
    uVar3 = uVar3 + 1;
    uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
  } while (uVar3 < 8);
  return;
}

