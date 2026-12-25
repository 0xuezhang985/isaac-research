/* Static decompiler output; not original source. Address 0x00ac28a0 */

uint FUN_00ac28a0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int in_ECX;
  uint in_EDX;
  uint uVar3;
  uint local_8;
  
  if (param_1 < param_3) {
    cVar2 = FUN_00ac2780(param_1,param_3);
    if (cVar2 == '\0') {
      return 0xffffffff;
    }
    in_EDX = *(uint *)(in_ECX + 8);
    param_1 = *(int *)(in_ECX + 0xc);
  }
  param_1 = param_1 - param_3;
  uVar3 = in_EDX >> ((byte)param_1 & 0x1f) & (1 << ((byte)param_3 & 0x1f)) - 1U;
  local_8 = in_EDX;
  if (*(int *)(param_2 + param_3 * 4) < (int)uVar3) {
    do {
      if (param_1 < 1) {
        cVar2 = FUN_00ac2780(param_1,1);
        if (cVar2 == '\0') {
          return 0xffffffff;
        }
        local_8 = *(uint *)(in_ECX + 8);
        param_1 = *(int *)(in_ECX + 0xc);
      }
      param_1 = param_1 + -1;
      param_3 = param_3 + 1;
      uVar3 = uVar3 * 2 | local_8 >> ((byte)param_1 & 0x1f) & 1;
    } while (*(int *)(param_2 + param_3 * 4) < (int)uVar3);
  }
  *(uint *)(in_ECX + 8) = local_8;
  *(int *)(in_ECX + 0xc) = param_1;
  if (param_3 < 0x11) {
    return (uint)*(byte *)(*(int *)(param_2 + 0x48 + param_3 * 4) + *(int *)(param_2 + 0x90) + 0x11
                          + uVar3);
  }
  piVar1 = *(int **)(in_ECX + 0x10);
  *(undefined4 *)(*piVar1 + 0x14) = 0x79;
  (**(code **)(*piVar1 + 4))(piVar1,0xffffffff);
  return 0;
}

