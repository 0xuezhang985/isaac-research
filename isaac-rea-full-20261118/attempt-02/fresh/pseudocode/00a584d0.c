/* Static decompiler output; not original source. Address 0x00a584d0 */

int FUN_00a584d0(undefined4 param_1,int *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b12b4d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_008ef1d0(&param_1);
  uVar7 = FUN_00a68490(uVar4);
  uVar5 = (uint)(uVar7 >> 0x20);
  uVar1 = (ulonglong)uVar5 * 0xd7b634db + ((uVar7 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = (uint)((uVar7 & 0xffffffff) * 0x431bde82 + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar5 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar6,uVar4),uVar6 + uVar4);
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  *(uint *)(in_ECX + 8) = (uint)lVar2 >> 0x12 | uVar4 * 0x4000;
  *(uint *)(in_ECX + 0xc) = uVar4 >> 0x12;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  local_8 = 1;
  if (param_2 != (int *)0x0) {
    cVar3 = (**(code **)(*param_2 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&param_1);
    }
  }
  ExceptionList = local_10;
  return in_ECX;
}

