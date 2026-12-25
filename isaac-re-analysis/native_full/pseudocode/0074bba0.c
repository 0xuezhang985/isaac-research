/* Static decompiler output; not original source. Address 0x0074bba0 */

undefined4 * FUN_0074bba0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe1a1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX;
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
  puVar2 = &DAT_00c81090;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar2 = (undefined4 *)(in_ECX + 0x172f4);
  }
  if (puVar2[4] == 0) {
    FUN_00428940(in_ECX + 0x182e4);
    if (param_1 == 4) {
      param_1 = 0;
      uVar1 = FUN_007e90f0();
      piVar4 = &param_1;
      uVar3 = 5;
      iVar5 = 0x5a;
    }
    else {
      local_14 = 0;
      uVar1 = FUN_007e90f0();
      piVar4 = &local_14;
      uVar3 = 0x1b;
      iVar5 = param_1;
    }
    uVar1 = FUN_0082c7d0(uVar1,0,0,uVar3,0xd,0,0xffffffff,1,10,piVar4,iVar5,0xffffffff);
    puVar2[4] = uVar1;
  }
  ExceptionList = local_10;
  return puVar2;
}

