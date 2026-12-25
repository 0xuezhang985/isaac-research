/* Static decompiler output; not original source. Address 0x0083a1b0 */

void FUN_0083a1b0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 local_d4 [112];
  undefined1 local_64 [56];
  float local_2c;
  int *local_28;
  int *local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0266d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  DAT_00c79900 = 0;
  DAT_00c79904 = 1;
  DAT_00c79908 = 7;
  if (((byte)DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  iVar1 = *in_ECX;
  local_2c = (((*(float *)(iVar1 + 0x6ae8) - *(float *)(iVar1 + 0x6ae0)) + 52.0) - 480.0) * 0.5 +
             *(float *)(iVar1 + 0x11fc) + *(float *)(iVar1 + 0x1204) +
             *(float *)(DAT_00c71678 + 0x2650c) + 26.0;
  local_1c = (((*(float *)(iVar1 + 0x6aec) - *(float *)(iVar1 + 0x6ae4)) + 52.0) - 270.0) * 0.5 +
             *(float *)(iVar1 + 0x1200) + *(float *)(iVar1 + 0x1208) +
             *(float *)(DAT_00c71678 + 0x26510) + 26.0;
  FUN_0040b220(0x10);
  FUN_00408590(&local_28);
  local_8 = 0;
  if (local_28 != (int *)0x0) {
    FUN_00a0f550(0xffffffff);
    local_18 = DAT_00c78dc4;
    local_14 = DAT_00c78edc;
    FUN_00a10e70(&DAT_00c7b640,&local_18,extraout_ECX);
    local_20 = DAT_00c5d170 - local_2c;
    local_18 = DAT_00c78dc4;
    local_14 = DAT_00c78edc;
    local_1c = DAT_00c5d174 - local_1c;
    FUN_00a11160(&local_20,&local_18,extraout_ECX_00);
    (**(code **)(*local_28 + 0x14))(local_64,local_d4,&DAT_00c37944);
  }
  local_8 = 1;
  if (local_24 != (int *)0x0) {
    cVar2 = (**(code **)(*local_24 + 0xc))(uVar3);
    if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&local_28);
    }
  }
  ExceptionList = local_10;
  return;
}

