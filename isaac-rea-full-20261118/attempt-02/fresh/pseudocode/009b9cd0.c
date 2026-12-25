/* Static decompiler output; not original source. Address 0x009b9cd0 */

int * FUN_009b9cd0(code *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  int *in_ECX;
  int iVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = (int)param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e889;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a112c0(1,"[Frame: %d] Spawning Co-Op Player (ePlayerType = %d) \n",
               *(undefined4 *)(DAT_00c7169c + 0x4b3e4),param_1,uVar4);
  if (iVar6 == -1) {
    param_1 = (code *)FUN_00a0f4c0(0x2f00);
    local_8 = 0;
    if (param_1 == (code *)0x0) {
      param_1 = (code *)0x0;
    }
    else {
      param_1 = (code *)FUN_00753da0();
    }
    local_8 = 0xffffffff;
    *(int *)((int)param_1 + 0x161c) = in_ECX[0x35] - in_ECX[0x34] >> 2;
    puVar1 = (undefined4 *)in_ECX[0x35];
    if (puVar1 == (undefined4 *)in_ECX[0x36]) {
      FUN_0042c920(puVar1,&param_1);
      piVar5 = (int *)param_1;
    }
    else {
      *puVar1 = param_1;
      in_ECX[0x35] = in_ECX[0x35] + 4;
      piVar5 = (int *)param_1;
    }
    uVar4 = in_ECX[0x2e];
    param_1 = *(code **)(*piVar5 + 4);
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = in_ECX[0x2e];
      if (uVar4 == 0) {
        pcVar3 = (code *)swi(3);
        piVar5 = (int *)(*pcVar3)();
        return piVar5;
      }
    }
    uVar4 = uVar4 >> ((byte)in_ECX[0x2f] & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)in_ECX[0x30] & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)in_ECX[0x31] & 0x1f) ^ uVar4;
    in_ECX[0x2e] = uVar4;
    (*param_1)(1,2,0,uVar4);
  }
  else {
    iVar6 = in_ECX[1] - *in_ECX >> 2;
    if (0x40 < iVar6 + 1U) {
      FUN_00a112c0(8,
                   "PlayerManager::SpawnCoPlayer() cannot spawn new player. Already at max players. (Count == %d, Max = %d) \n"
                   ,iVar6,0x40,uVar4);
      ExceptionList = local_10;
      return (int *)0x0;
    }
    local_14 = (int *)FUN_00a0f4c0(0x2f00);
    local_8 = 1;
    if (local_14 == (int *)0x0) {
      local_14 = (int *)0x0;
    }
    else {
      local_14 = (int *)FUN_00753da0();
    }
    local_8 = 0xffffffff;
    uVar4 = 0xffffffff;
    local_14[0x587] = in_ECX[1] - *in_ECX >> 2;
    piVar5 = (int *)*in_ECX;
    iVar6 = in_ECX[1] - (int)piVar5 >> 2;
    if (iVar6 != 0) {
      do {
        iVar2 = *piVar5;
        piVar5 = piVar5 + 1;
        if ((int)uVar4 < (int)*(uint *)(iVar2 + 0x1620)) {
          uVar4 = *(uint *)(iVar2 + 0x1620);
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (uVar4 < 3) {
        local_14[0x588] = uVar4 + 1;
      }
    }
    puVar1 = (undefined4 *)in_ECX[1];
    if (puVar1 == (undefined4 *)in_ECX[2]) {
      FUN_0042c920(puVar1,&local_14);
    }
    else {
      *puVar1 = local_14;
      in_ECX[1] = in_ECX[1] + 4;
    }
    piVar5 = local_14;
    uVar4 = in_ECX[0x2e];
    pcVar3 = *(code **)(*local_14 + 4);
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = in_ECX[0x2e];
      if (uVar4 == 0) {
        pcVar3 = (code *)swi(3);
        piVar5 = (int *)(*pcVar3)();
        return piVar5;
      }
    }
    uVar4 = uVar4 >> ((byte)in_ECX[0x2f] & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)in_ECX[0x30] & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)in_ECX[0x31] & 0x1f) ^ uVar4;
    in_ECX[0x2e] = uVar4;
    (*pcVar3)(1,0,param_1,uVar4);
    iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1214);
    *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1214) = iVar6 + 1;
    piVar5[8] = iVar6;
    FUN_00418500(piVar5);
  }
  ExceptionList = local_10;
  return piVar5;
}

