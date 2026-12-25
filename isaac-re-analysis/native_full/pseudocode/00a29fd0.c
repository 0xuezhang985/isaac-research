/* Static decompiler output; not original source. Address 0x00a29fd0 */

undefined4 FUN_00a29fd0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  if (DAT_00c79a58 == 0) {
    FUN_00a2a460(0);
    return param_1;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0) {
    uStack_8 = 0;
    local_c = 0;
  }
  else {
    local_c = *(undefined4 *)(iVar1 + 8);
    uStack_8 = *(undefined4 *)(iVar1 + 0xc);
  }
  FUN_00a790b0(param_1,&local_c);
  return param_1;
}

