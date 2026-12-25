/* Static decompiler output; not original source. Address 0x00a69510 */

uint FUN_00a69510(void *param_1,uint param_2,int param_3)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2 * param_3;
  uVar2 = *(uint *)(in_ECX + 0xc1c);
  param_2 = -(uint)(uVar2 < *(uint *)(in_ECX + 0xc20)) & *(uint *)(in_ECX + 0xc20) - uVar2;
  if (uVar1 < param_2) {
    param_2 = uVar1;
  }
  memcpy(param_1,(void *)(in_ECX + 0x81c + uVar2),param_2);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + param_2;
  param_1 = (void *)((int)param_1 + param_2);
  *(int *)(in_ECX + 0xc1c) = *(int *)(in_ECX + 0xc1c) + param_2;
  uVar1 = uVar1 - param_2;
  if (uVar1 == 0) {
    return param_2;
  }
  do {
    if (*(char *)(in_ECX + 0xc28) != '\0') {
      return param_2;
    }
    FUN_00a68cf0();
    if (*(char *)(in_ECX + 0xc28) == '\0') {
      uVar2 = *(uint *)(in_ECX + 0xc20);
      if (uVar1 < *(uint *)(in_ECX + 0xc20)) {
        uVar2 = uVar1;
      }
      memcpy(param_1,(void *)(in_ECX + 0x81c),uVar2);
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + uVar2;
      param_2 = param_2 + uVar2;
      param_1 = (void *)((int)param_1 + uVar2);
      uVar1 = uVar1 - uVar2;
      *(int *)(in_ECX + 0xc1c) = *(int *)(in_ECX + 0xc1c) + uVar2;
    }
  } while (uVar1 != 0);
  return param_2;
}

