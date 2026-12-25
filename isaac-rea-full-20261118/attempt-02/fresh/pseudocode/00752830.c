/* Static decompiler output; not original source. Address 0x00752830 */

void FUN_00752830(int *param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe66d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  iVar6 = *param_1;
  iVar1 = param_1[1];
  if (iVar6 != iVar1) {
    uVar3 = (iVar1 - iVar6) / 0x78;
    if (0x2222222 < uVar3) {
      FUN_0040cee0(uVar4);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar5 = FUN_0040cf00();
    *in_ECX = iVar5;
    in_ECX[1] = iVar5;
    in_ECX[2] = uVar3 * 0x78 + iVar5;
    local_8 = 0;
    iVar6 = FUN_004d76f0(iVar6,iVar1,iVar5);
    in_ECX[1] = iVar6;
  }
  ExceptionList = local_10;
  return;
}

