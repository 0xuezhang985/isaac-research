/* Static decompiler output; not original source. Address 0x00a21570 */

undefined4 * FUN_00a21570(undefined4 *param_1)

{
  undefined4 uVar1;
  void **ppvVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int in_EDX;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0cf0;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ppvVar2 = &local_10;
  if (in_ECX == in_EDX) {
    return param_1;
  }
  do {
    ExceptionList = ppvVar2;
    local_8 = 0xffffffff;
    puVar5 = (undefined4 *)FUN_00902d60(in_ECX);
    uVar1 = puVar5[1];
    puVar5[1] = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *puVar5;
    *puVar5 = *param_1;
    *param_1 = uVar1;
    local_8 = 0;
    if (((local_14 != (int *)0x0) && (cVar3 = (**(code **)(*local_14 + 0xc))(uVar4), cVar3 != '\0'))
       && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(local_18);
    }
    in_ECX = in_ECX + 8;
    param_1 = param_1 + 2;
    ppvVar2 = ExceptionList;
  } while (in_ECX != in_EDX);
  ExceptionList = local_10;
  return param_1;
}

