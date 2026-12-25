/* Static decompiler output; not original source. Address 0x009b98e0 */

int * FUN_009b98e0(code *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *in_ECX;
  int iVar8;
  int iVar9;
  int extraout_EDX;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar10 = (int *)param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e83f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = in_ECX;
  FUN_00a112c0(1,"Spawning Co-Op Baby (Skin = %d) \n",param_1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc)
  ;
  iVar8 = in_ECX[1] - *in_ECX >> 2;
  if (0x40 < iVar8 + 1U) {
    FUN_00a112c0(8,
                 "PlayerManager::SpawnCoPlayer() cannot spawn new player. Already at max players. (Count == %d, Max = %d) \n"
                 ,iVar8,0x40);
    ExceptionList = local_10;
    return (int *)0x0;
  }
  param_1 = (code *)FUN_00a0f4c0(0x2f00);
  local_8 = 0;
  if (param_1 == (code *)0x0) {
    param_1 = (code *)0x0;
  }
  else {
    param_1 = (code *)FUN_00753da0();
  }
  local_8 = 0xffffffff;
  *(int *)((int)param_1 + 0x161c) = in_ECX[1] - *in_ECX >> 2;
  puVar1 = (undefined4 *)in_ECX[1];
  if (puVar1 == (undefined4 *)in_ECX[2]) {
    local_14 = (int *)param_1;
    FUN_0042c920(puVar1,&param_1);
  }
  else {
    *puVar1 = param_1;
    in_ECX[1] = in_ECX[1] + 4;
  }
  local_14 = (int *)param_1;
  iVar8 = DAT_00c7169c;
  local_1c = DAT_00c7169c;
  if ((int)piVar10 < 0) {
    piVar10 = (int *)0x47;
    param_1 = (code *)0x47;
    uVar5 = FUN_006eef60();
    piVar6 = (int *)(uVar5 & 3);
    if (piVar6 == (int *)0x0) {
      local_8 = 1;
      local_30 = piVar6;
      local_2c = piVar6;
      local_28 = piVar6;
      std::vector<unsigned_int,std::allocator<unsigned_int>_>::reserve
                ((vector<unsigned_int,std::allocator<unsigned_int>_> *)&local_30,
                 (*(int *)(iVar8 + 0x2a688) - *(int *)(iVar8 + 0x2a684)) / 0x38);
      iVar8 = *(int *)(iVar8 + 0x2a684);
      local_18 = 0;
      iVar9 = *(int *)(local_1c + 0x2a688) - iVar8;
      iVar11 = iVar9 >> 0x1f;
      piVar6 = local_2c;
      if (iVar9 / 0x38 + iVar11 != iVar11) {
        iVar11 = 0;
        do {
          iVar8 = iVar11 + iVar8;
          if ((*(int *)(iVar8 + 0x34) < 0) ||
             (cVar4 = FUN_00929aa0(*(int *)(iVar8 + 0x34)), iVar8 = extraout_EDX, cVar4 != '\0')) {
            local_20 = iVar8;
            if (piVar6 == local_28) {
              FUN_0042c920(piVar6,&local_20);
              piVar6 = local_2c;
            }
            else {
              *piVar6 = iVar8;
              local_2c = piVar6 + 1;
              piVar6 = local_2c;
            }
          }
          iVar11 = iVar11 + 0x38;
          local_18 = local_18 + 1;
          iVar8 = *(int *)(local_1c + 0x2a684);
          in_ECX = local_24;
        } while (local_18 < (uint)((*(int *)(local_1c + 0x2a688) - iVar8) / 0x38));
      }
      piVar3 = local_30;
      piVar10 = (int *)param_1;
      if (local_30 != piVar6) {
        uVar5 = (int)piVar6 - (int)local_30 >> 2;
        if (uVar5 == 0) {
          piVar10 = *(int **)*local_30;
        }
        else {
          uVar12 = FUN_006eef60();
          piVar10 = *(int **)piVar3[uVar12 % uVar5];
        }
      }
      local_8 = 0xffffffff;
      if (piVar3 != (int *)0x0) {
        uVar5 = (int)local_28 - (int)piVar3 & 0xfffffffc;
        piVar6 = piVar3;
        if (0xfff < uVar5) {
          piVar6 = (int *)piVar3[-1];
          uVar5 = uVar5 + 0x23;
          if (0x1f < (uint)((int)piVar3 + (-4 - (int)piVar6))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(piVar6,uVar5);
        local_30 = (int *)0x0;
        local_2c = (int *)0x0;
        local_28 = (int *)0x0;
      }
      goto LAB_009b9b3f;
    }
LAB_009b9c11:
    piVar6 = local_14;
    if (piVar10 == (int *)0x47) {
      uVar5 = in_ECX[0x2e];
      param_1 = *(code **)(*local_14 + 4);
      if (uVar5 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar5 = in_ECX[0x2e];
        if (uVar5 == 0) {
          pcVar2 = (code *)swi(3);
          piVar10 = (int *)(*pcVar2)();
          return piVar10;
        }
      }
      uVar5 = uVar5 >> ((byte)in_ECX[0x2f] & 0x1f) ^ uVar5;
      uVar5 = uVar5 << ((byte)in_ECX[0x30] & 0x1f) ^ uVar5;
      uVar5 = uVar5 >> ((byte)in_ECX[0x31] & 0x1f) ^ uVar5;
      in_ECX[0x2e] = uVar5;
      uVar12 = (*(int *)(local_1c + 0x2a688) - *(int *)(local_1c + 0x2a684)) / 0x38 - 0x47;
      if (uVar12 == 0) {
        (*param_1)(1,1,0x47,uVar5);
      }
      else {
        uVar7 = FUN_006eef60();
        (*param_1)(1,1,uVar7 % uVar12 + 0x47,uVar5);
      }
      goto LAB_009b9bd2;
    }
  }
  else {
LAB_009b9b3f:
    if (piVar10 != (int *)0x19) goto LAB_009b9c11;
    iVar8 = FUN_006eef60();
    in_ECX[0x2a] = iVar8;
    in_ECX[0x2b] = 5;
    in_ECX[0x2c] = 9;
    in_ECX[0x2d] = 7;
  }
  piVar6 = local_14;
  uVar5 = in_ECX[0x2e];
  param_1 = *(code **)(*local_14 + 4);
  if (uVar5 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar5 = in_ECX[0x2e];
    if (uVar5 == 0) {
      pcVar2 = (code *)swi(3);
      piVar10 = (int *)(*pcVar2)();
      return piVar10;
    }
  }
  uVar5 = uVar5 >> ((byte)in_ECX[0x2f] & 0x1f) ^ uVar5;
  uVar5 = uVar5 << ((byte)in_ECX[0x30] & 0x1f) ^ uVar5;
  uVar5 = uVar5 >> ((byte)in_ECX[0x31] & 0x1f) ^ uVar5;
  in_ECX[0x2e] = uVar5;
  (*param_1)(1,1,piVar10,uVar5);
LAB_009b9bd2:
  iVar8 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1214);
  *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1214) = iVar8 + 1;
  piVar6[8] = iVar8;
  FUN_00418500(piVar6);
  ExceptionList = local_10;
  return piVar6;
}

