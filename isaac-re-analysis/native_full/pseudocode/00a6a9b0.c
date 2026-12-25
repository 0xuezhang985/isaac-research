/* Static decompiler output; not original source. Address 0x00a6a9b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00a6a9b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *_Dst;
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int in_EDX;
  int *piVar4;
  int *piVar5;
  undefined4 local_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 local_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 local_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 local_4b4;
  int local_4b0;
  int local_4ac;
  int local_4a8 [4];
  int local_498;
  undefined4 local_494;
  undefined4 local_48c;
  undefined4 local_484;
  undefined4 local_480;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_4ac = param_1;
  local_4b4 = param_3;
  local_4b0 = in_ECX;
  if (param_1 == 0) {
    _wassert(L"title != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0xbe);
  }
  if (in_ECX < 0) {
    _wassert(L"width >= 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0xbf);
  }
  if (in_EDX < 0) {
    _wassert(L"height >= 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0xc0);
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return (undefined4 *)0x0;
  }
  if ((in_ECX < 1) || (in_EDX < 1)) {
    FUN_00a69f60(0x10004,"Invalid window size %ix%i");
  }
  else {
    local_18 = DAT_00c73814;
    local_58 = _DAT_00c737d4;
    uStack_54 = _DAT_00c737d8;
    uStack_50 = _DAT_00c737dc;
    uStack_4c = _DAT_00c737e0;
    piVar4 = &DAT_00c73818;
    piVar5 = local_4a8;
    for (iVar3 = 0x113; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    local_48 = _DAT_00c737e4;
    uStack_44 = _DAT_00c737e8;
    uStack_40 = _DAT_00c737ec;
    uStack_3c = _DAT_00c737f0;
    local_498 = local_4ac;
    local_4a8[2] = local_4b0;
    local_38 = _DAT_00c737f4;
    uStack_34 = _DAT_00c737f8;
    uStack_30 = _DAT_00c737fc;
    uStack_2c = _DAT_00c73800;
    local_28 = _DAT_00c73804;
    uStack_24 = _DAT_00c73808;
    uStack_20 = _DAT_00c7380c;
    uStack_1c = _DAT_00c73810;
    local_4e4 = _DAT_00c73c64;
    uStack_4e0 = _DAT_00c73c68;
    uStack_4dc = _DAT_00c73c6c;
    uStack_4d8 = _DAT_00c73c70;
    local_4d4 = _DAT_00c73c74;
    uStack_4d0 = _DAT_00c73c78;
    uStack_4cc = _DAT_00c73c7c;
    uStack_4c8 = _DAT_00c73c80;
    local_4c4 = _DAT_00c73c84;
    uStack_4c0 = _DAT_00c73c88;
    uStack_4b8 = _DAT_00c73c90;
    uStack_4bc = local_4b4;
    iVar3 = FUN_00a6b1a0();
    if (iVar3 != 0) {
      _Dst = (void *)(*DAT_00c73684)(0x328,DAT_00c73690);
      if (_Dst == (void *)0x0) {
        FUN_00a69f60(0x10005,0);
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = memset(_Dst,0,0x328);
      }
      *puVar1 = DAT_00c73ca0;
      DAT_00c73ca0 = puVar1;
      puVar1[10] = local_4b0;
      puVar1[0xb] = in_EDX;
      puVar1[0xc] = local_58;
      puVar1[0xd] = uStack_54;
      puVar1[0xe] = uStack_50;
      puVar1[0xf] = DAT_00c73c94;
      puVar1[0x10] = 0;
      puVar1[1] = local_494;
      puVar1[2] = local_48c;
      puVar1[3] = local_484;
      puVar1[4] = local_480;
      puVar1[5] = local_474;
      puVar1[6] = local_470;
      puVar1[0x1c] = 0x34001;
      puVar1[9] = uStack_20;
      puVar1[0x13] = 0xffffffff;
      puVar1[0x14] = 0xffffffff;
      puVar1[0x15] = 0xffffffff;
      puVar1[0x16] = 0xffffffff;
      puVar1[0x17] = 0xffffffff;
      puVar1[0x18] = 0xffffffff;
      uVar2 = FUN_00a69e80();
      puVar1[0x12] = uVar2;
      iVar3 = (*DAT_00c73708)(puVar1,local_4a8,&local_4e4,&local_58);
      if (iVar3 == 0) {
        FUN_00a6af90();
        return (undefined4 *)0x0;
      }
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}

