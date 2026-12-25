/* Static decompiler output; not original source. Address 0x009e0450 */

void FUN_009e0450(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  FUN_004288a0(local_10,&param_1);
  if ((((*(char *)(local_8 + 0xd) == '\0') && (*(int *)(local_8 + 0x10) <= param_1)) &&
      (local_8 != *(int *)(in_ECX + 4))) &&
     (*(int *)(local_8 + 0x14) = *(int *)(local_8 + 0x14) + -1, *(int *)(local_8 + 0x14) < 1)) {
    uVar1 = FUN_00828180(local_8);
    FUN_00aef15c(uVar1,0x18);
  }
  FUN_009e0500();
  return;
}

