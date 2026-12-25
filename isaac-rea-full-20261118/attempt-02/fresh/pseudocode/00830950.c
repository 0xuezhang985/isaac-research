/* Static decompiler output; not original source. Address 0x00830950 */

void FUN_00830950(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  int in_ECX;
  float fVar10;
  uint *puVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  int *piVar15;
  char local_6c [4];
  int local_68;
  float local_60;
  undefined8 local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  int *local_38;
  int local_34;
  float local_30;
  int *local_2c;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b02130;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = DAT_00c7b640;
  local_3c = (float)DAT_00c71678[0x60c1];
  local_28 = DAT_00c7b644;
  local_34 = in_ECX;
  piVar4 = (int *)FUN_00740bc0(local_3c,DAT_00c71678[0x60c3]);
  local_38 = (int *)FUN_00740bc0(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18));
  if (((*(int *)(in_ECX + 0x14) < 0) || ((int)local_3c < 0)) || (piVar4[3] != local_38[3])) {
    switch(*(undefined4 *)(in_ECX + 0x10)) {
    case 0:
      local_24 = -(float)*(byte *)(local_38[4] + 0x46) * 26.0;
      break;
    case 1:
      local_28 = -(float)*(byte *)(local_38[4] + 0x47) * 26.0;
      break;
    case 2:
      local_24 = (float)*(byte *)(piVar4[4] + 0x46) * 26.0;
      break;
    case 3:
      local_28 = (float)*(byte *)(piVar4[4] + 0x47) * 26.0;
    }
  }
  else {
    local_3c = (float)(*piVar4 % 0xd);
    local_24 = (float)((*local_38 % 0xd - (int)local_3c) * 0xd) * 26.0;
    local_28 = (float)((*local_38 / 0xd - *piVar4 / 0xd) * 7) * 26.0;
    in_ECX = local_34;
  }
  if (((DAT_00c71678[0x60c3] == 1) && ((DAT_00c71678[1] == 4 || (DAT_00c71678[1] == 5)))) &&
     ((*DAT_00c71678 == 2 ||
      ((*DAT_00c71678 == 1 && (uVar3 = FUN_00748490(uVar3), (uVar3 & 2) != 0)))))) {
    local_24 = local_24 * -1.0;
  }
  piVar4 = DAT_00c71678;
  local_2c = *(int **)(DAT_00c71678[0x60c0] + 0x1204);
  local_30 = *(float *)(DAT_00c71678[0x60c0] + 0x1208);
  if ((DAT_00c71678[0x9985] < 2) &&
     (piVar15 = (int *)DAT_00c71678[0x6eaa], piVar15 != (int *)DAT_00c71678[0x6eab])) {
    do {
      iVar6 = *piVar15;
      piVar15 = piVar15 + 1;
      *(undefined1 *)(iVar6 + 0x410) = 1;
    } while (piVar15 != (int *)piVar4[0x6eab]);
  }
  if (*(int *)(in_ECX + 0x1c) == 0xc) {
    FUN_00706020(piVar4[0x6edd]);
  }
  else {
    if (*(int *)(in_ECX + 0x10) == -1) {
      piVar4[0x60c6] = -1;
    }
    FUN_006fe2f0(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18));
  }
  piVar15 = DAT_00c71678;
  piVar4 = (int *)DAT_00c71678[0x6eaa];
  if (piVar4 != (int *)DAT_00c71678[0x6eab]) {
    do {
      iVar6 = *piVar4;
      piVar4 = piVar4 + 1;
      *(undefined1 *)(iVar6 + 0x410) = 0;
    } while (piVar4 != (int *)piVar15[0x6eab]);
  }
  local_38 = *(int **)(piVar15[0x60c0] + 0x1204);
  local_3c = *(float *)(piVar15[0x60c0] + 0x1208);
  if (*(int *)(in_ECX + 0x1c) == 0) {
    if (((piVar15[0x60c3] == 1) && ((piVar15[1] == 4 || (piVar15[1] == 5)))) &&
       ((*piVar15 == 2 ||
        ((*piVar15 == 1 && (uVar3 = FUN_00748490(), piVar15 = DAT_00c71678, (uVar3 & 2) != 0)))))) {
      switch(*(undefined4 *)(in_ECX + 0x10)) {
      case 0:
        *(float *)(in_ECX + 0x22c) = (((float)local_2c - (float)local_38) - DAT_00c78dc4) - local_24
        ;
        break;
      case 1:
switchD_00830c6b_caseD_1:
        *(float *)(in_ECX + 0x230) = ((local_3c - local_30) - DAT_00c78edc) - local_28;
        break;
      case 2:
        *(float *)(in_ECX + 0x22c) = (((float)local_38 - (float)local_2c) - DAT_00c78dc4) + local_24
        ;
        break;
      case 3:
switchD_00830c6b_caseD_3:
        *(float *)(in_ECX + 0x230) = ((local_30 - local_3c) - DAT_00c78edc) + local_28;
      }
    }
    else {
      switch(*(undefined4 *)(in_ECX + 0x10)) {
      case 0:
        *(float *)(in_ECX + 0x22c) = (((float)local_38 - (float)local_2c) - DAT_00c78dc4) - local_24
        ;
        break;
      case 1:
        goto switchD_00830c6b_caseD_1;
      case 2:
        *(float *)(in_ECX + 0x22c) = (((float)local_2c - (float)local_38) - DAT_00c78dc4) + local_24
        ;
        break;
      case 3:
        goto switchD_00830c6b_caseD_3;
      }
    }
  }
  local_30 = (float)piVar15[0x6edd];
  if (local_30 == 0.0) {
    local_30 = (float)FUN_00417870(0);
    piVar15 = DAT_00c71678;
  }
  iVar6 = piVar15[0x60c0];
  local_38 = *(int **)(iVar6 + 0x1bb0);
  local_3c = *(float *)(iVar6 + 0x1bb4);
  if (local_38 == (int *)0x0) {
LAB_00830d9d:
    piVar4 = *(int **)(*(int *)(iVar6 + 4) + 0x10);
    if ((((*piVar4 == 0x23) && (piVar4[2] == 1)) && (piVar4[3] == 1000)) &&
       ((*(byte *)(*(int *)(iVar6 + 4) + 0x44) & 1) == 0)) {
      FUN_0082f1c0(99,0);
      piVar15 = DAT_00c71678;
    }
    else if (piVar15[0x9985] < 2) {
      FUN_007eb1b0();
      piVar15 = DAT_00c71678;
    }
  }
  else {
    iVar5 = *(int *)(iVar6 + 0x12c8) + *(int *)(iVar6 + 0x12cc);
    iVar8 = 0;
    if (0 < iVar5) {
      iVar8 = iVar5;
    }
    if (iVar8 < 1) goto LAB_00830d9d;
    FUN_0082f1c0(local_38,local_3c);
    piVar15 = DAT_00c71678;
  }
  iVar6 = *(int *)(in_ECX + 0x1c);
  if (((iVar6 == 3) || (iVar6 == 0xc)) || (iVar6 == 0xd)) {
LAB_00830e96:
    if (iVar6 != 0xb) {
      if (iVar6 == 0x11) {
        piVar4 = (int *)piVar15[0x6eaa];
        if (piVar4 != (int *)piVar15[0x6eab]) {
          do {
            iVar6 = *piVar4;
            if ((iVar6 != 0) && (piVar15[0x6edd] == iVar6)) {
              FUN_007cd950(iVar6 + 0x1f0c,0,0);
              piVar15 = DAT_00c71678;
            }
            piVar4 = piVar4 + 1;
          } while (piVar4 != (int *)piVar15[0x6eab]);
        }
      }
      else if (iVar6 == 0x14) {
        if (piVar15[0x60c3] == 2) {
          iVar6 = *(int *)(piVar15[0x60c0] + 0xc);
          if ((iVar6 < 0xb) || (*(int *)(piVar15[0x60c0] + 0x10) < 5)) {
            iVar8 = -1;
          }
          else {
            iVar8 = iVar6 * 4 + 10;
          }
          fVar10 = 0.0;
          pfVar12 = (float *)DAT_00c71678[0x6eaa];
          fVar14 = (float)(iVar8 % iVar6) * 40.0 + 40.0;
          piVar15 = (int *)((float)(iVar8 / iVar6) * 40.0 + 120.0);
          piVar4 = DAT_00c71678;
          local_30 = fVar14;
          local_2c = piVar15;
          if (pfVar12 != (float *)DAT_00c71678[0x6eab]) {
            do {
              local_4c = *pfVar12;
              if (local_4c != 0.0) {
                local_44 = (float)((int)fVar10 + 1);
                if (fVar10 != 0.0) {
                  iVar6 = FUN_006eef60();
                  fVar14 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                  fVar14 = fVar14 + fVar14;
                  local_5c = CONCAT44(fVar14,(undefined4)local_5c);
                  FUN_0041d520();
                  fVar10 = (float)local_5c._4_4_;
                  local_54 = fVar14;
                  FUN_0041d540();
                  fVar14 = fVar10 * 10.0 + local_30;
                  piVar15 = (int *)(local_54 * 10.0 + (float)local_2c);
                }
                fVar10 = local_4c;
                *(float *)((int)local_4c + 0x33c) = fVar14;
                *(int **)((int)local_4c + 0x340) = piVar15;
                FUN_007abe20("Appear");
                if (*(int *)((int)fVar10 + 0x7c) != 0) {
                  FUN_00408e00();
                }
                *(undefined1 *)((int)fVar10 + 0x410) = 0;
                fVar10 = local_44;
                piVar4 = DAT_00c71678;
                fVar14 = local_30;
                piVar15 = local_2c;
              }
              pfVar12 = pfVar12 + 1;
            } while (pfVar12 != (float *)piVar4[0x6eab]);
          }
          FUN_0041af60(local_6c,3,0xee,0xffffffff,0,0);
          fVar10 = 0.0;
          if (local_60 != 0.0) {
            do {
              iVar6 = *(int *)(local_68 + (int)fVar10 * 4);
              fVar10 = (float)((int)fVar10 + 1);
              *(float *)(iVar6 + 0x33c) = local_30;
              *(int **)(iVar6 + 0x340) = local_2c;
            } while ((uint)fVar10 < (uint)local_60);
          }
          if (local_6c[0] == '\0') {
            if (DAT_00c7de78 == 0) {
              puVar11 = &DAT_00c7f618;
            }
            else {
              puVar11 = (uint *)(DAT_00c7de78 + 0x30);
            }
            if (local_68 != 0) {
              uVar1 = *(uint *)(local_68 + -4);
              uVar3 = *puVar11;
              *puVar11 = *puVar11 - uVar1;
              puVar11[1] = puVar11[1] - (uint)(uVar3 < uVar1);
              free((void *)(local_68 + -4));
            }
LAB_00831623:
            local_14 = 0xffffffff;
          }
        }
        else {
          piVar4 = (int *)piVar15[0x6eaa];
          if (piVar4 != (int *)piVar15[0x6eab]) {
            do {
              iVar6 = *piVar4;
              if (iVar6 != 0) {
                FUN_007abe20("Appear");
                if (*(int *)(iVar6 + 0x7c) != 0) {
                  FUN_00408e00();
                }
                piVar15 = DAT_00c71678;
                *(undefined1 *)(iVar6 + 0x410) = 0;
              }
              piVar4 = piVar4 + 1;
            } while (piVar4 != (int *)piVar15[0x6eab]);
          }
        }
      }
      else if ((iVar6 == 3) && (0 < *(int *)(in_ECX + 0x20))) {
        iVar6 = piVar15[0x60c0];
        if ((*(int *)(iVar6 + 8) == 0x19) || (*(int *)(iVar6 + 8) == 0x1a)) {
          iVar8 = *(int *)(in_ECX + 0x20) + -1;
          iVar5 = *(int *)(iVar6 + 0x10) * *(int *)(iVar6 + 0xc);
          uVar3 = 0;
          if (0 < iVar5) {
            piVar4 = (int *)(iVar6 + 0x24);
LAB_00831497:
            if ((((0x1bf < uVar3) || (iVar6 = *piVar4, iVar6 == 0)) || (*(int *)(iVar6 + 4) != 0x17)
                ) || ((-1 < iVar8 && (*(int *)(iVar6 + 8) != iVar8)))) goto LAB_008314b3;
            FUN_00709df0(&local_50);
            FUN_007cd950(&local_50,0,0);
            if (*(int *)(iVar6 + 0xc) == 0) {
              *(undefined4 *)(iVar6 + 0xc) = 1;
            }
            uVar3 = 0;
            if (DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2 != 0) {
              do {
                fVar10 = (float)FUN_00417870(uVar3);
                if (fVar10 != local_30) {
                  iVar6 = FUN_006eef60();
                  fVar14 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                  fVar14 = fVar14 + fVar14;
                  local_5c = CONCAT44(fVar14,(undefined4)local_5c);
                  FUN_0041d520();
                  fVar10 = (float)local_5c._4_4_;
                  local_54 = fVar14;
                  FUN_0041d540();
                  local_48 = fVar10 * 10.0 + local_50;
                  local_44 = local_54 * 10.0 + local_4c;
                  FUN_007cd950(&local_48,0,0);
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 < (uint)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2));
            }
            FUN_0041af60(local_6c,3,0xee,0xffffffff,0,0);
            fVar10 = 0.0;
            if (local_60 != 0.0) {
              do {
                iVar6 = *(int *)(local_68 + (int)fVar10 * 4);
                fVar10 = (float)((int)fVar10 + 1);
                *(float *)(iVar6 + 0x33c) = local_50;
                *(float *)(iVar6 + 0x340) = local_4c;
              } while ((uint)fVar10 < (uint)local_60);
            }
            if (local_6c[0] != '\0') goto LAB_0083162a;
            local_14 = 2;
            FUN_00a648b0(0,0);
            goto LAB_00831623;
          }
        }
      }
      goto LAB_0083162a;
    }
  }
  else if (iVar6 != 0xb) {
    piVar4 = piVar15 + 0x6eaa;
    uVar3 = 0;
    in_ECX = local_34;
    if (piVar15[0x6eab] - *piVar4 >> 2 != 0) {
      do {
        iVar6 = piVar4[1];
        if (iVar6 - *piVar4 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar6 = piVar4[1];
          piVar15 = DAT_00c71678;
        }
        piVar4 = (int *)*piVar4;
        if (uVar3 < (uint)(iVar6 - (int)piVar4 >> 2)) {
          piVar4 = piVar4 + uVar3;
        }
        iVar6 = *piVar4;
        if ((*(int *)(iVar6 + 0x2c) == 0) && ((*(uint *)(iVar6 + 0x16c) & 0x2000000) == 0)) {
          *(undefined1 *)(iVar6 + 0x171) = 1;
        }
        piVar4 = piVar15 + 0x6eaa;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(piVar15[0x6eab] - *piVar4 >> 2));
      iVar6 = *(int *)(local_34 + 0x1c);
      in_ECX = local_34;
    }
    goto LAB_00830e96;
  }
  local_28 = 2.3283064e-10;
  local_24 = 3.14;
  local_38 = (int *)0x18378;
  local_5c = CONCAT44(free_exref,(undefined4)local_5c);
  local_4c = 2.0;
  do {
    local_2c = (int *)((int)local_38 + (int)piVar15);
    if (*local_2c == piVar15[0x60c1]) {
      pfVar12 = (float *)piVar15[0x6eaa];
      fVar10 = 0.0;
      if (pfVar12 != (float *)piVar15[0x6eab]) {
        do {
          fVar14 = *pfVar12;
          local_44 = fVar14;
          if (fVar14 != 0.0) {
            local_54 = (float)((int)fVar10 + 1);
            iVar6 = local_2c[1];
            iVar8 = *(int *)(piVar15[0x60c0] + 0xc);
            if (fVar10 == 0.0) {
              fVar13 = (float)(iVar6 % iVar8) * 40.0 + 40.0;
              fVar10 = (float)(iVar6 / iVar8) * 40.0 + 120.0;
            }
            else {
              local_40 = (float)(iVar6 % iVar8) * 40.0 + 40.0;
              local_30 = (float)(iVar6 / iVar8) * 40.0 + 120.0;
              iVar6 = FUN_006eef60();
              fVar10 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * local_28
                       * local_24;
              fVar10 = fVar10 + fVar10;
              local_3c = fVar10;
              FUN_0041d520();
              local_30 = local_30 + fVar10;
              fVar13 = local_3c;
              FUN_0041d540();
              fVar13 = fVar13 + local_40;
              fVar10 = local_30;
            }
            *(float *)((int)fVar14 + 0x33c) = fVar13;
            *(float *)((int)fVar14 + 0x340) = fVar10;
            *(undefined1 *)((int)fVar14 + 0x139a) = 0;
            FUN_00407f10();
            *(undefined4 *)((int)fVar14 + 0x14c) = 0x3f800000;
            FUN_00408830(0);
            local_40 = (float)((int)fVar14 + 0x48);
            cVar2 = FUN_0040a5d0(&DAT_00b1d560,1);
            fVar10 = local_40;
            if (cVar2 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)((int)fVar10 + 0x44) = 1;
              fVar14 = local_44;
            }
            *(undefined1 *)((int)fVar14 + 0x1398) = 1;
            *(undefined1 *)((int)fVar14 + 0x139a) = 0;
            if (*(int *)((int)fVar14 + 0x7c) != 0) {
              FUN_00408e00();
            }
            piVar15 = DAT_00c71678;
            pfVar7 = &local_44;
            if (0x22 < *(int *)((int)fVar14 + 0x13bc)) {
              pfVar7 = (float *)((int)fVar14 + 0x13bc);
            }
            local_44 = 4.90454e-44;
            *(float *)((int)fVar14 + 0x13bc) = *pfVar7;
            *(undefined1 *)((int)fVar14 + 0x410) = 0;
            fVar10 = local_54;
          }
          pfVar12 = pfVar12 + 1;
        } while (pfVar12 != (float *)piVar15[0x6eab]);
      }
      FUN_0041af60(local_6c,3,0xee,0xffffffff,0,0);
      piVar4 = DAT_00c71678;
      local_3c = 0.0;
      if (local_60 != 0.0) {
        do {
          iVar6 = *(int *)(local_68 + (int)local_3c * 4);
          iVar8 = local_2c[1];
          iVar5 = *(int *)(piVar4[0x60c0] + 0xc);
          local_3c = (float)((int)local_3c + 1);
          *(float *)(iVar6 + 0x33c) = (float)(iVar8 % iVar5) * 40.0 + 40.0;
          *(float *)(iVar6 + 0x340) = (float)(iVar8 / iVar5) * 40.0 + 120.0;
        } while ((uint)local_3c < (uint)local_60);
      }
      piVar15 = DAT_00c71678;
      if (local_6c[0] == '\0') {
        if (DAT_00c7de78 == 0) {
          puVar11 = &DAT_00c7f618;
        }
        else {
          puVar11 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if (local_68 != 0) {
          uVar1 = *(uint *)(local_68 + -4);
          uVar3 = *puVar11;
          *puVar11 = *puVar11 - uVar1;
          puVar11[1] = puVar11[1] - (uint)(uVar3 < uVar1);
          (*local_5c._4_4_)((uint *)(local_68 + -4));
        }
        local_14 = 0xffffffff;
        piVar15 = DAT_00c71678;
      }
    }
    local_38 = (int *)((int)local_38 + 0xc);
  } while ((int)local_38 < 0x18390);
LAB_0083162a:
  FUN_0080ea80();
  local_5c = 0;
  FUN_006856c0(&local_5c);
  puVar9 = (undefined4 *)FUN_00684f30();
  if ((byte *)(puVar9 + 1) != (byte *)0x0) {
    *(byte *)(puVar9 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar9 = DAT_00c79948;
  FUN_00a18300(*(undefined4 *)(local_34 + 0x30),1);
  FUN_00a18230();
  DAT_00c79904 = 1;
  DAT_00c79900 = 0;
  if ((DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  FUN_0080f200();
  FUN_00a19180(1);
  if (DAT_00c79790 == 0) {
    FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n");
  }
  puVar9 = (undefined4 *)FUN_00684f30();
  FUN_00a18300(*puVar9,*(undefined1 *)(puVar9 + 1));
  DAT_00c79790 = DAT_00c79790 + -1;
  if (DAT_00c79790 == 0) {
    DAT_00c7978c = 0;
  }
  ExceptionList = local_1c;
  return;
LAB_008314b3:
  uVar3 = uVar3 + 1;
  piVar4 = piVar4 + 1;
  if (iVar5 <= (int)uVar3) goto LAB_0083162a;
  goto LAB_00831497;
}

