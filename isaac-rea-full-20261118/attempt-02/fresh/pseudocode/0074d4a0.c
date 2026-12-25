/* Static decompiler output; not original source. Address 0x0074d4a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0074d4a0(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  uint local_e8 [5];
  undefined4 local_d4;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe251;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_d4 = param_2;
  if (((param_3 == -1) || (param_1 < 0)) ||
     (local_18 = uVar2, iVar3 = FUN_00740bc0(param_2,0xffffffff),
     (*(uint *)(iVar3 + 0x44) & 0x40000) == 0)) {
LAB_0074d6f3:
    uVar5 = 0;
  }
  else {
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c,uVar2), DAT_00c8108c == -1)) {
      local_8 = 0;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
    }
    if (*(uint *)(in_ECX + 0x1830c) < 3) {
      puVar6 = (undefined4 *)(in_ECX + 0x17744);
    }
    else {
      puVar6 = &DAT_00c81090;
    }
    local_e8[0] = *(uint *)(iVar3 + 0x58);
    uVar5 = puVar6[2];
    local_e8[1] = 5;
    local_e8[2] = 0x1b;
    local_e8[3] = 0x1c;
    uVar4 = FUN_006ef590();
    FUN_007387d0(uVar4);
    FUN_006ef9c0();
    puVar6[2] = uVar5;
    *puVar6 = 0xfffffff0;
    FUN_00428940(local_e8);
    if ((param_3 == 0) || (param_3 == 2)) {
      if (local_e8[0] == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        uVar5 = (*pcVar1)();
        return uVar5;
      }
      local_e8[0] = local_e8[0] >> ((byte)local_e8._4_8_ & 0x1f) ^ local_e8[0];
      local_e8[0] = local_e8[0] << (SUB81(local_e8._4_8_,4) & 0x1f) ^ local_e8[0];
      local_e8[0] = local_e8[0] >> ((byte)local_e8[3] & 0x1f) ^ local_e8[0];
      iVar3 = 7 - (uint)((local_e8[0] & 3) != 0);
      local_e8[4] = 5;
    }
    else {
      iVar3 = FUN_007e9020(4);
      local_e8[4] = 10;
      iVar3 = 5 - (uint)(iVar3 != 0);
    }
    uVar5 = FUN_007e90f0();
    iVar3 = FUN_0082c7d0(uVar5,0,0,0x1c,iVar3,0,0xffffffff,1,10,local_e8 + 4,0xffffffff,0xffffffff);
    puVar6[4] = iVar3;
    if (iVar3 == 0) {
      uVar5 = FUN_007e90f0();
      iVar3 = FUN_0082c7d0(uVar5,0,0,0x1c,0xd,0,0xffffffff,1,10,local_e8 + 4,0xffffffff,0xffffffff);
      puVar6[4] = iVar3;
      if (iVar3 == 0) goto LAB_0074d6f3;
    }
    puVar6[6] = local_e8[4];
    switch(param_3) {
    case 0:
      puVar6[7] = local_d4;
      puVar6[9] = param_1;
      uVar5 = 1;
      break;
    case 1:
      puVar6[8] = local_d4;
      puVar6[10] = param_1;
      uVar5 = 1;
      break;
    case 2:
      puVar6[9] = local_d4;
      puVar6[7] = param_1;
      uVar5 = 1;
      break;
    case 3:
      puVar6[10] = local_d4;
      puVar6[8] = param_1;
    default:
      uVar5 = 1;
    }
  }
  ExceptionList = local_10;
  return uVar5;
}

