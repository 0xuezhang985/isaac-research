/* Static decompiler output; not original source. Address 0x0060b0d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_0060b0d0(char param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *******pppppppuVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *in_ECX;
  char *pcVar12;
  byte *pbVar13;
  char *_Str2;
  byte *pbVar14;
  char *_Str1;
  undefined4 *******pppppppuVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  int local_84;
  uint local_70;
  int local_6c;
  uint local_58;
  int local_54;
  uint local_40;
  undefined4 *******local_3c [5];
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_00af6605;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar8 = in_ECX[0xef];
  local_24 = uVar6;
  if (iVar8 == 0) {
    if (param_1 != '\0') {
      return;
    }
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    (**(code **)(*in_ECX + 0x28))();
    ExceptionList = local_1c;
    return;
  }
  ExceptionList = &local_1c;
  puVar4 = &stack0xfffffffc;
  if (param_1 == '\0') {
    fVar18 = (float)in_ECX[0x3b];
    puVar4 = &stack0xfffffffc;
    if (360.0 < ABS((float)in_ECX[0x11d] - fVar18)) {
      FUN_00499d20(uVar6);
      puVar4 = puStack_20;
    }
    puStack_20 = puVar4;
    FUN_00682a50();
    in_ECX[0x3b] = (int)fVar18;
    puVar4 = puStack_20;
  }
  puStack_20 = puVar4;
  fVar18 = (float)in_ECX[0x3b];
  if (param_1 != '\0') {
    if (360.0 < ABS((float)in_ECX[0x11d] - fVar18)) {
      FUN_00499d20(uVar6);
    }
    FUN_00682a50();
  }
  fVar18 = fVar18 * 0.017453292;
  fVar17 = fVar18;
  FUN_0041d520();
  fVar1 = *(float *)(iVar8 + 0x33c);
  fVar2 = *(float *)(iVar8 + 0x340);
  FUN_0041d540();
  in_ECX[0xcf] = (int)(fVar1 + fVar18 * 18.0);
  in_ECX[0xd0] = (int)(fVar2 + fVar17 * 18.0);
  in_ECX[0xd8] = DAT_00c7b640;
  in_ECX[0xd9] = DAT_00c7b644;
  if (param_1 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  iVar8 = in_ECX[0x114];
  if (iVar8 < 0) {
    in_ECX[0x114] = iVar8 + 1;
switchD_0060b3c2_caseD_0:
    _Str1 = "Idle";
  }
  else {
    switch(iVar8) {
    case 0:
      goto switchD_0060b3c2_caseD_0;
    case 1:
    case 2:
      _Str1 = "ShootBegin";
      break;
    case 3:
      _Str1 = "ShootLoop";
      break;
    case 4:
      _Str1 = "ShootEnd";
      break;
    default:
      goto switchD_0060b3c2_default;
    }
  }
  fVar18 = (float)in_ECX[0x3b];
  if (360.0 < ABS(fVar18)) {
    FUN_00499d20();
  }
  if (fVar18 <= 180.0) {
    if (fVar18 < -180.0) {
      fVar18 = fVar18 + 360.0;
    }
  }
  else {
    fVar18 = fVar18 - 360.0;
  }
  if ((fVar18 < 20.0) || (160.0 < fVar18)) {
    if ((fVar18 < -160.0) || (-20.0 < fVar18)) {
      if ((160.0 < fVar18) || (pcVar7 = "Right", fVar18 < -160.0)) {
        pcVar7 = "Left";
      }
    }
    else {
      pcVar7 = "Up";
    }
  }
  else {
    pcVar7 = "Down";
  }
  _Str2 = (char *)in_ECX[0x1f];
  if (_Str2 != (char *)0x0) {
    pcVar12 = _Str1;
    do {
      cVar5 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar5 != '\0');
    if (0xf < *(uint *)(_Str2 + 0x14)) {
      _Str2 = *(char **)_Str2;
    }
    iVar8 = strncmp(_Str1,_Str2,(int)pcVar12 - (int)(_Str1 + 1));
    if (iVar8 == 0) {
      FUN_0040c340(_Str1);
      local_14 = 0;
      FUN_0060c790(pcVar7);
      local_14 = CONCAT31(local_14._1_3_,2);
      if (0xf < local_40) {
        uVar6 = local_40 + 1;
        iVar8 = local_54;
        if (0xfff < uVar6) {
          iVar8 = *(int *)(local_54 + -4);
          uVar6 = local_40 + 0x24;
          if (0x1f < (local_54 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar8,uVar6);
      }
      pppppppuVar15 = local_3c[0];
      uVar19 = FUN_00407380();
      do {
        pbVar14 = (byte *)((ulonglong)uVar19 >> 0x20);
        pbVar10 = (byte *)uVar19;
        bVar3 = *pbVar14;
        bVar16 = bVar3 < *pbVar10;
        if (bVar3 != *pbVar10) {
LAB_0060b567:
          uVar6 = -(uint)bVar16 | 1;
          goto LAB_0060b56c;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar14[1];
        bVar16 = bVar3 < pbVar10[1];
        if (bVar3 != pbVar10[1]) goto LAB_0060b567;
        uVar19 = CONCAT44(pbVar14 + 2,pbVar10 + 2);
      } while (bVar3 != 0);
      uVar6 = 0;
LAB_0060b56c:
      if (uVar6 != 0) {
        pppppppuVar9 = local_3c;
        if (0xf < local_28) {
          pppppppuVar9 = pppppppuVar15;
        }
        FUN_0040a5d0(pppppppuVar9,0);
        pppppppuVar15 = local_3c[0];
      }
      local_14 = 0xffffffff;
      if (0xf < local_28) {
        uVar6 = local_28 + 1;
        pppppppuVar9 = pppppppuVar15;
        if (0xfff < uVar6) {
          pppppppuVar9 = (undefined4 *******)pppppppuVar15[-1];
          uVar6 = local_28 + 0x24;
          if (0x1f < (uint)((int)pppppppuVar15 + (-4 - (int)pppppppuVar9))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppppuVar9,uVar6);
      }
      goto switchD_0060b3c2_default;
    }
  }
  FUN_0040c340(_Str1);
  local_14 = 3;
  pbVar10 = (byte *)FUN_0060c790(pcVar7);
  local_14._0_1_ = 4;
  if (0xf < *(uint *)(pbVar10 + 0x14)) {
    pbVar10 = *(byte **)pbVar10;
  }
  pbVar14 = (byte *)in_ECX[0x1f];
  if (pbVar14 == (byte *)0x0) {
LAB_0060b64b:
    cVar5 = FUN_0040a5d0(pbVar10,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar11 = pbVar14;
    pbVar13 = pbVar10;
    if (0xf < *(uint *)(pbVar14 + 0x14)) {
      pbVar11 = *(byte **)pbVar14;
    }
    do {
      bVar3 = *pbVar11;
      bVar16 = bVar3 < *pbVar13;
      if (bVar3 != *pbVar13) {
LAB_0060b632:
        uVar6 = -(uint)bVar16 | 1;
        goto LAB_0060b637;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar11[1];
      bVar16 = bVar3 < pbVar13[1];
      if (bVar3 != pbVar13[1]) goto LAB_0060b632;
      pbVar11 = pbVar11 + 2;
      pbVar13 = pbVar13 + 2;
    } while (bVar3 != 0);
    uVar6 = 0;
LAB_0060b637:
    if ((uVar6 != 0) || ((pbVar14[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_0060b64b;
  }
  local_14 = CONCAT31(local_14._1_3_,3);
  if (0xf < local_58) {
    uVar6 = local_58 + 1;
    iVar8 = local_6c;
    if (0xfff < uVar6) {
      iVar8 = *(int *)(local_6c + -4);
      uVar6 = local_58 + 0x24;
      if (0x1f < (local_6c - iVar8) - 4U) goto LAB_0060b6dc;
    }
    FUN_00aef15c(iVar8,uVar6);
  }
  local_14 = 0xffffffff;
  if (0xf < local_70) {
    uVar6 = local_70 + 1;
    iVar8 = local_84;
    if (0xfff < uVar6) {
      iVar8 = *(int *)(local_84 + -4);
      uVar6 = local_70 + 0x24;
      if (0x1f < (local_84 - iVar8) - 4U) {
LAB_0060b6dc:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar6);
  }
switchD_0060b3c2_default:
  iVar8 = in_ECX[0x114];
  if (iVar8 == 1) {
    if ((in_ECX[0x1f] != 0) && (cVar5 = FUN_0040add0("Shoot"), cVar5 != '\0')) {
      in_ECX[0x114] = 2;
    }
  }
  else if (iVar8 == 2) {
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x114] = 3;
    }
  }
  else if ((iVar8 == 4) && ((in_ECX[0x1f] == 0 || ((char)in_ECX[0x23] == '\0')))) {
    in_ECX[0x114] = 0;
  }
  ExceptionList = local_1c;
  return;
}

