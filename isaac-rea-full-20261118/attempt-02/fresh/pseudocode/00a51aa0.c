/* Static decompiler output; not original source. Address 0x00a51aa0 */

uint FUN_00a51aa0(undefined4 param_1,int param_2,void *param_3,undefined4 param_4,undefined4 param_5
                 )

{
  size_t _Size;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *_Dst;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12347;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = FUN_00a51d10(param_1);
  if (iVar2 == 0) {
    uVar1 = FUN_00a112c0(4,
                         "Attempting to upload score to leaderboard that hasn\'t been downloaded\n",
                         uVar1);
    ExceptionList = local_10;
    return uVar1 & 0xffffff00;
  }
  if ((param_3 != (void *)0x0) && (DAT_00c5ab40 == 0)) {
    FUN_00a112c0(0x10,"Extra data has been specified but no extra data size has been specified\n",
                 uVar1);
  }
  iVar2 = FUN_00a0f4c0(0xb0);
  _Size = DAT_00c5ab40;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    if (param_3 == (void *)0x0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)FUN_00a0f4e0();
      memcpy(_Dst,param_3,_Size);
    }
    uVar3 = FUN_00a51570(2,param_1,param_2,param_2 >> 0x1f,_Dst,(int)_Dst >> 0x1f,param_4,param_5);
  }
  local_8 = 0xffffffff;
  uVar1 = FUN_00a52100(uVar3);
  ExceptionList = local_10;
  return uVar1;
}

