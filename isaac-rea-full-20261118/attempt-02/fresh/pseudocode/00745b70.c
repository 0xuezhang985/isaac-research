/* Static decompiler output; not original source. Address 0x00745b70 */

void FUN_00745b70(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  int local_20 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afde11;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) {
    FUN_00aef29d(&DAT_00c8108c,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (DAT_00c8108c == -1) {
      local_8 = 0;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
    }
  }
  iVar1 = DAT_00c71678;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar3 = (undefined4 *)(in_ECX + 0x17a24);
  }
  else {
    puVar3 = &DAT_00c81090;
  }
  if (puVar3[4] == 0) {
    local_20[0] = *(int *)(DAT_00c71678 + 0x1bb88);
    if (local_20[0] == 0) {
      FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
      local_20[0] = *(int *)(iVar1 + 0x1bb88);
    }
    local_20[3] = 0x1d;
    local_20[1] = 3;
    local_20[2] = 7;
    FUN_00428940(local_20);
    uVar2 = FUN_0082c720(0,1,2,0);
    puVar3[4] = uVar2;
  }
  ExceptionList = local_10;
  return;
}

