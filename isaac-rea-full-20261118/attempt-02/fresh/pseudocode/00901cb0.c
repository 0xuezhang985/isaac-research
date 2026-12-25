/* Static decompiler output; not original source. Address 0x00901cb0 */

undefined1 FUN_00901cb0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 in_stack_ffffffb4;
  undefined4 uVar13;
  int local_30;
  undefined4 local_2c;
  int *local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int *local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b083b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if ((*(byte *)(in_ECX + 8) & 1) == 0) {
    uVar10 = 1;
  }
  else {
    cVar3 = (**(code **)(*(int *)(in_ECX + 0x370) + 0x14))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (cVar3 == '\0') {
      piVar4 = (int *)FUN_00a29fd0(local_20,in_ECX + 0x370);
      iVar7 = *piVar4;
      local_8._0_1_ = 1;
      if (((local_1c != (int *)0x0) && (cVar3 = (**(code **)(*local_1c + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c7f4bc != (code *)0x0)) {
        (*DAT_00c7f4bc)(local_20);
      }
      local_8._0_1_ = 0;
      uVar10 = (undefined1)local_8;
      local_8._0_1_ = 0;
      iVar9 = DAT_00c7169c;
      if (iVar7 != 0) {
        piVar4 = (int *)(in_ECX + 0x3c8);
        local_18 = FUN_00a58670();
        iVar7 = *piVar4;
        if (*(int *)(in_ECX + 0x3cc) == 0xfffffff) {
                    /* WARNING: Subroutine does not return */
          std::_Xlength_error("list too long");
        }
        local_8._0_1_ = 2;
        local_24 = 0;
        local_28 = piVar4;
        piVar6 = (int *)FUN_00a0f4c0(0x10);
        *(undefined8 *)(piVar6 + 2) = local_18;
        local_8._0_1_ = 0;
        *(int *)(in_ECX + 0x3cc) = *(int *)(in_ECX + 0x3cc) + 1;
        puVar2 = *(undefined4 **)(iVar7 + 4);
        *piVar6 = iVar7;
        piVar6[1] = (int)puVar2;
        *(int **)(iVar7 + 4) = piVar6;
        *puVar2 = piVar6;
        uVar8 = *(uint *)(in_ECX + 0x3cc);
        iVar9 = DAT_00c7169c;
        while (DAT_00c7169c = iVar9, uVar10 = (undefined1)local_8, 0x1e < uVar8) {
          piVar6 = *(int **)*piVar4;
          iVar7 = *piVar6;
          *(int *)(in_ECX + 0x3cc) = *(int *)(in_ECX + 0x3cc) + -1;
          *(int *)piVar6[1] = iVar7;
          *(int *)(iVar7 + 4) = piVar6[1];
          FUN_00aef15c(piVar6,0x10);
          iVar9 = DAT_00c7169c;
          uVar8 = *(uint *)(in_ECX + 0x3cc);
        }
      }
    }
    else {
      iVar7 = *(int *)(in_ECX + 0x3a4);
      if (iVar7 == 0) {
        uVar8 = *(uint *)(DAT_00c7169c + 0x4b3e4);
        iVar9 = DAT_00c7169c;
      }
      else {
        local_18._4_4_ = *(undefined4 *)(in_ECX + 0x3a0);
        uVar12 = FUN_009012b0();
        uVar8 = *(int *)uVar12 + 1;
        iVar9 = (int)((ulonglong)uVar12 >> 0x20);
      }
      uVar10 = (undefined1)local_8;
      local_18 = CONCAT44(local_18._4_4_,(undefined4)local_18);
      if ((uVar8 <= (uint)(*(int *)(iVar9 + 0x4b3e8) + *(int *)(iVar9 + 0x4b3e4))) &&
         (local_18 = CONCAT44(local_18._4_4_,(undefined4)local_18), DAT_00c71678 != 0)) {
        iVar11 = *(int *)(in_ECX + 0x378);
        local_18._4_4_ = 0x3c;
        if (iVar11 != 0) {
          iVar1 = *(int *)(iVar9 + 0x4ccac);
          if (iVar1 == 0x3c) {
            if ((*(int *)(iVar9 + 0x4c610) != 0) || (0 < *(int *)(iVar9 + 0x4c658))) {
              local_18._4_4_ = 0x15;
            }
          }
          else {
            *(undefined4 *)(iVar9 + 0x4ccac) = 0x3c;
            iVar7 = *(int *)(in_ECX + 0x3a4);
            iVar11 = *(int *)(in_ECX + 0x378);
            local_18._4_4_ = iVar1;
          }
        }
        if (iVar7 == 0) {
          local_30 = *(int *)(iVar9 + 0x4b3e4);
        }
        else {
          local_18._0_4_ = *(undefined4 *)(in_ECX + 0x3a0);
          piVar4 = (int *)FUN_009012b0();
          local_30 = *piVar4 + 1;
        }
        local_2c = 0x7fff0000;
        local_28 = (int *)0x7fff7fff;
        local_24 = (uint)CONCAT12((char)local_18._4_4_,0x7fff);
        if (iVar11 != 0) {
          uVar13 = 0x901dfa;
          uVar5 = FUN_004253d0();
          FUN_00902d60(in_ECX + 0x378);
          FUN_00900ca0(uVar5,in_stack_ffffffb4,uVar13);
        }
        iVar7 = local_30;
        FUN_00901070(&local_30);
        FUN_00901070(&local_30);
        FUN_00902950(iVar7);
        iVar9 = DAT_00c7169c;
        uVar10 = (undefined1)local_8;
      }
    }
    local_8._0_1_ = uVar10;
    FUN_00901030(*(undefined4 *)(iVar9 + 0x4b3e4));
    FUN_00901030(*(int *)(DAT_00c7169c + 0x4b3e4) + -5);
    if (*(char *)(DAT_00c7169c + 0x4b3f0) == '\0') {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(DAT_00c7169c + 0x4b3e8);
    }
    if (*(int *)(in_ECX + 0x3a4) == 0) {
      uVar8 = *(uint *)(DAT_00c7169c + 0x4b3e4);
      iVar9 = DAT_00c7169c;
    }
    else {
      local_18._0_4_ = *(undefined4 *)(in_ECX + 0x3a0);
      uVar12 = FUN_009012b0();
      uVar8 = *(int *)uVar12 + 1;
      iVar9 = (int)((ulonglong)uVar12 >> 0x20);
    }
    if ((uint)(*(int *)(iVar9 + 0x4b3e4) + iVar7) < uVar8) {
      iVar7 = FUN_00901190(*(int *)(iVar9 + 0x4b3e4));
      if ((iVar7 != 0) &&
         ((((*(ushort *)(iVar7 + 4) & 0x4000) == 0 || (*(int *)(in_ECX + 0x3f4) != 0)) &&
          (iVar7 != 0)))) {
        uVar10 = 1;
        goto LAB_00901fc3;
      }
    }
    uVar10 = 0;
  }
LAB_00901fc3:
  local_8 = 3;
  if (param_2 != (int *)0x0) {
    cVar3 = (**(code **)(*param_2 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f4bc != (code *)0x0)) {
      (*DAT_00c7f4bc)(&param_1);
    }
  }
  ExceptionList = local_10;
  return uVar10;
}

