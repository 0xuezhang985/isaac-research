/* Static decompiler output; not original source. Address 0x00a90ca0 */

int * FUN_00a90ca0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *_Dest;
  char *pcVar6;
  code *pcVar7;
  int *in_ECX;
  undefined4 extraout_ECX;
  size_t _Size;
  undefined4 uVar8;
  size_t local_1c [2];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14d3d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  FUN_00a69950(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  *in_ECX = (int)KAGE::Graphics::RenderTargetBase::vftable;
  in_ECX[2] = in_ECX[2] | 2;
  in_ECX[3] = in_ECX[3];
  FUN_00a12d50(param_1,param_2,extraout_ECX);
  in_ECX[10] = 8;
  local_1c[1] = 0;
  _Size = in_ECX[7] * in_ECX[6] * 4;
  local_1c[0] = _Size;
  _Dst = (void *)FUN_00a230b0(2,local_1c);
  if (_Dst == (void *)0x0) {
    FUN_00a112c0(8,"Could not allocate %d bytes to store texel data for render target\n",_Size);
    ExceptionList = local_10;
    return in_ECX;
  }
  uVar2 = FUN_00aefca0();
  uVar3 = FUN_00aefca0();
  uVar4 = FUN_00aefca0();
  iVar5 = FUN_00aefca0();
  memset(_Dst,(uVar3 & 0xff | (uVar4 & 0xff) << 8) << 8 | uVar2 & 0xff | iVar5 << 0x18,_Size);
  uVar8 = 0;
  param_2 = 0;
  iVar5 = local_14[10];
  if (iVar5 == 0) {
    uVar8 = 0x1903;
    param_2 = 0x1903;
  }
  else if (iVar5 == 6) {
    uVar8 = 0x1907;
    param_2 = 0x1907;
    if (((byte)DAT_00c798e4 & 8) != 0) {
      uVar8 = 0x8c40;
    }
  }
  else if (iVar5 == 8) {
    uVar8 = 0x1908;
    param_2 = 0x1908;
    if (((byte)DAT_00c798e4 & 8) != 0) {
      uVar8 = 0x8c42;
    }
  }
  (*(code *)epoxy_glGenTextures)(1,local_14 + 0x16);
  (*(code *)epoxy_glBindTexture)(0xde1,local_14[0x16]);
  (*(code *)epoxy_glTexImage2D)(0xde1,0,uVar8,local_14[6],local_14[7],0,param_2,0x1401,_Dst);
  FUN_00a23160(2,_Dst);
  if (local_14[0x10] != 0) {
    local_8._0_1_ = 1;
    FUN_00a648b0(0,0);
    local_8 = (uint)local_8._1_3_ << 8;
    local_14[0x10] = 0;
  }
  pcVar6 = param_3;
  if (param_3 == (char *)0x0) {
    local_14[0x10] = 0;
    param_3 = (char *)local_14[0x11];
    pcVar7 = *(code **)(*local_14 + 0x5c);
    if (param_3 == (char *)0x0) {
      param_3 = "unknown";
    }
  }
  else {
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    _Dest = (char *)FUN_00a0f4e0();
    pcVar6 = param_3;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    strncpy(_Dest,param_3,(size_t)(pcVar6 + (1 - (int)(param_3 + 1))));
    local_14[0x10] = (int)_Dest;
    pcVar7 = *(code **)(*local_14 + 0x5c);
  }
  if (pcVar7 != FUN_0042cdf0) {
    (*pcVar7)(param_3);
  }
  FUN_00a12c00();
  ExceptionList = local_10;
  return local_14;
}

