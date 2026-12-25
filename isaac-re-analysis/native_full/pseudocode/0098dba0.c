/* Static decompiler output; not original source. Address 0x0098dba0 */

void FUN_0098dba0(void)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *in_ECX;
  int *extraout_ECX;
  int *extraout_ECX_00;
  float *pfVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  float fVar12;
  int local_28;
  int *local_24;
  int *local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d4ad;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_20 = in_ECX;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0) {
    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n",uVar4);
  }
  bVar2 = false;
  piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
  local_18 = 0.0;
  piVar11 = in_ECX;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar10 >> 2 != 0) {
    do {
      iVar7 = piVar10[1];
      pfVar8 = (float *)*piVar10;
      if (iVar7 - (int)pfVar8 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n",uVar4);
        iVar7 = piVar10[1];
        pfVar8 = (float *)*piVar10;
      }
      if ((uint)local_18 < (uint)(iVar7 - (int)pfVar8 >> 2)) {
        pfVar8 = pfVar8 + (int)local_18;
      }
      fVar12 = *pfVar8;
      local_14 = fVar12;
      if (bVar2) {
LAB_0098dcbe:
        bVar2 = true;
      }
      else {
        piVar10 = *(int **)(DAT_00c7169c + 0x4b3d8);
        if (piVar10 != *(int **)(DAT_00c7169c + 0x4b3dc)) {
          uVar9 = (int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar10 >> 2;
          uVar5 = 0;
          if (uVar9 != 0) {
            do {
              if (*(int *)(*piVar10 + 0xc) == *(int *)((int)fVar12 + 0x1618)) {
                cVar3 = (**(code **)(*(int *)(*piVar10 + 0x370) + 0x14))();
                piVar10 = extraout_ECX;
                fVar12 = local_14;
                if (cVar3 == '\0') goto LAB_0098dd0a;
                break;
              }
              uVar5 = uVar5 + 1;
              piVar10 = piVar10 + 1;
            } while (uVar5 < uVar9);
          }
        }
        fVar12 = local_14;
        cVar3 = FUN_00956110(0xd,*(undefined4 *)((int)local_14 + 0x1618),local_14,piVar10);
        if (cVar3 != '\0') goto LAB_0098dcbe;
LAB_0098dd0a:
        bVar2 = false;
      }
      in_ECX = local_20;
      piVar10 = *(int **)(DAT_00c7169c + 0x4b3d8);
      if (piVar10 != *(int **)(DAT_00c7169c + 0x4b3dc)) {
        local_1c = *(float *)((int)fVar12 + 0x1618);
        uVar5 = 0;
        uVar9 = (int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar10 >> 2;
        if (uVar9 != 0) {
          do {
            piVar11 = in_ECX;
            if (*(float *)(*piVar10 + 0xc) == local_1c) {
              cVar3 = (**(code **)(*(int *)(*piVar10 + 0x370) + 0x14))();
              if (cVar3 == '\0') goto LAB_0098de0e;
              break;
            }
            uVar5 = uVar5 + 1;
            piVar10 = piVar10 + 1;
          } while (uVar5 < uVar9);
        }
      }
      fVar12 = local_14;
      in_ECX = piVar11;
      if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
        FUN_00a20390(&local_28,*(undefined4 *)((int)local_14 + 0x1618));
        local_8 = 0;
        if (((local_28 != 0) &&
            (local_1c = (float)__RTDynamicCast(local_28,0,
                                               &KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                                               &IsaacRepentancePlus::NetInputDevice::
                                                RTTI_Type_Descriptor,0), local_1c != 0.0)) &&
           (*(int *)((int)local_1c + 0x378) != 0)) {
          if (bVar2) {
LAB_0098ddda:
            bVar2 = true;
          }
          else {
            piVar10 = (int *)(DAT_00c7169c + 0x4b3d8);
            if ((*piVar10 == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
               (cVar3 = FUN_0090b100(*(undefined4 *)((int)fVar12 + 0x1618)),
               piVar10 = extraout_ECX_00, cVar3 != '\0')) {
              if (*(int *)((int)local_1c + 0x378) == 0) {
                uVar6 = 0xdeadbeef;
              }
              else {
                uVar6 = *(undefined4 *)(*(int *)((int)local_1c + 0x378) + 0xc);
              }
              cVar3 = FUN_00956110(0xd,uVar6,fVar12,piVar10);
              if (cVar3 != '\0') goto LAB_0098ddda;
            }
            bVar2 = false;
          }
        }
        local_8 = 1;
        if (((local_24 != (int *)0x0) && (cVar3 = (**(code **)(*local_24 + 0xc))(), cVar3 != '\0'))
           && (DAT_00c7e814 != (code *)0x0)) {
          (*DAT_00c7e814)(&local_28);
        }
        local_8 = 0xffffffff;
      }
LAB_0098de0e:
      piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
      local_18 = (float)((int)local_18 + 1);
      piVar11 = in_ECX;
    } while ((uint)local_18 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar10 >> 2));
    if ((bVar2) && (in_ECX[2] = in_ECX[2] + 1, in_ECX[2] == 10)) {
      FUN_00746560(1);
    }
  }
  if (0 < in_ECX[0x187]) {
    in_ECX[0x187] = in_ECX[0x187] + -1;
    local_20 = (int *)in_ECX[0x188];
    local_14 = (float)in_ECX[0x189];
    iVar7 = FUN_006eef60();
    fVar12 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    local_18 = (float)in_ECX[0x187] / 10.0;
    fVar12 = fVar12 + fVar12;
    local_1c = fVar12;
    FUN_0041d540();
    local_20 = (int *)(fVar12 * local_18 + (float)local_20 * 0.5);
    fVar12 = local_1c;
    FUN_0041d520();
    in_ECX[0x188] = (int)local_20;
    in_ECX[0x189] = (int)(fVar12 * local_18 + local_14 * 0.5);
  }
  iVar7 = *in_ECX;
  if (iVar7 == 0) {
    if (0.9 <= (float)in_ECX[0x5c]) {
      fVar12 = 1.0;
    }
    else {
      fVar12 = (float)in_ECX[0x5c] + 0.1;
    }
    in_ECX[0x5c] = (int)fVar12;
    if ((float)in_ECX[0xb4] <= 0.2) {
      fVar12 = 0.0;
    }
    else {
      fVar12 = (float)in_ECX[0xb4] - 0.2;
    }
    in_ECX[0xb4] = (int)fVar12;
LAB_0098e157:
    if (bVar2) {
      *in_ECX = 1;
      goto LAB_0098df73;
    }
  }
  else if (iVar7 == 1) {
    if ((char)in_ECX[1] == '\0') {
      if ((float)in_ECX[0x5c] <= 0.2) {
        fVar12 = 0.0;
      }
      else {
        fVar12 = (float)in_ECX[0x5c] - 0.2;
      }
      in_ECX[0x5c] = (int)fVar12;
      if ((uint)in_ECX[2] < 9) {
        if (bVar2) goto LAB_0098e0cd;
        *in_ECX = 2;
        *(undefined1 *)(in_ECX + 1) = 1;
      }
      else {
        in_ECX[0xb4] = 0x3f800000;
        if (bVar2) goto LAB_0098df73;
        *in_ECX = 0;
      }
    }
    else {
      in_ECX[0x5c] = 0;
      if ((uint)in_ECX[2] < 9) {
        if (bVar2) {
LAB_0098e0cd:
          in_ECX[0xb4] = (int)((float)in_ECX[0xb4] + 0.1);
          goto LAB_0098df73;
        }
        *in_ECX = 0;
        *(undefined1 *)(in_ECX + 1) = 0;
      }
      else {
        in_ECX[0xb4] = 0x3f800000;
        if (bVar2) goto LAB_0098df73;
        *in_ECX = 2;
      }
    }
  }
  else {
    if (iVar7 == 2) {
      in_ECX[2] = 0;
      if ((float)in_ECX[0x5c] <= 0.2) {
        fVar12 = 0.0;
      }
      else {
        fVar12 = (float)in_ECX[0x5c] - 0.2;
      }
      in_ECX[0x5c] = (int)fVar12;
      fVar12 = (float)in_ECX[0xb4];
      fVar1 = *(float *)(DAT_00c7169c + 0x2a35c);
      if (fVar12 <= fVar1 + 0.1) {
        if (fVar1 - 0.1 <= fVar12) {
          in_ECX[0xb4] = (int)fVar1;
        }
        else {
          in_ECX[0xb4] = (int)(fVar12 + 0.1);
        }
      }
      else {
        in_ECX[0xb4] = (int)(fVar12 - 0.1);
      }
      goto LAB_0098e157;
    }
    if (bVar2) goto LAB_0098df73;
  }
  iVar7 = DAT_00c71678;
  in_ECX[2] = 0;
  if (*(char *)(iVar7 + 0x216e9) == '\0') {
    FUN_00840c60();
  }
LAB_0098df73:
  fVar12 = (float)in_ECX[0x5c];
  if (fVar12 <= 0.0) {
    fVar12 = 0.0;
  }
  if (1.0 <= fVar12) {
    fVar12 = 1.0;
  }
  in_ECX[0x5c] = (int)fVar12;
  fVar12 = (float)in_ECX[0xb4];
  if (fVar12 <= 0.0) {
    fVar12 = 0.0;
  }
  if (1.0 <= fVar12) {
    fVar12 = 1.0;
  }
  in_ECX[0xb4] = (int)fVar12;
  ExceptionList = local_10;
  return;
}

