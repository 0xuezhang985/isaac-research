/* Static decompiler output; not original source. Address 0x008257a0 */

undefined4 FUN_008257a0(uint param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void **ppvVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int in_ECX;
  int iVar12;
  uint uVar13;
  undefined1 local_48 [4];
  int local_44;
  uint local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b01993;
  local_1c = ExceptionList;
  if (((0x1bf < param_1) ||
      (puVar9 = *(undefined4 **)(in_ECX + 0x24 + param_1 * 4), puVar9 == (undefined4 *)0x0)) ||
     (puVar9[0xf] == 0)) goto LAB_0082584a;
  iVar11 = puVar9[1];
  local_21 = '\0';
  local_30 = puVar9;
  local_28 = in_ECX;
  if (((((iVar11 == 2) || (iVar11 == 4)) || ((iVar11 == 5 || ((iVar11 == 6 || (iVar11 == 0x16))))))
      || (iVar11 == 0x19)) || ((iVar11 == 0x1a || (iVar11 == 0x1b)))) {
    ExceptionList = &local_1c;
    FUN_0071af60(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
    if ((999 < (uint)puVar9[2]) && (-1 < (int)(puVar9[2] - 1000))) {
      FUN_0071aaf0();
      FUN_0071a940(0xffffffff);
    }
    FUN_0071dee0();
    local_21 = '\x01';
    ppvVar4 = ExceptionList;
joined_r0x0082589b:
    ExceptionList = ppvVar4;
    if (param_3 != 0) {
      FUN_00407690(puVar9 + 0x10);
      FUN_00407e90();
    }
    if (param_2 != (undefined4 *)0x0) {
      uVar6 = puVar9[2];
      uVar2 = puVar9[3];
      uVar3 = puVar9[4];
      *param_2 = puVar9[1];
      param_2[1] = uVar6;
      param_2[2] = uVar2;
      param_2[3] = uVar3;
      uVar6 = puVar9[6];
      uVar2 = puVar9[7];
      uVar3 = puVar9[8];
      param_2[4] = puVar9[5];
      param_2[5] = uVar6;
      param_2[6] = uVar2;
      param_2[7] = uVar3;
    }
    if ((puVar9[1] == 0xe) && (puVar9[2] - 7 < 4)) {
      if (param_2 != (undefined4 *)0x0) {
        param_2[1] = 7;
      }
      local_2c = 7;
      iVar11 = local_28;
      do {
        iVar12 = local_2c;
        if ((local_2c != puVar9[2]) &&
           (iVar7 = FUN_00718ac0(local_2c,0), iVar11 = local_28, iVar7 != 0)) {
          uVar13 = *(uint *)(iVar7 + 0x24);
          local_34 = *(undefined4 *)(iVar7 + 0x14);
          if ((uVar13 < 0x1c0) &&
             (puVar8 = *(undefined4 **)(local_28 + 0x24 + uVar13 * 4), puVar8 != (undefined4 *)0x0))
          {
            *(undefined4 *)(local_28 + 0x76c + uVar13 * 4) = 0;
            *(undefined4 *)(local_28 + 0x24 + uVar13 * 4) = 0;
            (**(code **)*puVar8)(1);
          }
          if (((int)uVar13 < 0) || (0x1bf < (int)uVar13)) {
            FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
          }
          iVar11 = local_28;
          iVar12 = local_2c;
          if ((uVar13 < 0x1c0) && (*(int *)(local_28 + 0x76c + uVar13 * 4) < 0x385)) {
            puVar8 = (undefined4 *)FUN_00a0f4c0(0x154);
            local_14 = 0;
            local_38 = puVar8;
            if (puVar8 == (undefined4 *)0x0) {
              puVar8 = (undefined4 *)0x0;
            }
            else {
              FUN_00709c40();
              *puVar8 = IsaacRepentancePlus::GridEntity_Decoration::vftable;
            }
            local_14 = 0xffffffff;
            iVar11 = local_28;
            puVar9 = local_30;
            iVar12 = local_2c;
            if (puVar8 != (undefined4 *)0x0) {
              puVar8[9] = uVar13;
              iVar11 = local_28 + uVar13 * 4;
              puVar8[1] = 1;
              puVar9 = *(undefined4 **)(iVar11 + 0x24);
              if (puVar9 != (undefined4 *)0x0) {
                (**(code **)*puVar9)(1);
              }
              *(undefined4 **)(iVar11 + 0x24) = puVar8;
              puVar8[2] = 1000;
              puVar8[6] = 0;
              FUN_00709db0(local_34);
              iVar11 = local_28;
              puVar9 = local_30;
              iVar12 = local_2c;
            }
          }
        }
        local_2c = iVar12 + 1;
      } while (local_2c < 0xb);
      puVar8 = (undefined4 *)puVar9[9];
      local_34 = puVar9[5];
      local_30 = puVar8;
      if ((puVar8 < (undefined4 *)0x1c0) &&
         (puVar9 = *(undefined4 **)(iVar11 + 0x24 + (int)puVar8 * 4), puVar9 != (undefined4 *)0x0))
      {
        *(undefined4 *)(iVar11 + 0x76c + (int)puVar8 * 4) = 0;
        *(undefined4 *)(iVar11 + 0x24 + (int)puVar8 * 4) = 0;
        (**(code **)*puVar9)(1);
      }
      if (((int)puVar8 < 0) || (0x1bf < (int)puVar8)) {
        FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
      }
      if ((puVar8 < (undefined4 *)0x1c0) && (*(int *)(local_28 + 0x76c + (int)local_30 * 4) < 0x385)
         ) {
        puVar9 = (undefined4 *)FUN_00a0f4c0(0x154);
        local_14 = 0x17;
        local_38 = puVar9;
        if (puVar9 == (undefined4 *)0x0) {
          puVar9 = (undefined4 *)0x0;
        }
        else {
          FUN_00709c40();
          *puVar9 = IsaacRepentancePlus::GridEntity_Decoration::vftable;
        }
        local_14 = 0xffffffff;
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[1] = 1;
          puVar9[9] = local_30;
          iVar11 = local_28 + (int)local_30 * 4;
          puVar8 = *(undefined4 **)(iVar11 + 0x24);
          if (puVar8 != (undefined4 *)0x0) {
            (**(code **)*puVar8)(1);
          }
          *(undefined4 **)(iVar11 + 0x24) = puVar9;
          puVar9[2] = 1000;
          puVar9[6] = 0;
          FUN_00709db0(local_34);
        }
      }
    }
    else if ((local_21 == '\0') || (cVar5 = FUN_0071b1c0(), cVar5 == '\0')) {
      local_34 = puVar9[5];
      *(undefined4 *)(local_28 + 0x76c + param_1 * 4) = 0;
      *(undefined4 *)(local_28 + 0x24 + param_1 * 4) = 0;
      (**(code **)*puVar9)(1);
      if (*(int *)(local_28 + 0x76c + param_1 * 4) < 0x385) {
        puVar9 = (undefined4 *)FUN_00a0f4c0(0x154);
        local_14 = 0x2e;
        local_38 = puVar9;
        if (puVar9 == (undefined4 *)0x0) {
          puVar9 = (undefined4 *)0x0;
        }
        else {
          FUN_00709c40();
          *puVar9 = IsaacRepentancePlus::GridEntity_Decoration::vftable;
        }
        local_14 = 0xffffffff;
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[1] = 1;
          puVar9[9] = param_1;
          puVar8 = *(undefined4 **)(local_28 + 0x24 + param_1 * 4);
          if (puVar8 != (undefined4 *)0x0) {
            (**(code **)*puVar8)(1);
          }
          *(undefined4 **)(local_28 + 0x24 + param_1 * 4) = puVar9;
          puVar9[2] = 1000;
          puVar9[6] = 0;
          FUN_00709db0(local_34);
        }
      }
    }
    FUN_0041af60(local_48,0x60,0xffffffff,0xffffffff,0,0);
    uVar13 = 0;
    local_14 = 0x45;
    iVar11 = local_44;
    if (local_3c != 0) {
      do {
        piVar1 = *(int **)(iVar11 + uVar13 * 4);
        if ((piVar1[0xef] == 0) &&
           (uVar10 = FUN_00812c90(piVar1 + 0xcd), iVar11 = local_44, uVar10 == param_1)) {
          piVar1[0x2d9] = 0x10;
          (**(code **)(*piVar1 + 0xc))();
          iVar11 = local_44;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < local_3c);
    }
    FUN_004175b0();
    uVar6 = 1;
  }
  else {
    ppvVar4 = &local_1c;
    puStack_20 = &stack0xfffffffc;
    if (iVar11 == 0xc) {
      if ((uint)puVar9[3] < 4) goto joined_r0x0082589b;
    }
    else if ((iVar11 == 0xe) && (puVar9[3] != 1000)) goto joined_r0x0082589b;
LAB_0082584a:
    uVar6 = 0;
  }
  ExceptionList = local_1c;
  return uVar6;
}

