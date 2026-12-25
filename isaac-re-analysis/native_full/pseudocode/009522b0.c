/* Static decompiler output; not original source. Address 0x009522b0 */

void FUN_009522b0(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_XMM1_Da;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  int *local_1c;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05d9d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar3 = *(uint *)(DAT_00c7169c + 0x4abbc) & 0x8000000f;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
  }
  uVar4 = 0;
  if (*(int *)(DAT_00c7169c + 0x4ae0c + (uint)(7 < (int)uVar3) * 8) != 0) {
    uVar4 = (uint)(7 < (int)uVar3);
  }
  local_14 = in_XMM1_Da;
  FUN_0040c550(uVar4 * 8 + 0x4ae0c + DAT_00c7169c);
  local_8 = 0;
  if (local_1c != (int *)0x0) {
    local_2c = local_14;
    local_28 = 0;
    local_38 = 0x3f800000;
    local_34 = 0x3f800000;
    local_30 = 0x3f800000;
    local_20 = (DAT_00c78edc -
               (float)((double)local_1c[5] + (double)(&DAT_00bacb00)[-(local_1c[5] >> 0x1f)])) * 0.5
    ;
    local_24 = (DAT_00c78dc4 -
               (float)((double)local_1c[4] + (double)(&DAT_00bacb00)[-(local_1c[4] >> 0x1f)])) * 0.5
    ;
    (**(code **)(*local_1c + 0x20))(&local_24,&local_38,uVar2);
  }
  local_8 = 1;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&local_1c);
    }
  }
  ExceptionList = local_10;
  return;
}

