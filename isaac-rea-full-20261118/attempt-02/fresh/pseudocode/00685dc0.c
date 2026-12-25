/* Static decompiler output; not original source. Address 0x00685dc0 */

undefined4 FUN_00685dc0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar1 = *(int *)(in_ECX + 4);
  }
  FUN_009eb5b0(param_1,iVar1);
  return param_1;
}

