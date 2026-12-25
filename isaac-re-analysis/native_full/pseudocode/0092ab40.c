/* Static decompiler output; not original source. Address 0x0092ab40 */

undefined4 FUN_0092ab40(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  int local_18;
  undefined1 local_14 [8];
  int local_c;
  
  if (*(char *)(in_ECX + 1) != '\0') {
    return 0;
  }
  local_18 = param_1;
  FUN_004288a0(local_14,&local_18);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) <= param_1)) &&
     (local_c != *(int *)(in_ECX + 0xf74))) {
    local_18 = param_1;
    piVar1 = (int *)FUN_0092ca70(&local_18);
    *piVar1 = *piVar1 + 1;
    return 1;
  }
  local_18 = param_1;
  puVar2 = (undefined4 *)FUN_0092ca70(&local_18);
  *puVar2 = 1;
  return 1;
}

