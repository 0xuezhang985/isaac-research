/* Static decompiler output; not original source. Address 0x009e04b0 */

undefined4 FUN_009e04b0(int param_1)

{
  int in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  FUN_004288a0(local_10,&param_1);
  if ((((*(char *)(local_8 + 0xd) == '\0') && (*(int *)(local_8 + 0x10) <= param_1)) &&
      (local_8 != *(int *)(in_ECX + 4))) && (0 < *(int *)(local_8 + 0x14))) {
    return 1;
  }
  return 0;
}

