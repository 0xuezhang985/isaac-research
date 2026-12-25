/* Static decompiler output; not original source. Address 0x00615030 */

void FUN_00615030(float param_1,float param_2,uint *param_3,float *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int in_ECX;
  uint *puVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 local_68 [8];
  int local_60;
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  int local_54;
  undefined1 local_50 [4];
  int local_4c;
  uint local_48;
  uint local_44;
  int *local_40;
  float local_3c;
  uint *local_38;
  int *local_34;
  float local_30;
  float local_2c;
  uint local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af6a30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)(*(int *)(DAT_00c71678 + 0x18300) + 0x72a1) != '\0') {
    if (*(int *)(in_ECX + 0x3c4) != 0) {
      param_3 = (undefined4 *)(in_ECX + 0x3c4);
      FUN_004cf210(&param_3);
    }
    *(undefined4 *)(in_ECX + 0x3c4) = 0;
    ExceptionList = local_10;
    return;
  }
  bVar1 = (byte)param_3;
  local_11 = bVar1 & 1;
  local_28 = CONCAT31((uint3)((uint)param_3 >> 9),~(byte)((uint)param_3 >> 1)) & 0xffffff01;
  local_48 = (uint)param_3 >> 2 & 0xffffff01;
  local_44 = (uint)param_3 >> 3 & 0xffffff01;
  param_3 = (uint *)((uint)param_3 >> 4 & 0xffffff01);
  if ((*param_4 == DAT_00c7b640) &&
     (fVar9 = (float)(uint)(bVar1 & 0xff01), param_4[1] == DAT_00c7b644)) {
    param_4 = (float *)((uint)param_4 & 0xffffff);
    local_1c = 0.0;
    local_18 = 0.0;
  }
  else {
    local_1c = param_4[1];
    local_18 = *param_4;
    param_4 = (float *)CONCAT13(1,param_4._0_3_);
    fVar9 = local_18 * local_18 + local_1c * local_1c;
    FUN_00435a50(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (0.0 < fVar9) {
      local_18 = (1.0 / fVar9) * local_18;
      local_1c = local_1c * (1.0 / fVar9);
    }
    fVar10 = ((float)param_5 * 3.1415927) / 360.0;
    FUN_0041d540();
    fVar9 = (float)(uint)local_11;
    local_3c = fVar10;
  }
  local_30 = 1.4013e-45;
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    local_30 = fVar9;
  }
  local_38 = (uint *)(in_ECX + 0x3c4);
  if (*(int *)(in_ECX + 0x3c4) != 0) {
    piVar4 = *(int **)(*(int *)(in_ECX + 0x3c4) + 0x20);
    param_5 = piVar4;
    _Find_lower_bound<>(local_5c,&param_5);
    if (((*(char *)(local_54 + 0xd) == '\0') && (*(int **)(local_54 + 0x10) <= piVar4)) &&
       (local_54 != *(int *)(in_ECX + 0xf3c))) {
      local_34 = piVar4;
      piVar4 = (int *)FUN_00652210(local_50,&local_34);
      if (*(int *)(*piVar4 + 0x14) < 0) {
        if (*(int *)(in_ECX + 0x3c4U) != 0) {
          param_5 = (int *)(in_ECX + 0x3c4U);
          FUN_004cf210(&param_5);
        }
        *(undefined4 *)(in_ECX + 0x3c4) = 0;
      }
    }
  }
  fVar9 = param_2;
  if ((*(uint *)(in_ECX + 0x168) & 0x100) != 0) {
    puVar7 = (uint *)(in_ECX + 0x3c4);
    if (((*(int *)(in_ECX + 0x3c4) != 0) && (*(int *)(*(int *)(in_ECX + 0x3c4) + 0x28) == 1)) &&
       (cVar3 = FUN_007c3100(0,0,0), cVar3 != '\0')) {
      if (*puVar7 != 0) {
        param_3 = puVar7;
        FUN_004cf210(&param_3);
      }
      *puVar7 = 0;
    }
    if ((1 < (int)param_2) &&
       (cVar3 = FUN_006ac710(param_2,*(undefined4 *)(in_ECX + 0x20)), cVar3 == '\0')) {
      ExceptionList = local_10;
      return;
    }
    if (*puVar7 != 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(in_ECX + 0x2c) == 200) {
      param_3 = (uint *)0x43960000;
    }
    else {
      param_3 = (uint *)(param_1 + param_1);
    }
    if (*(int *)(*(int *)(in_ECX + 0x410) + 0x3bc) == 0) {
      ExceptionList = local_10;
      return;
    }
    cVar3 = FUN_006ac530();
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return;
    }
    uVar5 = FUN_006be840();
    fVar9 = *(float *)(in_ECX + 0x340) - *(float *)(uVar5 + 0x340);
    fVar10 = *(float *)(in_ECX + 0x33c) - *(float *)(uVar5 + 0x33c);
    fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
    FUN_00435a50();
    if ((float)param_3 < fVar9) {
      ExceptionList = local_10;
      return;
    }
    if (*puVar7 != 0) {
      param_3 = puVar7;
      FUN_004cf210(&param_3);
    }
    *puVar7 = uVar5;
    goto LAB_00615845;
  }
  local_40 = *(int **)(in_ECX + 0x3c4);
  iVar8 = 0;
  if (local_40 == (int *)0x0) {
LAB_006153f5:
    if (1 < (int)fVar9) goto LAB_006153fa;
  }
  else {
    cVar3 = FUN_006ac560(0);
    if (cVar3 == '\0') {
LAB_006153c5:
      if (*(int *)(in_ECX + 0x3c4) != 0) {
        param_2 = (float)(in_ECX + 0x3c4);
        FUN_004cf210(&param_2);
      }
      *(undefined4 *)(in_ECX + 0x3c4) = 0;
      iVar8 = 0;
      goto LAB_006153f5;
    }
    iVar8 = *(int *)(in_ECX + 0x3c4);
    cVar3 = FUN_00417430(0x20000010,0);
    if (cVar3 != '\0') goto LAB_006153c5;
    if (local_30._0_1_ == '\0') goto LAB_006153f5;
    if (((int)fVar9 < 2) ||
       (cVar3 = FUN_006ac710(fVar9,*(undefined4 *)(in_ECX + 0x20)), cVar3 != '\0'))
    goto LAB_006153c5;
LAB_006153fa:
    cVar3 = FUN_006ac710(fVar9,*(undefined4 *)(in_ECX + 0x20));
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return;
    }
  }
  if (iVar8 != 0) {
    ExceptionList = local_10;
    return;
  }
  piVar4 = (int *)0x0;
  param_5 = (int *)0x0;
  local_30 = 0.0;
  local_4c = *(int *)(DAT_00c71678 + 0x18300);
  local_34 = (int *)0x0;
  puVar7 = local_38;
  if (*(int *)(local_4c + 0x1264) != 0) {
    do {
      piVar4 = *(int **)(*(int *)(local_4c + 0x125c) + (int)local_34 * 4);
      fVar9 = (float)piVar4[8];
      param_2 = fVar9;
      _Find_lower_bound<>(local_68,&param_2);
      if (((*(char *)(local_60 + 0xd) == '\0') && ((uint)*(float *)(local_60 + 0x10) <= (uint)fVar9)
          ) && ((local_60 != *(int *)(in_ECX + 0xf3c) &&
                (param_2 = fVar9, piVar6 = (int *)FUN_00652210(local_58,&param_2),
                *(int *)(*piVar6 + 0x14) < 0)))) {
LAB_006157f7:
        piVar4 = param_5;
        fVar10 = local_30;
      }
      else {
        fVar9 = (float)piVar4[0xd0] - *(float *)(in_ECX + 0x340);
        fVar10 = (float)piVar4[0xcf] - *(float *)(in_ECX + 0x33c);
        fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
        FUN_00435a50();
        fVar10 = (float)piVar4[0xd0] - *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
        fVar11 = (float)piVar4[0xcf] - *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
        fVar10 = fVar10 * fVar10 + fVar11 * fVar11;
        local_24 = fVar9;
        FUN_00435a50();
        puVar7 = (uint *)(piVar4 + 10);
        local_2c = fVar10;
        if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*puVar7 != 1)) {
          param_2 = (float)*puVar7;
          if ((int)param_2 - 10U < 0x3de) goto LAB_0061554a;
LAB_006155dc:
          param_2 = (float)((uint)param_2 & 0xffffff);
        }
        else {
          param_2 = 1.4013e-45;
LAB_0061554a:
          if (((((((piVar4[0x62] == 1) || (piVar4[0x62] == 0)) || ((char)piVar4[0xec] != '\0')) ||
                (*(char *)((int)piVar4 + 0x173) != '\0')) ||
               (((cVar3 = FUN_00417430(0x10,0), cVar3 != '\0' && (param_2 != 1.12384e-42)) &&
                (param_2 != 1.21352e-42)))) ||
              ((cVar3 = FUN_006a8fa0(*(undefined4 *)(in_ECX + 0x3c8)), cVar3 != '\0' ||
               ((piVar4[0x5a] & 0x20000010U) != 0)))) ||
             (((*puVar7 == 0x322 || (*(char *)((int)piVar4 + 0x173) != '\0')) ||
              ((param_1 < local_24 && (((char)local_28 == '\0' || (param_1 <= local_2c))))))))
          goto LAB_006155dc;
          param_2 = (float)CONCAT13(1,param_2._0_3_);
        }
        if ((((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*puVar7 != 3)) || (piVar4[0xb] != 0x43)) ||
           (cVar3 = FUN_006a8fa0(*(undefined4 *)(in_ECX + 0x3c8)), cVar3 != '\0')) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if ((param_2._3_1_ == '\0') && (!bVar2)) goto LAB_006157f7;
        if (*puVar7 == 1) {
          cVar3 = FUN_007c32c0();
          if (cVar3 == '\0') {
            cVar3 = FUN_007706e0(9,0);
            if (cVar3 == '\0') {
              if (((piVar4[0xb] != 0) || ((char)piVar4[0x80b] != '\0')) ||
                 (*(char *)((int)piVar4 + 0x20a9) != '\0')) goto LAB_006156ba;
              if (2 < piVar4[0x5f8]) goto LAB_00615664;
            }
            else {
LAB_00615664:
              iVar8 = *(int *)(in_ECX + 0x2c);
              if (((iVar8 == 0x2b) || (iVar8 == 0x49)) || (iVar8 == 0xe7)) goto LAB_006157f7;
              if (((piVar4[0xb] != 0) || ((char)piVar4[0x80b] != '\0')) ||
                 (*(char *)((int)piVar4 + 0x20a9) != '\0')) goto LAB_006156ba;
            }
            if ((piVar4[0x603] < 3) ||
               ((*(int *)(in_ECX + 0x2c) != 0x49 && (*(int *)(in_ECX + 0x2c) != 0x71))))
            goto LAB_006156ba;
          }
          goto LAB_006157f7;
        }
LAB_006156ba:
        fVar9 = 0.0;
        if (param_4._3_1_ != '\0') {
          param_2 = (float)piVar4[0xcf] - *(float *)(in_ECX + 0x33c);
          local_20 = (float)piVar4[0xd0] - *(float *)(in_ECX + 0x340);
          fVar11 = param_2 * param_2 + local_20 * local_20;
          FUN_00435a50();
          fVar9 = param_2;
          fVar10 = local_20;
          if (0.0 < fVar11) {
            fVar9 = param_2 * (1.0 / fVar11);
            fVar10 = local_20 * (1.0 / fVar11);
          }
          fVar9 = local_18 * fVar9 + local_1c * fVar10;
          if (fVar9 < local_3c) goto LAB_006157f7;
          fVar9 = fVar9 * 2000.0 + 0.0;
        }
        if (((char)param_3 == '\0') && (piVar4 == local_40)) {
          fVar9 = fVar9 + 400.0;
        }
        fVar10 = 800.0 - local_24;
        if (fVar10 <= 0.0) {
          fVar10 = 0.0;
        }
        fVar10 = fVar10 + fVar9;
        if ((char)local_28 != '\0') {
          fVar9 = 400.0 - local_2c;
          if (fVar9 <= 0.0) {
            fVar9 = 0.0;
          }
          fVar10 = fVar10 + fVar9 * 3.0;
        }
        if ((char)local_44 != '\0') {
          fVar9 = 400.0 - (float)piVar4[0xe0];
          if (fVar9 <= 0.0) {
            fVar9 = 0.0;
          }
          fVar10 = fVar10 + fVar9;
        }
        if ((char)local_48 != '\0') {
          fVar9 = (float)piVar4[0xe0];
          if (1000.0 <= fVar9) {
            fVar9 = 1000.0;
          }
          fVar10 = fVar10 + fVar9;
        }
        if (fVar10 <= local_30) goto LAB_006157f7;
      }
      local_30 = fVar10;
      param_5 = piVar4;
      puVar7 = local_38;
      piVar4 = param_5;
      local_34 = (int *)((int)local_34 + 1);
    } while (local_34 < *(int **)(local_4c + 0x1264));
    if (*local_38 != 0) {
      param_3 = local_38;
      FUN_004cf210(&param_3);
    }
  }
  *puVar7 = (uint)piVar4;
  if (piVar4 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
LAB_00615845:
  FUN_004cdcf0(puVar7);
  ExceptionList = local_10;
  return;
}

