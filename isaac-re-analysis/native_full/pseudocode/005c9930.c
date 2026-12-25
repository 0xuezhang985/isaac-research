/* Static decompiler output; not original source. Address 0x005c9930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005c9930(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  code *pcVar9;
  code *pcVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_88 [3];
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  int local_68;
  float local_64;
  code *local_60;
  code *local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puStack_20 = &stack0xfffffffc;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00af5e50;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_68 = in_ECX;
  local_24 = uVar4;
  cVar3 = FUN_007706e0(0x3b,0);
  if (cVar3 == '\0') {
    ExceptionList = local_1c;
    return;
  }
  local_58 = (float)DAT_00c7169c;
  local_5c = (code *)FUN_0072fd10(param_1);
  if (param_1 < 0xbb) {
    if (param_1 == 0xba) {
LAB_005ca3b6:
      uVar6 = 0x7e;
LAB_005ca3bc:
      FUN_009302e0(uVar6,1,1);
      ExceptionList = local_1c;
      return;
    }
    switch(param_1) {
    case 0x22:
    case 0x3b:
    case 0x85:
      ExceptionList = local_1c;
      return;
    case 0x28:
    case 0x7e:
      local_54 = 0x21;
      FUN_00956780(uVar4);
      FUN_0092dc30(local_54,0x3f800000,2,0,0x3f800000,0);
      FUN_005b39d0((int)&local_58 + 2,0x23,1,0xffffffff,0);
      FUN_00703670(8);
      iVar8 = *(int *)(DAT_00c71678 + 0x18300);
      *(undefined4 *)(iVar8 + 0x7214) = 10;
      *(undefined4 *)(iVar8 + 0x7218) = 5;
      ExceptionList = local_1c;
      return;
    case 0x7f:
      FUN_00930390(0x81,1,2);
      ExceptionList = local_1c;
      return;
    case 0x87:
      FUN_00930390(0x7b,1,1);
      ExceptionList = local_1c;
      return;
    }
switchD_005c99c5_caseD_23:
    if (local_5c == (code *)0x0) {
      ExceptionList = local_1c;
      return;
    }
    if (*(int *)((int)local_5c + 0x74) < 1) {
      ExceptionList = local_1c;
      return;
    }
    if (*(int *)((int)local_5c + 0xac) != 0) {
      ExceptionList = local_1c;
      return;
    }
  }
  else if (param_1 < 0x22c) {
    if (param_1 == 0x22b) {
      local_54 = 0x89;
      FUN_00956780(uVar4);
      FUN_0092dc30(local_54,0x3f800000,2,0,0x3f800000,0);
      FUN_00703670(0xf);
      local_58 = 0.0;
      local_5c = *(code **)(DAT_00c71678 + 0x18300);
      iVar8 = DAT_00c71678;
      if (*(int *)((int)local_5c + 0x1264) == 0) {
        ExceptionList = local_1c;
        return;
      }
      do {
        piVar7 = *(int **)(*(int *)((int)local_5c + 0x125c) + (int)local_58 * 4);
        if ((*(int *)(iVar8 + 0x26614) < 2) || (piVar7[10] != 1)) {
          local_54 = piVar7[10];
          if (local_54 - 10 < 0x3de) goto LAB_005c9c18;
        }
        else {
          local_54 = 1;
LAB_005c9c18:
          if (((((piVar7[0x62] != 1) && (piVar7[0x62] != 0)) && ((char)piVar7[0xec] == '\0')) &&
              (*(char *)((int)piVar7 + 0x173) == '\0')) &&
             (((cVar3 = FUN_00417430(0x10,0), cVar3 == '\0' || (local_54 == 0x322)) ||
              (iVar8 = DAT_00c71678, local_54 == 0x362)))) {
            uVar4 = FUN_006eef60();
            if (uVar4 % 3 == 0) {
              if (in_ECX == 0) {
                uStack_4c = 0;
                uStack_48 = 0;
                uStack_44 = 0;
                local_40 = 0;
                uStack_3c = DAT_00c7b640;
                uStack_38 = DAT_00c7b644;
                uStack_34 = DAT_00c7b640;
                local_30 = DAT_00c7b644;
LAB_005c9d27:
                uVar4 = 0;
                if (in_ECX != 0) goto LAB_005c9d2d;
                uVar4 = 0;
LAB_005c9d48:
                local_54 = 0;
                if (in_ECX != 0) goto LAB_005c9d53;
LAB_005c9d6c:
                uStack_2c = 0;
              }
              else {
                uStack_4c = *(undefined4 *)(in_ECX + 0x28);
                uStack_3c = *(undefined4 *)(in_ECX + 0x33c);
                uStack_38 = *(undefined4 *)(in_ECX + 0x340);
                uStack_48 = *(undefined4 *)(in_ECX + 0x2c);
                uStack_44 = *(undefined4 *)(in_ECX + 0x34);
                local_40 = *(undefined4 *)(in_ECX + 0x38);
                uStack_34 = *(undefined4 *)(in_ECX + 0x360);
                local_30 = *(undefined4 *)(in_ECX + 0x364);
                if ((*(uint *)(in_ECX + 0x168) & 0x100) == 0) goto LAB_005c9d27;
                uVar4 = 1;
LAB_005c9d2d:
                if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) goto LAB_005c9d48;
                local_54 = 2;
LAB_005c9d53:
                if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) goto LAB_005c9d6c;
                uStack_2c = 4;
              }
              uStack_2c = uVar4 | local_54 | uStack_2c;
              FUN_006adf40(&uStack_4c,3,0);
            }
            local_60 = *(code **)(*piVar7 + 0x20);
            if (in_ECX == 0) {
              uStack_4c = 0;
              uStack_48 = 0;
              uStack_44 = 0;
              local_40 = 0;
              uStack_3c = DAT_00c7b640;
              uStack_38 = DAT_00c7b644;
              uStack_34 = DAT_00c7b640;
              local_30 = DAT_00c7b644;
LAB_005c9e39:
              local_54 = 0;
              if (in_ECX != 0) goto LAB_005c9e44;
              local_54 = 0;
LAB_005c9e62:
              uVar4 = 0;
              if (in_ECX != 0) goto LAB_005c9e68;
LAB_005c9e81:
              uVar5 = 0;
            }
            else {
              uStack_4c = *(undefined4 *)(in_ECX + 0x28);
              uStack_3c = *(undefined4 *)(in_ECX + 0x33c);
              uStack_38 = *(undefined4 *)(in_ECX + 0x340);
              uStack_48 = *(undefined4 *)(in_ECX + 0x2c);
              uStack_44 = *(undefined4 *)(in_ECX + 0x34);
              local_40 = *(undefined4 *)(in_ECX + 0x38);
              uStack_34 = *(undefined4 *)(in_ECX + 0x360);
              local_30 = *(undefined4 *)(in_ECX + 0x364);
              if ((*(uint *)(in_ECX + 0x168) & 0x100) == 0) goto LAB_005c9e39;
              local_54 = 1;
LAB_005c9e44:
              if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) goto LAB_005c9e62;
              uVar4 = 2;
LAB_005c9e68:
              if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) goto LAB_005c9e81;
              uVar5 = 4;
            }
            uStack_2c = uVar4 | uVar5 | local_54;
            (*local_60)(*(float *)(in_ECX + 0x157c) + *(float *)(in_ECX + 0x157c) + 15.0,0,0,
                        &uStack_4c,0x1e);
            iVar8 = DAT_00c71678;
          }
        }
        local_58 = (float)((int)local_58 + 1);
        if (*(uint *)((int)local_5c + 0x1264) <= (uint)local_58) {
          ExceptionList = local_1c;
          return;
        }
      } while( true );
    }
    if (param_1 == 0x11a) {
      local_54 = 0x1d7;
      FUN_00956780(uVar4);
      FUN_0092dc30(local_54,0x3f800000,2,0,0x3f800000,0);
      ExceptionList = local_1c;
      return;
    }
    if (param_1 != 0x122) {
      if (param_1 == 0x127) {
        iVar8 = FUN_007e9020(4);
        if (iVar8 != 0) {
          ExceptionList = local_1c;
          return;
        }
        local_54 = 0x112;
        FUN_00956780(uVar4);
        FUN_0092dc30(local_54,0x3f800000,2,0,0x3f800000,0);
        uVar6 = 0x22b;
        goto LAB_005ca3bc;
      }
      goto switchD_005c99c5_caseD_23;
    }
    if (param_2 < 1) {
      ExceptionList = local_1c;
      return;
    }
  }
  else {
    if (param_1 == 0x26f) goto LAB_005ca3b6;
    if (param_1 != 0x282) goto switchD_005c99c5_caseD_23;
    FUN_00930390(0x82,1,1);
    local_58 = (float)DAT_00c7169c;
  }
  if (param_2 == 0) {
    param_2 = 1;
    if (1 < *(int *)((int)local_5c + 200)) {
      param_2 = *(int *)((int)local_5c + 200);
    }
  }
  cVar3 = FUN_009305f0(0x22);
  if (cVar3 == '\0') {
    cVar3 = FUN_00930680(0x7b);
    local_54 = 0x22;
    if (cVar3 == '\0') goto LAB_005c9f70;
  }
  local_54 = 0x1d7;
LAB_005c9f70:
  FUN_00956780();
  FUN_0092dc30(local_54,0x3f800000,2,0,0x3f800000,0);
  if ((0x1ec < (int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) &
                    0xfffffffcU)) &&
     (iVar8 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1ec), iVar8 != 0)) {
    local_88[2] = *(undefined4 *)(iVar8 + 0x78);
    local_88[1] = 0;
    local_7c = 0;
    local_88[0] = iVar8;
    FUN_00930220(local_88,1,param_2);
  }
  if (param_2 < 4) {
    uVar6 = FUN_006eef60();
    piVar7 = (int *)FUN_00428b20(1000,0xf,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6);
    local_30 = 0;
    local_50 = 0x3e4ccccd;
    uStack_4c = 0x3e4ccccd;
    uStack_48 = 0x3e4ccccd;
    uStack_44 = 0x3f19999a;
    local_40 = 0x3f800000;
    uStack_3c = 0x3f800000;
    uStack_38 = 0x3f800000;
    uStack_34 = 0x3f800000;
    uStack_2c = 0;
    local_28 = 0;
    (**(code **)(*piVar7 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
    (**(code **)(*piVar7 + 0xc))();
  }
  else {
    local_50 = 0x3e4ccccd;
    uStack_4c = 0x3e4ccccd;
    uStack_48 = 0x3e4ccccd;
    uStack_44 = 0x3f19999a;
    local_30 = 0;
    local_40 = 0x3f800000;
    uStack_3c = 0x3f800000;
    uStack_38 = 0x3f800000;
    uStack_34 = 0x3f800000;
    uStack_2c = 0;
    local_28 = 0;
    FUN_006b6550(in_ECX + 0x33c,&local_50);
  }
  local_54 = 0;
  do {
    uVar4 = local_54;
    local_5c = (code *)((float)(int)local_54 * 0.7 * 0.25 + 0.3);
    local_58 = (float)local_5c * 0.0;
    iVar8 = FUN_006eef60();
    local_64 = (-10.0 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                        2.3283064e-10 * 6.0) * (float)local_5c;
    iVar8 = FUN_006eef60();
    pcVar9 = (code *)(((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                       2.3283064e-10 * 10.0 - 5.0) * 0.017453292);
    local_5c = pcVar9;
    FUN_0041d540();
    pcVar10 = local_5c;
    local_60 = pcVar9;
    FUN_0041d520();
    fVar13 = ((float)(int)uVar4 - 0.0) / 12.0;
    if (fVar13 <= 0.0) {
      fVar13 = 0.0;
    }
    if (1.0 <= fVar13) {
      fVar13 = 1.0;
    }
    local_6c = fVar13 * 1.4 + 0.6;
    local_70 = ((float)local_60 * local_58 - (float)pcVar10 * local_64) * local_6c;
    local_6c = ((float)local_60 * local_64 + (float)pcVar10 * local_58) * local_6c;
    local_78 = local_70 + local_70 + *(float *)(in_ECX + 0x33c);
    local_74 = local_6c + local_6c + *(float *)(in_ECX + 0x340);
    uVar6 = FUN_006eef60();
    local_64 = (float)FUN_00428b20(1000,0x3b,&local_78,&local_70,in_ECX,0,uVar6);
    uVar4 = DAT_00c798e4;
    iVar8 = FUN_0040b220(0);
    local_30 = 0;
    uStack_2c = 0;
    uVar6 = 1;
    local_28 = 0;
    if ((uVar4 & 4) == 0) {
      uVar6 = 6;
    }
    *(undefined4 *)(iVar8 + 0x78) = 0;
    *(undefined4 *)(iVar8 + 0x7c) = uVar6;
    *(undefined4 *)(iVar8 + 0x80) = 1;
    *(undefined4 *)(iVar8 + 0x84) = 1;
    *(undefined4 *)(iVar8 + 0x88) = 1;
    iVar8 = FUN_0040b220(0);
    if ((undefined4 *)(iVar8 + 0x48) != &local_50) {
      *(undefined4 *)(iVar8 + 0x48) = 0x40a00000;
      *(undefined4 *)(iVar8 + 0x4c) = 0x3f000000;
      *(undefined4 *)(iVar8 + 0x50) = 0x3e4ccccd;
      *(undefined4 *)(iVar8 + 0x54) = 0x3f800000;
      *(undefined4 *)(iVar8 + 0x58) = 0;
      *(undefined4 *)(iVar8 + 0x5c) = 0;
      *(undefined4 *)(iVar8 + 0x60) = 0;
      *(undefined4 *)(iVar8 + 100) = 0;
      *(ulonglong *)(iVar8 + 0x68) = CONCAT44(uStack_2c,local_30);
      *(undefined4 *)(iVar8 + 0x70) = local_28;
    }
    iVar8 = FUN_006eef60();
    fVar2 = local_64;
    *(float *)((int)local_64 + 0x474) =
         (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 * 10.0 +
         2.0;
    uVar4 = FUN_006eef60();
    iVar8 = uVar4 % 10 + 10;
    *(int *)((int)fVar2 + 0x45c) = iVar8;
    *(int *)((int)fVar2 + 0x460) = iVar8;
    iVar8 = FUN_006eef60();
    fVar11 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
             0.4 + 0.2;
    fVar12 = fVar11 * DAT_00c37940;
    fVar11 = fVar11 * DAT_00c3793c;
    fVar13 = *(float *)(local_68 + 0x14f4);
    fVar1 = *(float *)(local_68 + 0x14f0);
    *(undefined4 *)((int)fVar2 + 0x354) = 0xfffffda8;
    *(float *)((int)fVar2 + 0xe8) = fVar12 * fVar13;
    *(float *)((int)fVar2 + 0xe4) = fVar11 * fVar1;
    local_54 = local_54 + 1;
    in_ECX = local_68;
  } while ((int)local_54 < 5);
  ExceptionList = local_1c;
  return;
}

