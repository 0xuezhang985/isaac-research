/* Static decompiler output; not original source. Address 0x00a62880 */

void FUN_00a62880(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12a0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a8b190(in_ECX[1]);
  in_ECX[1] = 0;
  *in_ECX = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  FUN_00709150(extraout_ECX);
  local_8 = 0;
  if ((int *)in_ECX[3] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)in_ECX[3] + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(in_ECX + 2);
    }
  }
  ExceptionList = local_10;
  return;
}

