/* Static decompiler output; not original source. Address 0x00704360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00704360(float *param_1,float param_2,int *param_3,char param_4,char param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float10 fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  undefined1 local_a8 [8];
  undefined1 local_a0 [4];
  int local_9c;
  uint local_94;
  int local_90;
  int local_8c;
  undefined1 local_88 [8];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  uint local_70;
  int local_6c;
  float local_68;
  float *local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  char local_45;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc3f0;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_64 = param_1;
  local_5c = 1.0;
  local_6c = 0;
  if (((param_3 == (int *)0x0) || (iVar2 = FUN_006a9140(local_18), iVar2 == 0)) ||
     (cVar1 = FUN_00771550(0x86,0), cVar1 == '\0')) {
    iVar2 = 0;
    local_68 = param_2;
  }
  else {
    local_68 = param_2 + param_2;
    local_5c = 2.0;
    iVar2 = FUN_007cb6e0();
    local_6c = iVar2;
  }
  if (param_4 != '\0') {
    uVar3 = FUN_006eef60();
    piVar4 = (int *)FUN_00428b20(1000,0x22,local_64,&DAT_00c7b640,0,0,uVar3);
    local_24 = 0;
    local_20 = 0;
    local_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    local_1c = 0;
    local_44 = 0x3fe66666;
    uStack_40 = 0x3f333333;
    uStack_3c = 0x3fc00000;
    uStack_38 = 0x3f800000;
    (**(code **)(*piVar4 + 0x3c))(&local_44,0xffffffff,0xff,0,1);
    fVar8 = local_5c * DAT_00c3793c;
    piVar4[0x3a] = (int)(local_5c * DAT_00c37940);
    piVar4[0x39] = (int)fVar8;
    iVar2 = local_6c;
  }
  if (1.8 < local_5c) {
    FUN_0092e230();
    FUN_0092dc30(0x25,0x3f800000,0,0,0x3f800000,0);
    FUN_0092dc30(0x25,0x3f99999a,0x14,0,0x3f000000,0);
    FUN_00703670();
  }
  FUN_0041a790(local_a0,local_64,0xffffffff);
  local_8 = 0;
  local_70 = 0;
  if (local_94 != 0) {
    do {
      piVar4 = *(int **)(local_9c + local_70 * 4);
      if (piVar4[10] == 1) {
        if (param_3 == (int *)0x0) goto LAB_007045a9;
        cVar1 = FUN_00417430(0x20000000,0);
        if (cVar1 == '\0') goto LAB_0070459f;
      }
      else {
        if (param_3 == (int *)0x0) {
LAB_007045a9:
          local_45 = '\0';
        }
        else {
LAB_0070459f:
          local_45 = '\x01';
          if (param_3[10] != 1) goto LAB_007045a9;
        }
        cVar1 = FUN_006ac560();
        if ((((((cVar1 != '\0') || (iVar5 = piVar4[10], iVar5 == 4)) ||
              ((iVar5 == 5 || ((iVar5 == 9 && (local_45 != '\0')))))) ||
             ((1 < *(int *)(DAT_00c71678 + 0x26614) &&
              ((iVar5 == 2 && (cVar1 = FUN_006a8fa0(), cVar1 == '\0')))))) ||
            ((local_45 == '\0' && (piVar4[10] == 1)))) &&
           (((piVar4 != param_3 && ((float)piVar4[0xdf] != 0.0)) &&
            ((piVar4[0x5a] & 0x4000000U) == 0)))) {
          local_4c = local_68 + (float)piVar4[0xdc];
          local_54 = (float)piVar4[0xcf] - *local_64;
          local_58 = (float)piVar4[0xd0] - local_64[1];
          fVar8 = local_58 * local_58 + local_54 * local_54;
          local_50 = fVar8;
          FUN_00435a50();
          local_60 = fVar8;
          if (0.0 < fVar8) {
            if (piVar4[10] == 9) {
              if ((param_3 != (int *)0x0) && ((param_3[10] == 1 || (param_3[10] == 3)))) {
                if (fVar8 <= 0.0) {
                  local_78 = local_54;
                  local_74 = local_58;
                  FUN_00652fa0(extraout_ECX,&local_78);
                }
                else {
                  fVar8 = (float)piVar4[0xd8] * (float)piVar4[0xd8] +
                          (float)piVar4[0xd9] * (float)piVar4[0xd9];
                  FUN_00435a50();
                  local_74 = (fVar8 / local_60) * local_58;
                  local_78 = (fVar8 / local_60) * local_54;
                  FUN_00652fa0(extraout_ECX_00,&local_78);
                }
              }
            }
            else if ((piVar4[10] == 2) &&
                    (iVar5 = __RTDynamicCast(piVar4,0,&IsaacRepentancePlus::Entity::
                                                       RTTI_Type_Descriptor), iVar5 != 0)) {
              if ((param_3 != (int *)0x0) && ((param_3[10] == 1 || (param_3[10] == 3)))) {
                local_60 = (float)piVar4[0xd8];
                local_4c = (float)piVar4[0xd9];
                FUN_00435a50();
                if (local_50 <= 0.0) {
                  local_80 = local_54;
                  local_7c = local_58;
                  FUN_0067a080(param_3,&local_80);
                }
                else {
                  fVar8 = local_60 * local_60 + local_4c * local_4c;
                  FUN_00435a50();
                  local_7c = (fVar8 / local_50) * local_58;
                  local_80 = (fVar8 / local_50) * local_54;
                  FUN_0067a080(param_3,&local_80);
                }
              }
            }
            else {
              local_50 = 7.0;
              if (local_4c - local_60 <= 7.0) {
                local_50 = local_4c - local_60;
              }
              local_50 = local_50 + local_50;
              if (1 < iVar2) {
                local_50 = local_50 * 1.5;
              }
              if (2 < iVar2) {
                FUN_00431310();
                FUN_006add70(&uStack_40,0x5a,0);
              }
              fVar8 = (float)piVar4[0xdf];
              if (fVar8 <= 20.0) {
                if (fVar8 <= 30.0) {
                  fVar7 = local_50;
                  if (50.0 < fVar8) {
                    fVar7 = local_50 * 0.015;
                  }
                }
                else {
                  fVar7 = local_50 * 0.2;
                }
              }
              else {
                fVar7 = local_50 * 0.5;
              }
              piVar4[0xd8] = (int)((local_54 / local_60) * fVar7 * local_5c +
                                  (float)piVar4[0xd8] * 0.5);
              piVar4[0xd9] = (int)((local_58 / local_60) * fVar7 * local_5c +
                                  (float)piVar4[0xd9] * 0.5);
              cVar1 = FUN_006ac560();
              if (((cVar1 != '\0') && (local_45 != '\0')) && (1.8 < local_5c)) {
                FUN_00435c70();
                (**(code **)(*piVar4 + 0x20))(0x41200000,0,0);
              }
              if (((param_5 != '\0') && (cVar1 = FUN_006ac560(), cVar1 != '\0')) &&
                 ((0.0 < (float)piVar4[0xdf] &&
                  ((cVar1 = FUN_00417430(0x4000000,0), cVar1 == '\0' &&
                   (cVar1 = FUN_00417430(0x20000000,0), cVar1 == '\0')))))) {
                local_90 = piVar4[0xcf];
                local_8c = piVar4[0xd0];
                FUN_00a10480(local_88,local_64);
                fVar6 = (float10)FUN_00a0fea0();
                fVar8 = (float)fVar6;
                local_4c = fVar8;
                FUN_00a105d0();
                if (param_3 == (int *)0x0) {
                  fVar7 = 12.0;
                }
                else {
                  fVar7 = (float)param_3[0xdc];
                }
                fVar8 = (fVar8 - (fVar7 + (float)piVar4[0xdc])) + (float)piVar4[0xdf];
                FUN_00a15640();
                local_4c = fVar8;
                dVar9 = floor((double)fVar8);
                local_50 = (float)dVar9;
                local_4c = 16.0;
                uVar3 = FUN_00a104e0(local_a8,&local_4c);
                FUN_00431310();
                FUN_006b7a80(&uStack_40,uVar3,(int)local_50,1);
              }
            }
          }
        }
      }
      local_70 = local_70 + 1;
      iVar2 = local_6c;
    } while (local_70 < local_94);
  }
  if (((param_3 != (int *)0x0) && (param_3[10] == 1)) && (param_4 != '\0')) {
    FUN_007a6300();
  }
  FUN_004175b0();
  ExceptionList = local_10;
  return;
}

