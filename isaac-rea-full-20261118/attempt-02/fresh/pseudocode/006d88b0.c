/* Static decompiler output; not original source. Address 0x006d88b0 */

void FUN_006d88b0(uint param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  int *local_8;
  
  iVar1 = param_1;
  if (param_1 != in_ECX) {
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      param_1 = 0;
      iVar2 = *(int *)(DAT_00c71678 + 0x1bb78);
      if (*(int *)(DAT_00c71678 + 0x1bb7c) - iVar2 >> 2 != 0) {
        do {
          iVar2 = *(int *)(iVar2 + param_1 * 4);
          if (*(int *)(iVar2 + 0x1618) == *(int *)(in_ECX + 0xf1c)) {
            piVar3 = (int *)(iVar2 + 0x3c4);
            if (*(int *)(iVar2 + 0x3c4) == in_ECX) {
              if (*(int *)(iVar2 + 0x3c4) != 0) {
                local_8 = piVar3;
                FUN_004cf210(&local_8);
              }
              *piVar3 = iVar1;
              if (iVar1 != 0) {
                FUN_004cdcf0(piVar3);
              }
            }
          }
          param_1 = param_1 + 1;
          iVar2 = *(int *)(DAT_00c71678 + 0x1bb78);
        } while (param_1 < (uint)(*(int *)(DAT_00c71678 + 0x1bb7c) - iVar2 >> 2));
      }
    }
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xf1c) = *(undefined4 *)(in_ECX + 0xf1c);
    }
    *(undefined4 *)(in_ECX + 0xf1c) = 0xffffffff;
  }
  return;
}

