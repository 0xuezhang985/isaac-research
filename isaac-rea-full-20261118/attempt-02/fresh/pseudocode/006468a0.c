/* Static decompiler output; not original source. Address 0x006468a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006468a0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined1 local_94 [32];
  float local_74;
  char local_6c [4];
  int local_68;
  uint local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_3c [40];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af70dd;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x184) = 3;
  local_14 = uVar2;
  FUN_007706e0(0xf7,0);
  if (*(int *)(in_ECX + 0xd88) == 0) {
    iVar3 = *(int *)(in_ECX + 0x410);
    local_5c = *(float *)(in_ECX + 0x33c);
    local_54 = *(float *)(in_ECX + 0x340);
    local_4c = local_5c - *(float *)(iVar3 + 0x33c);
    local_50 = local_54 - *(float *)(iVar3 + 0x340);
    fVar8 = local_50 * local_50 + local_4c * local_4c;
    FUN_00435a50(uVar2);
    fVar9 = local_4c;
    if (0.0 < fVar8) {
      fVar9 = local_4c * (10.0 / fVar8);
      local_50 = local_50 * (10.0 / fVar8);
    }
    fVar10 = *(float *)(iVar3 + 0x33c) - local_5c;
    fVar8 = *(float *)(iVar3 + 0x340) - local_54;
    local_44 = *(float *)(iVar3 + 0x340) + local_50;
    fVar8 = fVar8 * fVar8 + fVar10 * fVar10;
    local_50 = *(float *)(iVar3 + 0x33c) + fVar9;
    FUN_00435a50(uVar2);
    local_4c = fVar8;
    if (((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0')) ||
       (*(char *)(in_ECX + 0x8c) == '\0')) {
      if (fVar8 <= 80.0) {
        if (fVar8 <= 40.0) {
          pcVar12 = "Idle";
        }
        else {
          pcVar12 = "IdleFast";
        }
      }
      else {
        pcVar12 = "IdleFaster";
      }
      FUN_0040a380(pcVar12,0);
    }
    if (10.0 < local_4c) {
      fVar9 = *(float *)(in_ECX + 0x39c);
      fVar8 = ((local_4c - 10.0) / local_4c) * 0.2;
      if (fVar9 == 1.0) {
        fVar9 = 0.8;
      }
      else {
        fVar9 = 0.8 / ((fVar9 + 0.8) - fVar9 * 0.8);
      }
      *(float *)(in_ECX + 0x360) =
           ((local_50 - *(float *)(in_ECX + 0x33c)) * fVar8 - *(float *)(in_ECX + 0x360)) *
           (1.0 - fVar9) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           ((local_44 - *(float *)(in_ECX + 0x340)) * fVar8 - *(float *)(in_ECX + 0x364)) *
           (1.0 - fVar9) + *(float *)(in_ECX + 0x364);
    }
    if (((*(int *)(*(int *)(in_ECX + 0x410) + 0x188) != 0) &&
        (*(int *)(*(int *)(in_ECX + 0x410) + 0x13bc) < 2)) &&
       ((cVar1 = FUN_007c3100(0,0,0), cVar1 == '\0' && (local_4c <= 100.0)))) {
      iVar3 = *(int *)(in_ECX + 0x410);
      local_48 = *(float *)(iVar3 + 0x360) * *(float *)(iVar3 + 0x36c) * *(float *)(iVar3 + 0x39c) +
                 *(float *)(iVar3 + 0x33c);
      local_44 = *(float *)(iVar3 + 0x364) * *(float *)(iVar3 + 0x36c) * *(float *)(iVar3 + 0x39c) +
                 *(float *)(iVar3 + 0x340);
      FUN_0041a790(local_6c,&local_48,(1 < *(int *)(DAT_00c71678 + 0x26614)) * '\x04' + '\n');
      local_8 = 0;
      iVar3 = *(int *)(in_ECX + 0x410);
      local_48 = *(float *)(iVar3 + 0x360) * *(float *)(iVar3 + 0x36c) * *(float *)(iVar3 + 0x39c);
      local_44 = *(float *)(iVar3 + 0x364) * *(float *)(iVar3 + 0x36c) * *(float *)(iVar3 + 0x39c);
      FUN_006a9ba0(local_94,&local_48);
      iVar3 = FUN_006eef60();
      uVar7 = 0;
      local_74 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10
                 * 10.0 + 10.0 + local_74;
      if (local_60 != 0) {
        do {
          iVar3 = *(int *)(local_68 + uVar7 * 4);
          uVar4 = FUN_006a9140();
          cVar1 = FUN_006a8fa0(uVar4);
          if (((cVar1 == '\0') && (*(char *)(iVar3 + 0x173) == '\0')) &&
             (*(int *)(iVar3 + 0x188) != 0)) {
            if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar3 + 0x28) != 1)) {
              iVar6 = *(int *)(iVar3 + 0x28);
              if ((((0x3dd < iVar6 - 10U) && (iVar6 != 9)) &&
                  ((*(int *)(DAT_00c71678 + 0x26614) < 2 || (iVar6 != 2)))) ||
                 ((iVar6 == 0x21 && (*(int *)(iVar3 + 0x2c) == 4)))) goto LAB_00646d6f;
            }
            else {
              iVar6 = 1;
            }
            if ((*(uint *)(iVar3 + 0x168) & 0x20000000) == 0) {
              if (iVar6 == 9) {
                if ((*(uint *)(iVar3 + 0x438) & 0x80000000) == 0) goto LAB_00646d01;
              }
              else if (0.0 < *(float *)(iVar3 + 0x388)) {
LAB_00646d01:
                local_48 = *(float *)(iVar3 + 0x39c) *
                           *(float *)(iVar3 + 0x36c) * *(float *)(iVar3 + 0x360);
                local_44 = *(float *)(iVar3 + 0x39c) *
                           *(float *)(iVar3 + 0x36c) * *(float *)(iVar3 + 0x364);
                FUN_006a9ba0(local_3c,&local_48);
                local_54 = 0.0;
                local_58 = 0;
                cVar1 = FUN_00945470(&local_58);
                if (cVar1 != '\0') {
                  FUN_0040a380(&DAT_00b1deb4,0);
                  iVar6 = *(int *)(in_ECX + 0x410);
                  local_44 = *(float *)(iVar6 + 0x340);
                  local_48 = *(float *)(iVar6 + 0x33c);
                  FUN_00704360(&local_48,0x42f00000,iVar6,0,1);
                  local_50 = 1.0;
                  cVar1 = FUN_00771550(0x86,0);
                  if (cVar1 != '\0') {
                    local_50 = 2.0;
                  }
                  uVar4 = FUN_006eef60();
                  iVar6 = FUN_00428b20(1000,0x22,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar4);
                  uVar11 = FUN_00435a80();
                  (*(code *)((ulonglong)uVar11 >> 0x20))((int)uVar11,0xffffffff,0xff,0,1);
                  fVar9 = local_50 * DAT_00c3793c;
                  *(float *)(iVar6 + 0xe8) = local_50 * DAT_00c37940;
                  *(float *)(iVar6 + 0xe4) = fVar9;
                  local_48 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar3 + 0x33c);
                  local_44 = *(float *)(in_ECX + 0x340) - *(float *)(iVar3 + 0x340);
                  puVar5 = (undefined4 *)FUN_00a10100(&local_58,0x41a00000);
                  *(undefined4 *)(in_ECX + 0x360) = *puVar5;
                  *(undefined4 *)(in_ECX + 0x364) = puVar5[1];
                  *(undefined4 *)(in_ECX + 0xd88) = 1;
                  *(undefined4 *)(in_ECX + 0xd4c) = 0x2d;
                  break;
                }
              }
            }
          }
LAB_00646d6f:
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_60);
      }
      local_8 = 0xffffffff;
      if (local_6c[0] == '\0') {
        local_8 = 1;
        FUN_00a648b0(0,0);
        local_8 = 0xffffffff;
      }
    }
    if (*(int *)(in_ECX + 0xd88) != 0) goto LAB_00646f6c;
    fVar9 = *(float *)(in_ECX + 0x36c) * 0.8;
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x7c);
    if ((iVar3 == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      FUN_0040a380(&DAT_00b607b4,0);
      iVar3 = *(int *)(in_ECX + 0x7c);
      if (iVar3 != 0) goto LAB_00647005;
      fVar9 = *(float *)(in_ECX + 0x36c);
    }
    else {
LAB_00647005:
      fVar9 = *(float *)(in_ECX + 0x36c);
      if (*(char *)(iVar3 + 0x34) != '\0') {
        *(float *)(in_ECX + 0x36c) = fVar9 * 0.8;
        if (((*(int *)(in_ECX + 0xd4c) < 1) ||
            (iVar3 = *(int *)(in_ECX + 0xd4c) +
                     ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)),
            *(int *)(in_ECX + 0xd4c) = iVar3, iVar3 < 1)) &&
           (fVar9 = *(float *)(in_ECX + 0x33c) - *(float *)(*(int *)(in_ECX + 0x410) + 0x33c),
           fVar8 = *(float *)(in_ECX + 0x340) - *(float *)(*(int *)(in_ECX + 0x410) + 0x340),
           fVar8 * fVar8 + fVar9 * fVar9 <= 2500.0)) {
          FUN_0040a380(&DAT_00b607ac,0);
          *(undefined4 *)(in_ECX + 0xd88) = 0;
        }
        goto LAB_00646f6c;
      }
    }
    fVar9 = fVar9 * 0.95;
  }
  *(float *)(in_ECX + 0x36c) = fVar9;
LAB_00646f6c:
  fVar9 = *(float *)(in_ECX + 0x360);
  *(bool *)(in_ECX + 0x148) = fVar9 < 0.0;
  fVar9 = *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) + fVar9 * fVar9;
  FUN_00435a50(uVar2);
  fVar9 = (fVar9 - 10.0) / 30.0;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  if (1.0 <= fVar9) {
    fVar9 = 1.0;
  }
  local_44 = fVar9;
  FUN_0060dc40();
  *(float *)(in_ECX + 0x388) = fVar9 * (local_44 * 25.0 + 0.0);
  ExceptionList = local_10;
  return;
}

