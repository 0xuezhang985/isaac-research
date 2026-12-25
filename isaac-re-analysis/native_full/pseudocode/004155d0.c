/* Static decompiler output; not original source. Address 0x004155d0 */

void FUN_004155d0(byte *param_1)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  for (iVar3 = *(int *)(in_ECX + 0x18); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x2c)) {
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  iVar3 = *(int *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x18) = 0;
  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  *(undefined4 *)(in_ECX + 0x20) = 0;
  if (((*param_1 == 0xef) && (param_1[1] == 0xbb)) && (param_1[2] == 0xbf)) {
    param_1 = param_1 + 3;
  }
  while( true ) {
    cVar2 = (&DAT_00b1b060)[*param_1];
    while (cVar2 != '\0') {
      pbVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar2 = (&DAT_00b1b060)[*pbVar1];
    }
    if (*param_1 == 0) break;
    if (*param_1 != 0x3c) {
      DAT_00c7de4c = "expected <";
      return;
    }
    param_1 = param_1 + 1;
    iVar3 = FUN_00416040(&param_1);
    if (iVar3 != 0) {
      if (*(int *)(in_ECX + 0x18) == 0) {
        *(undefined4 *)(iVar3 + 0x28) = 0;
        *(int *)(in_ECX + 0x18) = iVar3;
      }
      else {
        *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(in_ECX + 0x1c);
        *(int *)(*(int *)(in_ECX + 0x1c) + 0x2c) = iVar3;
      }
      *(int *)(in_ECX + 0x1c) = iVar3;
      *(int *)(iVar3 + 0x10) = in_ECX;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
    }
  }
  return;
}

