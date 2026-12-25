/* Static decompiler output; not original source. Address 0x00835c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00835c90(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  char *_Dest;
  char *pcVar9;
  undefined4 *in_ECX;
  undefined4 *puVar10;
  char **ppcVar11;
  byte *pbVar12;
  bool bVar13;
  uint local_130;
  int local_12c;
  int *local_128;
  int *local_124;
  int *local_120;
  uint local_11c;
  char *local_118 [65];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0235b;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar5;
  FUN_00a20390(&local_124,param_1);
  local_8 = 0;
  if (local_124 != (int *)0x0) {
    iVar6 = __RTDynamicCast(local_124,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::NetInputDevice::RTTI_Type_Descriptor,0,uVar5);
    if (iVar6 == 0) {
      puVar10 = (undefined4 *)*in_ECX;
      if (puVar10 != (undefined4 *)in_ECX[1]) {
        do {
          pbVar12 = (byte *)*puVar10;
          pbVar7 = (byte *)(**(code **)(*local_124 + 0xc))();
          do {
            bVar1 = *pbVar7;
            bVar13 = bVar1 < *pbVar12;
            if (bVar1 != *pbVar12) {
LAB_00835d40:
              uVar5 = -(uint)bVar13 | 1;
              goto LAB_00835d45;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar13 = bVar1 < pbVar12[1];
            if (bVar1 != pbVar12[1]) goto LAB_00835d40;
            pbVar7 = pbVar7 + 2;
            pbVar12 = pbVar12 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00835d45:
          if (uVar5 == 0) {
            FUN_00a20390(&local_12c,param_1);
            local_8 = CONCAT31(local_8._1_3_,1);
            if (local_12c == 0) {
              local_8 = CONCAT31(local_8._1_3_,2);
              if (local_128 != (int *)0x0) {
                cVar4 = (**(code **)(*local_128 + 0xc))();
                if ((cVar4 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
                  (*DAT_00c7e814)(&local_12c);
                }
              }
            }
            else {
              local_11c = 0;
              local_130 = 0;
              puVar10 = puVar10 + 1;
              do {
                uVar5 = 0;
                do {
                  iVar3 = local_12c;
                  uVar2 = *puVar10;
                  iVar6 = *(int *)(local_12c + 0x10);
                  if ((uint)(*(int *)(local_12c + 0x14) - iVar6 >> 4) <= local_11c) {
                    FUN_00a112c0(0x10,"ActionId is out of range\n");
                    iVar6 = *(int *)(iVar3 + 0x10);
                  }
                  puVar10 = puVar10 + 1;
                  *(undefined4 *)(local_130 + iVar6 + uVar5) = uVar2;
                  uVar5 = uVar5 + 4;
                } while (uVar5 < 8);
                local_11c = local_11c + 1;
                local_130 = local_130 + 0x10;
              } while (local_130 < 0x200);
              local_8 = CONCAT31(local_8._1_3_,3);
              if (local_128 != (int *)0x0) {
                cVar4 = (**(code **)(*local_128 + 0xc))();
                if ((cVar4 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
                  (*DAT_00c7e814)(&local_12c);
                }
              }
            }
            goto LAB_00835f18;
          }
          puVar10 = puVar10 + 0x41;
        } while (puVar10 != (undefined4 *)in_ECX[1]);
      }
      ppcVar11 = local_118;
      for (iVar6 = 0x40; ppcVar11 = ppcVar11 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
        *ppcVar11 = (char *)0xffffffff;
      }
      pcVar8 = (char *)(**(code **)(*local_124 + 0xc))();
      do {
        cVar4 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar4 != '\0');
      _Dest = (char *)FUN_00a0f4e0();
      local_118[0] = _Dest;
      pcVar9 = (char *)(**(code **)(*local_124 + 0xc))();
      pcVar8 = pcVar9 + 1;
      do {
        cVar4 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar4 != '\0');
      pcVar9 = pcVar9 + (1 - (int)pcVar8);
      pcVar8 = (char *)(**(code **)(*local_124 + 0xc))();
      strncpy(_Dest,pcVar8,(size_t)pcVar9);
      FUN_00835ba0(param_1);
      puVar10 = (undefined4 *)in_ECX[1];
      if (puVar10 == (undefined4 *)in_ECX[2]) {
        FUN_008367e0(puVar10,local_118);
      }
      else {
        ppcVar11 = local_118;
        for (iVar6 = 0x41; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = *ppcVar11;
          ppcVar11 = ppcVar11 + 1;
          puVar10 = puVar10 + 1;
        }
        in_ECX[1] = in_ECX[1] + 0x104;
      }
    }
  }
LAB_00835f18:
  local_8 = 4;
  if (local_120 != (int *)0x0) {
    cVar4 = (**(code **)(*local_120 + 0xc))();
    if ((cVar4 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&local_124);
    }
  }
  ExceptionList = local_10;
  return;
}

