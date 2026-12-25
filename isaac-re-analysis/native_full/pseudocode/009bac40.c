/* Static decompiler output; not original source. Address 0x009bac40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009bac40(void)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  float *pfVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int *in_ECX;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  float *pfVar13;
  float fVar14;
  int *piVar15;
  int iVar16;
  bool bVar17;
  float local_38;
  float local_34;
  int *local_30;
  int *local_2c;
  float local_28;
  float local_24;
  int *local_20;
  int local_1c;
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e93d;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_20 = in_ECX;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    fVar14 = 0.0;
LAB_009bac87:
    do {
      local_8 = 0xffffffff;
      local_18 = fVar14;
      (**(code **)(PTR_vftable_00c57b2c + 0xc))(0xffffffff,uVar5);
      iVar16 = DAT_00c57b24 - _DAT_00c57b20;
      local_8 = 0;
      (**(code **)(PTR_vftable_00c57b2c + 0x10))();
      local_8 = 0xffffffff;
      if ((uint)(iVar16 >> 3) <= (uint)fVar14) goto LAB_009bb26a;
      FUN_00a20240(&local_30,fVar14);
      local_8 = 1;
      if (local_30 == (int *)0x0) {
        local_8 = 2;
        if (((local_2c != (int *)0x0) && (cVar3 = (**(code **)(*local_2c + 0xc))(), cVar3 != '\0'))
           && (DAT_00c7e814 != (code *)0x0)) {
          (*DAT_00c7e814)(&local_30);
          fVar14 = (float)((int)fVar14 + 1);
          goto LAB_009bac87;
        }
      }
      else {
        local_1c = local_30[3];
        local_24 = 0.0;
        bVar17 = false;
        local_14 = 0;
        iVar16 = local_1c;
        if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
          iVar10 = in_ECX[1];
          pfVar13 = (float *)*in_ECX;
          do {
            if (iVar10 - (int)pfVar13 >> 2 == 0) {
              FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
              iVar10 = in_ECX[1];
              pfVar13 = (float *)*in_ECX;
            }
            in_ECX = local_20;
            uVar9 = iVar10 - (int)pfVar13 >> 2;
            pfVar6 = pfVar13 + local_14;
            if (uVar9 <= local_14) {
              pfVar6 = pfVar13;
            }
            if (*(int *)((int)*pfVar6 + 0x1618) == local_1c) {
              bVar17 = true;
              if (uVar9 == 0) {
                FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                iVar10 = in_ECX[1];
                pfVar13 = (float *)*in_ECX;
              }
              pfVar6 = pfVar13 + local_14;
              if ((uint)(iVar10 - (int)pfVar13 >> 2) <= local_14) {
                pfVar6 = pfVar13;
              }
              local_24 = *pfVar6;
            }
            local_14 = local_14 + 1;
            iVar16 = local_1c;
          } while (local_14 <
                   (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2))
          ;
        }
        piVar12 = (int *)in_ECX[0x34];
        for (iVar10 = in_ECX[0x35] - (int)piVar12 >> 2; iVar10 != 0; iVar10 = iVar10 + -1) {
          iVar2 = *piVar12;
          piVar12 = piVar12 + 1;
          if (*(int *)(iVar2 + 0x1618) == iVar16) {
            bVar17 = true;
          }
          in_ECX = local_20;
        }
        if ((in_ECX[3] == iVar16) && (-1 < in_ECX[5])) {
          bVar17 = true;
        }
        if ((in_ECX[8] == iVar16) && (-1 < in_ECX[10])) {
          bVar17 = true;
        }
        if ((in_ECX[0xd] == iVar16) && (-1 < in_ECX[0xf])) {
          bVar17 = true;
        }
        if ((in_ECX[0x12] == iVar16) && (-1 < in_ECX[0x14])) {
          bVar17 = true;
LAB_009bae76:
          local_1c = 1;
          cVar4 = FUN_009ba980();
          cVar3 = extraout_DL;
          if (cVar4 != '\0') {
            piVar12 = (int *)*in_ECX;
            if (in_ECX[1] - (int)piVar12 >> 2 == 0) {
              FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
              piVar12 = (int *)*in_ECX;
              cVar3 = (char)local_1c;
            }
            if ((uint)(*(int *)(*piVar12 + 0x134c) + *(int *)(*piVar12 + 0x1344)) < 3) {
              cVar3 = '\0';
            }
          }
          fVar14 = local_24;
          if (*(int *)(DAT_00c71678 + 0x26630) == 0) {
            if ((cVar3 == '\0') ||
               (0x3f < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >>
                             2))) {
              if (bVar17) goto LAB_009bb10b;
            }
            else if (bVar17) {
LAB_009bb10b:
              if ((local_24 != 0.0) && (*(int *)((int)local_24 + 0x3bc) == 0)) {
                local_24 = 2.66247e-44;
                cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                                  (iVar16,FUN_00a209e0,&local_24,0,0);
                if ((cVar3 != '\0') && (*(int *)((int)fVar14 + 0x2c) != 0)) {
                  if ((*(int *)((int)fVar14 + 0x7c) != 0) && (*(char *)((int)fVar14 + 0x8c) != '\0')
                     ) {
                    pbVar7 = *(byte **)((int)fVar14 + 0x7c);
                    if (0xf < *(uint *)(pbVar7 + 0x14)) {
                      pbVar7 = *(byte **)pbVar7;
                    }
                    pcVar11 = "Appear";
                    do {
                      bVar1 = *pbVar7;
                      bVar17 = bVar1 < (byte)*pcVar11;
                      if (bVar1 != *pcVar11) {
LAB_009bb198:
                        uVar9 = -(uint)bVar17 | 1;
                        goto LAB_009bb19d;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar7[1];
                      bVar17 = bVar1 < (byte)pcVar11[1];
                      if (bVar1 != pcVar11[1]) goto LAB_009bb198;
                      pbVar7 = pbVar7 + 2;
                      pcVar11 = pcVar11 + 2;
                    } while (bVar1 != 0);
                    uVar9 = 0;
LAB_009bb19d:
                    if (uVar9 == 0) goto LAB_009bb22f;
                  }
                  piVar12 = (int *)*in_ECX;
                  if (in_ECX[1] - (int)piVar12 >> 2 == 0) {
                    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                    piVar12 = (int *)*in_ECX;
                  }
                  if ((*(char *)(*piVar12 + 0x1398) == '\0') &&
                     (*(char *)(*piVar12 + 0x139a) == '\0')) {
                    uVar8 = FUN_006eef60();
                    local_38 = *(float *)((int)fVar14 + 0x33c) + 0.0;
                    local_34 = *(float *)((int)fVar14 + 0x340) - 10.0;
                    FUN_00428b20(1000,0xf,&local_38,&DAT_00c7b640,0,0,uVar8);
                    FUN_009ba000(fVar14,extraout_ECX);
                  }
                }
              }
            }
            else {
              local_24 = 2.66247e-44;
              cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar16,FUN_00a209e0,&local_24,0,0);
              if ((cVar3 != '\0') && (iVar10 = FUN_009baaa0(iVar16), -1 < iVar10)) {
                cVar3 = FUN_009ba980();
                if (cVar3 == '\0') {
                  if ((*(int *)(DAT_00c71678 + 0x26584) == 0) &&
                     (*(int *)(DAT_00c71678 + 0x26630) == 0)) {
                    (**(code **)(*local_30 + 0x54))(0x13);
                    in_ECX[iVar10 * 5 + 4] = 0;
                    in_ECX[iVar10 * 5 + 5] = 1;
                    in_ECX[iVar10 * 5 + 6] = 0x3f800000;
                    *(undefined1 *)(in_ECX + iVar10 * 5 + 7) = 0;
                  }
                  else {
                    iVar16 = FUN_00706940();
                    in_ECX[iVar10 * 5 + 4] = *(int *)(iVar16 + 0x44);
                    in_ECX[iVar10 * 5 + 5] = 1;
                    in_ECX[iVar10 * 5 + 6] = 0x3f800000;
                    *(undefined1 *)(in_ECX + iVar10 * 5 + 7) = 1;
                  }
                }
                else {
                  FUN_009bd3b0(0xffffffff,iVar16);
                }
              }
            }
          }
          else {
            if (bVar17) goto LAB_009bb10b;
            local_28 = 2.66247e-44;
            cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar16,FUN_00a209e0,&local_28,0,0);
            if (cVar3 != '\0') {
              local_1c = 0xbb;
              FUN_00956780();
              FUN_0092dc30(local_1c,0x3f000000,2,0,0x3f800000,0);
            }
          }
LAB_009bb22f:
          local_8 = 4;
        }
        else {
          if (bVar17) goto LAB_009bae76;
          local_1c = 0x13;
          cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar16,FUN_00a209e0,&local_1c,0,0);
          if (cVar3 == '\0') goto LAB_009bae76;
          local_1c = 8;
          cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar16,FUN_00a20940,&local_1c,0,0);
          if (cVar3 == '\0') goto LAB_009bae76;
          local_1c = 10;
          cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar16,FUN_00a20940,&local_1c,0,0);
          if (cVar3 == '\0') goto LAB_009bae76;
          if (DAT_00c71678 != 0) {
            FUN_00693090(DAT_00c71678 + 0x68d78,"Joining as possessor\n");
          }
          FUN_009b9cd0(0xffffffff);
          FUN_007a6450(iVar16,1);
          local_8 = 3;
        }
        fVar14 = local_18;
        if (((local_2c != (int *)0x0) &&
            (cVar3 = (**(code **)(*local_2c + 0xc))(), fVar14 = local_18, cVar3 != '\0')) &&
           (DAT_00c7e814 != (code *)0x0)) {
          (*DAT_00c7e814)(&local_30);
          fVar14 = local_18;
        }
      }
      fVar14 = (float)((int)fVar14 + 1);
    } while( true );
  }
  goto LAB_009bb574;
LAB_009bb26a:
  local_20 = (int *)&DAT_00000004;
  piVar12 = in_ECX;
  do {
    piVar15 = piVar12 + 5;
    if ((-1 < piVar12[3]) && (-1 < *piVar15)) {
      cVar3 = FUN_009ba980();
      if (cVar3 == '\0') {
        local_28 = 2.8026e-44;
        cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                          (extraout_ECX_00,FUN_00a209e0,&local_28,0,0);
        if (cVar3 == '\0') {
          local_28 = 2.94273e-44;
          cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(piVar12[3],FUN_00a209e0,&local_28,0,0);
          if (cVar3 == '\0') {
            local_28 = 1.96182e-44;
            cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                              (piVar12[3],FUN_00a209e0,&local_28,0,0);
            if ((cVar3 == '\0') && ((char)piVar12[7] == '\0')) {
              local_1c = 0xf;
              cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                                (piVar12[3],FUN_00a209e0,&local_1c,0,0);
              if (cVar3 == '\0') goto LAB_009bb567;
            }
            else {
              iVar16 = piVar12[4];
              *(undefined1 *)(piVar12 + 7) = 0;
              if (iVar16 == -1) {
                iVar16 = in_ECX[0x1c];
                uVar5 = (in_ECX[0x1d] - iVar16 >> 2) - 1;
                if (uVar5 == 0) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = FUN_006eef60();
                  uVar9 = uVar9 % uVar5;
                  iVar16 = in_ECX[0x1c];
                }
                iVar16 = *(int *)(iVar16 + 4 + uVar9 * 4);
              }
              local_14 = FUN_009b9cd0(iVar16);
              FUN_007a6450(piVar12[3],1);
              iVar16 = DAT_00c71678;
              piVar12 = *(int **)(DAT_00c71678 + 0x1baa8);
              if (*(int *)(DAT_00c71678 + 0x1baac) - (int)piVar12 >> 2 == 0) {
                FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                piVar12 = *(int **)(iVar16 + 0x1baa8);
              }
              local_28 = *(float *)(*piVar12 + 0x33c);
              local_18 = *(float *)(*piVar12 + 0x340);
              iVar16 = FUN_006eef60();
              fVar14 = (float)((double)iVar16 + (double)(&DAT_00bacb00)[-(iVar16 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              fVar14 = fVar14 + fVar14;
              local_24 = fVar14;
              FUN_0041d540();
              local_28 = fVar14 * 10.0 + local_28;
              fVar14 = local_24;
              FUN_0041d520();
              uVar5 = local_14;
              *(float *)(local_14 + 0x33c) = local_28;
              *(float *)(local_14 + 0x340) = fVar14 * 10.0 + local_18;
              FUN_009a8620();
              FUN_007bc740();
              *(undefined4 *)(uVar5 + 0x414) = 0xf;
              uVar8 = FUN_006eef60();
              local_38 = *(float *)(uVar5 + 0x33c);
              local_34 = *(float *)(uVar5 + 0x340);
              FUN_00428b20(1000,0xf,&local_38,&DAT_00c7b640,0,0,uVar8);
              iVar16 = *(int *)(uVar5 + 0x13bc);
              if (iVar16 < 0x2d) {
                iVar16 = 0x2d;
              }
              *(int *)(uVar5 + 0x13bc) = iVar16;
            }
            goto LAB_009bb561;
          }
          iVar10 = *piVar15 + 1;
          *piVar15 = iVar10;
          iVar16 = in_ECX[0x1c];
          if (in_ECX[0x1d] - iVar16 >> 2 <= iVar10) {
            *piVar15 = 0;
            iVar10 = 0;
            iVar16 = in_ECX[0x1c];
          }
          iVar16 = *(int *)(iVar16 + iVar10 * 4);
          local_24 = 2.73253e-43;
        }
        else {
          iVar16 = *piVar15 + -1;
          *piVar15 = iVar16;
          if (iVar16 < 0) {
            iVar16 = (in_ECX[0x1d] - in_ECX[0x1c] >> 2) + -1;
            *piVar15 = iVar16;
          }
          local_24 = 2.71852e-43;
          iVar16 = *(int *)(in_ECX[0x1c] + iVar16 * 4);
        }
        piVar12[4] = iVar16;
        FUN_00956780();
        FUN_0092dc30(local_24,0x3f800000,2,0,0x3f800000,0);
      }
      else {
LAB_009bb561:
        *piVar15 = -1;
      }
    }
LAB_009bb567:
    local_20 = (int *)((int)local_20 + -1);
    piVar12 = piVar15;
  } while (local_20 != (int *)0x0);
LAB_009bb574:
  uVar5 = 0;
  if (in_ECX[0x35] - in_ECX[0x34] >> 2 != 0) {
    do {
      FUN_007585b0();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(in_ECX[0x35] - in_ECX[0x34] >> 2));
  }
  ExceptionList = local_10;
  return;
}

