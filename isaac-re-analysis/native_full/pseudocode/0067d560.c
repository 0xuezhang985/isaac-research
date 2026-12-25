/* Static decompiler output; not original source. Address 0x0067d560 */

undefined1 FUN_0067d560(float *param_1)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 local_80 [80];
  undefined1 local_30 [8];
  int *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af7a8d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = in_ECX;
  piVar4 = (int *)FUN_00417170(&DAT_00c346f0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if ((*piVar4 == 0 && piVar4[1] == 0) &&
     (local_28 = (int *)(piVar4[2] | piVar4[3]), local_28 == (int *)0x0)) {
    local_12 = 0;
    local_11 = '\0';
    local_20 = (10.0 < *(float *)(in_ECX + 0x388)) + 1;
    local_24 = local_28;
    local_28 = (int *)FUN_00a0f4c0(0x14);
    *local_28 = (int)local_28;
    local_28[1] = (int)local_28;
    local_28[2] = (int)local_28;
    *(undefined2 *)(local_28 + 3) = 0x101;
    local_8 = 0;
    uVar11 = 0;
    iVar5 = *(int *)(in_ECX + 0x178);
    if (*(int *)(in_ECX + 0x17c) - iVar5 >> 3 != 0) {
      do {
        local_1c = *(int *)(DAT_00c71678 + 0x18300);
        iVar9 = (int)(((*param_1 + *(float *)(iVar5 + uVar11 * 8)) - 40.0) / 40.0 + 0.5);
        iVar5 = (int)(((*(float *)(iVar5 + 4 + uVar11 * 8) + param_1[1]) - 120.0) / 40.0 + 0.5);
        if ((((-1 < iVar9) && (iVar9 < *(int *)(local_1c + 0xc))) && (-1 < iVar5)) &&
           ((in_ECX = local_18, iVar5 < *(int *)(local_1c + 0x10) &&
            (local_1c = iVar5 * *(int *)(local_1c + 0xc) + iVar9, -1 < local_1c)))) {
          FUN_004e45c0(local_30,&local_1c);
        }
        uVar11 = uVar11 + 1;
        iVar5 = *(int *)(in_ECX + 0x178);
      } while (uVar11 < (uint)(*(int *)(in_ECX + 0x17c) - iVar5 >> 3));
    }
    param_1 = (float *)*local_28;
    iVar5 = local_18;
    if (param_1 != (float *)local_28) {
      do {
        if ((((uint)param_1[4] < 0x1c0) &&
            (piVar4 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + (int)param_1[4] * 4),
            piVar4 != (int *)0x0)) &&
           ((piVar4[0xf] != 1 && ((piVar4[0xf] != 0 && (local_12 = 1, local_11 == '\0')))))) {
          cVar3 = (**(code **)(*piVar4 + 0x1c))();
          if ((cVar3 != '\0') &&
             (((piVar6 = (int *)FUN_00417170(&DAT_00c34a30), *piVar6 != 0 || piVar6[1] != 0 ||
               (piVar6[2] != 0 || piVar6[3] != 0)) ||
              (((piVar6 = (int *)FUN_00417170(&DAT_00c34980), *piVar6 != 0 || piVar6[1] != 0 ||
                (piVar6[2] != 0 || piVar6[3] != 0)) &&
               (iVar9 = FUN_006eef60(),
               (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 <
               *(float *)(iVar5 + 0x388) * 0.1)))))) {
            pcVar1 = *(code **)(*piVar4 + 0x14);
            FUN_00431310(local_18);
            cVar3 = (*pcVar1)(0,local_80);
            iVar5 = local_18;
            if (cVar3 != '\0') {
              local_11 = '\x01';
              if (ABS(*(float *)(local_18 + 0x360)) <= ABS(*(float *)(local_18 + 0x364))) {
                puVar12 = (undefined1 *)0x0;
                if (0.0 <= *(float *)(local_18 + 0x364)) {
                  puVar13 = (undefined1 *)0x3f800000;
                }
                else {
                  puVar13 = &DAT_bf800000;
                }
              }
              else {
                puVar13 = (undefined1 *)0x0;
                if (0.0 <= *(float *)(local_18 + 0x360)) {
                  puVar12 = (undefined1 *)0x3f800000;
                }
                else {
                  puVar12 = &DAT_bf800000;
                }
              }
              if (((float)puVar12 != DAT_00c7b640) || ((float)puVar13 != DAT_00c7b644)) {
                iVar9 = *(int *)(DAT_00c71678 + 0x18300);
                iVar2 = *(int *)(iVar9 + 0xc);
                iVar10 = (int)((((float)(piVar4[9] % iVar2) * 40.0 + 40.0 + (float)puVar12 * 40.0) -
                               40.0) / 40.0 + 0.5);
                iVar7 = (int)((((float)(piVar4[9] / iVar2) * 40.0 + 120.0 + (float)puVar13 * 40.0) -
                              120.0) / 40.0 + 0.5);
                if (((-1 < iVar10) &&
                    (((iVar10 < iVar2 && (-1 < iVar7)) && (iVar7 < *(int *)(iVar9 + 0x10))))) &&
                   (iVar10 = iVar2 * iVar7 + iVar10, -1 < iVar10)) {
                  if (iVar10 < 0x1c0) {
                    uVar8 = *(undefined4 *)(iVar9 + 0x24 + iVar10 * 4);
                  }
                  else {
                    uVar8 = 0;
                  }
                  FUN_0081e6e0(uVar8,piVar4);
                  iVar5 = local_18;
                }
              }
            }
          }
          if (local_11 == '\0') {
            pcVar1 = *(code **)(*piVar4 + 0x10);
            FUN_00431310(local_18);
            (*pcVar1)(local_20,local_80);
            iVar5 = local_18;
          }
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&param_1);
      } while (param_1 != (float *)local_28);
    }
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (&local_28,local_28[1]);
    FUN_00aef15c(local_28,0x14);
    ExceptionList = local_10;
    return local_12;
  }
  ExceptionList = local_10;
  return 0;
}

