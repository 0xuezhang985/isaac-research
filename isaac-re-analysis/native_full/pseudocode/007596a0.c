/* Static decompiler output; not original source. Address 0x007596a0 */

void FUN_007596a0(int param_1,uint param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  if (((param_2 & 1) != 0) &&
     (*(undefined4 *)(param_1 + 0x1368) = *(undefined4 *)(in_ECX + 0x1368),
     *(char *)(param_1 + 0x170) != '\0')) {
    cVar2 = FUN_007706e0(0x6d,0);
    if (cVar2 != '\0') {
      *(uint *)(param_1 + 0x1574) = *(uint *)(param_1 + 0x1574) | 1;
      FUN_00763570();
    }
    FUN_007ce420();
  }
  if ((param_2 & 2) != 0) {
    *(undefined4 *)(param_1 + 0x135c) = *(undefined4 *)(in_ECX + 0x135c);
  }
  if ((param_2 & 4) != 0) {
    *(undefined4 *)(param_1 + 0x1364) = *(undefined4 *)(in_ECX + 0x1364);
    iVar3 = *(int *)(param_1 + 0x1dd4);
    if (*(int *)(in_ECX + 0x1364) < *(int *)(param_1 + 0x1dd4)) {
      iVar3 = *(int *)(in_ECX + 0x1364);
    }
    *(int *)(param_1 + 0x1dd4) = iVar3;
  }
  if ((param_2 & 8) != 0) {
    *(undefined1 *)(param_1 + 0x1360) = *(undefined1 *)(in_ECX + 0x1360);
  }
  if ((param_2 & 0x10) != 0) {
    *(undefined1 *)(param_1 + 0x1361) = *(undefined1 *)(in_ECX + 0x1361);
  }
  if ((param_2 & 0x40) != 0) {
    iVar3 = *(int *)(in_ECX + 0x1dd4);
    if (*(int *)(in_ECX + 0x1364) < *(int *)(in_ECX + 0x1dd4)) {
      iVar3 = *(int *)(in_ECX + 0x1364);
    }
    *(int *)(param_1 + 0x1dd4) = iVar3;
  }
  if ((param_2 & 0x20) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1da8);
    *(undefined4 *)(param_1 + 0x1da8) = *(undefined4 *)(in_ECX + 0x1da8);
    if (*(char *)(param_1 + 0x170) != '\0') {
      FUN_007d2b70(uVar1);
    }
  }
  if ((param_2 & 0x100) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1dac);
    *(undefined4 *)(param_1 + 0x1dac) = *(undefined4 *)(in_ECX + 0x1dac);
    if (*(char *)(param_1 + 0x170) != '\0') {
      FUN_007d2df0(uVar1);
    }
  }
  if ((char)param_2 < '\0') {
    *(undefined4 *)(param_1 + 0x1f54) = *(undefined4 *)(in_ECX + 0x1f54);
  }
  return;
}

