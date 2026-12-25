/* Static decompiler output; not original source. Address 0x009e14b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_009e14b0(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *in_ECX;
  float fVar10;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar11;
  uint *puVar12;
  float10 extraout_ST0;
  float10 fVar13;
  float local_90 [10];
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined8 local_5c;
  uint local_54;
  undefined8 local_50;
  int *local_48;
  uint local_44;
  float local_40;
  float local_3c;
  float local_38;
  uint local_34;
  float local_30;
  uint *local_2c;
  undefined1 local_26;
  undefined1 local_25;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0f7dd;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_48 = in_ECX;
  local_24 = uVar7;
  puVar4 = &stack0xfffffffc;
  if (*(int *)(param_1 + 0x1774) - *(int *)(param_1 + 6000) >> 4 < 1) {
    FUN_00a112c0(0x10,"Collectible ID out of bounds!\n",uVar7);
    puVar4 = puStack_20;
  }
  puStack_20 = puVar4;
  puVar12 = *(uint **)(param_1 + 6000);
  local_2c = puVar12;
  if (*in_ECX == 6) {
    fVar10 = (float)(uint)*(ushort *)(in_ECX + 3);
    local_30 = (float)(uint)*(ushort *)((int)in_ECX + 0xe);
    if (fVar10 == 9.18341e-41) {
      fVar10 = -NAN;
    }
    if (((param_2 != (float *)0x0) && (fVar1 = param_2[10], fVar1 == local_30)) &&
       ((fVar10 == -NAN || (param_2[0xb] == fVar10)))) {
      if (((fVar1 == 2.8026e-45) || (fVar1 == 1.26117e-44)) || (fVar1 == 1.4013e-42)) {
        FUN_007e9080();
        local_30 = (float)extraout_ST0;
        if ((float)in_ECX[0xc] * 0.05 <= local_30) goto switchD_009e1729_default;
      }
      goto LAB_009e15a5;
    }
    goto switchD_009e1729_default;
  }
LAB_009e15a5:
  if (*in_ECX == 1) {
    uVar11 = *puVar12;
    if (uVar11 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar7);
      uVar11 = *puVar12;
      if (uVar11 == 0) {
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return uVar5;
      }
    }
    uVar11 = uVar11 >> ((byte)puVar12[1] & 0x1f) ^ uVar11;
    uVar11 = uVar11 ^ uVar11 << ((byte)puVar12[2] & 0x1f);
    uVar11 = uVar11 ^ uVar11 >> ((byte)puVar12[3] & 0x1f);
    *puVar12 = uVar11;
    if ((float)in_ECX[0xc] * 0.05 <=
        (float)((double)(int)uVar11 + (double)(&DAT_00bacb00)[-((int)uVar11 >> 0x1f)]) *
        2.3283062e-10) goto switchD_009e1729_default;
  }
  if (*in_ECX == 2) {
    uVar11 = *puVar12;
    if (uVar11 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar7);
      uVar11 = *puVar12;
      if (uVar11 == 0) {
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return uVar5;
      }
    }
    uVar11 = uVar11 >> ((byte)puVar12[1] & 0x1f) ^ uVar11;
    uVar11 = uVar11 ^ uVar11 << ((byte)puVar12[2] & 0x1f);
    uVar11 = uVar11 ^ uVar11 >> ((byte)puVar12[3] & 0x1f);
    *puVar12 = uVar11;
    if ((float)in_ECX[0xc] * 0.05 <=
        (float)((double)(int)uVar11 + (double)(&DAT_00bacb00)[-((int)uVar11 >> 0x1f)]) *
        2.3283062e-10) goto switchD_009e1729_default;
  }
  if (*in_ECX == 3) {
    uVar11 = *puVar12;
    if (uVar11 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar7);
      uVar11 = *puVar12;
      if (uVar11 == 0) {
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return uVar5;
      }
    }
    uVar11 = uVar11 >> ((byte)puVar12[1] & 0x1f) ^ uVar11;
    uVar11 = uVar11 ^ uVar11 << ((byte)puVar12[2] & 0x1f);
    uVar11 = uVar11 ^ uVar11 >> ((byte)puVar12[3] & 0x1f);
    *puVar12 = uVar11;
    if ((float)in_ECX[0xc] * 0.2 <=
        (float)((double)(int)uVar11 + (double)(&DAT_00bacb00)[-((int)uVar11 >> 0x1f)]) *
        2.3283062e-10) goto switchD_009e1729_default;
  }
  switch(in_ECX[1]) {
  case 0:
    FUN_005b39d0(&local_26,in_ECX[4],3,0xffffffff,0);
    uVar5 = 1;
    break;
  case 1:
    FUN_009302e0(in_ECX[4],1,1);
    uVar5 = 1;
    break;
  case 2:
    local_44 = (uint)*(ushort *)((int)in_ECX + 0x12);
    local_30 = (float)(uint)*(ushort *)(in_ECX + 4);
    if (local_30 == 9.18341e-41) {
      local_30 = -NAN;
    }
    uVar5 = 0;
    local_40 = (float)(uint)*(ushort *)((int)in_ECX + 0x16);
    local_50 = (ulonglong)CONCAT24((short)in_ECX[5],(undefined4)local_50);
    local_25 = 0;
    local_34 = 0;
    local_38 = *(float *)(DAT_00c71678 + 0x18300);
    if (*(int *)((int)local_38 + 0x1264) != 0) {
      do {
        piVar9 = *(int **)(*(int *)((int)local_38 + 0x125c) + local_34 * 4);
        if (((piVar9[0x5a] & 0x200000U) == 0) &&
           ((((local_44 == 999 &&
              ((((1 < *(int *)(DAT_00c71678 + 0x26614) && (piVar9[10] == 1)) ||
                (piVar9[10] - 10U < 0x3de)) &&
               (cVar6 = (**(code **)(*piVar9 + 0x4c))(), cVar6 == '\0')))) ||
             ((iVar2 = *(int *)(*(int *)((int)local_38 + 0x125c) + local_34 * 4), puVar12 = local_2c
              , *(uint *)(iVar2 + 0x28) == local_44 &&
              ((local_30 == -NAN || (in_ECX = local_48, (float)*(uint *)(iVar2 + 0x2c) == local_30))
              )))) && (piVar9 = *(int **)(*(int *)((int)local_38 + 0x125c) + local_34 * 4),
                      (param_3[1] - (float)piVar9[0xd0]) * (param_3[1] - (float)piVar9[0xd0]) +
                      (*param_3 - (float)piVar9[0xcf]) * (*param_3 - (float)piVar9[0xcf]) <=
                      (float)in_ECX[6] * (float)in_ECX[6])))) {
          (**(code **)(*piVar9 + 0x28))();
          uVar7 = *puVar12;
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar7 = *puVar12;
            if (uVar7 == 0) {
              pcVar3 = (code *)swi(3);
              uVar5 = (*pcVar3)();
              return uVar5;
            }
          }
          uVar7 = uVar7 >> ((byte)puVar12[1] & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)puVar12[2] & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)local_2c[3] & 0x1f) ^ uVar7;
          *local_2c = uVar7;
          iVar2 = *(int *)(*(int *)((int)local_38 + 0x125c) + local_34 * 4);
          local_68 = *(undefined4 *)(iVar2 + 0x360);
          local_64 = *(undefined4 *)(iVar2 + 0x364);
          iVar2 = *(int *)(*(int *)((int)local_38 + 0x125c) + local_34 * 4);
          local_54 = *(uint *)(iVar2 + 0x340);
          local_5c = CONCAT44(*(undefined4 *)(iVar2 + 0x33c),(int)local_5c);
          piVar9 = (int *)FUN_00428b20(local_40,local_50._4_4_,(int)&local_5c + 4,&local_68,param_1,
                                       0,uVar7);
          puVar12 = local_2c;
          if (piVar9 != (int *)0x0) {
            if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (piVar9[10] == 1)) ||
               (piVar9[10] - 10U < 0x3de)) {
              piVar9[0x5b] = piVar9[0x5b] | 0x80;
              piVar9[0x5a] = piVar9[0x5a];
            }
            (**(code **)(*piVar9 + 0xc))();
            local_25 = 1;
            puVar12 = local_2c;
          }
        }
        local_34 = local_34 + 1;
        uVar5 = local_25;
      } while (local_34 < *(uint *)((int)local_38 + 0x1264));
    }
    break;
  case 3:
    local_2c = (uint *)((uint)local_2c & 0xffffff00);
    FUN_0041a790(&local_60,param_3,8);
    local_14 = 0;
    local_38 = 0.0;
    uVar7 = extraout_ECX;
    if (local_54 != 0) {
      do {
        fVar10 = local_38;
        local_40 = (float)in_ECX[7];
        local_50 = 0;
        if ((in_ECX[8] != 0 || in_ECX[9] != 0) || (in_ECX[10] != 0 || in_ECX[0xb] != 0)) {
          FUN_0067d1f0(uVar7,in_ECX[8],in_ECX[9],in_ECX[10],in_ECX[0xb],param_3,param_2);
        }
        pcVar3 = *(code **)(**(int **)((int)local_5c + (int)fVar10 * 4) + 0x20);
        FUN_00431310(param_1);
        param_3 = local_90;
        cVar6 = (*pcVar3)(local_40,(undefined4)local_50,local_50._4_4_,param_3,0x1e);
        fVar10 = local_38;
        in_ECX = local_48;
        uVar7 = (uint)local_2c & 0xff;
        if (cVar6 != '\0') {
          uVar7 = 1;
        }
        local_2c = (uint *)uVar7;
        if ((local_48[8] != 0 || local_48[9] != 0) || (local_48[10] != 0 || local_48[0xb] != 0)) {
          param_3 = param_2;
          FUN_0067af60(local_48[8],local_48[9],local_48[10],local_48[0xb],param_2,local_48[7]);
          uVar7 = extraout_ECX_00;
        }
        local_38 = (float)((int)fVar10 + 1);
      } while ((uint)local_38 < local_54);
    }
    if ((char)local_60 == '\0') {
      local_14 = 1;
      FUN_00a648b0(0,0);
    }
    uVar5 = local_2c._0_1_;
    break;
  case 4:
    local_30 = (float)in_ECX[4];
    local_44 = (uint)local_30 >> 0x10;
    if (local_44 != 0) {
      uVar8 = FUN_007e90f0();
      local_54 = 7;
      local_40 = *param_4;
      local_48 = (int *)param_4[1];
      local_60 = in_ECX[2];
      local_5c = 0x900000005;
      fVar13 = (float10)FUN_007e9080();
      local_38 = (float)fVar13;
      local_50 = CONCAT44(local_38,(undefined4)local_50);
      local_3c = local_40 * 8.0 * local_38;
      local_38 = (float)local_48 * 8.0 * local_38;
      piVar9 = (int *)FUN_00428b20(local_44,(uint)local_30 & 0xffff,param_3,&local_3c,param_1,0,
                                   uVar8);
      if (piVar9 != (int *)0x0) {
        cVar6 = FUN_006ac530();
        if (cVar6 != '\0') {
          piVar9[0x5b] = piVar9[0x5b] | 0x80;
          piVar9[0x5a] = piVar9[0x5a];
        }
        (**(code **)(*piVar9 + 0xc))();
        ExceptionList = local_1c;
        return 1;
      }
    }
  default:
switchD_009e1729_default:
    uVar5 = 0;
    break;
  case 5:
    FUN_00703be0(param_3,(float)in_ECX[7] * 6.0,param_1,((float)in_ECX[7] * 6.0) / 85.0,in_ECX[4],
                 in_ECX + 0xd);
    uVar5 = 1;
  }
  ExceptionList = local_1c;
  return uVar5;
}

