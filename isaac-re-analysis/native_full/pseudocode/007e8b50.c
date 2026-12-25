/* Static decompiler output; not original source. Address 0x007e8b50 */

void FUN_007e8b50(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void **ppvVar3;
  uint uVar4;
  int in_ECX;
  int in_EDX;
  int iVar5;
  undefined4 *puVar6;
  int local_3c;
  int local_28;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00bad;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ppvVar3 = &local_10;
  local_10 = ExceptionList;
  while (ExceptionList = ppvVar3, 0 < in_EDX) {
    iVar5 = in_EDX + -1 >> 1;
    FUN_007e48b0(param_2);
    local_8 = 0;
    puVar1 = (undefined4 *)(in_ECX + iVar5 * 0x14);
    FUN_007e48b0(puVar1);
    local_8 = 0xffffffff;
    FID_conflict__Tidy(uVar4);
    FID_conflict__Tidy();
    if (local_28 <= local_3c) break;
    puVar2 = (undefined4 *)(in_ECX + in_EDX * 0x14);
    *puVar2 = *puVar1;
    puVar6 = puVar1 + 2;
    puVar2[1] = puVar1[1];
    ppvVar3 = ExceptionList;
    in_EDX = iVar5;
    if (puVar2 + 2 != puVar6) {
      FID_conflict__Tidy();
      puVar2[2] = *puVar6;
      puVar2[3] = puVar1[3];
      puVar2[4] = puVar1[4];
      *puVar6 = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      ppvVar3 = ExceptionList;
    }
  }
  puVar2 = (undefined4 *)(in_ECX + in_EDX * 0x14);
  puVar1 = param_2 + 2;
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  if (puVar2 + 2 != puVar1) {
    FID_conflict__Tidy(uVar4);
    puVar2[2] = *puVar1;
    puVar2[3] = param_2[3];
    puVar2[4] = param_2[4];
    *puVar1 = 0;
    param_2[3] = 0;
    param_2[4] = 0;
  }
  ExceptionList = local_10;
  return;
}

