/* Static decompiler output; not original source. Address 0x00aba8b0 */

void FUN_00aba8b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  undefined4 *in_ECX;
  uint uStack_88;
  int local_74 [23];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b15120;
  local_10 = ExceptionList;
  uStack_88 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_18 = uStack_88;
  ExceptionList = &local_10;
  local_14 = (undefined1 *)&uStack_88;
  local_74[0] = 0;
  local_74[1] = 3;
  local_74[2] = 4;
  local_74[3] = 4;
  in_ECX[4] = 0;
  local_74[4] = 4;
  local_74[5] = 4;
  local_74[6] = 3;
  local_74[7] = 4;
  in_ECX[5] = param_1;
  local_74[8] = 4;
  local_74[9] = 4;
  local_74[10] = 4;
  local_74[0xb] = 1;
  *in_ECX = theoraplayer::VideoFrame::vftable;
  in_ECX[1] = 0;
  *(undefined2 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  local_74[0xc] = 3;
  local_74[0xd] = 4;
  local_74[0xe] = 4;
  local_74[0xf] = 4;
  local_74[0x14] = 4;
  local_74[0x10] = 4;
  local_74[0x11] = 3;
  local_74[0x12] = 4;
  local_74[0x13] = 4;
  local_74[0x15] = 4;
  iVar1 = local_74[*(int *)(param_1 + 0x50)];
  in_ECX[4] = iVar1;
  iVar2 = *(int *)(param_1 + 0x68);
  iVar3 = *(int *)(param_1 + 100);
  local_8 = 0;
  _Dst = (void *)FUN_00a0f4e0();
  in_ECX[6] = _Dst;
  memset(_Dst,0,iVar2 * iVar3 * iVar1);
  FUN_00aba9a3();
  return;
}

