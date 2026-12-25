/* Static decompiler output; not original source. Address 0x008f8040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008f8040(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 *******pppppppuVar9;
  int *in_ECX;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  int local_b8;
  uint *local_b4;
  uint *local_b0;
  int local_ac;
  int *local_a8;
  int *local_a4;
  uint local_a0;
  uint *local_9c;
  int local_98;
  char local_91;
  uint *local_90;
  uint local_8c;
  int local_88;
  int local_84 [5];
  uint local_70;
  int local_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int local_5c;
  uint uStack_58;
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined4 ******local_3c [5];
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00b07a78;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_98 = param_1;
  local_88 = param_2;
  if ((DAT_00c71678 != 0) &&
     (piVar12 = (int *)*in_ECX, local_24 = uVar3, piVar12 != (int *)in_ECX[1])) {
    do {
      if (*(char *)(*piVar12 + 0xfd) != '\0') {
        local_90 = (uint *)(param_1 * 0xc4 + DAT_00c71678 + 0x18910);
        puVar13 = local_90 + param_2 * 0xb + 0x19;
        local_b0 = puVar13;
        local_a8 = piVar12;
        puVar4 = (undefined4 *)FUN_00829500(local_84,0x14);
        local_14 = 0;
        if (0xf < (uint)puVar4[5]) {
          puVar4 = (undefined4 *)*puVar4;
        }
        FUN_00a112c0(1,"[ModManager] load stage %d: %s (mode %d)\n",*local_90,puVar4,local_88,uVar3)
        ;
        local_14._0_1_ = 0xff;
        local_14._1_3_ = 0xffffff;
        if (0xf < local_70) {
          uVar10 = local_70 + 1;
          iVar6 = local_84[0];
          if (0xfff < uVar10) {
            iVar6 = *(int *)(local_84[0] + -4);
            uVar10 = local_70 + 0x24;
            uVar1 = (undefined1)local_14;
            if (0x1f < (local_84[0] - iVar6) - 4U) goto LAB_008f868f;
          }
          FUN_00aef15c(iVar6,uVar10);
        }
        local_90 = (uint *)*piVar12;
        uVar10 = puVar13[4];
        local_44 = 0;
        local_40 = 0xf;
        local_54 = 0;
        uVar11 = uVar10 - 3;
        if (uVar10 < uVar10 - 3) {
          uVar11 = uVar10;
        }
        puVar8 = puVar13;
        if (0xf < puVar13[5]) {
          puVar8 = (uint *)*puVar13;
        }
        FUN_0040ccd0(puVar8,uVar11);
        local_14 = 1;
        piVar5 = (int *)FUN_004997f0(&DAT_00b6cb40,3);
        local_6c = *piVar5;
        iStack_68 = piVar5[1];
        iStack_64 = piVar5[2];
        iStack_60 = piVar5[3];
        local_5c = piVar5[4];
        uStack_58 = piVar5[5];
        piVar5[4] = 0;
        piVar5[5] = 0xf;
        *(undefined1 *)piVar5 = 0;
        local_14._0_1_ = 2;
        FUN_008f99c0(local_3c,&local_6c);
        local_14._0_1_ = 4;
        uVar1 = (undefined1)local_14;
        local_14._0_1_ = 4;
        if (0xf < uStack_58) {
          uVar10 = uStack_58 + 1;
          iVar6 = local_6c;
          if (0xfff < uVar10) {
            iVar6 = *(int *)(local_6c + -4);
            uVar10 = uStack_58 + 0x24;
            if (0x1f < (local_6c - iVar6) - 4U) goto LAB_008f868f;
          }
          FUN_00aef15c(iVar6,uVar10);
        }
        local_14._0_1_ = 5;
        if (0xf < local_40) {
          uVar11 = local_40 + 1;
          uVar10 = local_54;
          if (0xfff < uVar11) {
            uVar10 = *(uint *)(local_54 - 4);
            uVar11 = local_40 + 0x24;
            uVar1 = (undefined1)local_14;
            if (0x1f < (local_54 - uVar10) - 4) goto LAB_008f868f;
          }
          FUN_00aef15c(uVar10,uVar11);
        }
        local_44 = 0;
        pppppppuVar9 = local_3c;
        if (0xf < local_28) {
          pppppppuVar9 = (undefined4 *******)local_3c[0];
        }
        local_40 = 0xf;
        local_54 = local_54 & 0xffffff00;
        iVar6 = FUN_00a17180(pppppppuVar9);
        local_91 = iVar6 != 0;
        if (iVar6 != 0) {
          local_14._0_1_ = 6;
          FUN_00a648b0(0,0);
          local_14._0_1_ = 5;
        }
        if (local_91 != '\0') {
          pppppppuVar9 = local_3c;
          if (0xf < local_28) {
            pppppppuVar9 = (undefined4 *******)local_3c[0];
          }
          local_a4 = (int *)FUN_00a178d0(pppppppuVar9,0);
          if (local_a4 == (int *)0x0) {
            pppppppuVar9 = local_3c;
            if (0xf < local_28) {
              pppppppuVar9 = (undefined4 *******)local_3c[0];
            }
            FUN_00a112c0(1,"[ModManager] Failed to open room config files %s!\n",pppppppuVar9);
          }
          else {
            (**(code **)(*local_a4 + 0x14))(&local_b8,1,4);
            if (local_b8 != 0x31425453) {
              pppppppuVar9 = local_3c;
              if (0xf < local_28) {
                pppppppuVar9 = (undefined4 *******)local_3c[0];
              }
              FUN_00a112c0(1,"[ModManager] bad room config header in %s!\n",pppppppuVar9);
              if (local_28 < 0x10) {
                ExceptionList = local_1c;
                return;
              }
              uVar3 = local_28 + 1;
              pppppppuVar9 = (undefined4 *******)local_3c[0];
              if (uVar3 < 0x1000) {
LAB_008f8695:
                FUN_00aef15c(pppppppuVar9,uVar3);
                ExceptionList = local_1c;
                return;
              }
              pppppppuVar9 = (undefined4 *******)local_3c[0][-1];
              uVar3 = local_28 + 0x24;
              uVar1 = (undefined1)local_14;
              if ((uint)((int)local_3c[0] + (-4 - (int)pppppppuVar9)) < 0x20) goto LAB_008f8695;
              goto LAB_008f868f;
            }
            local_a0 = puVar13[7];
            (**(code **)(*local_a4 + 0x14))(&local_ac,4,1);
            if (local_ac == 0) {
              local_8c = puVar13[7];
            }
            else {
              FUN_00a112c0(1,"reallocate %d rooms.\n",local_ac);
              local_b4 = (uint *)(puVar13[7] + local_ac);
              local_90 = (uint *)0x0;
              local_8c = (uint)local_b4;
              local_9c = (uint *)FUN_00a0f4e0();
              local_14._0_1_ = 7;
              if (local_9c == (uint *)0x0) {
                local_9c = (uint *)0x0;
              }
              else {
                *local_9c = local_8c;
                local_9c = local_9c + 1;
                _eh_vector_constructor_iterator_
                          (local_9c,0x5c,local_8c,(_func_void_void_ptr *)&LAB_00828b20,FUN_006ef3e0)
                ;
              }
              local_14._0_1_ = 5;
              puVar8 = (uint *)puVar13[6];
              local_b4 = puVar8 + puVar13[7] * 0x17;
              if (puVar8 != local_b4) {
                local_90 = local_9c + 2;
                puVar13 = puVar8 + 10;
                do {
                  local_90[-2] = *puVar8;
                  local_90[-1] = puVar13[-9];
                  *local_90 = puVar13[-8];
                  local_90[1] = puVar13[-7];
                  local_90[2] = puVar13[-6];
                  if (local_90 + 3 != puVar13 + -5) {
                    puVar7 = puVar13 + -5;
                    if (0xf < *puVar13) {
                      puVar7 = (uint *)*puVar7;
                    }
                    FUN_0040ccd0(puVar7,puVar13[-1]);
                  }
                  puVar8 = puVar8 + 0x17;
                  local_90[9] = puVar13[1];
                  local_90[10] = puVar13[2];
                  local_90[0xb] = puVar13[3];
                  local_90[0xc] = puVar13[4];
                  local_90[0xd] = puVar13[5];
                  local_90[0xe] = puVar13[6];
                  *(short *)(local_90 + 0xf) = (short)puVar13[7];
                  *(undefined1 *)((int)local_90 + 0x3e) = *(undefined1 *)((int)puVar13 + 0x1e);
                  *(undefined1 *)((int)local_90 + 0x3f) = *(undefined1 *)((int)puVar13 + 0x1f);
                  local_90[0x10] = puVar13[8];
                  local_90[0x11] = puVar13[9];
                  local_90[0x12] = puVar13[10];
                  local_90[0x13] = puVar13[0xb];
                  puVar7 = puVar13 + 0xc;
                  puVar13 = puVar13 + 0x17;
                  local_90[0x14] = *puVar7;
                  local_90 = local_90 + 0x17;
                } while (puVar8 != local_b4);
                puVar8 = (uint *)local_b0[6];
                piVar12 = local_a8;
                puVar13 = local_b0;
              }
              if (puVar8 != (uint *)0x0) {
                puVar13 = puVar8 + -1;
                local_14._0_1_ = 8;
                _eh_vector_destructor_iterator_(puVar8,0x5c,*puVar13,FUN_006ef3e0);
                FUN_00aef15c(puVar13,*puVar13 * 0x5c + 4);
                local_14._0_1_ = 5;
                puVar13 = local_b0;
              }
              puVar13[6] = (uint)local_9c;
              puVar13[7] = local_8c;
            }
            if (local_a0 < local_8c) {
              iVar6 = local_a0 * 0x5c;
              do {
                FUN_0082aea0(local_98,local_a4);
                *(int *)(puVar13[6] + 4 + iVar6) = local_88;
                local_9c = (uint *)FUN_00828e50(*(undefined4 *)(puVar13[6] + 8 + iVar6));
                local_8c = *(uint *)(puVar13[6] + 0xc + iVar6);
                cVar2 = FUN_00829290(local_8c);
                if (cVar2 == '\0') {
                  uVar10 = *local_9c;
                  piVar12 = *(int **)(uVar10 + 8);
                  if ((piVar12 == (int *)0x0) || (*piVar12 + 2 != *(int *)(uVar10 + 4))) {
                    *(int *)(uVar10 + 4) = *(int *)(uVar10 + 4) + 1;
                    local_8c = *(uint *)(*local_9c + 4);
                  }
                  else {
                    local_8c = *piVar12 + 1;
                    *(int *)(uVar10 + 8) = piVar12[2];
                    *(int *)(*local_9c + 4) = piVar12[1];
                    FUN_00aef15c(piVar12,0xc);
                  }
                }
                *(uint *)(puVar13[6] + 0xc + iVar6) = local_8c;
                iVar6 = iVar6 + 0x5c;
                local_a0 = local_a0 + 1;
                piVar12 = local_a8;
              } while (local_a0 < puVar13[7]);
            }
            (**(code **)*local_a4)(1);
          }
        }
        local_14._0_1_ = 0xff;
        local_14._1_3_ = 0xffffff;
        param_1 = local_98;
        param_2 = local_88;
        if (0xf < local_28) {
          uVar10 = local_28 + 1;
          pppppppuVar9 = (undefined4 *******)local_3c[0];
          if (0xfff < uVar10) {
            pppppppuVar9 = (undefined4 *******)local_3c[0][-1];
            uVar10 = local_28 + 0x24;
            uVar1 = (undefined1)local_14;
            if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppppuVar9))) {
LAB_008f868f:
              local_14._0_1_ = uVar1;
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pppppppuVar9,uVar10);
          param_1 = local_98;
          param_2 = local_88;
        }
      }
      piVar12 = piVar12 + 1;
    } while (piVar12 != (int *)in_ECX[1]);
  }
  ExceptionList = local_1c;
  return;
}

