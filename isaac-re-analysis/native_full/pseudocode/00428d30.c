/* Static decompiler output; not original source. Address 0x00428d30 */

undefined4 FUN_00428d30(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  int iVar6;
  float fVar7;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar6 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af1ab9;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (((*in_ECX == 0) && (uVar2 = FUN_009b9480(DAT_00bf93b4 ^ (uint)&stack0xfffffff0), 1 < uVar2))
     && (*(int *)(iVar6 + 0x26584) == 0)) {
    FUN_00919440();
    iVar6 = DAT_00c7169c;
    FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",&DAT_00b64ff0);
    *(undefined1 *)(iVar6 + 0x15) = 1;
    iVar6 = DAT_00c71678;
    local_34 = DAT_00c71678 + 0x18910;
    local_28 = DAT_00c71678 + 0x182d4;
    local_24 = *(int *)ThreadLocalStoragePointer;
    if ((*(int *)(local_24 + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
      local_14 = 0;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_14 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
    }
    FUN_00428940(iVar6 + 0x182d4);
    local_2c = (**(code **)(*(int *)in_ECX[3] + 0x34))();
    uVar3 = (**(code **)(*(int *)in_ECX[3] + 4))();
    local_30 = 0;
    uVar4 = FUN_007e90f0();
    local_34 = FUN_0082c7d0(uVar4,1,0,0x1e,local_2c,uVar3,uVar3,1,10,&local_30,0xffffffff,0);
    local_30 = local_34;
    if (local_34 == 0) {
      uVar3 = FUN_007e90f0();
      local_30 = FUN_0082c7d0(uVar3,1,0,0x1e,local_2c,0,0,1,10,&local_34,0xffffffff,0);
    }
    local_34 = DAT_00c71678;
    if ((*(int *)(local_24 + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
      local_14 = 1;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_14 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
    }
    iVar6 = DAT_00c71678;
    if (*(uint *)(local_34 + 0x1830c) < 3) {
      piVar5 = (int *)(local_34 + 0x1797c);
    }
    else {
      piVar5 = &DAT_00c810a0;
    }
    *piVar5 = local_30;
    local_34 = iVar6;
    if ((*(int *)(local_24 + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c), iVar6 = DAT_00c71678, DAT_00c8108c == -1)) {
      local_14 = 2;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_14 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
      iVar6 = DAT_00c71678;
    }
    if (*(uint *)(local_34 + 0x1830c) < 3) {
      piVar5 = (int *)(local_34 + 0x1797c);
    }
    else {
      piVar5 = &DAT_00c810a0;
    }
    if (*piVar5 != 0) {
      in_ECX[2] = param_1;
      *(undefined4 *)(iVar6 + 0x18318) = 0xffffffff;
      *(uint *)(iVar6 + 0x1839c) = *(uint *)(iVar6 + 0x1839c) & 0xffffbfff;
      FUN_0092f000();
      cVar1 = FUN_008279a0();
      *(char *)(in_ECX + 6) = cVar1;
      if (cVar1 == '\0') {
        FUN_00a0f550(0xff000000);
        *(undefined4 *)(iVar6 + 0x265b8) = 0x3d072b02;
        *(undefined4 *)(iVar6 + 0x265a4) = local_5c;
        *(undefined4 *)(iVar6 + 0x265a8) = local_58;
        *(undefined4 *)(iVar6 + 0x265ac) = local_54;
        *(undefined4 *)(iVar6 + 0x265b0) = *(undefined4 *)(iVar6 + 0x265b0);
        *(undefined4 *)(iVar6 + 0x265b4) = 0;
        *(undefined4 *)(iVar6 + 0x265bc) = 10;
        *(float *)(iVar6 + 0x265b0) = *(float *)(iVar6 + 0x265b0) + 0.033;
        FUN_00429810(1);
      }
      else {
        FUN_00421260();
        FUN_00429570();
      }
      iVar6 = DAT_00c7169c;
      if (*(char *)(DAT_00c7169c + 0x2a2e4) == '\0') {
        fVar7 = 0.0;
      }
      else {
        fVar7 = *(float *)(DAT_00c7169c + 0x2a354);
      }
      *(float *)(*(int *)(DAT_00c7169c + 0x29fbc) * 0x184 + 0x2a138 + DAT_00c7169c) =
           fVar7 * 0.15 * *(float *)(DAT_00c7169c + 0x2a354);
      *(undefined4 *)(*(int *)(iVar6 + 0x29fbc) * 0x184 + 0x2a13c + iVar6) = 0x3da3d70a;
      FUN_007ea5d0();
      ExceptionList = local_1c;
      return 1;
    }
    FUN_00a112c0(8,"No deathmatch room for current level\n");
  }
  ExceptionList = local_1c;
  return 0;
}

