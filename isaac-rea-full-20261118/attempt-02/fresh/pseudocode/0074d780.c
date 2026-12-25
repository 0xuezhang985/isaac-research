/* Static decompiler output; not original source. Address 0x0074d780 */

bool FUN_0074d780(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  undefined4 local_28;
  undefined8 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe291;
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
  puVar3 = &DAT_00c81090;
  if ((uint)in_ECX[0x60c3] < 3) {
    puVar3 = in_ECX + 0x5dff;
  }
  if (puVar3[4] == 0) {
    local_18 = *in_ECX;
    local_14 = in_ECX[1];
    cVar1 = FUN_007523e0(&local_18,&local_14);
    if (cVar1 != '\0') {
      local_28 = param_1;
      local_1c = 6;
      local_24 = 0xb00000001;
      FUN_00428940(&local_28);
      FUN_00422830(local_18,local_14,DAT_00c71678 + 0x1af70);
      FUN_007e90f0();
      iVar2 = FUN_00739080();
      puVar3[4] = iVar2;
      ExceptionList = local_10;
      return iVar2 != 0;
    }
  }
  ExceptionList = local_10;
  return false;
}

