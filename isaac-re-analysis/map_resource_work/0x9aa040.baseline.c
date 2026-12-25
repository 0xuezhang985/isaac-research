
void FUN_009aa040(int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  char ****ppppcVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  int *piVar12;
  uint uVar13;
  byte *pbVar14;
  undefined4 extraout_ECX;
  int in_EDX;
  uint uVar15;
  bool bVar16;
  int *local_1b4;
  int *local_1b0;
  undefined4 *local_1ac;
  int *local_1a8;
  int local_1a0;
  uint local_19c;
  uint local_198;
  char ***local_130 [4];
  int local_120;
  uint local_11c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e009;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar15 = 0;
  local_19c = local_19c & 0xffffff00;
  local_198 = 0x40000000;
  local_14 = uVar3;
  if (1 < in_EDX) {
    local_1a0 = 1;
    do {
      pbVar14 = *(byte **)(param_1 + local_1a0 * 4);
      pcVar11 = "--luadebug";
      pbVar4 = pbVar14;
      do {
        bVar1 = *pbVar4;
        bVar16 = bVar1 < (byte)*pcVar11;
        if (bVar1 != *pcVar11) {
LAB_009aa0e0:
          uVar5 = -(uint)bVar16 | 1;
          goto LAB_009aa0e5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar16 = bVar1 < (byte)pcVar11[1];
        if (bVar1 != pcVar11[1]) goto LAB_009aa0e0;
        pbVar4 = pbVar4 + 2;
        pcVar11 = pcVar11 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_009aa0e5:
      if (uVar5 == 0) {
        local_19c = CONCAT31(local_19c._1_3_,1);
      }
      else {
        iVar10 = strncmp((char *)pbVar14,"--luaheapsize=",0xe);
        pbVar14 = *(byte **)(param_1 + local_1a0 * 4);
        if (iVar10 == 0) {
          local_11c = 0xf;
          local_130[0] = (char ***)0x0;
          pbVar4 = pbVar14;
          do {
            bVar1 = *pbVar4;
            pbVar4 = pbVar4 + 1;
          } while (bVar1 != 0);
          local_120 = iVar10;
          FUN_0040ccd0(pbVar14,(int)pbVar4 - (int)(pbVar14 + 1));
          local_8 = 1;
          local_198 = uVar15 | 1;
          local_1b4 = (int *)0x0;
          local_1b0 = (int *)0x0;
          local_1ac = (undefined4 *)0x0;
          FUN_0067f420(&local_1b4);
          local_8 = CONCAT31(local_8._1_3_,2);
          if (0xf < local_11c) {
            uVar5 = local_11c + 1;
            ppppcVar6 = (char ****)local_130[0];
            if (0xfff < uVar5) {
              ppppcVar6 = (char ****)local_130[0][-1];
              uVar5 = local_11c + 0x24;
              if ((char *)0x1f < (char *)((int)local_130[0] + (-4 - (int)ppppcVar6)))
              goto LAB_009ab6a1;
            }
            FUN_00aef15c(ppppcVar6,uVar5);
          }
          piVar2 = local_1b4;
          piVar8 = local_1b4 + 6;
          local_1a8 = local_1b4;
          piVar12 = piVar8;
          if (0xf < (uint)local_1b4[0xb]) {
            piVar12 = (int *)*piVar8;
          }
          iVar10 = toupper((int)*(char *)((int)piVar12 + local_1b4[10] + -1));
          if (iVar10 == 0x47) {
            uVar5 = piVar2[10];
            local_130[0] = (char ***)0x0;
            local_120 = 0;
            local_11c = 0xf;
            uVar13 = uVar5 - 1;
            if (uVar5 < uVar5 - 1) {
              uVar13 = uVar5;
            }
            if (0xf < (uint)piVar2[0xb]) {
              piVar8 = (int *)*piVar8;
            }
            FUN_0040ccd0(piVar8,uVar13);
            uVar15 = uVar15 | 3;
            ppppcVar6 = local_130;
            if (0xf < local_11c) {
              ppppcVar6 = (char ****)local_130[0];
            }
            iVar10 = atoi((char *)ppppcVar6);
            local_198 = iVar10 << 0x1e;
          }
          else {
            piVar12 = piVar8;
            if (0xf < (uint)piVar2[0xb]) {
              piVar12 = (int *)*piVar8;
            }
            iVar10 = toupper((int)*(char *)((int)piVar12 + piVar2[10] + -1));
            if (iVar10 == 0x4d) {
              uVar5 = piVar2[10];
              local_130[0] = (char ***)0x0;
              local_120 = 0;
              local_11c = 0xf;
              uVar13 = uVar5 - 1;
              if (uVar5 < uVar5 - 1) {
                uVar13 = uVar5;
              }
              if (0xf < (uint)piVar2[0xb]) {
                piVar8 = (int *)*piVar8;
              }
              FUN_0040ccd0(piVar8,uVar13);
              uVar15 = uVar15 | 5;
              ppppcVar6 = local_130;
              if (0xf < local_11c) {
                ppppcVar6 = (char ****)local_130[0];
              }
              iVar10 = atoi((char *)ppppcVar6);
              local_198 = iVar10 << 0x14;
            }
            else {
              piVar12 = piVar8;
              if (0xf < (uint)piVar2[0xb]) {
                piVar12 = (int *)*piVar8;
              }
              iVar10 = toupper((int)*(char *)((int)piVar12 + piVar2[10] + -1));
              uVar13 = piVar2[10];
              local_130[0] = (char ***)0x0;
              local_120 = 0;
              local_11c = 0xf;
              uVar5 = uVar13 - 1;
              if (iVar10 == 0x4b) {
                if (uVar13 < uVar5) {
                  uVar5 = uVar13;
                }
                if (0xf < (uint)piVar2[0xb]) {
                  piVar8 = (int *)*piVar8;
                }
                FUN_0040ccd0(piVar8,uVar5);
                uVar15 = uVar15 | 9;
                ppppcVar6 = local_130;
                if (0xf < local_11c) {
                  ppppcVar6 = (char ****)local_130[0];
                }
                iVar10 = atoi((char *)ppppcVar6);
                local_198 = iVar10 << 10;
              }
              else {
                if (uVar13 < uVar5) {
                  uVar5 = uVar13;
                }
                if (0xf < (uint)piVar2[0xb]) {
                  piVar8 = (int *)*piVar8;
                }
                FUN_0040ccd0(piVar8,uVar5);
                uVar15 = uVar15 | 0x11;
                ppppcVar6 = local_130;
                if (0xf < local_11c) {
                  ppppcVar6 = (char ****)local_130[0];
                }
                local_198 = atoi((char *)ppppcVar6);
              }
            }
          }
          if (0xf < local_11c) {
            uVar5 = local_11c + 1;
            ppppcVar6 = (char ****)local_130[0];
            if (0xfff < uVar5) {
              ppppcVar6 = (char ****)local_130[0][-1];
              uVar5 = local_11c + 0x24;
              if ((char *)0x1f < (char *)((int)local_130[0] + (-4 - (int)ppppcVar6)))
              goto LAB_009ab6a1;
            }
            FUN_00aef15c(ppppcVar6,uVar5);
          }
          uVar15 = uVar15 & 0xfffffffe;
          local_8 = 0xffffffff;
          if (local_1a8 != (int *)0x0) {
            piVar8 = local_1b0;
            piVar12 = local_1a8;
            if (local_1a8 != local_1b0) {
              do {
                uVar5 = piVar12[5];
                if (0xf < uVar5) {
                  iVar10 = *piVar12;
                  uVar13 = uVar5 + 1;
                  iVar7 = iVar10;
                  if (0xfff < uVar13) {
                    iVar7 = *(int *)(iVar10 + -4);
                    uVar13 = uVar5 + 0x24;
                    if (0x1f < (iVar10 - iVar7) - 4U) goto LAB_009ab6a1;
                  }
                  FUN_00aef15c(iVar7,uVar13);
                  piVar8 = local_1b0;
                }
                piVar12[4] = 0;
                piVar12[5] = 0xf;
                *(undefined1 *)piVar12 = 0;
                piVar12 = piVar12 + 6;
              } while (piVar12 != piVar8);
            }
            uVar5 = (((int)local_1ac - (int)local_1a8) / 0x18) * 0x18;
            piVar8 = local_1a8;
            if (0xfff < uVar5) {
              piVar8 = (int *)local_1a8[-1];
              uVar5 = uVar5 + 0x23;
              if ((undefined1 *)0x1f < (undefined1 *)((int)local_1a8 + (-4 - (int)piVar8))) {
LAB_009ab6a1:
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(piVar8,uVar5);
            local_1b4 = (int *)0x0;
            local_1b0 = (int *)0x0;
            local_1ac = (undefined4 *)0x0;
          }
        }
        else {
          pcVar11 = "--networktest";
          do {
            bVar1 = *pbVar14;
            bVar16 = bVar1 < (byte)*pcVar11;
            if (bVar1 != *pcVar11) {
LAB_009aa500:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_009aa505;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar14[1];
            bVar16 = bVar1 < (byte)pcVar11[1];
            if (bVar1 != pcVar11[1]) goto LAB_009aa500;
            pbVar14 = pbVar14 + 2;
            pcVar11 = pcVar11 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_009aa505:
          if (uVar5 == 0) {
            DAT_00c71673 = 1;
          }
        }
      }
      local_1a0 = local_1a0 + 1;
    } while (local_1a0 < in_EDX);
  }
  puVar9 = (undefined4 *)FUN_00a0f4c0(0x268,uVar3);
  local_1ac = puVar9;
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    puVar9[3] = 0;
    local_8 = 4;
    *(undefined1 *)(puVar9 + 7) = 0;
    puVar9[6] = 0;
    puVar9[9] = 0x32;
    puVar9[10] = 0;
    puVar9[0xb] = 0;
    puVar9[0xc] = 0;
    puVar9[0xd] = 0;
    puVar9[0xe] = 0;
    puVar9[0xf] = 0;
    puVar9[0x10] = 0;
    puVar9[0x11] = 0;
    puVar9[0x12] = 0;
    puVar9[0x13] = 0;
    puVar9[0x14] = 0;
    puVar9[0x15] = 0;
    puVar9[0x16] = 0xffffffff;
    puVar9[0x97] = 0;
    puVar9[0x98] = 0;
    puVar9[0x99] = 0;
    puVar9[4] = 0;
    puVar9[5] = 0;
    FUN_00423090(0x4a,extraout_ECX);
    uVar3 = local_198;
    if (local_198 == 0) {
      DAT_00c7168c = local_198;
    }
    else if (DAT_00c7168c == 0) {
      iVar10 = FUN_00ae6400(local_198,0,1,1,&local_1a0);
      if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(1,
                     "Failed to reserve %u bytes of memory for Lua, attempting to reserve 512 MB instead\n"
                     ,uVar3);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(1,"Successfully reserved %u bytes of memory for Lua\n",uVar3);
    }
  }
  local_8 = 0xffffffff;
  DAT_00c71690 = puVar9;
  FUN_008604c0(local_19c);
  DAT_00c78dc4 = 0x43f00000;
  DAT_00c78edc = 0x43870000;
  DAT_00c79110 = 0x1e0;
  DAT_00c79114 = 0x10e;
  DAT_00c7997c = 0x43f00000;
  DAT_00c79980 = 0x43870000;
  DAT_00c7b638 = 0;
  DAT_00c7b63c = 0;
  FUN_009abbd0();
  FUN_00a167d0();
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(1,"Binding of Isaac: Repentance+ v1.9.7.17.J460\n");
}

