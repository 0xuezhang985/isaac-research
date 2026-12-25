/* Static decompiler output; not original source. Address 0x009f3bd0 */

void FUN_009f3bd0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = DAT_00c7b640;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x33c);
    param_1[1] = *(undefined4 *)(iVar1 + 0x340);
    *param_1 = uVar2;
    return;
  }
  param_1[1] = DAT_00c7b644;
  *param_1 = uVar2;
  return;
}

