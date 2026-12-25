/* Static decompiler output; not original source. Address 0x00711630 */

void FUN_00711630(char param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar2 = DAT_00c71678;
  if (*(int *)(in_ECX + 8) == 4) {
    if (param_1 == '\0') {
      return;
    }
  }
  else if ((param_1 == '\0') && (*(int *)(in_ECX + 8) == 5)) {
    puVar1 = (undefined4 *)(DAT_00c71678 + 0x26548);
    *(uint *)(DAT_00c71678 + 0x2654c) = *(uint *)(DAT_00c71678 + 0x2654c) | 0x20000;
    *(undefined4 *)(iVar2 + 0x26548) = *puVar1;
  }
  uVar3 = 8;
  if (param_1 != '\0') {
    uVar3 = 1;
  }
  *(undefined4 *)(in_ECX + 8) = uVar3;
  FUN_0070ee40();
  return;
}

