/* Static decompiler output; not original source. Address 0x007384d0 */

void FUN_007384d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd8a7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = in_ECX[0x60c0];
  if (iVar1 != 0) {
    FUN_007e9ba0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    FUN_00aef15c(iVar1,0x7898);
    in_ECX[0x60c0] = 0;
  }
  iVar1 = FUN_00a0f4c0(0x7898);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007e9400();
  }
  in_ECX[0x60c0] = uVar2;
  in_ECX[0x60b4] = 0xffffffff;
  in_ECX[0x60b3] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  in_ECX[0x60cd] = 0;
  memset(in_ECX + 0x60ce,0,0x30);
  in_ECX[0x60da] = 0;
  in_ECX[0x60db] = 0;
  *(undefined1 *)(in_ECX + 0x623e) = 0;
  ExceptionList = local_10;
  return;
}

