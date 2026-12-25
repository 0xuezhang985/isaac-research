/* Static decompiler output; not original source. Address 0x00a182c0 */

void FUN_00a182c0(char param_1)

{
  int in_ECX;
  
  if (param_1 != '\0') {
    (*(code *)epoxy_glEnable)();
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 8;
    return;
  }
  (*(code *)epoxy_glDisable)(0x8db9);
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffff7;
  return;
}

