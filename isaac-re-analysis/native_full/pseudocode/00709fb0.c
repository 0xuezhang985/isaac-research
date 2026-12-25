/* Static decompiler output; not original source. Address 0x00709fb0 */

void FUN_00709fb0(int *param_1,int param_2,float param_3,float param_4,float param_5)

{
  code *pcVar1;
  void **ppvVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int in_ECX;
  uint uVar14;
  int extraout_EDX;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float in_XMM2_Da;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_40;
  undefined8 local_3c;
  undefined4 local_34;
  undefined1 local_30 [8];
  uint local_28;
  undefined8 local_24;
  uint local_1c;
  float local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc5bd;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (((param_5._0_1_ == '\0') &&
      ((((iVar5 = param_1[0x61], iVar5 == 0 || (iVar5 == 3)) || (iVar5 == 1)) || (iVar5 == 2)))) ||
     (((uVar16 = (uint)param_3 & 0x80, uVar16 != 0 && ((param_1[0x5a] & 0x80000U) != 0)) ||
      ((iVar5 = param_1[10], iVar5 == 0x362 || (iVar5 == 0x322)))))) {
    return;
  }
  local_1c = (uint)param_3 & 2;
  ppvVar2 = &local_10;
  local_18 = in_XMM2_Da;
  if (local_1c != 0) {
    if (iVar5 == 0x36) {
      return;
    }
    if (iVar5 == 0x1c) {
      if (param_1[0xb] == 2) {
        return;
      }
    }
    else if (iVar5 == 1) {
      ExceptionList = &local_10;
      cVar3 = FUN_009305f0(0x53);
      if (cVar3 != '\0') {
        ExceptionList = local_10;
        return;
      }
      iVar5 = param_1[10];
      ppvVar2 = ExceptionList;
    }
  }
  ExceptionList = ppvVar2;
  uVar14 = (uint)param_3 & 0x200;
  if (((uVar14 != 0) && (iVar5 == 0x1c)) && (param_1[0xb] == 2)) {
    ExceptionList = local_10;
    return;
  }
  if (((uVar16 != 0) && (iVar5 == 1)) && (param_5._0_1_ == '\0')) {
    cVar3 = FUN_00771550(0xe,0);
    if (cVar3 != '\0') {
      ExceptionList = local_10;
      return;
    }
    cVar3 = FUN_007706e0(0x23b,0);
    if (cVar3 != '\0') {
      ExceptionList = local_10;
      return;
    }
  }
  if (((uVar14 != 0) && (param_1[10] == 3)) && (param_1[0xb] == 0xc9)) {
    ExceptionList = local_10;
    return;
  }
  if (param_1[10] == 3) {
    if (param_1[0xb] == 0xce) {
      ExceptionList = local_10;
      return;
    }
    if (param_1[0xb] == 0xed) {
      ExceptionList = local_10;
      return;
    }
    if (param_1[0xb] == 0xee) {
      ExceptionList = local_10;
      return;
    }
  }
  FUN_00435c70(uVar4);
  local_64 = *(undefined4 *)(in_ECX + 4);
  local_68 = 0;
  if ((extraout_EDX == 1) ||
     ((extraout_EDX == 3 && ((param_1[0xb] == 0x3e || (param_1[0xb] == 0x43)))))) {
    if (DAT_00c71678[0x9985] < 2) {
      local_18 = (float)param_2;
      FUN_006a9140();
      iVar5 = FUN_007cb6e0(0xe);
      if (((1 < iVar5) && (*(int *)(DAT_00c71678[0x60c0] + 8) == 0xd)) &&
         (*(int *)(in_ECX + 4) == 8)) {
        local_18 = local_18 * 0.5;
      }
    }
    if ((param_1[10] == 1) && (uVar16 != 0)) {
      FUN_007b98c0(0x3ef0f0f1,0,0,0x3f800000,0,1);
    }
  }
  if ((char)param_1[0xec] != '\0') {
    ExceptionList = local_10;
    return;
  }
  cVar3 = (**(code **)(*param_1 + 0x20))(local_18,param_3,param_4,&local_68,0x1e);
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return;
  }
  if (local_1c != 0) {
    param_5 = (float)param_1[0xe0] * 0.05 + 0.5;
    FUN_009568e0(0x2b,2,0,0x3f800000);
  }
  pfVar6 = (float *)FUN_00709df0(&param_3);
  param_3 = (float)param_1[0xcf] - *pfVar6;
  param_4 = (float)param_1[0xd0] - pfVar6[1];
  pfVar6 = (float *)FUN_00a10030((int)&local_24 + 4);
  fVar19 = pfVar6[1];
  param_1[0xd8] = (int)(*pfVar6 * 4.0 + (float)param_1[0xd8]);
  param_1[0xd9] = (int)(fVar19 * 4.0 + (float)param_1[0xd9]);
  if (*(int *)(in_ECX + 4) != 8) {
    if (*(int *)(in_ECX + 4) != 0x1c) {
      ExceptionList = local_10;
      return;
    }
    if (param_1[10] != 1) {
      if (param_1[10] != 3) {
        ExceptionList = local_10;
        return;
      }
      if (param_1[0xb] != 0x3e) {
        ExceptionList = local_10;
        return;
      }
    }
    if (uVar16 == 0) {
      ExceptionList = local_10;
      return;
    }
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    local_40 = *(undefined4 *)(in_ECX + 0x14);
    local_3c = 0x900000005;
    local_34 = 7;
    if (((*(int *)(in_ECX + 0x18) < 2) && (iVar5 = FUN_007e9020(2), iVar5 != 0)) &&
       (iVar5 = FUN_009bea80(0x38), iVar5 < 3)) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(in_ECX + 4) != 0x1c) {
      ExceptionList = local_10;
      return;
    }
    iVar17 = 0;
    iVar5 = *(int *)(in_ECX + 0x24);
    iVar11 = *(int *)(DAT_00c71678[0x60c0] + 0xc);
    param_5 = 3.4028235e+38;
    FUN_0041af60(&local_28,5,100,0xffffffff,0,0);
    iVar12 = (int)local_24;
    uVar4 = 0;
    local_8 = 1;
    if (local_1c != 0) {
      do {
        iVar13 = __RTDynamicCast(*(undefined4 *)(iVar12 + uVar4 * 4),0,
                                 &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                 &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor,0);
        if (((iVar13 != 0) && (*(int *)(iVar13 + 0x534) == -10)) &&
           (fVar19 = *(float *)(iVar13 + 0x33c) - ((float)(iVar5 % iVar11) * 40.0 + 40.0),
           fVar20 = *(float *)(iVar13 + 0x340) - ((float)(iVar5 / iVar11) * 40.0 + 120.0),
           fVar19 = fVar20 * fVar20 + fVar19 * fVar19, fVar19 < param_5)) {
          iVar17 = iVar13;
          param_5 = fVar19;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_1c);
      if (iVar17 != 0) {
        FUN_006e2570(0);
        *(undefined1 *)(iVar17 + 0x538) = 0;
        if (*(int *)(iVar17 + 0x2c) == 100) {
          *(undefined4 *)(iVar17 + 0x584) = 1;
        }
      }
    }
    FUN_0071eb30(0);
    if ((char)local_28 != '\0') {
      ExceptionList = local_10;
      return;
    }
    if (DAT_00c7de78 == 0) {
      puVar15 = &DAT_00c7f618;
    }
    else {
      puVar15 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if ((int)local_24 == 0) {
      ExceptionList = local_10;
      return;
    }
    uVar16 = *(uint *)((int)local_24 + -4);
    uVar4 = *puVar15;
    *puVar15 = *puVar15 - uVar16;
    puVar15[1] = puVar15[1] - (uint)(uVar4 < uVar16);
    free((uint *)((int)local_24 + -4));
    ExceptionList = local_10;
    return;
  }
  if (param_1[10] != 1) {
    if (param_1[10] != 3) {
      ExceptionList = local_10;
      return;
    }
    if (param_1[0xb] != 0x3e) {
      ExceptionList = local_10;
      return;
    }
  }
  if (uVar16 == 0) {
    ExceptionList = local_10;
    return;
  }
  if ((*(int *)(DAT_00c71678[0x60c0] + 8) != 0xd) && (*(uint *)(in_ECX + 8) < 100)) {
    ExceptionList = local_10;
    return;
  }
  if ((*(uint *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) >> 2 & 1) != 0) {
    ExceptionList = local_10;
    return;
  }
  iVar5 = FUN_006a89d0();
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x28) != 1)) {
    iVar5 = 0;
    iVar11 = 0;
  }
  else if ((*(int *)(iVar5 + 0x13c0) != 0x28) ||
          (iVar11 = *(int *)(iVar5 + 0x1e68), *(int *)(iVar5 + 0x1e68) == 0)) {
    iVar11 = iVar5;
  }
  local_28 = FUN_007e90f0();
  iVar12 = *(int *)(in_ECX + 0x18);
  local_1c = 0x13;
  *(int *)(in_ECX + 0x18) = iVar12 + 1;
  local_24 = 0x500000001;
  if (99 < *(uint *)(in_ECX + 8)) {
    fVar18 = (float10)FUN_007e9080();
    param_5 = (float)fVar18;
    if (param_5 < 0.15) {
      iVar5 = 6;
      uVar4 = local_28;
      do {
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar4 = uVar4 >> ((byte)local_24 & 0x1f) ^ uVar4;
        uVar4 = uVar4 << ((byte)((ulonglong)local_24 >> 0x20) & 0x1f) ^ uVar4;
        uVar4 = uVar4 >> ((byte)local_1c & 0x1f) ^ uVar4;
        param_3 = (float)(*(int *)(in_ECX + 0x24) % *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 +
                  40.0;
        param_4 = (float)(*(int *)(in_ECX + 0x24) / *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 +
                  120.0;
        uVar7 = FUN_00813520(local_30,&param_3,0,0,0,0);
        FUN_00428b20(5,0x14,uVar7,&DAT_00c7b640,0,1,uVar4);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
      ExceptionList = local_10;
      return;
    }
    if (0.48 <= param_5) {
      if (param_5 < 0.58) {
        iVar5 = 2;
        uVar4 = local_28;
        do {
          if (uVar4 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar4 = uVar4 >> ((byte)local_24 & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)((ulonglong)local_24 >> 0x20) & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)local_1c & 0x1f) ^ uVar4;
          param_3 = (float)(*(int *)(in_ECX + 0x24) % *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 +
                    40.0;
          param_4 = (float)(*(int *)(in_ECX + 0x24) / *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 +
                    120.0;
          uVar7 = FUN_00813520(local_30,&param_3,0,0,0,0);
          FUN_00428b20(5,10,uVar7,&DAT_00c7b640,0,6,uVar4);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
        ExceptionList = local_10;
        return;
      }
      if (param_5 < 0.63) {
        uVar7 = FUN_007e90f0();
        uVar8 = FUN_00709df0(&param_3);
        uVar9 = FUN_00813520(local_30,uVar8,0,0,0,0);
        uVar8 = 0;
        goto LAB_0070ab5f;
      }
      if ((param_5 < 0.65) && (iVar11 != 0)) {
        FUN_0075e320(8,3);
        *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
        ExceptionList = local_10;
        return;
      }
    }
    else if (iVar11 != 0) {
      FUN_009302e0(0x2b4,0,1);
      *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
      ExceptionList = local_10;
      return;
    }
    goto LAB_0070af38;
  }
  switch(iVar12) {
  case 0:
  case 1:
    if (((DAT_00c71678[0x60e7] & 0x10000U) != 0) &&
       (iVar5 = FUN_00417870(0), *(int *)(iVar5 + 0x1364) < 1)) {
      FUN_007e90f0();
      uVar7 = FUN_007e90f0();
      param_3 = 320.0;
      param_4 = 340.0;
      uVar8 = FUN_00813520(local_30,&param_3,0,0,0,0);
      FUN_00428b20(5,0x28,uVar8,&DAT_00c7b640,0,1,uVar7);
      *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
      ExceptionList = local_10;
      return;
    }
    iVar5 = FUN_007e9020(2);
    if (iVar5 == 0) {
      uVar7 = FUN_007e90f0();
      param_3 = 320.0;
      param_4 = 340.0;
      uVar8 = FUN_00813520(local_30,&param_3,0,0,0,0);
      FUN_00428b20(5,0x14,uVar8,&DAT_00c7b640,0,1,uVar7);
      *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
      ExceptionList = local_10;
      return;
    }
    break;
  case 2:
    iVar5 = FUN_007e9020(2);
    if (iVar5 == 0) {
      fVar19 = (float)DAT_00c71678[0x60bd] + 0.15;
      goto LAB_0070a7f1;
    }
    break;
  case 3:
    iVar5 = FUN_007e9020(2);
    if (iVar5 == 0) goto LAB_0070a846;
    break;
  case 4:
    iVar5 = FUN_007e9020(2);
    if (iVar5 != 0) {
      iVar5 = 3;
      uVar4 = local_28;
      do {
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar4 = uVar4 >> ((byte)local_24 & 0x1f) ^ uVar4;
        param_3 = 320.0;
        uVar4 = uVar4 << ((byte)((ulonglong)local_24 >> 0x20) & 0x1f) ^ uVar4;
        param_4 = 340.0;
        uVar4 = uVar4 >> ((byte)local_1c & 0x1f) ^ uVar4;
        uVar7 = FUN_00813520(local_30,&param_3,0,0,0,0);
        FUN_00428b20(5,0x14,uVar7,&DAT_00c7b640,0,1,uVar4);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
      ExceptionList = local_10;
      return;
    }
    fVar19 = (float)DAT_00c71678[0x60bd] + 0.5;
LAB_0070a7f1:
    iVar5 = DAT_00c7169c + 0x4a920;
    DAT_00c71678[0x60bd] = (int)fVar19;
    uVar7 = FUN_009586f0(iVar5,"#YOU_FEEL_BLESSED");
    FUN_009a36d0(uVar7);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
    ExceptionList = local_10;
    return;
  case 5:
    iVar11 = FUN_007e9020(3);
    if (iVar11 == 0) {
      FUN_007499a0(1,0);
      DAT_00c71678[0x60c6] = -1;
      FUN_007499a0(0,0);
      FUN_006fd7c0(0xffffffff,0xffffffff,3,iVar5,0xffffffff);
      *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
      ExceptionList = local_10;
      return;
    }
LAB_0070a846:
    uVar7 = FUN_007e90f0();
    param_3 = 320.0;
    param_4 = 340.0;
    uVar8 = FUN_00813520(local_30,&param_3,0,0,0,0);
    FUN_00428b20(5,0x32,uVar8,&DAT_00c7b640,0,0,uVar7);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
    ExceptionList = local_10;
    return;
  case 6:
    iVar5 = FUN_007e9020(3);
    if (iVar5 == 0) {
      uVar7 = FUN_007e90f0();
      uVar8 = FUN_007e90f0();
      uVar8 = FUN_00733610(4,uVar8,0,0,0);
      param_3 = 320.0;
      param_4 = 340.0;
      uVar9 = FUN_00813520(local_30,&param_3,0,0,0,0);
    }
    else {
      if ((((iVar5 != 2) || (DAT_00c71678[0x995a] < 1)) ||
          (cVar3 = FUN_00732d00(0x2a1,0), cVar3 == '\0')) || (6 < *DAT_00c71678)) {
        uVar7 = FUN_007e90f0();
        param_3 = 320.0;
        param_4 = 340.0;
        uVar8 = FUN_00813520(local_30,&param_3,0,0,0,0);
        FUN_00428b20(5,10,uVar8,&DAT_00c7b640,0,3,uVar7);
        *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
        ExceptionList = local_10;
        return;
      }
      uVar7 = FUN_007e90f0();
      param_3 = 320.0;
      param_4 = 340.0;
      uVar9 = FUN_00813520(local_30,&param_3,0,0,0,0);
      uVar8 = 0x2a1;
    }
LAB_0070ab5f:
    FUN_00428b20(5,100,uVar9,&DAT_00c7b640,0,uVar8,uVar7);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
    ExceptionList = local_10;
    return;
  case 7:
    *(undefined4 *)(DAT_00c71678[0x60c0] + 0x7230) = 0x23;
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
    ExceptionList = local_10;
    return;
  case 8:
    uVar7 = FUN_007e90f0();
    param_3 = 320.0;
    param_4 = 340.0;
    uVar8 = FUN_00813520(local_30,&param_3,0,0,0,0);
    uVar9 = 0x10f;
    goto LAB_0070ac10;
  case 9:
    iVar5 = FUN_007e9020(2);
    if (iVar5 != 0) {
      iVar5 = 0x1e;
      uVar4 = local_28;
      do {
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar4 = uVar4 >> ((byte)local_24 & 0x1f) ^ uVar4;
        param_3 = 320.0;
        uVar4 = uVar4 << ((byte)((ulonglong)local_24 >> 0x20) & 0x1f) ^ uVar4;
        param_4 = 340.0;
        uVar4 = uVar4 >> ((byte)local_1c & 0x1f) ^ uVar4;
        uVar7 = FUN_00813520(local_30,&param_3,0,0,0,0);
        FUN_00428b20(5,0x14,uVar7,&DAT_00c7b640,0,1,uVar4);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
      ExceptionList = local_10;
      return;
    }
    iVar5 = 7;
    uVar4 = local_28;
    do {
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar4 = uVar4 >> ((byte)local_24 & 0x1f) ^ uVar4;
      param_3 = 320.0;
      uVar4 = uVar4 << ((byte)((ulonglong)local_24 >> 0x20) & 0x1f) ^ uVar4;
      param_4 = 340.0;
      uVar4 = uVar4 >> ((byte)local_1c & 0x1f) ^ uVar4;
      uVar7 = FUN_00813520(local_30,&param_3,0,0,0,0);
      FUN_00428b20(5,10,uVar7,&DAT_00c7b640,0,3,uVar4);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
    ExceptionList = local_10;
    return;
  case 10:
    uVar7 = FUN_007e90f0();
    param_3 = 320.0;
    param_4 = 340.0;
    uVar8 = FUN_00813520(local_30,&param_3,0,0,0,0);
    uVar9 = 0x110;
LAB_0070ac10:
    piVar10 = (int *)FUN_00428b20(uVar9,0,uVar8,&DAT_00c7b640,0,0,uVar7);
    (**(code **)(*piVar10 + 0xc))();
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
    ExceptionList = local_10;
    return;
  default:
    iVar11 = FUN_007e9020(2);
    piVar10 = DAT_00c71678;
    if (((iVar11 == 0) && (DAT_00c71678[0x9a72] != 2)) && (DAT_00c71678[0x9a72] != 3)) {
      iVar12 = FUN_00706940();
      iVar11 = 0xc;
      if ((*(int *)(iVar12 + 0x40) != 0xc) &&
         (((piVar10[0x9961] != 0 || (piVar10[0x998c] != 0)) ||
          ((*(char *)(DAT_00c7169c + 0x18c) == '\0' &&
           ((*(int *)(DAT_00c7169c + 8) != 2 || (*(char *)((int)piVar10 + 0x26589) == '\0')))))))) {
        iVar11 = 0xb;
      }
      if (*(char *)(iVar12 + 0x7f) != '\0') {
        if (*(int *)(iVar12 + 0x80) == 1) break;
        if (*(int *)(iVar12 + 0x40) != 0) {
          iVar11 = *(int *)(iVar12 + 0x40);
        }
        if (*(int *)(iVar12 + 0x80) == 3) break;
      }
      if (10 < iVar11) {
        if ((*piVar10 == 0xb) && (piVar10[1] == 0)) {
          piVar10[0x60c6] = -1;
          FUN_006fd7c0(piVar10[0x60b4],0xffffffff,3,iVar5,0);
          *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
          ExceptionList = local_10;
          return;
        }
        FUN_006fdc10(0,2,0);
        FUN_007abe20("TeleportUp");
        param_5 = 3.01279e-43;
        FUN_00956780();
        FUN_0092dc30(param_5,0x3f800000,2,0,0x3f800000,0);
      }
    }
  }
LAB_0070af38:
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x2c);
  ExceptionList = local_10;
  return;
}

