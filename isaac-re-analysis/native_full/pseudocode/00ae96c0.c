/* Static decompiler output; not original source. Address 0x00ae96c0 */

undefined4
FUN_00ae96c0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined1 *param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = FUN_00ae97a0(param_4,param_2,param_3,&local_c,&local_10,&local_8);
  puVar1 = (uint *)(param_1 + (param_4 >> 5) * 4);
  bVar4 = (*puVar1 & local_c) == local_c;
  uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),(*puVar1 & local_c) != 0);
  for (; puVar1 = puVar1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    if ((*puVar1 & local_10) != local_10) {
      bVar4 = false;
    }
    uVar3 = uVar3 & 0xff;
    if ((*puVar1 & local_10) != 0) {
      uVar3 = 1;
    }
  }
  if (local_8 != 0) {
    if ((*puVar1 & local_8) != local_8) {
      bVar4 = false;
    }
    uVar3 = uVar3 & 0xff;
    if ((*puVar1 & local_8) != 0) {
      uVar3 = 1;
    }
  }
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = (char)uVar3;
  }
  return CONCAT31((int3)(uVar3 >> 8),bVar4);
}

