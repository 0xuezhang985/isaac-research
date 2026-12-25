/* Static decompiler output; not original source. Address 0x005c7e30 */

void FUN_005c7e30(int param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = *(int *)(param_1 + 0x3bc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 1)) {
    local_10 = *(undefined4 *)(iVar1 + 0x33c);
    local_c = *(undefined4 *)(iVar1 + 0x340);
    FUN_005c93b0(0x26e,&local_10,0,0);
    local_10 = *(undefined4 *)(iVar1 + 0x33c);
    local_c = *(undefined4 *)(iVar1 + 0x340);
    FUN_005c93b0(0x26e,&local_10,0,0);
    local_10 = *(undefined4 *)(iVar1 + 0x33c);
    local_c = *(undefined4 *)(iVar1 + 0x340);
    FUN_005c93b0(0x26e,&local_10,0,0);
  }
  return;
}

