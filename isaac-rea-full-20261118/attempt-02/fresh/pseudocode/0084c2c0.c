/* Static decompiler output; not original source. Address 0x0084c2c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0084c2c0(float *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  float *pfVar5;
  undefined4 uVar6;
  int in_ECX;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  double dVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 local_bc [16];
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined1 *local_5c;
  uint local_58;
  float local_54;
  int local_50;
  float local_4c;
  float local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  char local_31;
  char local_30 [12];
  undefined8 local_24;
  undefined4 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02f23;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(char *)(DAT_00c7169c + 0x2a37c) != '\0') &&
     ((*(int *)(in_ECX + 0x114) != 0 || (*(int *)(in_ECX + 0x1e0) != 0)))) {
    fVar13 = 12.0;
    local_50 = DAT_00c7169c + 0x4b03c;
    cVar2 = *(char *)(in_ECX + 0x2ac);
    local_40 = 12.0;
    local_5c = &DAT_bf800000;
    local_84 = param_1[1];
    if ((*(int *)(in_ECX + 0x114) != 0) && (*(int *)(in_ECX + 0x1e0) != 0)) {
      fVar13 = 14.0;
      local_40 = 14.0;
      local_5c = (undefined1 *)0xc0a00000;
    }
    local_88 = *param_1;
    uVar10 = 0;
    local_44 = in_ECX;
    local_3c = local_88;
    local_38 = local_84;
    local_31 = cVar2;
    local_18 = uVar3;
    do {
      if ((uVar10 != 8) && (uVar10 != 9)) {
        if ((uVar10 == 6) && (cVar2 != '\0')) {
          if (*(int *)(in_ECX + 0x34) != 0) {
            FUN_00408d00();
          }
          *(undefined4 *)(in_ECX + 0xb4) = 0x3f000000;
          if (*(char *)(in_ECX + 0x109) != '\0') {
            if (*(char *)(in_ECX + 0x70) == '\0') {
              FUN_0040a030(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
          }
          uVar10 = 7;
        }
        else {
          if (*(int *)(in_ECX + 0x34) != 0) {
            FUN_00408e00(uVar3);
          }
          *(undefined4 *)(in_ECX + 0xb4) = 0x3f000000;
          if (*(char *)(in_ECX + 0x109) != '\0') {
            if (*(char *)(local_44 + 0x70) == '\0') {
              FUN_0040a030(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
            in_ECX = local_44;
          }
        }
        local_38 = local_38 + local_40;
        fVar13 = local_40;
        cVar2 = local_31;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 10);
    local_58 = 0;
    do {
      piVar9 = (int *)(in_ECX + 0x114 + local_58 * 0xcc);
      if (*piVar9 == 0) {
        ExceptionList = local_10;
        return;
      }
      uVar10 = 0;
      auVar12 = ZEXT416((uint)local_84);
      local_54 = local_84;
      fVar15 = (float)((double)(int)local_58 + (double)(&DAT_00bacb00)[-((int)local_58 >> 0x1f)]);
      fVar14 = fVar15 * 4.0 + local_88;
      uVar3 = local_58;
      local_90 = fVar15;
      local_8c = fVar14;
      do {
        if (((uVar10 != 8) && (uVar10 != 9)) && ((uVar10 != 7 || (cVar2 == '\0')))) {
          if (((uVar10 == 6) || (uVar10 == 7)) ||
             ((uVar10 == 0 &&
              ((*(int *)(*piVar9 + 0x13c0) == 0x13 || (*(int *)(*piVar9 + 0x13c0) == 0x14)))))) {
            if (uVar3 == 0) goto LAB_0084c580;
          }
          else {
            auVar12 = ZEXT416((uint)(fVar15 * 7.0 + (float)local_5c + auVar12._0_4_));
LAB_0084c580:
            local_1c = 0;
            local_30[8] = '\0';
            local_30[9] = '\0';
            local_30[10] = '\0';
            local_30[0xb] = '\0';
            local_64 = auVar12._0_4_ + *(float *)(DAT_00c71678 + 0x26510) + 1.0;
            local_60 = fVar14 + *(float *)(DAT_00c71678 + 0x2650c) + 16.0;
            local_24 = 0;
            local_30[0] = '\0';
            local_30[1] = '\0';
            local_30[2] = '\0';
            local_30[3] = '\0';
            local_30[4] = '\0';
            local_30[5] = '\0';
            local_30[6] = '\0';
            local_30[7] = '\0';
            if (uVar10 == 6) {
              cVar2 = FUN_00771550(7,0);
              if (cVar2 == '\0') {
LAB_0084c6ec:
                FUN_0041e420(&local_24,0xc,"%.1f%%",(double)(float)piVar9[uVar10 * 5 + 1]);
                pcVar4 = "+%.1f%%";
                pcVar7 = "%.1f%%";
                goto LAB_0084c717;
              }
              pcVar7 = (char *)&local_24;
              dVar11 = 0.0;
              pcVar4 = "%.1f%%";
LAB_0084c735:
              FUN_0041e420(pcVar7,0xc,pcVar4,dVar11);
            }
            else {
              if (uVar10 != 7) {
                FUN_0041e420(&local_24,0xc,&DAT_00b67750,(double)(float)piVar9[uVar10 * 5 + 1]);
                pcVar4 = "+%.2f";
                pcVar7 = "%.2f";
LAB_0084c717:
                dVar11 = (double)(float)piVar9[uVar10 * 5 + 2];
                if ((float)piVar9[uVar10 * 5 + 2] <= 0.0) {
                  pcVar4 = pcVar7;
                }
                pcVar7 = local_30;
                goto LAB_0084c735;
              }
              cVar2 = FUN_00771550(7,0);
              if (cVar2 == '\0') goto LAB_0084c6ec;
              local_48 = 100.0;
              local_4c = (float)piVar9[0x1f] + (float)piVar9[0x24];
              pfVar5 = &local_4c;
              if (100.0 <= (float)piVar9[0x1f] + (float)piVar9[0x24]) {
                pfVar5 = &local_48;
              }
              FUN_0041e420(&local_24,0xc,"%.1f%%",(double)*pfVar5);
              pcVar7 = "+%.1f%%";
              if ((float)piVar9[0x20] + (float)piVar9[0x25] <= 0.0) {
                pcVar7 = "%.1f%%";
              }
              FUN_0041e420(local_30,0xc,pcVar7,(double)((float)piVar9[0x20] + (float)piVar9[0x25]));
              piVar8 = piVar9 + 0x28;
              if (piVar9[0x28] < piVar9[0x23]) {
                piVar8 = piVar9 + 0x23;
              }
              piVar9[0x28] = *piVar8;
            }
            if (local_58 == 0) {
              local_4c = 1.0;
            }
            else {
              local_4c = 0.8;
            }
            local_80 = 0;
            local_7c = 0xffff;
            local_78 = 0;
            local_74 = 0x3f800000;
            local_70 = 0xffffffff;
            local_6c = 0.0;
            local_68 = 0;
            local_8 = 0;
            local_48 = local_4c;
            uVar6 = FUN_00a1bb10(local_bc,&local_24,&local_80,&DAT_00c3793c);
            local_8 = CONCAT31(local_8._1_3_,1);
            FUN_00a1bd80(uVar6,0x3f800000,0x3f800000,0x3f800000,local_48,local_4c,0x3f000000,0,
                         &local_80);
            FUN_00a55d60();
            FUN_0069dac0();
            pcVar7 = local_30;
            local_8 = 0xffffffff;
            do {
              cVar2 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar2 != '\0');
            if ((pcVar7 != local_30 + 1) && (iVar1 = piVar9[uVar10 * 5 + 5], 0 < iVar1)) {
              local_6c = 1.0;
              if (iVar1 < 0x88) {
                if (iVar1 < 0x1e) {
                  local_6c = ((float)iVar1 - 0.0) / 30.0;
                }
              }
              else {
                local_6c = ((float)iVar1 - 150.0) / -15.0;
              }
              local_6c = local_6c * 0.5;
              if ((float)piVar9[uVar10 * 5 + 2] < 0.0) {
                local_74 = 0x3cf5c28f;
                local_78 = 0x3f666666;
              }
              else {
                local_74 = 0x3f666666;
                local_78 = 0x3cf5c28f;
              }
              local_70 = 0x3cf5c28f;
              local_68 = 0;
              local_ac = 0;
              local_a8 = 0xffff;
              local_a4 = 0;
              local_a0 = 0x3f800000;
              local_9c = 0xffffffff;
              local_98 = 0;
              local_94 = 0;
              local_8 = 2;
              FUN_00a1af90(local_30,&local_78,&local_ac);
            }
            local_8 = 0xffffffff;
            auVar12 = ZEXT416((uint)local_54);
            uVar3 = local_58;
            fVar13 = local_40;
            fVar14 = local_8c;
            fVar15 = local_90;
          }
          auVar12._0_4_ = auVar12._0_4_ + fVar13;
          local_54 = auVar12._0_4_;
        }
        uVar10 = uVar10 + 1;
        cVar2 = local_31;
      } while (uVar10 < 10);
      local_58 = uVar3 + 1;
      in_ECX = local_44;
    } while (local_58 < 2);
  }
  ExceptionList = local_10;
  return;
}

