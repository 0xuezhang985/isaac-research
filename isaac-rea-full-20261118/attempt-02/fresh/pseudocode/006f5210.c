/* Static decompiler output; not original source. Address 0x006f5210 */

void FUN_006f5210(undefined4 param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  undefined4 uVar5;
  
  uVar5 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  *(undefined4 *)(in_ECX + 0x2658c) = *param_3;
  *(undefined4 *)(in_ECX + 0x26590) = uVar5;
  *(undefined4 *)(in_ECX + 0x26594) = uVar2;
  *(undefined4 *)(in_ECX + 0x26598) = uVar3;
  *(undefined4 *)(in_ECX + 0x2659c) = param_3[4];
  if (*(char *)(in_ECX + 0x269e8) == '\0') {
    uVar5 = 0x3f800000;
  }
  else {
    uVar5 = 0x3727c5ac;
  }
  *(undefined4 *)(in_ECX + 0x26598) = uVar5;
  *(undefined4 *)(in_ECX + 0x265b8) = param_1;
  *(undefined1 *)(in_ECX + 0x265a0) = param_2;
  piVar4 = *(int **)(in_ECX + 0x1baa8);
  if (piVar4 != *(int **)(in_ECX + 0x1baac)) {
    do {
      iVar1 = *piVar4;
      piVar4 = piVar4 + 1;
      *(undefined1 *)(iVar1 + 0x410) = 0;
    } while (piVar4 != *(int **)(in_ECX + 0x1baac));
  }
  return;
}

