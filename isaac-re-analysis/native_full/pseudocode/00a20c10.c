/* Static decompiler output; not original source. Address 0x00a20c10 */

uint FUN_00a20c10(int *param_1,int *param_2,char *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar3 = param_1;
  puStack_c = &LAB_00b1162d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  uVar4 = CONCAT31((int3)((uint)param_3 >> 8),*(byte *)(param_1 + 2) >> 3) & 0xffffff01;
  if (*param_3 != (char)uVar4) {
    if (*param_3 == '\0') {
      uVar6 = FUN_00a68490(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      uVar4 = (uint)(uVar6 >> 0x20);
      lVar1 = (ulonglong)uVar4 * 0x431bde82;
      param_3 = (char *)lVar1;
      uVar2 = (ulonglong)uVar4 * 0xd7b634db + ((uVar6 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar5 = (uint)(uVar2 >> 0x20);
      uVar4 = (uint)((uVar6 & 0xffffffff) * 0x431bde82 + (uVar2 & 0xffffffff) >> 0x20);
      lVar1 = lVar1 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar4),uVar5 + uVar4);
      uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
      piVar3[0x38] = (uint)lVar1 >> 0x12 | uVar4 * 0x4000;
      piVar3[0x39] = uVar4 >> 0x12;
      uVar4 = *(ushort *)(piVar3 + 2) & 0xfff7;
      *(short *)(piVar3 + 2) = (short)uVar4;
    }
    else {
      (**(code **)(*param_1 + 0x84))(0,0);
      uVar4 = *(ushort *)(piVar3 + 2) | 8;
      *(short *)(piVar3 + 2) = (short)uVar4;
    }
  }
  local_8 = 1;
  if (param_2 != (int *)0x0) {
    uVar4 = (**(code **)(*param_2 + 0xc))();
    if (((char)uVar4 != '\0') && (uVar4 = 0, DAT_00c7e814 != (code *)0x0)) {
      uVar4 = (*DAT_00c7e814)(&param_1);
    }
  }
  ExceptionList = local_10;
  return uVar4 & 0xffffff00;
}

