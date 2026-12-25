/* Static decompiler output; not original source. Address 0x00705480 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00705480(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int local_40;
  int local_3c;
  undefined4 *local_38;
  float local_34;
  int local_30;
  int local_2c;
  undefined4 *local_28;
  int local_24;
  uint local_20;
  float local_1c;
  char local_15;
  int local_14;
  float local_10;
  int *local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_38 = param_2;
  local_24 = DAT_00c71678;
  if ((param_1[0x5a] & 0x20000000U) == 0) {
    cVar4 = FUN_008667d0(param_1);
    if (cVar4 != '\0') {
      return 1;
    }
    iVar9 = param_1[0xcc];
    if (iVar9 != 0) {
      iVar11 = *(int *)(iVar9 + 0xa4);
      local_28 = (undefined4 *)(iVar9 + 0xa4);
      if ((iVar11 != *(int *)(iVar9 + 0xa8)) && (param_1[10] != 0x19c)) {
        local_30 = -1;
        local_34 = 1.0;
        cVar4 = FUN_006ac530();
        fVar12 = 0.0;
        if (cVar4 != '\0') {
          local_30 = param_1[0x319];
          if (0.0 < (float)param_1[0xe1]) {
            local_34 = (float)param_1[0xe0] / (float)param_1[0xe1];
            if (local_34 <= 0.0) {
              local_34 = 0.0;
            }
            if (1.0 <= local_34) {
              local_34 = 1.0;
            }
          }
        }
        iVar7 = *(int *)(*(int *)(local_24 + 0x18300) + 4);
        if (iVar7 == 0) {
          local_20 = 0;
        }
        else {
          local_20 = *(uint *)(iVar7 + 0x58);
        }
        local_3c = 0x1b;
        local_c = (int *)(iVar9 + 0xa8);
        for (; iVar11 != *local_c; iVar11 = iVar11 + 0xc) {
          fVar12 = fVar12 + *(float *)(iVar11 + 8);
        }
        local_1c = fVar12;
        cVar4 = FUN_0040cae0("ground",6);
        if ((cVar4 == '\0') && ((*(int *)(iVar9 + 0xc4) != 0 || (*(int *)(iVar9 + 0x48) < 1)))) {
          local_15 = '\x01';
        }
        else {
          local_15 = '\0';
        }
        if (local_20 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar2 = (code *)swi(3);
          uVar5 = (*pcVar2)();
          return uVar5;
        }
        uVar8 = local_20 >> 4 ^ local_20;
        uVar8 = uVar8 << 3 ^ uVar8;
        uVar8 = uVar8 >> ((byte)local_3c & 0x1f) ^ uVar8;
        fVar12 = (float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
                 2.3283062e-10 * fVar12;
        for (piVar6 = (int *)*local_28; piVar6 != (int *)*local_c; piVar6 = piVar6 + 3) {
          if (fVar12 < (float)piVar6[2]) {
            iVar9 = *piVar6;
            if (iVar9 < 1000) {
              if (iVar9 == 0) {
                return 0;
              }
              local_1c = (float)(uint)*(ushort *)(piVar6 + 1);
              uVar1 = *(ushort *)((int)piVar6 + 6);
              if (iVar9 == 999) {
                iVar9 = 1000;
              }
              local_20 = iVar9;
              local_c = (int *)(uint)uVar1;
              FUN_006c07e0();
              iVar9 = FUN_00694fb0(local_20,local_1c,(int *)(uint)uVar1);
              if (((iVar9 == 0) || (cVar4 = FUN_0040cae0("ground",6), cVar4 != '\0')) ||
                 ((*(int *)(iVar9 + 0xc4) == 0 && (0 < *(int *)(iVar9 + 0x48))))) {
                bVar3 = false;
              }
              else {
                bVar3 = true;
              }
              if ((local_15 != '\0') && (!bVar3)) {
                local_2c = param_1[0xcf];
                local_28 = (undefined4 *)param_1[0xd0];
                cVar4 = FUN_00823be0(&local_2c,0,0);
                if (cVar4 == '\0') {
                  local_2c = param_1[0xcf];
                  local_28 = (undefined4 *)param_1[0xd0];
                  piVar6 = (int *)FUN_00823d10(&local_40,&local_2c,extraout_ECX_00);
                  param_1[0xcf] = *piVar6;
                  param_1[0xd0] = piVar6[1];
                  param_1[0xd8] = DAT_00c7b640;
                  param_1[0xd9] = DAT_00c7b644;
                }
              }
              uVar5 = FUN_006eef60();
              local_2c = param_1[0xd8];
              local_28 = (undefined4 *)param_1[0xd9];
              local_40 = param_1[0xcf];
              local_3c = param_1[0xd0];
              piVar6 = (int *)FUN_00428b20(local_20,local_1c,&local_40,&local_2c,0,local_c,uVar5);
              cVar4 = FUN_006ac530();
              if (cVar4 != '\0') {
                if (-1 < local_30) {
                  FUN_006c0f30(piVar6[10],piVar6[0xb],piVar6[0xc],local_30);
                }
                piVar6[0x5b] = piVar6[0x5b] | 0x80;
                piVar6[0x5a] = piVar6[0x5a];
                piVar6[0xe0] = (int)(local_34 * (float)piVar6[0xe1]);
              }
              (**(code **)(*piVar6 + 0xc))();
              piVar6[0xcb] = param_1[0xcb];
              if (local_38 != (undefined4 *)0x0) {
                *local_38 = piVar6;
              }
              (**(code **)(*param_1 + 0x28))();
              return 1;
            }
            iVar11 = *(int *)(local_24 + 0x18300);
            iVar7 = (int)(((float)param_1[0xcf] - 40.0) / 40.0 + 0.5);
            if ((((iVar7 < 0) || (*(int *)(iVar11 + 0xc) <= iVar7)) ||
                (iVar10 = (int)(((float)param_1[0xd0] - 120.0) / 40.0 + 0.5), iVar10 < 0)) ||
               (*(int *)(iVar11 + 0x10) <= iVar10)) {
              iVar7 = -1;
            }
            else {
              iVar7 = iVar10 * *(int *)(iVar11 + 0xc) + iVar7;
              if (iVar7 != -1) {
                uVar14 = 0;
                uVar13 = 0;
                local_10 = (float)CONCAT22(local_10._2_2_,(short)piVar6[1]);
                local_14 = iVar9;
                uVar5 = FUN_006eef60(0,0);
                FUN_007ed310(iVar7,&local_14,uVar5,uVar13,uVar14);
              }
            }
            if ((-1 < param_1[0xcb]) &&
               (cVar4 = FUN_007ed2a0(param_1[10],param_1[0xb],param_1[0xcb]), cVar4 != '\0')) {
              local_c = extraout_ECX;
              FUN_004e45c0(&local_2c,&local_c);
            }
            (**(code **)(*param_1 + 0x28))();
            uVar5 = FUN_006eef60();
            iVar9 = *(int *)(*(int *)(local_24 + 0x18300) + 0xc);
            local_10 = (float)(iVar7 % iVar9) * 40.0 + 40.0;
            local_c = (int *)((float)(iVar7 / iVar9) * 40.0 + 120.0);
            piVar6 = (int *)FUN_00428b20(1000,0xf,&local_10,&DAT_00c7b640,0,0,uVar5);
            (**(code **)(*piVar6 + 0xc))();
            if (local_38 == (undefined4 *)0x0) {
              return 1;
            }
            *local_38 = piVar6;
            return 1;
          }
          fVar12 = fVar12 - (float)piVar6[2];
        }
      }
    }
  }
  return 0;
}

