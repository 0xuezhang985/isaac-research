/* Static decompiler output; not original source. Address 0x006e1e60 */

void FUN_006e1e60(char param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = *(char *)(in_ECX + 0x52e);
  *(char *)(in_ECX + 0x52e) = param_1;
  if (((*(int *)(in_ECX + 0x2c) == 100) && (*(int *)(in_ECX + 0x30) != 0)) && (cVar1 != param_1)) {
    FUN_006e21f0(0);
  }
  return;
}

