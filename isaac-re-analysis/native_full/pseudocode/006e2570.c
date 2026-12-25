/* Static decompiler output; not original source. Address 0x006e2570 */

void FUN_006e2570(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb057;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar4 = FUN_0072fd10(*(undefined4 *)(in_ECX + 0x30));
  puVar9 = *(undefined4 **)(in_ECX + 0x534);
  if ((((puVar9 == (undefined4 *)0xfffffff6) && (iVar4 != 0)) &&
      ((*(uint *)(iVar4 + 0xbc) & 2) != 0)) &&
     (((param_1 != (int *)0x0 && (param_1 != (int *)0xfffffffa)) && (param_1 != (int *)0xfffffff6)))
     ) {
    ExceptionList = local_10;
    return;
  }
  *(int **)(in_ECX + 0x534) = param_1;
  local_14 = puVar9;
  if (param_1 == (int *)0x0) {
    if (*(int *)(in_ECX + 0x2c) == 100) {
      if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x10) {
        *(undefined4 *)(in_ECX + 0x350) = 0;
      }
      FUN_0040a380(&DAT_00b1bc54,0);
      FUN_006e1a80(0);
    }
    FUN_00407f10(uVar3);
  }
  else {
    FUN_00408830(0);
    if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x10) {
      *(undefined4 *)(in_ECX + 0x350) = 0xc1a00000;
    }
    iVar4 = DAT_00c7169c;
    param_1 = (int *)0x509600;
    _Find_lower_bound<>(local_20,&param_1);
    if (((*(char *)(local_18 + 0xd) == '\0') && (*(uint *)(local_18 + 0x10) < 0x509601)) &&
       (local_18 != *(int *)(iVar4 + 0x2a670))) {
      local_18 = local_18 + 0x18;
    }
    else {
      local_18 = FUN_00694fb0(5,0,0);
    }
    FUN_0040bd50(local_18 + 0x74,1);
    if ((*(int *)(in_ECX + 0x534) < 0) && (*(int *)(in_ECX + 0x534) != -1000)) {
      pcVar5 = "Hearts";
    }
    else {
      iVar4 = *(int *)(in_ECX + 0x534);
      iVar8 = FUN_008151e0(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                           *(undefined4 *)(in_ECX + 0x53c),0);
      puVar9 = local_14;
      if ((iVar4 < iVar8) || (pcVar5 = "NumbersWhite", iVar4 == -1000)) {
        pcVar5 = "NumbersRed";
      }
    }
    FUN_0040a5d0(pcVar5,1);
    iVar4 = *(int *)(in_ECX + 0x534);
    if (iVar4 < 0) {
      if (iVar4 < -8) {
        if (iVar4 == -9) {
          if (*(int *)(in_ECX + 0x444) != 0) {
            FUN_00408e00();
          }
        }
        else if (iVar4 == -1000) {
          iVar4 = FUN_0040b220(0);
          *(undefined1 *)(iVar4 + 0x74) = 0;
          FUN_0040a7e0(1,0);
          FUN_0040a7e0(2,10);
        }
      }
      else {
        switch(iVar4) {
        case -8:
          if (*(int *)(in_ECX + 0x444) != 0) {
            FUN_00408e00();
          }
          break;
        case -7:
          if (*(int *)(in_ECX + 0x444) != 0) {
            FUN_00408e00();
          }
          break;
        case -6:
          if (*(int *)(in_ECX + 0x444) != 0) {
            FUN_00408e00();
          }
          if (puVar9 == (undefined4 *)0xfffffff6) {
            iVar4 = *(int *)(DAT_00c71678 + 0x18300);
            iVar8 = FUN_00812c90(in_ECX + 0x33c);
            piVar12 = (int *)(*(int *)(iVar4 + 0xc) + iVar8);
            if (piVar12 < (int *)0x1c0) {
              uVar7 = *(undefined4 *)(iVar4 + 0x24 + (int)piVar12 * 4);
            }
            else {
              uVar7 = 0;
            }
            iVar4 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::GridEntity_Spikes::RTTI_Type_Descriptor,0)
            ;
            if ((((iVar4 != 0) && (param_1 = piVar12, piVar12 < (int *)0x1c0)) &&
                (iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + (int)piVar12 * 4),
                iVar4 != 0)) && (*(int *)(iVar4 + 4) != 1)) {
              *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + (int)piVar12 * 4) = 900;
              FUN_004e45c0(local_1c,&param_1);
            }
          }
          break;
        case -5:
          iVar4 = FUN_0040b220(0);
          *(undefined1 *)(iVar4 + 0x74) = 0;
          iVar4 = FUN_0040b220(1);
          *(undefined1 *)(iVar4 + 0x74) = 0;
          iVar4 = FUN_0040b220(2);
          piVar12 = (int *)(in_ECX + 0x3c0);
          *(undefined1 *)(iVar4 + 0x74) = 0;
          if (*piVar12 == 0) {
            uVar7 = FUN_006eef60();
            piVar6 = (int *)FUN_006fe410(1000,0xae,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar7,0);
            if (piVar6[0xef] != 0) {
              param_1 = piVar6 + 0xef;
              FUN_004cf210(&param_1);
            }
            piVar6[0xef] = in_ECX;
            FUN_004cdcf0(piVar6 + 0xef);
            (**(code **)(*piVar6 + 0xc))();
            if (*piVar12 != 0) {
              param_1 = piVar12;
              FUN_004cf210(&param_1);
            }
            *piVar12 = (int)piVar6;
            FUN_004cdcf0(piVar12);
          }
          break;
        case -4:
          if (*(int *)(in_ECX + 0x444) != 0) {
            FUN_00408e00();
          }
          break;
        case -3:
          if (*(int *)(in_ECX + 0x444) != 0) {
            FUN_00408e00();
          }
          break;
        case -2:
          if (*(int *)(in_ECX + 0x444) != 0) {
            FUN_00408e00();
          }
          break;
        case -1:
          if (*(int *)(in_ECX + 0x444) != 0) {
            FUN_00408e00();
          }
        }
      }
    }
    else {
      if (iVar4 < 10) {
        iVar4 = FUN_0040b220(0);
        *(undefined1 *)(iVar4 + 0x74) = 0;
      }
      else {
        param_1 = (int *)(iVar4 / 10);
        if ((*(int *)(in_ECX + 0x444) != 0) &&
           ((0 < *(int *)(*(int *)(in_ECX + 0x440) + 0x80) ||
            (FUN_00a112c0(0x10,"LayerId out of bounds\n"),
            0 < *(int *)(*(int *)(in_ECX + 0x440) + 0x80))))) {
          iVar4 = *(int *)(in_ECX + 0x444);
          iVar8 = *(int *)(iVar4 + 0x38);
          if ((iVar4 == 0) || ((iVar8 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar8)))) {
            FUN_00a112c0(0x10,"id out of bounds\n");
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x448) + iVar8 * 4) = 0;
          FUN_00408b90(iVar8);
        }
      }
      param_1 = (int *)(*(int *)(in_ECX + 0x534) % 10);
      if (*(int *)(in_ECX + 0x444) != 0) {
        if ((1 < *(int *)(*(int *)(in_ECX + 0x440) + 0x80)) ||
           (FUN_00a112c0(0x10,"LayerId out of bounds\n"),
           1 < *(int *)(*(int *)(in_ECX + 0x440) + 0x80))) {
          iVar4 = *(int *)(in_ECX + 0x444);
          iVar8 = *(int *)(iVar4 + 0x3c);
          if ((iVar4 == 0) || ((iVar8 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar8)))) {
            FUN_00a112c0(0x10,"id out of bounds\n");
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x448) + iVar8 * 4) = 0;
          FUN_00408b90(iVar8);
        }
        if ((*(int *)(in_ECX + 0x444) != 0) &&
           ((2 < *(int *)(*(int *)(in_ECX + 0x440) + 0x80) ||
            (FUN_00a112c0(0x10,"LayerId out of bounds\n"),
            2 < *(int *)(*(int *)(in_ECX + 0x440) + 0x80))))) {
          iVar4 = *(int *)(in_ECX + 0x444);
          iVar8 = *(int *)(iVar4 + 0x40);
          if ((iVar4 == 0) || ((iVar8 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar8)))) {
            FUN_00a112c0(0x10,"id out of bounds\n");
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x448) + iVar8 * 4) = 0;
          FUN_00408b90(iVar8);
        }
      }
    }
    if (*(int *)(in_ECX + 0x2c) == 100) {
      cVar2 = FUN_0040a5d0("ShopIdle",1);
      if (((cVar2 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
         (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
        *(undefined1 *)(in_ECX + 0x8c) = 0;
        *(undefined4 *)(in_ECX + 0x188) = 1;
        puVar9 = local_14;
        goto LAB_006e2c1a;
      }
    }
    else {
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    *(undefined4 *)(in_ECX + 0x188) = 1;
    puVar9 = local_14;
  }
LAB_006e2c1a:
  if ((*(int *)(in_ECX + 0x534) != -5) && (*(int **)(in_ECX + 0x3c0) != (int *)0x0)) {
    (**(code **)(**(int **)(in_ECX + 0x3c0) + 0x28))();
  }
  if ((puVar9 == (undefined4 *)0xfffffff6) && (*(int *)(in_ECX + 0x534) == 0)) {
    FUN_0040a380(&DAT_00b1bc54,0);
    FUN_006e1a80(0);
    uVar7 = FUN_006eef60();
    FUN_006fe410(1000,0xf,(float *)(in_ECX + 0x33c),&DAT_00c7b640,0,0,uVar7,0);
    param_1 = (int *)&DAT_00000050;
    FUN_00956780();
    FUN_0092dc30(param_1,0x3f800000,2,0,0x3f800000,0);
    iVar4 = *(int *)(DAT_00c71678 + 0x18300);
    iVar11 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
    iVar8 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5);
    if ((((iVar11 < 0) || (iVar10 = *(int *)(iVar4 + 0xc), iVar10 <= iVar11)) || (iVar8 < 0)) ||
       (*(int *)(iVar4 + 0x10) <= iVar8)) {
      iVar10 = *(int *)(iVar4 + 0xc);
      iVar11 = -1;
    }
    else {
      iVar11 = iVar8 * iVar10 + iVar11;
    }
    if ((uint)(iVar11 + iVar10) < 0x1c0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24 + (iVar11 + iVar10) * 4);
    }
    else {
      uVar7 = 0;
    }
    iVar4 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::GridEntity_Spikes::RTTI_Type_Descriptor,0);
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return;
    }
    bVar13 = *(int *)(iVar4 + 4) == 0x1c;
  }
  else {
    if (*(int *)(in_ECX + 0x534) == -10) {
      iVar4 = *(int *)(DAT_00c71678 + 0x18300);
      iVar11 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
      iVar8 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5);
      if ((((iVar11 < 0) || (iVar10 = *(int *)(iVar4 + 0xc), iVar10 <= iVar11)) || (iVar8 < 0)) ||
         (*(int *)(iVar4 + 0x10) <= iVar8)) {
        iVar10 = *(int *)(iVar4 + 0xc);
        iVar11 = -1;
      }
      else {
        iVar11 = iVar8 * iVar10 + iVar11;
      }
      uVar3 = iVar11 + iVar10;
      if (uVar3 < 0x1c0) {
        uVar7 = *(undefined4 *)(iVar4 + 0x24 + uVar3 * 4);
      }
      else {
        uVar7 = 0;
      }
      iVar4 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::GridEntity_Spikes::RTTI_Type_Descriptor,0);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 4) == 0x1c)) {
        if (*(int *)(iVar4 + 0xc) != 1) {
          ExceptionList = local_10;
          return;
        }
        *(undefined4 *)(iVar4 + 0xc) = 0;
        FUN_0040a380("SummonPayment",0);
        ExceptionList = local_10;
        return;
      }
      iVar4 = *(int *)(DAT_00c71678 + 0x18300);
      if ((uVar3 < 0x1c0) &&
         ((puVar9 = *(undefined4 **)(iVar4 + 0x24 + uVar3 * 4), puVar9 != (undefined4 *)0x0 &&
          (puVar9[1] != 1)))) {
        *(undefined4 *)(iVar4 + 0x76c + uVar3 * 4) = 900;
        *(undefined4 *)(iVar4 + 0x24 + uVar3 * 4) = 0;
        (**(code **)*puVar9)(1);
      }
      iVar4 = *(int *)(DAT_00c71678 + 0x18300);
      param_1 = (int *)FUN_006eef60();
      if (((int)uVar3 < 0) || (0x1bf < (int)uVar3)) {
        FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
      }
      if (0x1bf < uVar3) {
        ExceptionList = local_10;
        return;
      }
      if (900 < *(int *)(iVar4 + 0x76c + uVar3 * 4)) {
        ExceptionList = local_10;
        return;
      }
      puVar9 = (undefined4 *)FUN_00a0f4c0(0x158);
      local_8 = 0xd;
      local_14 = puVar9;
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        FUN_00709c40();
        *puVar9 = IsaacRepentancePlus::GridEntity_Spikes::vftable;
      }
      local_8 = 0xffffffff;
      if (puVar9 == (undefined4 *)0x0) {
        ExceptionList = local_10;
        return;
      }
      puVar9[1] = 0x1c;
      puVar9[9] = uVar3;
      puVar1 = *(undefined4 **)(iVar4 + 0x24 + uVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 **)(iVar4 + 0x24 + uVar3 * 4) = puVar9;
      puVar9[2] = 0;
      puVar9[6] = 0;
      FUN_00709db0(param_1);
      ExceptionList = local_10;
      return;
    }
    iVar4 = *(int *)(DAT_00c71678 + 0x18300);
    iVar8 = FUN_00812c90((float *)(in_ECX + 0x33c));
    uVar3 = iVar8 + *(int *)(iVar4 + 0xc);
    if (uVar3 < 0x1c0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x24 + uVar3 * 4);
    }
    else {
      uVar7 = 0;
    }
    iVar4 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::GridEntity_Spikes::RTTI_Type_Descriptor,0);
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(iVar4 + 4) != 0x1c) {
      ExceptionList = local_10;
      return;
    }
    bVar13 = *(int *)(iVar4 + 0xc) == 0;
  }
  if (bVar13) {
    FUN_0071eb30(0);
  }
  ExceptionList = local_10;
  return;
}

