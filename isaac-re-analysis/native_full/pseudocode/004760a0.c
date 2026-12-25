/* Static decompiler output; not original source. Address 0x004760a0 */

void FUN_004760a0(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int in_ECX;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60 [11];
  undefined4 local_34 [12];
  
  if (*(int *)(in_ECX + 0xb64) == 0) {
    uVar6 = *(uint *)(in_ECX + 0x2c);
    if (uVar6 < 0x1e) {
      if (uVar6 < 0x14) {
        if (uVar6 < 10) {
          FUN_0040a380("Walk0",0);
        }
        else {
          pcVar2 = "Walk2";
          if (uVar6 % 10 != 1) {
            pcVar2 = "Walk1";
          }
          FUN_0040a380(pcVar2,0);
          *(float *)(in_ECX + 0x380) = *(float *)(in_ECX + 0x380) / 3.0;
          *(float *)(in_ECX + 900) = *(float *)(in_ECX + 900) / 3.0;
        }
      }
      else {
        pcVar2 = "Walk3";
        *(float *)(in_ECX + 0x15c) = *(float *)(*(int *)(in_ECX + 0x330) + 0x24) * 0.8;
        if (uVar6 % 10 != 1) {
          pcVar2 = "Walk2";
        }
        FUN_0040a380(pcVar2,0);
        *(float *)(in_ECX + 0x380) = *(float *)(in_ECX + 0x380) * 0.25;
        *(float *)(in_ECX + 900) = *(float *)(in_ECX + 900) * 0.25;
      }
    }
    else {
      pcVar2 = "Walk4";
      if (uVar6 % 10 != 1) {
        pcVar2 = "Walk3";
      }
      *(float *)(in_ECX + 0x15c) = *(float *)(*(int *)(in_ECX + 0x330) + 0x24) * 0.6;
      FUN_0040a380(pcVar2,0);
      *(float *)(in_ECX + 0x380) = *(float *)(in_ECX + 0x380) / 5.0;
      *(float *)(in_ECX + 900) = *(float *)(in_ECX + 900) / 5.0;
    }
    *(undefined4 *)(in_ECX + 0x184) = 3;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    iVar3 = FUN_006eef60();
    fVar7 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar7 = fVar7 + fVar7;
    fVar8 = fVar7;
    FUN_0041d540();
    FUN_0041d520();
    puVar1 = (undefined4 *)(in_ECX + 0x1e4);
    *(float *)(in_ECX + 0x360) = fVar8;
    *(float *)(in_ECX + 0x364) = fVar7;
    if (*(uint *)(in_ECX + 0x2c) % 10 == 1) {
      if (puVar1 != local_60) {
        *puVar1 = 0x3f4ccccd;
        *(undefined4 *)(in_ECX + 0x1e8) = 0x3f400000;
        *(undefined4 *)(in_ECX + 0x1ec) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
        *(undefined8 *)(in_ECX + 0x204) = 0;
        *(undefined4 *)(in_ECX + 500) = 0x40066666;
        *(undefined4 *)(in_ECX + 0x1f8) = 0x3fd9999a;
        *(undefined4 *)(in_ECX + 0x1fc) = 0x40200000;
        *(undefined4 *)(in_ECX + 0x200) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x20c) = 0;
        return;
      }
    }
    else if (puVar1 != local_34) {
      *puVar1 = 0x3f666666;
      *(undefined4 *)(in_ECX + 0x1e8) = 0x3f666666;
      *(undefined4 *)(in_ECX + 0x1ec) = 0x3f666666;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined8 *)(in_ECX + 0x204) = 0;
      builtin_strncpy((char *)(in_ECX + 500),"fff?",4);
      builtin_strncpy((char *)(in_ECX + 0x1f8),"fff?",4);
      *(undefined4 *)(in_ECX + 0x1fc) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x200) = 0x3e99999a;
      *(undefined4 *)(in_ECX + 0x20c) = 0;
      return;
    }
  }
  else {
    if ((*(char *)(in_ECX + 0x173) != '\0') && (*(uint *)(in_ECX + 0x2c) < 0x1e)) {
      iVar3 = FUN_006eef60();
      fVar7 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
      fVar7 = fVar7 + fVar7;
      fVar8 = fVar7;
      FUN_0041d540();
      fVar8 = fVar8 * 10.0;
      FUN_0041d520();
      fVar7 = fVar7 * 10.0;
      uVar4 = FUN_007e90f0();
      local_68 = fVar8 + *(float *)(in_ECX + 0x33c);
      local_70 = fVar8 * 0.4;
      local_64 = fVar7 + *(float *)(in_ECX + 0x340);
      local_6c = fVar7 * 0.4;
      piVar5 = (int *)FUN_006fe410(*(undefined4 *)(in_ECX + 0x28),*(int *)(in_ECX + 0x2c) + 10,
                                   &local_68,&local_70,in_ECX,0,uVar4,0);
      piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
      piVar5[0x5b] = piVar5[0x5b];
      (**(code **)(*piVar5 + 0xc))();
      uVar4 = FUN_007e90f0();
      local_68 = fVar8 * -0.4;
      local_64 = fVar7 * -0.4;
      local_70 = *(float *)(in_ECX + 0x33c) - fVar8;
      local_6c = *(float *)(in_ECX + 0x340) - fVar7;
      piVar5 = (int *)FUN_006fe410(*(undefined4 *)(in_ECX + 0x28),*(int *)(in_ECX + 0x2c) + 10,
                                   &local_70,&local_68,in_ECX,0,uVar4,0);
      piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
      piVar5[0x5b] = piVar5[0x5b];
      (**(code **)(*piVar5 + 0xc))();
      if ((*(uint *)(in_ECX + 0x2c) % 10 == 1) &&
         (uVar6 = FUN_006eef60(), *(uint *)(in_ECX + 0x2c) / 10 < (uVar6 & 1) + 1)) {
        uVar4 = FUN_007e90f0();
        local_64 = -fVar8 * 0.4;
        local_70 = *(float *)(in_ECX + 0x33c) - fVar8;
        local_6c = *(float *)(in_ECX + 0x340) - fVar7;
        local_68 = fVar7 * 0.4;
        piVar5 = (int *)FUN_006fe410(*(undefined4 *)(in_ECX + 0x28),*(int *)(in_ECX + 0x2c) + 10,
                                     &local_70,&local_68,in_ECX,0,uVar4,0);
        piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
        piVar5[0x5b] = piVar5[0x5b];
        (**(code **)(*piVar5 + 0xc))();
      }
    }
    if ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) &&
       (*(float *)(in_ECX + 0x340) <= 320.0 && *(float *)(in_ECX + 0x340) != 320.0)) {
      *(undefined4 *)(in_ECX + 0x340) = 0x43a00000;
      fVar8 = *(float *)(in_ECX + 0x360) * 0.0 + *(float *)(in_ECX + 0x364);
      fVar8 = fVar8 + fVar8;
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) - fVar8;
      *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) - fVar8 * 0.0;
    }
    fVar8 = *(float *)(in_ECX + 0x36c) * 0.9;
    *(float *)(in_ECX + 0x36c) = fVar8;
    if ((*(uint *)(in_ECX + 0x168) & 0x200) != 0) {
      FUN_007e6300(0);
      return;
    }
    uVar6 = *(uint *)(in_ECX + 0x2c);
    if (uVar6 < 10) {
      fVar7 = 0.25;
    }
    else if ((uVar6 < 0x14) || (0x1d < uVar6)) {
      fVar7 = 0.35;
    }
    else {
      fVar7 = 0.45;
    }
    fVar10 = *(float *)(in_ECX + 0x360);
    fVar9 = fVar7 * DAT_00c37940;
    fVar7 = DAT_00c3793c * fVar7;
    if (fVar10 < 0.0) {
      fVar7 = -fVar7;
    }
    if (*(float *)(in_ECX + 0x364) <= 0.0 && *(float *)(in_ECX + 0x364) != 0.0) {
      fVar9 = -fVar9;
    }
    if (fVar8 != 0.0) {
      fVar10 = fVar10 + (*(float *)(in_ECX + 0x39c) * fVar7) / fVar8;
      *(float *)(in_ECX + 0x364) =
           (*(float *)(in_ECX + 0x39c) * fVar9) / fVar8 + *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x360) = fVar10;
    }
    *(bool *)(in_ECX + 0x148) = fVar10 < 0.0;
    if ((*(uint *)(in_ECX + 0x168) & 0x1000800) != 0) {
      iVar3 = FUN_006be840();
      fVar7 = -(*(float *)(iVar3 + 0x340) - *(float *)(in_ECX + 0x340));
      fVar10 = -(*(float *)(iVar3 + 0x33c) - *(float *)(in_ECX + 0x33c));
      fVar8 = fVar7 * fVar7 + fVar10 * fVar10;
      FUN_00435a50();
      if (0.0 < fVar8) {
        fVar9 = (120.0 - fVar8) * 0.02;
        if (fVar9 <= 0.0) {
          fVar9 = 0.0;
        }
        if (1.0 <= fVar9) {
          fVar9 = 1.0;
        }
        fVar7 = (fVar9 / fVar8) * fVar7;
        fVar10 = (fVar9 / fVar8) * fVar10;
      }
      fVar8 = *(float *)(in_ECX + 0x36c);
      if (fVar8 != 0.0) {
        *(float *)(in_ECX + 0x364) =
             (*(float *)(in_ECX + 0x39c) * fVar7) / fVar8 + *(float *)(in_ECX + 0x364);
        *(float *)(in_ECX + 0x360) =
             (*(float *)(in_ECX + 0x39c) * fVar10) / fVar8 + *(float *)(in_ECX + 0x360);
      }
    }
  }
  return;
}

