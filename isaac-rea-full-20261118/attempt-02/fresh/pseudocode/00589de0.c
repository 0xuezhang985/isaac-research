/* Static decompiler output; not original source. Address 0x00589de0 */

void FUN_00589de0(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x3bc);
  if (((iVar2 == 0) || (*(int *)(iVar2 + 0x28) != 0x38d)) || (*(int *)(iVar2 + 0x2c) != 10)) {
    FUN_005832c0(param_1);
  }
  else if (*(int *)(in_ECX + 0xb64) == 6) {
    uVar1 = *(undefined1 *)(in_ECX + 0x148);
    *(undefined1 *)(in_ECX + 0x148) = 0;
    FUN_006b10f0(param_1);
    *(undefined1 *)(in_ECX + 0x148) = uVar1;
    return;
  }
  return;
}

