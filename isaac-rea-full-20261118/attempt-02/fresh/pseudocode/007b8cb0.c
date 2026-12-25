/* Static decompiler output; not original source. Address 0x007b8cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007b8cb0(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  float in_ECX;
  undefined4 extraout_ECX;
  float fVar9;
  float fVar10;
  double dVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  undefined8 uVar14;
  undefined1 local_130 [112];
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_84;
  undefined4 uStack_80;
  int *piStack_7c;
  float fStack_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 *local_5c;
  float local_58;
  float local_54;
  float local_50;
  int *local_4c;
  float local_48;
  undefined1 *local_44;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00affd9d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (((*(int *)((int)in_ECX + 0x2c) == 0) && (*(char *)((int)in_ECX + 0x20a9) == '\0')) &&
     (local_64 = in_ECX, cVar3 = FUN_007db700(local_14), cVar3 == '\0')) {
    if (*(float *)((int)in_ECX + 0x1860) == 0.0) {
      local_54 = (*(float *)((int)in_ECX + 0x340) - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5;
      local_5c = (undefined4 *)(DAT_00bf941c * DAT_00bf93e8);
      local_44 = (undefined1 *)
                 (((*(float *)((int)in_ECX + 0x33c) - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) *
                  (float)local_5c + 0.5);
      dVar11 = floor((double)(float)local_44);
      fStack_78 = (float)dVar11 / (float)local_5c;
      local_44 = (undefined1 *)(local_54 * (float)local_5c + 0.5);
      dVar11 = floor((double)(float)local_44);
      local_44 = (undefined1 *)((float)dVar11 / (float)local_5c);
      local_5c = *(undefined4 **)(*(int *)(DAT_00c71678 + 0x18300) + 0x11fc);
      local_54 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1200);
      FUN_0041c770();
      local_8 = 0;
      pcVar1 = *(code **)(*local_4c + 0x2c);
      FUN_00aefca0();
      uVar4 = FUN_00aefca0();
      (*pcVar1)(&local_98,uVar4);
      local_8 = 0xffffffff;
      FUN_0041c710();
      in_ECX = local_64;
      local_5c = (undefined4 *)((int)local_64 + 0x1854);
      *(undefined4 *)((int)local_64 + 0x1860) = 0x3f800000;
      *local_5c = 0;
      *(undefined4 *)((int)local_64 + 0x1858) = 0;
      *(undefined4 *)((int)local_64 + 0x185c) = 0;
      *(undefined4 *)((int)local_64 + 0x1860) = 0x3f333333;
      *(float *)((int)local_64 + 0x1874) = local_98 * 0.9;
      *(float *)((int)local_64 + 0x187c) = local_90 * 0.9;
      *(float *)((int)local_64 + 0x1878) = local_94 * 0.9;
      FUN_004071f0();
    }
    else {
      local_5c = (undefined4 *)((int)in_ECX + 0x1854);
    }
    cVar3 = FUN_007b9940();
    if (cVar3 != '\0') {
      local_6c = *(float *)((int)in_ECX + 0x364);
      local_68 = (float)(*(uint *)((int)in_ECX + 0x360) ^ 0x80000000);
      pfVar5 = (float *)FUN_00a10030();
      local_54 = *pfVar5 + *pfVar5;
      fStack_78 = pfVar5[1] + pfVar5[1];
      cVar3 = FUN_007b9940();
      local_44 = &DAT_bf800000;
      puVar2 = (undefined4 *)((int)in_ECX + 0x1828);
      if (cVar3 != '\0') {
        local_54 = local_54 * -1.0;
        fStack_78 = fStack_78 * -1.0;
        puVar2 = local_5c;
      }
      local_5c = puVar2;
      local_6c = local_54 + *(float *)((int)in_ECX + 0x33c);
      local_68 = fStack_78 + *(float *)((int)in_ECX + 0x340);
      local_54 = DAT_00bf941c * DAT_00bf93e8;
      fStack_78 = (local_68 - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5;
      local_50 = ((local_6c - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * local_54 + 0.5;
      dVar11 = floor((double)local_50);
      local_48 = (float)dVar11 / local_54;
      local_50 = fStack_78 * local_54 + 0.5;
      dVar11 = floor((double)local_50);
      local_50 = (float)dVar11 / local_54;
      cVar3 = FUN_009305f0();
      if (cVar3 != '\0') {
        local_54 = 6.72623e-44;
        FUN_00956780();
        FUN_0092dc30(local_54,0x3f000000,1,0,0x3f800000,0);
        FUN_00703670();
        uVar4 = FUN_006eef60();
        local_58 = *(float *)((int)local_64 + 0x360) * 0.7;
        local_54 = *(float *)((int)local_64 + 0x364) * 0.7;
        pfVar5 = (float *)FUN_0067f070();
        iVar6 = FUN_006eef60();
        fVar10 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 20.0;
        piStack_7c = (int *)(local_6c + fVar10 * *pfVar5);
        fStack_78 = local_68 + fVar10 * pfVar5[1];
        piVar7 = (int *)FUN_00428b20(1000,0x3b,&piStack_7c,&local_58,0,0,uVar4);
        uVar8 = FUN_006eef60();
        if ((uVar8 & 1) == 0) {
          local_44 = (undefined1 *)0x3f800000;
        }
        iVar6 = FUN_006eef60();
        piVar7[0x11d] =
             (int)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 5.0 * (float)local_44);
        uVar8 = FUN_006eef60();
        iVar6 = uVar8 % 0xf + 0xf;
        piVar7[0x117] = iVar6;
        piVar7[0x118] = iVar6;
        (**(code **)(*piVar7 + 0xc))();
        in_ECX = local_64;
      }
      if (0.16000001 <
          *(float *)((int)in_ECX + 0x360) * *(float *)((int)in_ECX + 0x360) +
          *(float *)((int)in_ECX + 0x364) * *(float *)((int)in_ECX + 0x364)) {
        uVar4 = FUN_006eef60();
        uVar14 = 0xc5d5ac;
        pTVar13 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar12 = 0;
        uVar4 = FUN_00428b20(1000,7,&local_6c,&DAT_00c7b640,0,0,uVar4);
        piVar7 = (int *)__RTDynamicCast(uVar4,uVar12,pTVar13,uVar14);
        fVar10 = DAT_00c37940 * 0.1;
        piVar7[0x39] = (int)(DAT_00c3793c * 0.1);
        piVar7[0x3a] = (int)fVar10;
        (**(code **)(*piVar7 + 0x3c))(local_5c,0xffffffff,0xff,0,1);
        (**(code **)(*piVar7 + 0xc))();
      }
      local_54 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11fc);
      local_44 = *(undefined1 **)(*(int *)(DAT_00c71678 + 0x18300) + 0x1200);
      FUN_0041c770();
      local_8 = 1;
      (**(code **)(*piStack_7c + 0x2c))
                (&local_ac,(int)(local_48 - local_54),(int)(local_50 - (float)local_44));
      local_8 = 0xffffffff;
      FUN_0041c710();
      local_5c[3] = (0.7 - (float)local_5c[3]) * 0.3 + (float)local_5c[3];
      local_5c[8] = (local_ac * 0.9 - (float)local_5c[8]) * 0.5 + (float)local_5c[8];
      local_5c[10] = (local_a4 * 0.9 - (float)local_5c[10]) * 0.5 + (float)local_5c[10];
      local_5c[9] = (local_a8 * 0.9 - (float)local_5c[9]) * 0.5 + (float)local_5c[9];
      if (0.0 < *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7240)) {
        fVar10 = *(float *)((int)in_ECX + 0x364);
        fVar9 = *(float *)((int)in_ECX + 0x360);
        if (1.0 < fVar9 * fVar9 + fVar10 * fVar10) {
          local_5c = (undefined4 *)(fVar10 + local_68);
          local_60 = local_6c + fVar9;
          uVar4 = FUN_006eef60();
          piVar7 = (int *)FUN_00428b20(1000,99,&local_60,&DAT_00c7b640,in_ECX,0,uVar4);
          piVar7[0xd8] = *(int *)((int)in_ECX + 0x360);
          piVar7[0xd9] = *(int *)((int)in_ECX + 0x364);
          (**(code **)(*piVar7 + 0xc))();
          uVar8 = FUN_006eef60();
          for (local_44 = (undefined1 *)(uVar8 % 5 + 3); local_44 != (undefined1 *)0x0;
              local_44 = (undefined1 *)((int)local_44 + -1)) {
            uVar4 = FUN_006eef60();
            iVar6 = FUN_006eef60();
            local_50 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                       2.3283064e-10;
            local_64 = local_50 * *(float *)((int)in_ECX + 0x364);
            local_50 = local_50 * *(float *)((int)in_ECX + 0x360);
            iVar6 = FUN_006eef60();
            fVar9 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                    2.3283064e-10 * 3.14;
            fVar9 = fVar9 + fVar9;
            local_48 = fVar9;
            FUN_0041d520();
            fVar10 = local_48;
            local_54 = fVar9;
            FUN_0041d540();
            local_74 = fVar10 + local_50;
            local_70 = local_54 + local_64;
            piVar7 = (int *)FUN_00428b20(1000,99,&local_60,&local_74,in_ECX,1,uVar4);
            (**(code **)(*piVar7 + 0xc))();
          }
        }
      }
      if ((*(char *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1be8) != '\0') &&
         (0.16000001 <
          *(float *)((int)in_ECX + 0x360) * *(float *)((int)in_ECX + 0x360) +
          *(float *)((int)in_ECX + 0x364) * *(float *)((int)in_ECX + 0x364))) {
        FUN_00683680();
        DAT_00c798e4 = DAT_00c798e4 & 0xfffffffd;
        FUN_0041c770();
        local_8 = 2;
        FUN_00a18300(local_74,0);
        local_8 = 0xffffffff;
        FUN_0041c710();
        uVar4 = DAT_00c79910;
        local_84 = DAT_00c79900;
        uStack_80 = DAT_00c79904;
        piStack_7c = DAT_00c79908;
        fStack_78 = (float)DAT_00c7990c;
        DAT_00c79910 = 7;
        DAT_00c79900 = 0;
        DAT_00c79904 = 0;
        DAT_00c79908 = (int *)0x7;
        DAT_00c7990c = 0;
        local_44 = (undefined1 *)((DAT_00c78edc - 182.0) * 0.5);
        local_50 = (DAT_00c78dc4 - 338.0) * 0.5;
        local_5c = (undefined4 *)(DAT_00bf941c * DAT_00bf93e8);
        local_48 = (local_50 - 52.0) * (float)local_5c + 0.5;
        dVar11 = floor((double)local_48);
        local_54 = (float)dVar11 / (float)local_5c;
        local_48 = ((float)local_44 - 52.0) * (float)local_5c + 0.5;
        dVar11 = floor((double)local_48);
        local_64 = (float)dVar11 / (float)local_5c;
        local_48 = ((local_6c - 60.0) * 0.65 + local_50) * (float)local_5c + 0.5;
        dVar11 = floor((double)local_48);
        local_50 = (float)dVar11 / (float)local_5c;
        local_48 = ((local_68 - 140.0) * 0.65 + (float)local_44) * (float)local_5c + 0.5;
        dVar11 = floor((double)local_48);
        local_48 = (float)dVar11;
        fVar10 = local_48 / (float)local_5c;
        FUN_00a0f550();
        pfVar5 = &local_74;
        local_74 = 20.0;
        local_70 = 20.0;
        local_4c = (int *)((local_50 - local_54) - 10.0);
        local_48 = (fVar10 - local_64) - 10.0;
        FUN_00a10e70(&local_4c,pfVar5,extraout_ECX);
        FUN_00682260();
        uVar14 = CONCAT44(0x7b9800,pfVar5);
        FUN_00407170();
        FUN_0040c550(&DAT_00c79844);
        FUN_00683060(1,uVar14);
        local_b0 = 0;
        local_c0 = 0x3f800000;
        uStack_bc = 0x3f800000;
        uStack_b8 = 0x3f800000;
        uStack_b4 = 0x3e75c28f;
        (**(code **)(*DAT_00c79844 + 0x1c))(local_130,&local_c0);
        FUN_00a19180();
        FUN_006836c0();
        DAT_00c79900 = local_84;
        DAT_00c79904 = uStack_80;
        DAT_00c79908 = piStack_7c;
        DAT_00c7990c = fStack_78;
        DAT_00c79910 = uVar4;
        FUN_00a14050();
      }
    }
  }
  ExceptionList = local_10;
  return;
}

