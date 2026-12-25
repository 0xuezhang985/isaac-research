/* Static decompiler output; not original source. Address 0x00a167d0 */

void FUN_00a167d0(void)

{
  size_t sVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  void *pvVar11;
  int iVar12;
  int *piVar13;
  int *in_ECX;
  uint *puVar14;
  uint uVar15;
  code *pcVar16;
  int local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  void *local_20;
  int local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10f7f;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30 = in_ECX;
  piVar8 = (int *)FUN_00a178d0("kage_mount_points.dat",0);
  local_14 = piVar8;
  if (piVar8 == (int *)0x0) {
    (**(code **)(*in_ECX + 0x10))(0,0,uVar7);
    pcVar9 = (char *)FUN_00a5a7a0();
    if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
      local_14 = piVar8;
      if (pcVar9 == (char *)0x0) {
        ExceptionList = local_10;
        return;
      }
    }
    else {
      local_34 = (int *)FUN_00a0f4c0(0x10);
      if (local_34 == (int *)0x0) {
        local_14 = (int *)0x0;
      }
      else {
        local_34[1] = 2;
        local_34[2] = 0;
        *local_34 = (int)KAGE::Filesys::File::vftable;
        local_34[3] = 0;
        local_14 = local_34;
      }
      piVar8 = local_14;
      if (*(code **)(*local_14 + 0x24) == FUN_00a52540) {
        cVar6 = FUN_00a52540(pcVar9);
      }
      else {
        cVar6 = (**(code **)(*local_14 + 0x24))(pcVar9);
      }
      if (cVar6 == '\0') {
        (**(code **)*piVar8)(1);
        piVar8 = (int *)0x0;
        local_14 = (int *)0x0;
      }
    }
    local_8 = 0;
    FUN_00a648b0(0,0);
    local_8 = 0xffffffff;
    if (piVar8 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
  }
  local_20 = (void *)0x0;
  (**(code **)(*piVar8 + 0x14))(&local_20,4,1);
  local_34 = local_20;
  do {
    if (local_34 == (void *)0x0) {
      ExceptionList = local_10;
      return;
    }
    local_24 = 0;
    iVar10 = (**(code **)(*piVar8 + 0x14))(&local_24,4,1);
    iVar12 = local_24;
    if (iVar10 == 4) {
      sVar1 = local_24 + 1;
      pvVar11 = (void *)FUN_00a0f4e0();
      local_20 = pvVar11;
      memset(pvVar11,0,sVar1);
      iVar10 = (**(code **)(*piVar8 + 0x14))(pvVar11,1,iVar12);
      if (iVar10 == iVar12) {
        local_18 = 0;
        (**(code **)(*piVar8 + 0x14))(&local_18,4,1);
        uVar7 = local_18;
        local_1c = FUN_00a0f4e0();
        uVar15 = 0;
        if (uVar7 != 0) {
          do {
            pvVar11 = (void *)0x0;
            local_28 = (int *)0x0;
            iVar12 = (**(code **)(*piVar8 + 0x14))(&local_28,4,1);
            local_2c = local_28;
            if (iVar12 == 4) {
              sVar1 = (int)local_28 + 1;
              pvVar11 = (void *)FUN_00a0f4e0();
              memset(pvVar11,0,sVar1);
              piVar8 = local_14;
              piVar13 = (int *)(**(code **)(*local_14 + 0x14))(pvVar11,1,local_2c);
              if ((piVar13 != local_2c) && (pvVar11 != (void *)0x0)) {
                local_8 = 2;
                FUN_00a648b0(0,0);
                local_8 = 0xffffffff;
                pvVar11 = (void *)0x0;
              }
            }
            *(void **)(local_1c + uVar15 * 4) = pvVar11;
            uVar15 = uVar15 + 1;
          } while (uVar15 < local_18);
        }
        local_3c = 0xffffffff;
        local_40 = FUN_00a5a7a0(0,1);
        local_8 = 3;
        piVar13 = (int *)local_30[6];
        for (piVar8 = (int *)local_30[5]; piVar8 != piVar13; piVar8 = piVar8 + 1) {
          piVar3 = (int *)*piVar8;
          if ((piVar3[4] == -1) && (cVar6 = FUN_00a5a940(), iVar12 = local_1c, cVar6 != '\0')) {
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))(local_1c,local_18);
              goto LAB_00a16b36;
            }
            break;
          }
        }
        piVar8 = (int *)FUN_00a0f4c0(0x14);
        local_8._0_1_ = 4;
        local_38 = piVar8;
        if (piVar8 == (int *)0x0) {
          local_2c = (int *)0x0;
          iVar12 = local_1c;
        }
        else {
          piVar13 = piVar8 + 1;
          *piVar8 = (int)KAGE::Filesys::FileMap::vftable;
          *piVar13 = 0;
          piVar8[2] = 0;
          local_2c = piVar13;
          iVar12 = FUN_00a0f4c0(0x18);
          *(int *)iVar12 = iVar12;
          *(int *)(iVar12 + 4) = iVar12;
          *(int *)(iVar12 + 8) = iVar12;
          *(undefined2 *)(iVar12 + 0xc) = 0x101;
          *piVar13 = iVar12;
          local_8._0_1_ = 5;
          *piVar8 = (int)KAGE::Filesys::ContentManagerBase::ContentMountPoint::vftable;
          FUN_00a15b90(&local_40);
          iVar12 = local_1c;
          local_8._0_1_ = 6;
          FUN_00a68590(local_1c,local_18);
          local_2c = piVar8;
        }
        local_8 = CONCAT31(local_8._1_3_,3);
        puVar4 = (undefined4 *)local_30[6];
        if (puVar4 == (undefined4 *)local_30[7]) {
          FUN_00428590(puVar4,&local_2c);
        }
        else {
          *puVar4 = local_2c;
          local_30[6] = local_30[6] + 4;
        }
LAB_00a16b36:
        uVar7 = local_18;
        uVar15 = 0;
        if (local_18 != 0) {
          do {
            iVar10 = *(int *)(iVar12 + uVar15 * 4);
            if (iVar10 != 0) {
              if (DAT_00c7de78 == 0) {
                puVar14 = &DAT_00c7f618;
              }
              else {
                puVar14 = (uint *)(DAT_00c7de78 + 0x30);
              }
              uVar5 = *(uint *)(iVar10 + -4);
              uVar2 = *puVar14;
              *puVar14 = *puVar14 - uVar5;
              puVar14[1] = puVar14[1] - (uint)(uVar2 < uVar5);
              free((void *)(iVar10 + -4));
              *(undefined4 *)(iVar12 + uVar15 * 4) = 0;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < uVar7);
        }
        pcVar16 = free_exref;
        if (iVar12 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar14 = &DAT_00c7f618;
          }
          else {
            puVar14 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar15 = *(uint *)(iVar12 + -4);
          uVar7 = *puVar14;
          *puVar14 = *puVar14 - uVar15;
          pcVar16 = free_exref;
          puVar14[1] = puVar14[1] - (uint)(uVar7 < uVar15);
          free((void *)(iVar12 + -4));
        }
        local_8 = 0xffffffff;
        if (local_40 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar14 = &DAT_00c7f618;
          }
          else {
            puVar14 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar15 = *(uint *)(local_40 + -4);
          uVar7 = *puVar14;
          *puVar14 = *puVar14 - uVar15;
          puVar14[1] = puVar14[1] - (uint)(uVar7 < uVar15);
          (*pcVar16)(local_40 + -4);
          local_40 = 0;
        }
        local_8 = 0xffffffff;
        local_3c = 0xffffffff;
        if (local_20 != (void *)0x0) {
          if (DAT_00c7de78 == 0) {
            puVar14 = &DAT_00c7f618;
          }
          else {
            puVar14 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar15 = *(uint *)((int)local_20 + -4);
          uVar7 = *puVar14;
          *puVar14 = *puVar14 - uVar15;
          puVar14[1] = puVar14[1] - (uint)(uVar7 < uVar15);
          (*pcVar16)((uint *)((int)local_20 + -4));
        }
        local_8 = 0xffffffff;
        piVar8 = local_14;
      }
      else if (pvVar11 != (void *)0x0) {
        local_8 = 1;
        FUN_00a648b0(0,0);
        local_8 = 0xffffffff;
      }
    }
    local_34 = (int *)((int)local_34 + -1);
  } while( true );
}

