/* Static decompiler output; not original source. Address 0x00827bf0 */

undefined4 FUN_00827bf0(char param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  float local_28;
  int *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01a07;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 8) != 0xe) ||
     (iVar4 = FUN_009be080(0x2b4,DAT_00c71678 + 0x1baa8,1), iVar4 == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  if ((*(int *)(in_ECX + 0xc) < 8) || (*(int *)(in_ECX + 0x10) < 5)) {
    uVar11 = 0xffffffff;
    local_18 = 0xffffffff;
  }
  else {
    uVar11 = *(int *)(in_ECX + 0xc) * 4 + 7;
    local_18 = uVar11;
    if ((uVar11 < 0x1c0) &&
       (puVar6 = *(undefined4 **)(in_ECX + 0x24 + uVar11 * 4), puVar6 != (undefined4 *)0x0)) {
      local_24 = puVar6 + 1;
      if (*local_24 == 8) {
        if (puVar6[2] == 100) {
          ExceptionList = local_10;
          return 0;
        }
      }
      else if (*local_24 == 7) {
        local_1c = -1;
        do {
          iVar10 = 3;
          iVar4 = local_1c + 7;
          local_20 = 3;
          iVar9 = local_1c;
          do {
            if (((((-1 < iVar4) && (iVar4 < *(int *)(in_ECX + 0xc))) && (-1 < iVar10)) &&
                ((iVar10 < *(int *)(in_ECX + 0x10) &&
                 (iVar8 = iVar9 + 7 + *(int *)(in_ECX + 0xc) * iVar10, iVar9 = local_1c, -1 < iVar8)
                 ))) && ((iVar8 < 0x1c0 &&
                         ((piVar7 = *(int **)(in_ECX + 0x24 + iVar8 * 4), piVar7 != (int *)0x0 &&
                          (piVar7[1] == 7)))))) {
              (**(code **)(*piVar7 + 4))(uVar3);
              iVar9 = local_1c;
            }
            uVar11 = local_18;
            iVar10 = iVar10 + 1;
            local_20 = local_20 + -1;
          } while (local_20 != 0);
          local_1c = iVar9 + 1;
        } while (local_1c < 2);
        puVar1 = *(undefined4 **)(in_ECX + 0x24 + local_18 * 4);
        puVar6 = (undefined4 *)0x0;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
          puVar6 = (undefined4 *)0x0;
          *(undefined4 *)(in_ECX + 0x24 + uVar11 * 4) = 0;
        }
      }
      if ((((*local_24 == 8) || (*local_24 == 9)) && (puVar6 != (undefined4 *)0x0)) &&
         (puVar6[1] != 1)) {
        *(undefined4 *)(in_ECX + 0x76c + uVar11 * 4) = 900;
        *(undefined4 *)(in_ECX + 0x24 + uVar11 * 4) = 0;
        (**(code **)*puVar6)(1);
      }
    }
  }
  if ((param_1 == '\0') &&
     (uVar3 = 0, uVar11 = local_18, 0 < *(int *)(in_ECX + 0xc) * *(int *)(in_ECX + 0x10))) {
    piVar7 = (int *)(in_ECX + 0x24);
    do {
      if (((uVar3 != local_18) && (uVar3 < 0x1c0)) &&
         ((*piVar7 != 0 && ((iVar4 = *(int *)(*piVar7 + 4), iVar4 == 8 || (iVar4 == 9)))))) {
        FUN_0071eb30(0);
      }
      uVar3 = uVar3 + 1;
      piVar7 = piVar7 + 1;
      uVar11 = local_18;
    } while ((int)uVar3 < *(int *)(in_ECX + 0xc) * *(int *)(in_ECX + 0x10));
  }
  uVar3 = *(uint *)(*(int *)(in_ECX + 4) + 0x58);
  local_24 = (undefined4 *)0xc;
  if (uVar3 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    uVar5 = (*pcVar2)();
    return uVar5;
  }
  uVar3 = uVar3 >> 0xb ^ uVar3;
  uVar3 = uVar3 << 7 ^ uVar3;
  if (((int)uVar11 < 0) || (0x1bf < (int)uVar11)) {
    FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
  }
  if ((uVar11 < 0x1c0) && (*(int *)(in_ECX + 0x76c + uVar11 * 4) < 0x385)) {
    puVar6 = (undefined4 *)FUN_00a0f4c0(0x158);
    local_8 = 0xd;
    local_24 = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      FUN_00709c40();
      *puVar6 = IsaacRepentancePlus::GridEntity_Spikes::vftable;
    }
    local_8 = 0xffffffff;
    uVar11 = local_18;
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = 8;
      puVar6[9] = local_18;
      puVar1 = *(undefined4 **)(in_ECX + 0x24 + local_18 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 **)(in_ECX + 0x24 + local_18 * 4) = puVar6;
      puVar6[2] = 100;
      puVar6[6] = 0;
      FUN_00709db0(uVar3 >> 0xc ^ uVar3);
      uVar11 = local_18;
    }
  }
  if (param_1 == '\0') {
    uVar5 = FUN_006eef60();
    local_28 = (float)((int)uVar11 % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0;
    local_24 = (int *)((float)((int)uVar11 / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0);
    piVar7 = (int *)FUN_00428b20(1000,0xf,&local_28,&DAT_00c7b640,0,0,uVar5);
    (**(code **)(*piVar7 + 0xc))();
  }
  ExceptionList = local_10;
  return 1;
}

