/* Static decompiler output; not original source. Address 0x00841000 */

void FUN_00841000(short *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  short sVar3;
  longlong lVar4;
  uint uVar5;
  short *psVar6;
  void *_Dst;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b02b00;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)(in_ECX + param_2 * 4);
  if (*(int *)(in_ECX + param_2 * 4) != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar5);
    *puVar2 = 0;
  }
  local_8 = 0xffffffff;
  psVar6 = param_1;
  do {
    sVar3 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar3 != 0);
  uVar1 = ((int)psVar6 - (int)(param_1 + 1) >> 1) + 1;
  lVar4 = (ulonglong)uVar1 * 2;
  _Dst = (void *)FUN_00a648b0(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4,0,uVar5);
  *puVar2 = _Dst;
  memcpy(_Dst,param_1,uVar1 * 2);
  ExceptionList = local_10;
  return;
}

