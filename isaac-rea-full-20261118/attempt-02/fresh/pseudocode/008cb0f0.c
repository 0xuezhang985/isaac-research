/* Static decompiler output; not original source. Address 0x008cb0f0 */

void FUN_008cb0f0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_00c7169c;
  *(undefined4 *)(DAT_00c7169c + 0x4aa68) = 0x42c00000;
  *(undefined4 *)(iVar1 + 0x4ab98) = 0x42c00000;
  *(undefined1 *)(iVar1 + 0x4b428) = 0;
  FUN_006f9770(*(undefined4 *)(param_2 + 0x574));
  iVar1 = DAT_00c71678;
  *(undefined4 *)(DAT_00c71678 + 0x26614) = 0;
  *(undefined4 *)(iVar1 + 0x26618) = 0;
  uVar2 = FUN_006eef60();
  if ((uVar2 & 1) == 0) {
    FUN_00429be0(1);
    return;
  }
  uVar2 = FUN_006eef60();
  FUN_00429be0(uVar2 % 10 + 2);
  return;
}

