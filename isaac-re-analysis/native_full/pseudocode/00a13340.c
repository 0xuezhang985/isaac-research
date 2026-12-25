/* Static decompiler output; not original source. Address 0x00a13340 */

void FUN_00a13340(int param_1,char param_2)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x68) = param_1;
  if ((param_1 != 0) && (param_2 == '\0')) {
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xffffffdf;
    return;
  }
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 0x20;
  return;
}

