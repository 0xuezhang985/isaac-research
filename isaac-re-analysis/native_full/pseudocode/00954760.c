/* Static decompiler output; not original source. Address 0x00954760 */

void FUN_00954760(void)

{
  int in_ECX;
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_004288a0(local_14,&local_8);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 1)) &&
     (local_c != *(int *)(in_ECX + 0x4a924))) {
    *(undefined4 *)(in_ECX + 0x4a920) = 0;
  }
  local_8 = 0;
  FUN_004288a0(local_14,&local_8);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 1)) &&
     (local_c != *(int *)(in_ECX + 0x4a93c))) {
    *(undefined4 *)(in_ECX + 0x4a938) = 0;
  }
  FUN_009abbd0();
  return;
}

