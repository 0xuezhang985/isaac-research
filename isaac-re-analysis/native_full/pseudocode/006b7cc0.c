/* Static decompiler output; not original source. Address 0x006b7cc0 */

void FUN_006b7cc0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  uVar1 = DAT_00c7b640;
  if (*(int *)(in_ECX + 0x3d4) == 0) {
    param_1[1] = DAT_00c7b644;
    *param_1 = uVar1;
    return;
  }
  if (*(int *)(*(int *)(in_ECX + 0x3d4) + 0x7c) != 0) {
    puVar2 = (undefined4 *)FUN_0040ac70(0);
    if (puVar2 != (undefined4 *)0x0) goto LAB_006b7ce7;
  }
  puVar2 = &DAT_00c7b640;
LAB_006b7ce7:
  uVar1 = *puVar2;
  param_1[1] = puVar2[1];
  *param_1 = uVar1;
  return;
}

