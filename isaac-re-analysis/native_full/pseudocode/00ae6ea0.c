/* Static decompiler output; not original source. Address 0x00ae6ea0 */

undefined4 * FUN_00ae6ea0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 4 + (param_2 + 3U & 0xfffffffc));
  puVar2 = *(undefined4 **)(iVar1 + 0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00aed000(param_1,param_2,0,0);
    return puVar2;
  }
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *(undefined4 *)(iVar1 + 0x10) = *puVar2;
  return puVar2;
}

