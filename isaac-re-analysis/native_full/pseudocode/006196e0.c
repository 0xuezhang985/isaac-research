/* Static decompiler output; not original source. Address 0x006196e0 */

void FUN_006196e0(void)

{
  char cVar1;
  uint uVar2;
  int **ppiVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  undefined1 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *piVar11;
  int *piVar12;
  float fVar13;
  char *pcVar14;
  float local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  undefined1 local_4c [4];
  int *local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int *local_34;
  int *local_30;
  float local_2c;
  int *local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af6b55;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar11 = DAT_00c7b644;
  piVar12 = DAT_00c7b640;
  puVar7 = &stack0xfffffffc;
  if ((*(char *)(*(int *)(in_ECX + 0x410) + 0x410) != '\0') &&
     (puVar7 = &stack0xfffffffc, *(int *)(*(int *)(in_ECX + 0x410) + 0x414) < 1)) {
    FUN_00779620(&local_54);
    local_28 = local_54;
    local_24 = local_50;
    local_30 = local_50;
    local_34 = local_54;
    fVar8 = (float)local_50 * (float)local_50 + (float)local_54 * (float)local_54;
    FUN_00435a50();
    piVar11 = local_24;
    piVar12 = local_28;
    puVar7 = puStack_20;
    if ((1.0 < fVar8) && (0.0 < fVar8)) {
      piVar11 = (int *)((1.0 / fVar8) * (float)local_30);
      piVar12 = (int *)((1.0 / fVar8) * (float)local_34);
    }
  }
  puStack_20 = puVar7;
  fVar13 = (float)piVar12 * 1.25;
  fVar8 = (float)piVar11 * 1.25;
  if ((fVar13 == (float)DAT_00c7b640) && (fVar8 == (float)DAT_00c7b644)) {
    iVar5 = 3;
  }
  else {
    iVar5 = 0;
    if (ABS(fVar13) <= ABS(fVar8)) {
      iVar5 = (uint)(0.0 < fVar8) * 2 + 1;
    }
    else if (0.0 < fVar13) {
      iVar5 = 2;
    }
  }
  *(int *)(in_ECX + 0xd54) = iVar5;
  if ((fVar13 != 0.0) || (fVar8 != 0.0)) {
    fVar9 = fVar13 * *(float *)(in_ECX + 0x360) + fVar8 * *(float *)(in_ECX + 0x364);
    fVar10 = fVar8 * fVar9;
    fVar9 = fVar13 * fVar9;
    *(float *)(in_ECX + 0x364) = (*(float *)(in_ECX + 0x364) - fVar10) * 0.79999995 + fVar10;
    *(float *)(in_ECX + 0x360) = (*(float *)(in_ECX + 0x360) - fVar9) * 0.79999995 + fVar9;
  }
  local_30 = (int *)0x0;
  local_34 = (int *)((fVar8 * *(float *)(in_ECX + 0x364) + fVar13 * *(float *)(in_ECX + 0x360)) *
                    -0.2);
  ppiVar3 = &local_34;
  if ((float)local_34 <= 0.0) {
    ppiVar3 = &local_30;
  }
  fVar9 = ((float)*ppiVar3 + 3.0) * 0.425;
  *(float *)(in_ECX + 0x364) = (fVar8 * fVar9 + *(float *)(in_ECX + 0x364)) * 0.775;
  *(float *)(in_ECX + 0x360) = (*(float *)(in_ECX + 0x360) + fVar13 * fVar9) * 0.775;
  FUN_00812f50(&local_54,(float *)(in_ECX + 0x33c),0,0,0);
  local_24 = (int *)((float)local_54 - *(float *)(in_ECX + 0x33c));
  local_28 = (int *)((float)local_50 - *(float *)(in_ECX + 0x340));
  if (((float)local_24 != (float)DAT_00c7b640) || ((float)local_28 != (float)DAT_00c7b644)) {
    fVar8 = (float)local_24 * (float)local_24 + (float)local_28 * (float)local_28;
    FUN_00435a50(uVar2);
    piVar11 = local_28;
    piVar12 = local_24;
    if (0.0 < fVar8) {
      piVar11 = (int *)((float)local_28 * (1.0 / fVar8));
      piVar12 = (int *)((float)local_24 * (1.0 / fVar8));
    }
    fVar8 = -((float)piVar11 * *(float *)(in_ECX + 0x364) +
             (float)piVar12 * *(float *)(in_ECX + 0x360));
    if (fVar8 <= 1.0) {
      fVar8 = 1.0;
    }
    if (10.0 <= fVar8) {
      fVar8 = 10.0;
    }
    *(float *)(in_ECX + 0x364) =
         (float)piVar11 * fVar8 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
    *(float *)(in_ECX + 0x360) =
         *(float *)(in_ECX + 0x360) + (float)piVar12 * fVar8 * *(float *)(in_ECX + 0x39c);
  }
  uVar4 = 0x3c;
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    uVar4 = 10;
  }
  iVar5 = FUN_00651810(uVar4);
  if ((((*(uint *)(in_ECX + 0x168) & 0x4000) == 0) && (cVar1 = FUN_006fd350(), cVar1 == '\0')) &&
     (*(int *)(DAT_00c71678 + 0x264f8) % iVar5 == 0)) {
    local_50 = *(int **)(DAT_00c71678 + 0x18300);
    local_30 = (int *)0x438c0000;
    local_34 = (int *)0x0;
    local_24 = (int *)0x0;
    if (local_50[0x499] != 0) {
      do {
        fVar8 = *(float *)(local_50[0x497] + (int)local_34 * 4);
        if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) &&
             (iVar5 = 1, *(int *)((int)fVar8 + 0x28) == 1)) ||
            (iVar5 = *(int *)((int)fVar8 + 0x28), iVar5 - 10U < 0x3de)) &&
           (((*(int *)((int)fVar8 + 0x188) != 1 && (*(int *)((int)fVar8 + 0x188) != 0)) &&
            (((*(char *)((int)fVar8 + 0x3b0) == '\0' && (*(char *)((int)fVar8 + 0x173) == '\0')) &&
             (((((*(uint *)((int)fVar8 + 0x168) & 0x10) == 0 || (iVar5 == 0x322)) ||
               (iVar5 == 0x362)) &&
              ((cVar1 = FUN_006a8fa0(*(undefined4 *)(in_ECX + 0x3c8)), cVar1 == '\0' &&
               ((*(uint *)((int)fVar8 + 0x168) & 0x20000010) == 0)))))))))) {
          local_44 = *(float *)((int)fVar8 + 0x33c);
          local_48 = *(int **)((int)fVar8 + 0x340);
          local_2c = (float)local_48 - *(float *)(in_ECX + 0x340);
          local_28 = (int *)(local_44 - *(float *)(in_ECX + 0x33c));
          local_38 = ABS(local_2c);
          local_3c = ABS((float)local_28);
          local_40 = *(float *)((int)fVar8 + 0x370);
          pfVar6 = &local_38;
          if (ABS((float)local_28) <= ABS(local_2c)) {
            pfVar6 = &local_3c;
          }
          if (*pfVar6 <= local_40 + 10.0 && local_40 + 10.0 != *pfVar6) {
            fVar9 = (float)local_28 * (float)local_28 + local_2c * local_2c;
            FUN_00435a50();
            piVar11 = local_28;
            fVar13 = local_2c;
            if (0.0 < fVar9) {
              piVar11 = (int *)((local_40 / fVar9) * (float)local_28);
              fVar13 = (local_40 / fVar9) * local_2c;
            }
            local_5c = local_44 - (float)piVar11;
            local_58 = (int *)((float)local_48 - fVar13);
            fVar9 = local_5c - *(float *)(in_ECX + 0x33c);
            fVar13 = (float)local_58 - *(float *)(in_ECX + 0x340);
            piVar11 = (int *)(fVar13 * fVar13 + fVar9 * fVar9);
            FUN_00435a50();
            local_48 = piVar11;
            if (((float)piVar11 < (float)local_30) &&
               (cVar1 = FUN_007f0df0(in_ECX + 0x33c,&local_5c,3,0x3b6,0,0,0), cVar1 != '\0')) {
              local_30 = local_48;
              local_24 = (int *)fVar8;
            }
          }
        }
        local_34 = (int *)((int)local_34 + 1);
      } while (local_34 < (int *)local_50[0x499]);
      if (local_24 != (int *)0x0) {
        fVar13 = *(float *)((int)local_24 + 0x33c) - *(float *)(in_ECX + 0x33c);
        fVar8 = *(float *)((int)local_24 + 0x340) - *(float *)(in_ECX + 0x340);
        if (ABS(fVar13) <= ABS(fVar8)) {
          iVar5 = (uint)(0.0 < fVar8) * 2 + 1;
        }
        else {
          iVar5 = 2;
          if (fVar13 <= 0.0) {
            iVar5 = 0;
          }
        }
        *(int *)(in_ECX + 0xd58) = iVar5;
        *(undefined4 *)(in_ECX + 0xd50) = 0xd;
        uVar4 = FUN_0067f1d0();
        FUN_00613c20(uVar4);
      }
    }
  }
  if (0 < *(int *)(in_ECX + 0xd50)) {
    uVar4 = *(undefined4 *)(in_ECX + 0xd58);
    if (0x14 < *(int *)(in_ECX + 0xd50)) {
      FUN_00614500(uVar4);
      *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
      ExceptionList = local_1c;
      return;
    }
    iVar5 = *(int *)(in_ECX + 0x2c);
    if (iVar5 != 0x58) {
      if (iVar5 == 0xce) {
        FUN_0040b220(0);
        piVar11 = (int *)FUN_00408590(&local_5c);
        local_14 = 1;
        puVar7 = &DAT_00b1d428;
        if (*(uint *)(*piVar11 + 0x10) < 0x81) {
          puVar7 = &DAT_00b1bc54;
        }
        FUN_0040a5d0(puVar7,0);
        local_14 = 2;
        if (((local_58 != (int *)0x0) && (cVar1 = (**(code **)(*local_58 + 0xc))(), cVar1 != '\0'))
           && (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(&local_5c);
          *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
          ExceptionList = local_1c;
          return;
        }
      }
      else {
        if (iVar5 == 0xed) {
          FUN_0040a5d0(&DAT_00b1bc54,0);
          *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
          ExceptionList = local_1c;
          return;
        }
        if (iVar5 != 0xee) {
          *(undefined1 *)(in_ECX + 0x148) = 0;
          if (iVar5 == 0x4c) {
            FUN_0040a380("Float",0);
            *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
            ExceptionList = local_1c;
            return;
          }
          if ((iVar5 == 6) || (iVar5 == 0x35)) {
            switch(uVar4) {
            case 0:
              FUN_0040a380("FloatSide2",0);
              *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
              ExceptionList = local_1c;
              return;
            case 1:
switchD_00619f85_caseD_1:
              FUN_0040a380("FloatUp",0);
              *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
              ExceptionList = local_1c;
              return;
            case 2:
              goto switchD_00619f85_caseD_2;
            case 3:
              goto switchD_00619f85_caseD_3;
            default:
              goto switchD_00619ef3_default;
            }
          }
          if ((iVar5 == 0x6d) && (*(int *)(*(int *)(in_ECX + 0x410) + 0x162c) != -1)) {
            switch(uVar4) {
            case 0:
              *(undefined1 *)(in_ECX + 0x148) = 1;
            case 2:
              FUN_0040a380("StoppedSide",0);
              *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
              ExceptionList = local_1c;
              return;
            case 1:
              FUN_0040a380("StoppedUp",0);
              *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
              ExceptionList = local_1c;
              return;
            case 3:
              FUN_0040a380("StoppedDown",0);
              *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
              ExceptionList = local_1c;
              return;
            }
          }
          else {
            switch(uVar4) {
            case 0:
              *(undefined1 *)(in_ECX + 0x148) = 1;
            case 2:
switchD_00619f85_caseD_2:
              FUN_0040a380("FloatSide",0);
              *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
              ExceptionList = local_1c;
              return;
            case 1:
              goto switchD_00619f85_caseD_1;
            case 3:
switchD_00619f85_caseD_3:
              FUN_0040a380("FloatDown",0);
            }
          }
        }
      }
    }
switchD_00619ef3_default:
    *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
    ExceptionList = local_1c;
    return;
  }
  iVar5 = *(int *)(in_ECX + 0x2c);
  uVar4 = *(undefined4 *)(in_ECX + 0xd54);
  if (iVar5 == 0x58) {
    ExceptionList = local_1c;
    return;
  }
  if (iVar5 == 0xce) {
    FUN_0040b220(0);
    piVar11 = (int *)FUN_00408590(local_4c);
    local_14 = 3;
    puVar7 = &DAT_00b1d428;
    if (*(uint *)(*piVar11 + 0x10) < 0x81) {
      puVar7 = &DAT_00b1bc54;
    }
    FUN_0040a5d0(puVar7,0);
    local_14 = 4;
    if (local_48 == (int *)0x0) {
      ExceptionList = local_1c;
      return;
    }
    cVar1 = (**(code **)(*local_48 + 0xc))();
    if (cVar1 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    if (DAT_00c7163c == (code *)0x0) {
      ExceptionList = local_1c;
      return;
    }
    (*DAT_00c7163c)(local_4c);
    ExceptionList = local_1c;
    return;
  }
  if (iVar5 == 0xed) {
    FUN_0040a5d0(&DAT_00b1bc54,0);
    ExceptionList = local_1c;
    return;
  }
  if (iVar5 == 0xee) {
    ExceptionList = local_1c;
    return;
  }
  *(undefined1 *)(in_ECX + 0x148) = 0;
  if (iVar5 == 0x4c) {
    pcVar14 = "Float";
  }
  else if ((iVar5 == 6) || (iVar5 == 0x35)) {
    switch(uVar4) {
    case 0:
      pcVar14 = "FloatSide2";
      break;
    case 1:
switchD_0061a186_caseD_1:
      pcVar14 = "FloatUp";
      break;
    case 2:
      goto switchD_0061a186_caseD_2;
    case 3:
switchD_0061a186_caseD_3:
      pcVar14 = "FloatDown";
      break;
    default:
      goto switchD_0061a158_default;
    }
  }
  else if ((iVar5 == 0x6d) && (*(int *)(*(int *)(in_ECX + 0x410) + 0x162c) != -1)) {
    switch(uVar4) {
    case 0:
      *(undefined1 *)(in_ECX + 0x148) = 1;
    case 2:
      pcVar14 = "StoppedSide";
      break;
    case 1:
      pcVar14 = "StoppedUp";
      break;
    case 3:
      pcVar14 = "StoppedDown";
      break;
    default:
      goto switchD_0061a158_default;
    }
  }
  else {
    switch(uVar4) {
    case 0:
      *(undefined1 *)(in_ECX + 0x148) = 1;
      break;
    case 1:
      goto switchD_0061a186_caseD_1;
    case 2:
      break;
    case 3:
      goto switchD_0061a186_caseD_3;
    default:
      goto switchD_0061a158_default;
    }
switchD_0061a186_caseD_2:
    pcVar14 = "FloatSide";
  }
  FUN_0040a380(pcVar14,0);
switchD_0061a158_default:
  ExceptionList = local_1c;
  return;
}

