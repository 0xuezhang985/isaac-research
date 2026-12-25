/* Static decompiler output; not original source. Address 0x00436140 */

int FUN_00436140(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar1 = *(int *)(in_ECX + 4);
  }
  return iVar1;
}

