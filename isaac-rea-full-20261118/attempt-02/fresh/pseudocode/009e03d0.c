/* Static decompiler output; not original source. Address 0x009e03d0 */

void FUN_009e03d0(int param_1)

{
  int in_ECX;
  int local_1c [2];
  undefined1 local_14 [8];
  int local_c;
  
  FUN_004288a0(local_14,&param_1);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) <= param_1)) &&
     (local_c != *(int *)(in_ECX + 4))) {
    *(int *)(local_c + 0x14) = *(int *)(local_c + 0x14) + 1;
    FUN_009e0500();
    return;
  }
  local_1c[0] = param_1;
  local_1c[1] = 1;
  FUN_005cc710(local_14,local_1c);
  FUN_009e0500();
  return;
}

