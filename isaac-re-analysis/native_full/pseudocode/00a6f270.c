/* Static decompiler output; not original source. Address 0x00a6f270 */

void FUN_00a6f270(uint param_1,char param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1337d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*(int *)(in_ECX + 0x10) + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (param_2 == '\0') {
    for (puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x1c);
        puVar1 != *(undefined4 **)(in_ECX + 0x1c); puVar1 = (undefined4 *)*puVar1) {
      puVar2 = (uint *)puVar1[2];
      if ((*puVar2 <= param_1) && (param_1 < puVar2[2] + *puVar2)) {
        if (param_1 == 0) {
          *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x30);
          *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x34);
        }
        else {
          iVar3 = *(int *)(param_1 - 0x1c);
          puVar11 = (uint *)(param_1 - 0x20);
          uVar4 = *puVar11;
          iVar5 = *(int *)(param_1 - 0x18);
          *(undefined1 *)(param_1 - 0xc) = 1;
          uVar9 = uVar4;
          if ((iVar5 != 0) && (*(char *)(iVar5 + 0x14) != '\0')) {
            FUN_00a9e170(iVar5);
            uVar8 = *puVar11;
            puVar11 = *(uint **)(param_1 - 0x18);
            uVar7 = uVar8 + 0x20;
            iVar5 = *(int *)(param_1 - 0x1c);
            uVar9 = *puVar11;
            *puVar11 = *puVar11 + uVar7;
            puVar11[1] = puVar11[1] + iVar5 + (uint)(0xffffffdf < uVar8) + (uint)CARRY4(uVar9,uVar7)
            ;
            puVar11 = *(uint **)(param_1 - 0x18);
            uVar9 = *puVar11;
            uVar8 = (int)puVar11 + uVar9 + 0x20;
            uVar8 = -(uint)(uVar8 < puVar2[2] + *puVar2) & uVar8;
            if (uVar8 != 0) {
              *(uint **)(uVar8 + 8) = puVar11;
              uVar9 = *puVar11;
            }
          }
          uVar9 = (int)puVar11 + uVar9 + 0x20;
          puVar12 = (uint *)(-(uint)(uVar9 < puVar2[2] + *puVar2) & uVar9);
          if ((puVar12 != (uint *)0x0) && ((char)puVar12[5] != '\0')) {
            FUN_00a9e170(puVar12);
            uVar8 = *puVar12;
            uVar7 = puVar12[1];
            uVar10 = uVar8 + 0x20;
            uVar9 = *puVar11;
            *puVar11 = *puVar11 + uVar10;
            puVar11[1] = puVar11[1] + uVar7 + (0xffffffdf < uVar8) + (uint)CARRY4(uVar9,uVar10);
            uVar9 = (int)puVar11 + *puVar11 + 0x20;
            uVar9 = -(uint)(uVar9 < puVar2[2] + *puVar2) & uVar9;
            if (uVar9 != 0) {
              *(uint **)(uVar9 + 8) = puVar11;
            }
          }
          FUN_00a9e0f0(puVar11);
          puVar2 = (uint *)(in_ECX + 0x30);
          uVar9 = *puVar2;
          *puVar2 = *puVar2 - uVar4;
          *(int *)(in_ECX + 0x34) = (*(int *)(in_ECX + 0x34) - iVar3) - (uint)(uVar9 < uVar4);
        }
        break;
      }
    }
  }
  else {
    local_14 = CONCAT31((int3)((uint)in_ECX >> 8),param_2);
    iVar3 = *(int *)(in_ECX + 0x38);
    if (*(int *)(in_ECX + 0x3c) == 0xfffffff) {
                    /* WARNING: Subroutine does not return */
      std::_Xlength_error("list too long");
    }
    local_8 = 0;
    piVar6 = (int *)FUN_00a0f4c0(0x10);
    local_8 = 0xffffffff;
    piVar6[2] = param_1;
    piVar6[3] = local_14;
    *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + 1;
    puVar1 = *(undefined4 **)(iVar3 + 4);
    *piVar6 = iVar3;
    piVar6[1] = (int)puVar1;
    *(int **)(iVar3 + 4) = piVar6;
    *puVar1 = piVar6;
  }
  (**(code **)(*(int *)(in_ECX + 0x10) + 0x10))();
  ExceptionList = local_10;
  return;
}

