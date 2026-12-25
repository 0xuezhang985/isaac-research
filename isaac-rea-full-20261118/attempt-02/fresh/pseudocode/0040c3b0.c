/* Static decompiler output; not original source. Address 0x0040c3b0 */

void FUN_0040c3b0(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  undefined1 local_1c [4];
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0cf0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar4 = (undefined4 *)FUN_0040c550(param_1);
  uVar1 = puVar4[1];
  puVar4[1] = in_ECX[1];
  in_ECX[1] = uVar1;
  uVar1 = *puVar4;
  *puVar4 = *in_ECX;
  *in_ECX = uVar1;
  local_8 = 0;
  if (local_18 != (int *)0x0) {
    cVar2 = (**(code **)(*local_18 + 0xc))(uVar3);
    if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_1c);
    }
  }
  ExceptionList = local_10;
  return;
}

