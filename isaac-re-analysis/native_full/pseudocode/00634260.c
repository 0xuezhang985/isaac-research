/* Static decompiler output; not original source. Address 0x00634260 */

void FUN_00634260(float *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint *puVar5;
  uint uVar6;
  float fVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float fVar11;
  undefined4 *puVar12;
  char local_48 [4];
  int local_44;
  uint local_3c;
  undefined4 local_38 [2];
  undefined4 *local_30;
  int local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af6f85;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  cVar2 = FUN_00634920(uVar3);
  if (cVar2 == '\0') {
    if (*(uint *)(*(int *)(in_ECX + 0x410) + 0x1ef0) != (uint)*(byte *)(in_ECX + 0xda4)) {
      *(float *)(in_ECX + 0xd98) = DAT_00c7b640;
      *(float *)(in_ECX + 0xd9c) = DAT_00c7b644;
    }
    if ((*(float *)(in_ECX + 0xd98) == DAT_00c7b640) && (*(float *)(in_ECX + 0xd9c) == DAT_00c7b644)
       ) {
      *(undefined1 *)(in_ECX + 0xda4) = *(undefined1 *)(*(int *)(in_ECX + 0x410) + 0x1ef0);
      local_30 = (undefined4 *)0x0;
      local_2c = 0;
      local_30 = (undefined4 *)FUN_00a0f4c0(0x18);
      *local_30 = local_30;
      local_30[1] = local_30;
      local_30[2] = local_30;
      *(undefined2 *)(local_30 + 3) = 0x101;
      local_14 = 0;
      local_24 = (undefined4 *)0x0;
      puVar12 = local_30;
      if (*(char *)(in_ECX + 0xda4) != '\0') {
        FUN_0041af60(local_48,3,0xffffffff,0xffffffff,0,0);
        uVar6 = 0;
        local_14 = CONCAT31(local_14._1_3_,1);
        iVar4 = local_44;
        if (local_3c != 0) {
          do {
            iVar1 = *(int *)(iVar4 + uVar6 * 4);
            if ((((*(char *)(iVar1 + 0x173) == '\0') && (*(char *)(iVar1 + 0x172) != '\0')) &&
                (cVar2 = FUN_00634920(uVar3), iVar4 = local_44, cVar2 == '\0')) &&
               (*(int *)(extraout_ECX + 0x410) == *(int *)(in_ECX + 0x410))) {
              local_38[0] = FUN_00612970();
              FUN_00652690(&local_28,local_38);
              iVar4 = local_44;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < local_3c);
        }
        puVar12 = local_30;
        local_28 = (undefined4 *)*local_30;
        while ((local_28 != puVar12 && (local_28[5] != in_ECX))) {
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&local_28);
          local_24 = (undefined4 *)((int)local_24 + 1);
        }
        if (local_48[0] == '\0') {
          if (DAT_00c7de78 == 0) {
            puVar5 = &DAT_00c7f618;
          }
          else {
            puVar5 = (uint *)(DAT_00c7de78 + 0x30);
          }
          if (local_44 != 0) {
            uVar6 = *(uint *)(local_44 + -4);
            uVar3 = *puVar5;
            *puVar5 = *puVar5 - uVar6;
            puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar6);
            free((uint *)(local_44 + -4));
            puVar12 = local_30;
          }
        }
      }
      cVar2 = *(char *)(in_ECX + 0xda4);
      if (cVar2 == '\x01') {
        if (((uint)local_24 & 1) == 0) {
          puVar8 = (undefined1 *)0x3f800000;
        }
        else {
          puVar8 = &DAT_bf800000;
        }
        *(undefined4 *)(in_ECX + 0xd9c) = 0;
        *(float *)(in_ECX + 0xd98) = (float)((int)local_24 / 2 + 1) * 32.0 * (float)puVar8;
      }
      else if (cVar2 == '\x02') {
        *(undefined4 *)(in_ECX + 0xd98) = 0;
        *(undefined1 **)(in_ECX + 0xd9c) = &DAT_42000000;
        puVar9 = local_24;
        if (local_2c != 2) {
          puVar9 = (undefined4 *)((int)local_24 + -1);
        }
        if (-1 < (int)puVar9) {
          if (((uint)puVar9 & 1) == 0) {
            puVar8 = &DAT_bf800000;
          }
          else {
            puVar8 = (undefined1 *)0x3f800000;
          }
          fVar7 = (float)((int)puVar9 / 2 + 1) * 24.0 * (float)puVar8 + 0.0;
          *(float *)(in_ECX + 0xd98) = fVar7;
          *(float *)(in_ECX + 0xd9c) = *(float *)(in_ECX + 0xd9c) - ABS(fVar7);
        }
      }
      else if (cVar2 == '\x03') {
        puVar10 = (undefined4 *)
                  ((360.0 / (float)((double)local_2c + (double)(&DAT_00bacb00)[-(local_2c >> 0x1f)])
                   ) * (float)(int)local_24 * 0.017453292);
        local_28 = puVar10;
        FUN_0041d540();
        puVar9 = local_28;
        local_24 = puVar10;
        FUN_0041d520();
        *(float *)(in_ECX + 0xd98) = (float)local_24 * 0.0 - (float)puVar9 * 54.0;
        *(float *)(in_ECX + 0xd9c) = (float)puVar9 * 0.0 + (float)local_24 * 54.0;
      }
      else {
        fVar11 = *(float *)(in_ECX + 0x33c) - *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
        fVar7 = *(float *)(in_ECX + 0x340) - *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
        *(float *)(in_ECX + 0xd98) = fVar11;
        *(float *)(in_ECX + 0xd9c) = fVar7;
        *(float *)(in_ECX + 0xd90) = fVar11;
        *(float *)(in_ECX + 0xd94) = fVar7;
      }
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (&local_30,puVar12[1]);
      FUN_00aef15c(local_30,0x18);
    }
    fVar7 = *(float *)(in_ECX + 0xd90);
    if ((fVar7 != *(float *)(in_ECX + 0xd98)) ||
       (*(float *)(in_ECX + 0xd94) != *(float *)(in_ECX + 0xd9c))) {
      *(float *)(in_ECX + 0xd90) = (*(float *)(in_ECX + 0xd98) - fVar7) * 0.1 + fVar7;
      *(float *)(in_ECX + 0xd94) =
           (*(float *)(in_ECX + 0xd9c) - *(float *)(in_ECX + 0xd94)) * 0.1 +
           *(float *)(in_ECX + 0xd94);
    }
    local_24 = (undefined4 *)0x0;
    fVar7 = *(float *)(*(int *)(in_ECX + 0x410) + 0x1630);
    fVar11 = *(float *)(*(int *)(in_ECX + 0x410) + 0x1634);
    puVar12 = local_24;
    if ((*(char *)(in_ECX + 0xda4) != '\0') &&
       (puVar12 = (undefined4 *)0.0, 0.1 < fVar7 * fVar7 + fVar11 * fVar11)) {
      FUN_00499d60();
      puVar12 = (undefined4 *)(fVar11 * 57.295776 - 90.0);
    }
    local_24 = puVar12;
    puVar12 = *(undefined4 **)(in_ECX + 0xda0);
    puVar9 = puVar12;
    if ((float)puVar12 < 0.0) {
      puVar9 = (undefined4 *)((uint)puVar12 ^ 0x80000000);
    }
    if (360.0 < (float)puVar9) {
      FUN_00499d20();
    }
    if ((float)puVar12 <= 180.0) {
      if ((float)puVar12 < -180.0) {
        puVar12 = (undefined4 *)((float)puVar12 + 360.0);
      }
    }
    else {
      puVar12 = (undefined4 *)((float)puVar12 - 360.0);
    }
    puVar9 = local_24;
    if ((float)local_24 < 0.0) {
      puVar9 = (undefined4 *)-(float)local_24;
    }
    puVar10 = local_24;
    local_28 = puVar12;
    if (360.0 < (float)puVar9) {
      FUN_00499d20();
    }
    if ((float)puVar10 <= 180.0) {
      if ((float)puVar10 < -180.0) {
        puVar10 = (undefined4 *)((float)puVar10 + 360.0);
      }
    }
    else {
      puVar10 = (undefined4 *)((float)puVar10 - 360.0);
    }
    fVar7 = (float)puVar10 - (float)local_28;
    if (fVar7 < 0.0) {
      fVar7 = -fVar7;
    }
    puVar12 = local_28;
    if (180.0 < fVar7) {
      if ((float)puVar10 <= (float)local_28) {
        puVar10 = (undefined4 *)((float)puVar10 + 360.0);
      }
      else {
        puVar12 = (undefined4 *)((float)local_28 + 360.0);
      }
    }
    fVar11 = ((float)puVar10 - (float)puVar12) * 0.1 + (float)puVar12;
    fVar7 = fVar11;
    if (fVar11 < 0.0) {
      fVar7 = -fVar11;
    }
    if (360.0 < fVar7) {
      FUN_00499d20();
    }
    if (fVar11 <= 180.0) {
      if (fVar11 < -180.0) {
        fVar11 = fVar11 + 360.0;
      }
    }
    else {
      fVar11 = fVar11 - 360.0;
    }
    *(float *)(in_ECX + 0xda0) = fVar11;
    puVar12 = (undefined4 *)(fVar11 * 0.017453292);
    local_24 = puVar12;
    FUN_0041d540();
    local_28 = puVar12;
    FUN_0041d520();
    fVar7 = *(float *)(in_ECX + 0xd90);
    fVar11 = *(float *)(in_ECX + 0xd94);
    *param_1 = (float)local_28 * fVar7 - (float)local_24 * fVar11;
    param_1[1] = (float)local_28 * fVar11 + (float)local_24 * fVar7;
  }
  else {
    *param_1 = DAT_00c7b640;
    param_1[1] = DAT_00c7b644;
  }
  ExceptionList = local_1c;
  return;
}

