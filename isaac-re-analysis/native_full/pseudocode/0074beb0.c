/* Static decompiler output; not original source. Address 0x0074beb0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0074beb0(void)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  uint *in_ECX;
  uint uVar6;
  uint *puVar7;
  uint local_38 [5];
  undefined8 local_24;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe03d;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((in_ECX[1] == 4) || (in_ECX[1] == 5)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  uVar6 = *in_ECX + 1;
  if (!bVar2) {
    uVar6 = *in_ECX;
  }
  if (*(int *)(DAT_00c71678 + 0x1bb88) == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n",uVar5);
  }
  pvVar4 = ThreadLocalStoragePointer;
  if (uVar6 == 0) {
    uVar6 = 0;
  }
  else if (0xc < uVar6) {
    uVar6 = 0xd;
  }
  local_38[0] = *(uint *)(iVar3 + 0x1bb9c + uVar6 * 4);
  local_1c = 8;
  local_24 = 0x1b00000005;
  local_38[3] = 0x15;
  local_38[1] = 5;
  local_38[2] = 0x1b;
  local_38[4] = local_38[0];
  if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) {
    FUN_00aef29d(&DAT_00c8108c);
    if (DAT_00c8108c == -1) {
      local_8 = 0;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
    }
  }
  puVar7 = &DAT_00c81090;
  if (in_ECX[0x60c3] < 3) {
    puVar7 = in_ECX + 0x5d75;
  }
  if (puVar7[4] == 0) {
    FUN_00428940(local_38 + 4);
    local_18 = DAT_00c71678 + 0x18910;
    local_14 = 0;
    if (local_38[4] == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar5 = local_38[4] >> ((byte)local_24 & 0x1f) ^ local_38[4];
    uVar5 = uVar5 << ((byte)((ulonglong)local_24 >> 0x20) & 0x1f) ^ uVar5;
    uVar5 = FUN_0082c7d0(uVar5 >> ((byte)local_1c & 0x1f) ^ uVar5,0,0,0x10,0xd,0,0xffffffff,0,0,
                         &local_14,2,0xffffffff);
    puVar7[4] = uVar5;
  }
  if (*(int *)(*(int *)pvVar4 + 0xc) < DAT_00c8108c) {
    FUN_00aef29d(&DAT_00c8108c);
    if (DAT_00c8108c == -1) {
      local_8 = 1;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
    }
  }
  if (in_ECX[0x60c3] < 3) {
    puVar7 = in_ECX + 0x5da3;
  }
  else {
    puVar7 = &DAT_00c81090;
  }
  if (puVar7[4] == 0) {
    FUN_00428940(local_38);
    local_18 = 0;
    if (local_38[0] == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar5 = local_38[0] >> ((byte)local_38._4_8_ & 0x1f) ^ local_38[0];
    uVar5 = uVar5 << (SUB81(local_38._4_8_,4) & 0x1f) ^ uVar5;
    uVar5 = FUN_0082c7d0(uVar5 >> ((byte)local_38[3] & 0x1f) ^ uVar5,0,0,0x10,0xd,0,0xffffffff,0,0,
                         &local_18,3,0xffffffff);
    puVar7[4] = uVar5;
  }
  ExceptionList = local_10;
  return;
}

