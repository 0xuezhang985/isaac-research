/* Static decompiler output; not original source. Address 0x006d7520 */

void FUN_006d7520(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  int iVar7;
  void **ppvVar8;
  char cVar9;
  int iVar10;
  float *pfVar11;
  int *piVar12;
  uint uVar13;
  int in_ECX;
  uint uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  TypeDescriptor *pTVar22;
  undefined4 uVar23;
  TypeDescriptor *pTVar24;
  undefined4 uVar25;
  undefined1 *local_30;
  undefined1 *local_2c;
  float local_28;
  float local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afac9d;
  local_10 = ExceptionList;
  ppvVar8 = &local_10;
  if (param_1 == (float *)0x0) {
    if (*(int *)(in_ECX + 0x7c) == 0) {
      return;
    }
    ExceptionList = &local_10;
    param_1 = (float *)FUN_0040ace0("BloodGuide");
    ppvVar8 = ExceptionList;
    if (param_1 == (float *)0x0) {
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = ppvVar8;
  if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_006d7c3e;
  cVar9 = FUN_0040ae70("BloodStart");
  if ((cVar9 != '\0') &&
     ((*(int *)(in_ECX + 0x7c) == 0 ||
      ((cVar9 = FUN_0040ae70("BloodStop"), cVar9 == '\0' &&
       ((*(int *)(in_ECX + 0x7c) == 0 || (cVar9 = FUN_0040ae70("Explosion"), cVar9 == '\0')))))))) {
    if (((*(int *)(in_ECX + 0x28) == 0x390) && (*(int *)(in_ECX + 0x2c) == 10)) ||
       ((*(uint *)(*(int *)(in_ECX + 0x330) + 0x60) >> 0xd & 1) != 0)) {
      iVar10 = FUN_006ac760();
      if (iVar10 != 0) {
        FUN_00703670(5);
      }
      iVar10 = FUN_006ac760();
      if (iVar10 != 0) {
        pfVar11 = (float *)FUN_0067f070(&local_30);
        iVar10 = FUN_006eef60();
        local_20 = (int *)0x47;
        fVar18 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10;
        local_2c = (undefined1 *)((fVar18 * pfVar11[1] * param_1[5] * 4.0 + param_1[1]) / 0.65);
        local_30 = (undefined1 *)((fVar18 * *pfVar11 * param_1[4] * 4.0 + *param_1) / 0.65);
        local_1c = local_30;
        local_18 = local_2c;
        FUN_006eef60();
        local_28 = (float)local_1c + *(float *)(in_ECX + 0x33c);
        local_24 = (float)local_18 + *(float *)(in_ECX + 0x340);
        FUN_006b31b0(&local_20);
        FUN_006eef60();
        FUN_006d7cf0(&local_30,in_ECX + 0x1e4,&DAT_00c7b640);
        uVar25 = 0x3f800000;
        uVar23 = 0;
        uVar21 = 2;
        iVar10 = FUN_006eef60(2,0,0x3f800000);
        dVar17 = (double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)];
        uVar20 = 0x8d;
LAB_006d7a90:
        FUN_006d6ba0(uVar20,(float)dVar17 * 2.3283064e-10 * 0.2 + 0.5,uVar21,uVar23,uVar25);
      }
    }
    else {
      uVar13 = FUN_006eef60();
      if ((uVar13 & 1) == 0) {
        iVar10 = FUN_00708250();
        if (iVar10 < 1) {
          uVar20 = FUN_006eef60();
          uVar23 = 0;
          pTVar24 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar20 = FUN_00428b20(1000,0x11,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar20);
          local_20 = (int *)__RTDynamicCast(uVar20,uVar21,pTVar22,pTVar24,uVar23);
          pfVar11 = (float *)FUN_0067f070(&local_30);
          iVar10 = FUN_006eef60();
          piVar12 = local_20;
          fVar19 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10;
          fVar18 = pfVar11[1];
          fVar5 = *pfVar11;
          fVar1 = param_1[5];
          fVar2 = param_1[4];
          fVar3 = param_1[1];
          fVar4 = *param_1;
          local_20[0xd6] = 0x42480000;
          local_20[0x38] = (int)(fVar19 * fVar18 * fVar1 * 4.0 + fVar3);
          local_20[0x37] = (int)(fVar19 * fVar5 * fVar2 * 4.0 + fVar4);
          uVar13 = FUN_006eef60();
          piVar12[0x3b] = (int)(((float)(uVar13 & 3) + 0.0) * 90.0);
          uVar13 = FUN_006eef60();
          local_1c = &DAT_bf800000;
          local_18 = &DAT_bf800000;
          if ((uVar13 & 1) == 0) {
            local_1c = (undefined1 *)0x3f800000;
          }
          uVar13 = FUN_006eef60();
          if ((uVar13 & 1) == 0) {
            local_18 = (undefined1 *)0x3f800000;
          }
          iVar10 = FUN_006eef60();
          pcVar6 = *(code **)(*piVar12 + 0x3c);
          fVar18 = 1.0 - (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                         2.3283064e-10 * 0.4;
          piVar12[0x3a] = (int)(fVar18 * (float)local_1c);
          piVar12[0x39] = (int)(fVar18 * (float)local_18);
          (*pcVar6)(in_ECX + 0x1e4,0xffffffff,0xff,0,1);
          uVar25 = 0x3f800000;
          uVar23 = 0;
          uVar21 = 2;
          iVar10 = FUN_006eef60(2,0,0x3f800000);
          dVar17 = (double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)];
          uVar20 = 0x48;
          goto LAB_006d7a90;
        }
        local_20 = (int *)FUN_006b9450();
        pfVar11 = (float *)FUN_0067f070(&local_30);
        iVar10 = FUN_006eef60();
        piVar12 = local_20;
        fVar19 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10;
        fVar18 = pfVar11[1];
        fVar5 = *pfVar11;
        fVar1 = param_1[5];
        fVar2 = param_1[4];
        fVar3 = param_1[1];
        fVar4 = *param_1;
        local_20[0xd6] = 0x42480000;
        local_20[0x38] = (int)(fVar19 * fVar18 * fVar1 * 4.0 + fVar3);
        local_20[0x37] = (int)(fVar19 * fVar5 * fVar2 * 4.0 + fVar4);
        uVar13 = FUN_006eef60();
        if ((uVar13 & 1) == 0) {
          local_18 = (undefined1 *)0x3f800000;
        }
        else {
          local_18 = &DAT_bf800000;
        }
        iVar10 = FUN_006eef60();
        fVar18 = 1.0 - (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                       2.3283064e-10 * 0.4;
        piVar12[0x3a] = (int)fVar18;
        piVar12[0x39] = (int)(fVar18 * (float)local_18);
      }
    }
  }
  if (((*(int *)(in_ECX + 0x7c) != 0) && (cVar9 = FUN_0040add0("BloodStart"), cVar9 != '\0')) &&
     (*(int *)(in_ECX + 0x28) == 0x54)) {
    local_1c = (undefined1 *)0x4;
    do {
      uVar20 = FUN_006eef60();
      uVar23 = 0;
      pTVar24 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar21 = 0;
      uVar20 = FUN_00428b20(1000,0x2a,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar20);
      piVar12 = (int *)__RTDynamicCast(uVar20,uVar21,pTVar22,pTVar24,uVar23);
      FUN_004564b0(in_ECX);
      iVar10 = FUN_006eef60();
      fVar18 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      puVar15 = (undefined1 *)(fVar18 + fVar18);
      puVar16 = puVar15;
      FUN_0041d520();
      local_18 = puVar16;
      iVar10 = FUN_006eef60();
      local_20 = (int *)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                        2.3283064e-10);
      FUN_0041d540();
      fVar18 = param_1[5];
      fVar5 = param_1[1];
      piVar12[0x37] = (int)((float)puVar15 * (float)local_20 * param_1[4] * 3.8 + *param_1);
      piVar12[0x38] = (int)((float)local_20 * (float)local_18 * fVar18 * 3.8 + fVar5);
      uVar13 = FUN_006eef60();
      if ((uVar13 & 1) == 0) {
        iVar10 = 0x42480000;
      }
      else {
        iVar10 = -0x3db80000;
      }
      piVar12[0xd6] = iVar10;
      piVar12[0x117] = -1;
      piVar12[0x118] = -1;
      uVar13 = FUN_006eef60();
      if ((uVar13 & 1) == 0) {
        *(undefined1 *)(piVar12 + 0x52) = 1;
      }
      (**(code **)(*piVar12 + 0x3c))(in_ECX + 0x1e4,0xffffffff,0xff,0,1);
      local_1c = local_1c + -1;
    } while (local_1c != (undefined1 *)0x0);
  }
LAB_006d7c3e:
  if ((*(int *)(in_ECX + 0x7c) != 0) &&
     ((cVar9 = FUN_0040add0("BloodStop"), cVar9 != '\0' ||
      ((*(int *)(in_ECX + 0x7c) != 0 && (cVar9 = FUN_0040add0("Explosion"), cVar9 != '\0')))))) {
    iVar10 = *(int *)(DAT_00c71678 + 0x18300);
    iVar7 = *(int *)(iVar10 + 0x125c);
    local_30 = *(undefined1 **)(iVar10 + 0x1260);
    uVar13 = *(uint *)(iVar10 + 0x1264);
    uVar14 = 0;
    local_8 = 0;
    local_2c = (undefined1 *)uVar13;
    if (uVar13 != 0) {
      do {
        piVar12 = *(int **)(iVar7 + uVar14 * 4);
        if (((piVar12 != (int *)0x0) && (piVar12[10] == 1000)) &&
           ((piVar12[0xb] == 0x2a && (piVar12[0xef] == in_ECX)))) {
          (**(code **)(*piVar12 + 0x28))();
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar13);
    }
  }
  ExceptionList = local_10;
  return;
}

