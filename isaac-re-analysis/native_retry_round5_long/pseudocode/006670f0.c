/* Supplementary 90-second decompile; original bytes unchanged. */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006670f0(int *param_1)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  undefined1 *puVar5;
  char cVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  float *pfVar13;
  int *piVar14;
  int iVar15;
  char *_Str1;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  float10 fVar21;
  float10 fVar22;
  float in_XMM0_Da;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  char *_Str2;
  size_t _MaxCount;
  int local_1580;
  int iStack_157c;
  int iStack_1578;
  int iStack_1574;
  float local_93c;
  int local_920;
  float local_910;
  int local_8fc;
  uint local_8f8;
  float local_8f4;
  uint local_8ec;
  float local_8dc;
  float local_8d8;
  int local_8c8;
  float local_8c0;
  undefined1 *local_8b4;
  float local_8b0;
  uint local_8ac;
  float local_8a0;
  int *local_89c;
  float local_898;
  float local_894;
  int local_890;
  int local_88c;
  float local_888;
  undefined1 local_17c [132];
  int local_f8;
  float local_b0;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af78c4;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  bVar19 = false;
  puVar5 = &stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x46a) != '\0') {
    FUN_00666d40();
    *(undefined1 *)((int)param_1 + 0x46a) = 0;
    puVar5 = puStack_20;
  }
  puStack_20 = puVar5;
  piVar8 = (int *)FUN_00417170();
  if ((((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) &&
      ((*(byte *)(param_1 + 0xc) & 4) != 0)) && (param_1[0xef] == 0)) goto LAB_006684e5;
  piVar10 = (int *)param_1[0xf2];
  piVar8 = param_1;
  while (piVar14 = piVar10, piVar14 != (int *)0x0) {
    piVar8 = piVar14;
    piVar10 = (int *)piVar14[0xf2];
  }
  if (piVar8[10] != 1) {
    piVar8 = (int *)0x0;
  }
  FUN_007ea3e0();
  iVar9 = DAT_00c71678;
  fVar30 = DAT_00baa380;
  param_1[0xe7] = (int)in_XMM0_Da;
  if (0 < *(int *)(*(int *)(iVar9 + 0x18300) + 0x722c)) {
    param_1[0xe7] = (int)(in_XMM0_Da * fVar30);
  }
  if (0 < param_1[0x1ff]) {
    iVar9 = param_1[0x1ff] + -1;
    param_1[0x1ff] = iVar9;
    if (iVar9 != 0) {
      iVar9 = param_1[0xef];
      if (iVar9 != 0) {
        fVar30 = *(float *)(iVar9 + 0x340);
        param_1[0xcf] = (int)(*(float *)(iVar9 + 0x33c) + (float)param_1[0x200]);
        param_1[0xd0] = (int)(fVar30 + (float)param_1[0x201]);
      }
      param_1[0xd8] = (int)DAT_00c7b640;
      param_1[0xd9] = (int)DAT_00c7b644;
      if ((param_1[0x1ff] / 0xf & 1U) == 0) {
        fVar30 = (float)param_1[0x104] + DAT_00baa2d0;
      }
      else {
        fVar30 = (float)param_1[0x104] - DAT_00baa2d0;
      }
      param_1[0x104] = (int)fVar30;
      FUN_00675fc0();
      FUN_006ae820();
      ExceptionList = local_1c;
      return;
    }
    param_1[0xd8] = param_1[0x202];
    param_1[0xd9] = param_1[0x203];
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  fVar25 = DAT_00baa6fc;
  if ((cVar6 != '\0') && (piVar8 != (int *)0x0)) {
    FUN_004361c0();
    cVar6 = FUN_009305f0();
    if (cVar6 != '\0') {
      FUN_00592200();
      FUN_005cd430();
      FUN_00435bf0();
      (**(code **)(*param_1 + 0x40))();
      FUN_00444c60();
      param_1[0x11d] = 0x40;
    }
  }
  FUN_00407480();
  cVar6 = FUN_007ea190();
  fVar29 = DAT_00baa304;
  if (((cVar6 != '\0') && (DAT_00baada4 <= (float)param_1[0x104])) &&
     ((float)param_1[0x208] * DAT_00baa304 < (float)param_1[0xe9])) {
    FUN_00417170();
    cVar6 = FUN_00592230();
    if (cVar6 != '\0') {
      FUN_00444c60();
      param_1[0x11d] = 0x40;
    }
  }
  if ((param_1[0xb] == 0xd) || (param_1[0xb] == 0x17)) {
    FUN_0042a340();
    cVar6 = FUN_00456750();
    if (cVar6 != '\0') {
      FUN_00592200();
      FUN_005cd430();
    }
  }
  fVar4 = DAT_00baa454;
  local_8dc = DAT_00baa454;
  FUN_00417170();
  cVar6 = FUN_004171b0();
  fVar31 = DAT_00baa2d0;
  if (cVar6 == '\0') {
    if (0 < param_1[0x10e]) {
      if (param_1[0xef] != 0) {
        iVar9 = FUN_00417260();
        if (iVar9 != 1) {
          iVar9 = FUN_00417260();
          if (iVar9 != 3) goto LAB_0066757c;
          FUN_00435de0();
          FUN_004361f0();
        }
        iVar9 = FUN_00499da0();
        if ((iVar9 != 0) && (iVar9 = FUN_004316d0(), iVar9 == -1)) {
          param_1[0x10e] = 1;
        }
      }
LAB_0066757c:
      piVar10 = param_1 + 0x10e;
      *piVar10 = *piVar10 + -1;
      iVar9 = param_1[0x10e];
      if (*piVar10 == 0) {
        FUN_00a10450();
        FUN_007dd3b0();
        iVar9 = param_1[0x10e];
      }
      if ((iVar9 / 0xf & 1U) == 0) {
        fVar28 = (float)param_1[0x104] + fVar31;
      }
      else {
        fVar28 = (float)param_1[0x104] - fVar31;
      }
      param_1[0x104] = (int)fVar28;
      FUN_00675fc0();
    }
  }
  else {
    param_1[0x10e] = 0x5a;
    FUN_00592200();
    FUN_005cd430();
    FUN_007dd3b0();
    FUN_007dd3b0();
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  fVar1 = DAT_00baa854;
  fVar28 = DAT_00baa280;
  if (cVar6 != '\0') {
    bVar20 = *(char *)((int)param_1 + 0x173) != '\0';
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') {
      cVar6 = FUN_006ac710();
      bVar20 = cVar6 != '\0' || bVar20;
    }
    if (*(char *)((int)param_1 + 0x173) != '\0') {
      FUN_00417170();
      cVar6 = FUN_004171b0();
      if ((cVar6 != '\0') || (param_1[0xb] == 4)) goto LAB_006677ce;
    }
    if (bVar20) {
      FUN_00407480();
      FUN_00436090();
      FUN_007dd3b0();
      FUN_006eef60();
      FUN_00428b20();
      piVar10 = (int *)__RTDynamicCast();
      FUN_00a104e0();
      FUN_00557cd0();
      FUN_00a104e0();
      FUN_0042d9b0();
      (**(code **)(*piVar10 + 0xc))();
    }
  }
LAB_006677ce:
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 != '\0') && (*(char *)((int)param_1 + 0x173) != '\0')) {
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if ((cVar6 == '\0') && (param_1[0xb] != 4)) {
      FUN_00407480();
      FUN_00436090();
      FUN_007dd3b0();
      FUN_006eef60();
      FUN_00428b20();
      piVar10 = (int *)__RTDynamicCast();
      FUN_00a104e0();
      FUN_00557cd0();
      FUN_00a104e0();
      FUN_0042d9b0();
      (**(code **)(*piVar10 + 0xc))();
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  fVar27 = DAT_00baa1f8;
  local_894 = 0.0;
  if (cVar6 != '\0') {
    bVar20 = false;
    if (param_1[0x123] == 0) {
      local_8a0 = 0.0;
      local_8b0 = DAT_00baac88;
      FUN_00407480();
      FUN_00428a60();
      FUN_0041a790();
      local_14 = 0;
      local_898 = 0.0;
      iVar9 = FUN_004176f0();
      if (iVar9 != 0) {
        do {
          puVar11 = (undefined4 *)FUN_00417620();
          if ((int *)*puVar11 != param_1) {
            FUN_00417620();
            iVar9 = FUN_00417260();
            if (iVar9 == 2) {
              FUN_00417620();
              iVar9 = __RTDynamicCast();
              FUN_00417290();
              fVar21 = (float10)FUN_00a0ff90();
              if ((float)fVar21 < local_8b0) {
                local_8b0 = (float)fVar21;
                local_8a0 = (float)iVar9;
              }
            }
          }
          local_898 = (float)((int)local_898 + 1);
          uVar12 = FUN_004176f0();
        } while ((uint)local_898 < uVar12);
        if (((local_8a0 != 0.0) && (*(int **)((int)local_8a0 + 0x48c) != param_1)) &&
           (piVar8 != (int *)0x0)) {
          FUN_00417290();
          FUN_00417310();
          FUN_00a10420();
          FUN_00a10420();
          FUN_00a10420();
          FUN_00a10480();
          if (param_1[0x122] == 0) {
            FUN_00a0fe90();
            FUN_00a10390();
            piVar10 = (int *)FUN_0096f310();
            if (piVar10 == (int *)0x0) {
              FUN_00592200();
              FUN_005cd430();
              bVar20 = false;
              FUN_006b5b50();
              goto LAB_00667cb7;
            }
            FUN_0067f010();
            FUN_007bf6c0();
            (**(code **)(*piVar10 + 0x40))();
            FUN_0097fe50();
            FUN_00435cd0();
            FUN_00456830();
            FUN_00447720();
            FUN_006a92a0();
            FUN_00435f70();
            FUN_006b5b50();
            bVar20 = true;
          }
          FUN_006b5b50();
        }
      }
LAB_00667cb7:
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    piVar10 = param_1 + 0x123;
    if ((param_1[0x122] != 0) &&
       (((*(char *)((int)param_1 + 0x173) != '\0' || (*piVar10 == 0)) ||
        (cVar6 = FUN_00417470(), cVar6 != '\0')))) {
      (**(code **)(*(int *)param_1[0x122] + 0x28))();
      FUN_006b5b50();
      FUN_006b5b50();
    }
    if ((((*(char *)((int)param_1 + 0x173) != '\0') ||
         ((*piVar10 != 0 && (cVar6 = FUN_00417470(), cVar6 != '\0')))) || (*piVar10 == 0)) &&
       ((int *)param_1[0x122] != (int *)0x0)) {
      (**(code **)(*(int *)param_1[0x122] + 0x28))();
    }
    if ((param_1[0x122] != 0) && (*piVar10 != 0)) {
      FUN_00417290();
      FUN_00417310();
      FUN_00a10420();
      FUN_00a10420();
      FUN_00a10420();
      FUN_00a10480();
      fVar21 = (float10)FUN_00a0fea0();
      piVar10 = (int *)__RTDynamicCast();
      FUN_00a10390();
      FUN_0096ce90();
      FUN_00435f30();
      FUN_00435f20();
      FUN_00a10420();
      FUN_00a10420();
      FUN_00417310();
      FUN_00a10480();
      FUN_004288f0();
      if (DAT_00baab28 < (float)fVar21) {
        (**(code **)(*piVar10 + 0x28))();
      }
      if (bVar20) {
        (**(code **)(*piVar10 + 0xc))();
      }
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 == '\0') {
    if ((int *)param_1[0x124] == (int *)0x0) goto LAB_00668237;
    *(undefined1 *)((int)param_1 + 0x171) = 1;
    param_1[0x62] = 4;
    (**(code **)(*(int *)param_1[0x124] + 0x28))();
LAB_00668224:
    FUN_006b5b50();
  }
  else if (param_1[0x124] == 0) {
    if (piVar8 == (int *)0x0) {
      FUN_00417870();
    }
    FUN_00a104b0();
    FUN_00a0fe90();
    FUN_00a10390();
    piVar10 = (int *)FUN_0096f310();
    if (piVar10 == (int *)0x0) {
      FUN_00592200();
      FUN_005cd430();
      *(undefined1 *)((int)param_1 + 0x171) = 1;
      param_1[0x62] = 4;
    }
    else {
      FUN_006a92a0();
      FUN_00435f30();
      (**(code **)(*piVar10 + 0x40))();
      pcVar2 = *(code **)(*piVar10 + 0x3c);
      FUN_00505b60();
      (*pcVar2)();
      FUN_00435c20();
      FUN_00435c20();
      FUN_00435c20();
      FUN_00435c20();
      FUN_00592200();
      FUN_004177c0();
      FUN_00417170();
      FUN_00456830();
      FUN_004aaed0();
      FUN_005cd590();
      FUN_005cd5a0();
      FUN_00a10390();
      FUN_0096ce90();
      (**(code **)(*piVar10 + 0xc))();
      FUN_006b5b50();
      *(undefined1 *)((int)param_1 + 0x171) = 0;
      FUN_00417170();
      cVar6 = FUN_00592230();
      if (cVar6 != '\0') {
        param_1[0x62] = 0;
      }
LAB_00668180:
      FUN_00a10390();
      FUN_0085e360();
      FUN_006828b0();
      FUN_0096ce90();
      if (*(char *)((int)param_1 + 0x173) != '\0') {
        iVar9 = FUN_00579760();
        if (10 < iVar9) {
          FUN_00435f20();
        }
        FUN_00428910();
        goto LAB_00668224;
      }
      FUN_00435f20();
    }
  }
  else {
    iVar9 = __RTDynamicCast();
    if (iVar9 != 0) goto LAB_00668180;
  }
LAB_00668237:
  fVar32 = (float)param_1[0x105];
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') {
      FUN_0067a720();
      fVar32 = DAT_00baa708 / fVar32;
      iVar9 = FUN_006a9c10();
      fVar23 = (float)(iVar9 + -1) * fVar32;
      FUN_00417160();
      iVar9 = FUN_006a9c10();
      fVar24 = (float)iVar9 * fVar32;
      FUN_00417160();
      FUN_0041d510();
      param_1[0xd4] = (int)(fVar24 * (float)param_1[0x104]);
      FUN_0041d510();
      iVar9 = FUN_006a9c10();
      fVar32 = (float)iVar9 * fVar32;
      FUN_00417160();
      if (fVar32 * fVar23 < 0.0) {
        param_1[0x11d] = 4;
        *(undefined1 *)((int)param_1 + 0x173) = 1;
        FUN_00676be0();
      }
    }
  }
  fVar24 = DAT_00baadec;
  fVar23 = DAT_00baadc0;
  fVar32 = DAT_00baa1d4;
  local_8b0 = DAT_00baadf8;
  piVar10 = (int *)DAT_00baadf8;
  if ((*(char *)((int)param_1 + 0x173) == '\0') || (param_1[0xb] == 9)) goto LAB_0066a370;
  if (param_1[0xb] == 0x28) {
    FUN_004f88a0();
    FUN_00417430();
    FUN_0070c000();
    if ((((param_1[0xf2] != 0) && (cVar6 = FUN_004173b0(), cVar6 != '\0')) &&
        (iVar9 = FUN_00499da0(), iVar9 != 0)) && (cVar6 = FUN_007706e0(), cVar6 != '\0')) {
      iVar9 = FUN_0067f010();
      iVar9 = iVar9 + 1;
      if (0 < iVar9) {
        do {
          piVar8 = (int *)FUN_005c93b0();
          if (piVar8 != (int *)0x0) {
            FUN_00435d60();
            (**(code **)(*piVar8 + 0xc))();
          }
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
LAB_006684e5:
    (**(code **)(*param_1 + 0x28))();
    ExceptionList = local_1c;
    return;
  }
  bVar20 = false;
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 != '\0') && (param_1[0x11d] == 4)) {
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 == '\0') {
      FUN_00435c20();
      FUN_00435c20();
      FUN_00417170();
      cVar6 = FUN_004171b0();
      fVar26 = fVar23;
      if (cVar6 != '\0') {
        fVar26 = fVar24;
      }
      fVar24 = (float)param_1[0x105];
      if ((fVar26 < fVar24) && (*(short *)((int)param_1 + 0x46e) == 0)) {
        param_1[0x105] = (int)fVar26;
        fVar24 = fVar26;
      }
      if (fVar26 < fVar24) goto LAB_0066863a;
    }
    *(short *)((int)param_1 + 0x46e) = *(short *)((int)param_1 + 0x46e) + 1;
    *(undefined1 *)((int)param_1 + 0x173) = 0;
    bVar20 = true;
    FUN_0067d430();
  }
LAB_0066863a:
  local_910 = 1.0;
  iVar9 = param_1[0xb];
  local_8c8 = 0;
  local_88c = 0;
  local_8a0 = fVar4;
  piVar10 = (int *)fVar4;
  switch(iVar9) {
  case 0:
  case 3:
  case 5:
  case 6:
  case 7:
  case 10:
  case 0xb:
  case 0xe:
  case 0x10:
  case 0x13:
  case 0x15:
  case 0x18:
  case 0x1a:
  case 0x1b:
  case 0x1f:
  case 0x24:
  case 0x29:
  case 0x2d:
  case 0x30:
    if (fVar28 <= (float)param_1[0x108]) {
      if (DAT_00baa3a4 <= (float)param_1[0x108]) {
        if ((float)param_1[0x104] <= DAT_00baada0) {
          local_88c = 0x96;
          local_8c8 = 0xc;
        }
        else {
          local_88c = 0x102;
          local_8c8 = 0xd;
        }
      }
      else {
        local_88c = 0x102;
        local_8c8 = 0x4f;
        piVar10 = (int *)DAT_00baa3c4;
      }
    }
    else {
      local_88c = 0x102;
      local_8c8 = 0x50;
      piVar10 = (int *)DAT_00baa354;
    }
    break;
  case 1:
  case 0xc:
  case 0xf:
  case 0x11:
  case 0x19:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x25:
  case 0x26:
  case 0x27:
    local_8c8 = 0xb;
    local_88c = 0x96;
    break;
  case 2:
  case 0x1e:
    FUN_00407410();
    FUN_004071c0();
    if (param_1[0xb] == 0x1e) {
      FUN_00435a80();
      FUN_004071c0(local_17c);
      FUN_004072e0();
      FUN_004071f0();
    }
    FUN_0067efe0();
    FUN_00703330();
    local_8c8 = 0x61;
    local_88c = 0xb5;
    fVar25 = fVar31;
    FUN_0067efe0();
    local_8a0 = fVar25 * DAT_00baa198 + fVar4;
    piVar10 = (int *)local_8a0;
    break;
  case 8:
    local_8c8 = 0x14;
    local_88c = 0x31;
    fVar25 = fVar27;
    FUN_0067efe0();
    local_8a0 = fVar25 * DAT_00baa120 + DAT_00baa418;
    piVar10 = (int *)local_8a0;
    break;
  case 0xd:
  case 0x17:
  case 0x1c:
    if ((iVar9 == 0xd) || (iVar9 == 0x17)) {
      FUN_0042a340();
      cVar6 = FUN_00456750();
      if (cVar6 == '\0') goto LAB_00668a9b;
      iVar9 = FUN_0067f010();
      fVar25 = local_894;
      if ((iVar9 == 0) && ((*(byte *)(param_1 + 0x11d) & 1) != 0)) {
        local_88c = 0x33f;
        fVar25 = fVar4;
        FUN_0067efe0();
        local_8c8 = 0x61;
        local_8a0 = fVar25 * fVar29 + DAT_00baa3a4;
        piVar10 = (int *)local_8a0;
        break;
      }
    }
    else {
LAB_00668a9b:
      FUN_00407410();
      FUN_0067efe0();
      FUN_0067f010();
      FUN_00703330();
      fVar25 = fVar27;
    }
    local_88c = 0x8a;
    FUN_0067efe0();
    local_8c8 = 0x61;
    local_8a0 = fVar25 * fVar31 + DAT_00baa630;
    piVar10 = (int *)local_8a0;
    break;
  case 0x12:
    FUN_00407410();
    FUN_0067efe0();
    FUN_0067f010();
    goto LAB_006689b3;
  case 0x14:
    FUN_00407410();
    FUN_0067efe0();
    FUN_0067f010();
LAB_006689b3:
    FUN_00703330();
    local_8c8 = 0x61;
    local_88c = 0x8a;
    fVar25 = fVar27;
    FUN_0067efe0();
    local_8a0 = fVar25 * fVar31 + DAT_00baa630;
    piVar10 = (int *)local_8a0;
    break;
  case 0x1d:
    FUN_00407410();
    FUN_0067efe0();
    FUN_00703330();
    local_8c8 = 0x61;
    local_88c = 0x8a;
    fVar24 = fVar27;
    FUN_0067efe0();
    local_8a0 = fVar24 * fVar31 + fVar25;
    piVar10 = (int *)local_8a0;
    break;
  case 0x2a:
    local_88c = 0x1e7;
    FUN_0042f2a0();
    local_8a0 = DAT_00baa418;
    FUN_0042f2a0();
    local_8c8 = 0x91;
    piVar10 = (int *)local_8a0;
    FUN_00407480();
    cVar6 = FUN_00813360();
    if (cVar6 != '\0') {
      FUN_00407170();
      FUN_00682f50();
      FUN_00407410();
      FUN_006831c0();
      FUN_0067efe0();
      piVar10 = (int *)((float)piVar10 * fVar31 + fVar4);
      FUN_0041cb80();
      local_89c = (int *)FUN_0041cb60();
      local_89c = (int *)*local_89c;
      if (0 < (int)local_89c) {
        do {
          FUN_0067efe0();
          fVar25 = (float)piVar10 * DAT_00baab30;
          FUN_00a10350();
          FUN_0067efe0();
          piVar10 = (int *)(fVar25 * DAT_00baa630 + fVar4);
          FUN_0067efe0();
          FUN_00a104e0();
          FUN_00a104e0();
          FUN_00a10420();
          FUN_006eef60();
          FUN_00a104e0();
          piVar14 = (int *)FUN_00428b20();
          FUN_004172f0();
          (**(code **)(*piVar14 + 0x3c))();
          (**(code **)(*piVar14 + 0xc))();
          local_89c = (int *)((int)local_89c + -1);
        } while (local_89c != (int *)0x0);
      }
    }
    break;
  case 0x2b:
  case 0x2c:
    fVar24 = (float)param_1[0x104];
    FUN_00407410();
    FUN_0067efe0();
    fVar25 = fVar24 * fVar25 + DAT_00baa630;
    FUN_0067f010();
    FUN_00703330();
    local_88c = 0x8a;
    FUN_0067efe0();
    local_8c8 = 0xc;
    local_8a0 = fVar25 * fVar31 + DAT_00baa630;
    piVar10 = (int *)fVar27;
    break;
  case 0x2f:
    local_88c = 0x31;
    goto LAB_00668eec;
  case 0x31:
    local_88c = 0x86;
LAB_00668eec:
    fVar25 = fVar4;
    FUN_0067efe0();
    local_8c8 = 0xc;
    local_8a0 = fVar25 * fVar31 + DAT_00baa630;
    piVar10 = (int *)fVar27;
    break;
  case 0x32:
    local_88c = 0x1e;
    fVar25 = fVar4;
    FUN_0067efe0();
    local_8c8 = 2;
    local_8a0 = fVar25 * fVar31 + DAT_00baa528;
    piVar10 = (int *)fVar29;
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 == '\0') || ((*(byte *)(param_1 + 0xc) & 2) != 0)) {
LAB_00668fdf:
    if (param_1[0xb] == 4) goto LAB_00668fe9;
  }
  else {
    FUN_00417170();
    cVar6 = FUN_00592230();
    if ((cVar6 == '\0') &&
       ((*(short *)((int)param_1 + 0x46e) < 2 && ((*(byte *)(param_1 + 0x11d) & 0x20) == 0))))
    goto LAB_00668fdf;
LAB_00668fe9:
    local_8c8 = 1;
    FUN_007009a0();
    FUN_00417850();
    cVar6 = FUN_00429550();
    local_89c = (int *)DAT_00baa8ec;
    if (cVar6 == '\0') {
      local_89c = (int *)param_1[0xe2];
    }
    if (bVar20) {
      local_89c = (int *)((float)local_89c * fVar31);
    }
    pfVar13 = (float *)FUN_0041cb70();
    local_910 = *pfVar13 / DAT_00baa950;
    piVar10 = local_89c;
    FUN_006ff2a0(param_1 + 0xcf);
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') {
      FUN_006eef60();
      FUN_00428b20();
      piVar14 = (int *)__RTDynamicCast();
      FUN_0067efe0();
      piVar10 = (int *)(((float)piVar10 + fVar4) * local_910);
      FUN_00a0fe90();
      FUN_0042d9b0();
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00435ad0();
      (*pcVar2)();
      (**(code **)(*piVar14 + 0xc))();
      FUN_006eef60();
      piVar14 = (int *)FUN_00428b20(1000);
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00435ad0();
      (*pcVar2)();
      FUN_00a0fe90();
      FUN_0042d9b0();
      FUN_00435cf0();
      (**(code **)(*piVar14 + 0xc))();
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 != '\0') && (local_8c8 != 1)) {
    local_8c8 = 0;
  }
  if ((bVar20) && (local_8c8 != 1)) {
    local_8c8 = 0xe;
  }
  if (local_88c != 0) {
    piVar10 = (int *)local_8a0;
    FUN_00956940();
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    FUN_0067f070();
    fVar21 = (float10)FUN_00a0fed0();
    if (DAT_00baa120 <= (float)fVar21) {
      FUN_00a0fea0();
    }
    FUN_00a10540();
    local_8a0 = 0.0;
    do {
      FUN_00a0fe80();
      if (1 < (uint)local_8a0) {
        FUN_00a0fe90();
      }
      FUN_007dd3b0();
      if (((uint)local_8a0 & 1) != 0) {
        FUN_00a10660();
        FUN_007dd3b0();
      }
      iVar9 = FUN_00665b00();
      FUN_006eef60();
      FUN_00a10480();
      FUN_00428b20();
      piVar14 = (int *)__RTDynamicCast();
      if (iVar9 != 0) {
        FUN_005cd770();
      }
      FUN_00675fc0();
      FUN_00417170();
      cVar6 = FUN_004171b0();
      if ((cVar6 != '\0') && (iVar9 != 0)) {
        FUN_0060d070();
      }
      FUN_00444c90();
      FUN_00417870();
      FUN_0060d060();
      FUN_00592200();
      FUN_00592200();
      FUN_00592200();
      FUN_00592200();
      FUN_00592200();
      FUN_00592200();
      FUN_00592200();
      FUN_00417170();
      FUN_00417170();
      FUN_00417170();
      FUN_00417170();
      FUN_00417170();
      FUN_00417170();
      FUN_00417170();
      if (bVar20) {
        FUN_00592200();
        FUN_005cd430();
      }
      FUN_0067efe0();
      FUN_00444c70();
      (**(code **)(*piVar14 + 0x40))();
      FUN_00676150();
      piVar10 = (int *)((float)param_1[0x108] * fVar29);
      FUN_00676120();
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      (*pcVar2)();
      FUN_006a92a0();
      (**(code **)(*piVar14 + 0xc))();
      local_8a0 = (float)((int)local_8a0 + 1);
    } while ((int)local_8a0 < 4);
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    FUN_00678080();
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 != '\0') &&
     (((*(char *)((int)param_1 + 0x173) != '\0' || (param_1[0x123] == 0)) &&
      ((int *)param_1[0x122] != (int *)0x0)))) {
    (**(code **)(*(int *)param_1[0x122] + 0x28))();
  }
  if (local_8c8 != 0) {
    FUN_006eef60();
    FUN_00428b20();
    piVar14 = (int *)__RTDynamicCast();
    FUN_004172f0();
    if (((local_8c8 != 1) && (local_8c8 != 0x4f)) && (local_8c8 != 0x50)) {
      if (local_8c8 == 0xe) {
        FUN_00a104e0();
        FUN_0042d9b0();
        FUN_00a0fe90();
        FUN_004172f0();
      }
      else {
        FUN_00a104e0();
        FUN_0042d9b0();
      }
      FUN_0067f010();
      FUN_0043eea0();
    }
    piVar10 = (int *)local_910;
    if (local_910 != fVar4) {
      FUN_00417320();
      FUN_00a104e0();
      FUN_0042d9b0();
    }
    switch(param_1[0xb]) {
    case 3:
    case 0x13:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      piVar10 = (int *)fVar27;
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 4:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      FUN_00435ad0(0x3f800000,0,0x55,0);
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 5:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 6:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      piVar10 = (int *)DAT_00baa120;
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 7:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
      break;
    default:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      (*pcVar2)();
      break;
    case 0x12:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      piVar10 = (int *)fVar4;
      FUN_00435ad0(0x3f800000,0,0x46,0xff);
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x14:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      piVar10 = (int *)fVar4;
      FUN_00435ad0(0x3f800000,0xe6,0xe6,0);
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x1a:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      FUN_00435ad0(0x3f800000,0,0,0);
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x1b:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      piVar10 = (int *)fVar31;
      FUN_0040d0e0(0x3f800000,0x3f000000,0x3f000000,0x3f000000);
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x1f:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      piVar10 = (int *)DAT_00baa120;
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x26:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      piVar10 = (int *)fVar27;
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x2d:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      piVar10 = (int *)fVar4;
      FUN_00435b50(0x3f800000,0x3f800000,0x3f19999a,0x3f47ae14,0x3f800000,0,0,0);
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x30:
      pcVar2 = *(code **)(*piVar14 + 0x3c);
      FUN_00407410();
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
    }
    iVar9 = __RTDynamicCast();
    if ((iVar9 != 0) && (cVar6 = FUN_007cf8c0(), cVar6 == '\0')) {
      FUN_00505b60();
      FUN_004071c0();
      FUN_00417900();
      FUN_00925df0();
      FUN_00407270();
      FUN_00407280();
      (**(code **)(*piVar14 + 0x3c))();
    }
  }
  iVar9 = param_1[0xb];
  if (((((((iVar9 == 0) || (iVar9 == 0x18)) || (iVar9 == 0x10)) ||
        ((iVar9 == 0x1b || (iVar9 == 0x21)))) || (iVar9 == 0x22)) ||
      ((iVar9 == 0x23 || (iVar9 == 0x24)))) || ((iVar9 == 0x25 || (iVar9 == 0x26)))) {
    local_920 = FUN_0067f010();
    if (param_1[0xb] == 0x1b) {
      piVar14 = (int *)FUN_0041cb80();
      local_920 = *piVar14;
    }
    iVar9 = FUN_00665b00();
    local_89c = (int *)0x0;
    if (0 < local_920) {
      do {
        FUN_006eef60();
        FUN_0067f070();
        FUN_0067efe0();
        FUN_00a104e0();
        FUN_00a10420();
        FUN_00428b20();
        piVar14 = (int *)__RTDynamicCast();
        FUN_00a104e0();
        FUN_0042d9b0();
        piVar10 = (int *)local_894;
        FUN_00435a80();
        FUN_00407280();
        if (param_1[0xb] == 0x1b) {
LAB_0066a2e0:
          piVar10 = (int *)local_894;
          FUN_00435ad0();
          FUN_004071f0();
        }
        else if (iVar9 == 0) {
LAB_0066a2bc:
          if ((param_1[0xb] == 0x21) || (param_1[0xb] == 0x22)) goto LAB_0066a2e0;
        }
        else {
          cVar6 = FUN_007706e0();
          if (cVar6 == '\0') {
            cVar6 = FUN_007706e0();
            if (cVar6 != '\0') goto LAB_0066a2e0;
            goto LAB_0066a2bc;
          }
          FUN_0067efe0();
          piVar10 = (int *)((float)piVar10 * fVar27 + DAT_00baa198);
          FUN_00407280();
        }
        (**(code **)(*piVar14 + 0x3c))();
        (**(code **)(*piVar14 + 0xc))();
        local_89c = (int *)((int)local_89c + 1);
      } while ((int)local_89c < local_920);
    }
  }
  if (*(char *)((int)param_1 + 0x173) != '\0') {
    FUN_00417170();
    FUN_004171b0();
    (**(code **)(*param_1 + 0x28))();
    ExceptionList = local_1c;
    return;
  }
LAB_0066a370:
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 == '\0') || (iVar9 = FUN_006a9c10(), iVar9 < 3)) goto switchD_0066a411_caseD_1;
  fVar25 = fVar4;
  if (piVar8 != (int *)0x0) {
    FUN_007c2d50();
    fVar25 = (float)piVar10;
  }
  piVar10 = (int *)(fVar25 * fVar31 + fVar31);
  iVar9 = FUN_006a9c10();
  if (iVar9 < 5) {
    iVar9 = FUN_006a9c10();
    if (iVar9 == 3) {
      FUN_00a0fe90();
      goto LAB_0066a52b;
    }
    goto switchD_0066a411_caseD_1;
  }
  iVar9 = FUN_006a9c10();
  switch((iVar9 + -5) % 0x16) {
  case 0:
    FUN_00a0fe90();
    FUN_00a105a0();
    break;
  default:
    goto switchD_0066a411_caseD_1;
  case 7:
    FUN_00a0fe90();
    goto LAB_0066a52b;
  case 10:
    FUN_00a0fe90();
    FUN_00a105a0();
    break;
  case 0x13:
    FUN_00a0fe90();
LAB_0066a52b:
    FUN_00a104e0();
  }
  FUN_007dd3b0();
switchD_0066a411_caseD_1:
  FUN_00435c20();
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 != '\0') && (param_1[0xf1] == 0)) {
    local_8a0 = (float)param_1[0xf2];
    if (local_8a0 == 0.0) {
      local_8a0 = (float)param_1[0xef];
    }
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 == '\0') {
      if ((local_8a0 != 0.0) || (cVar6 = FUN_00a10630(), cVar6 != '\0')) {
        FUN_00417170();
        cVar6 = FUN_00592230();
        if (cVar6 != '\0') {
          FUN_00417170();
          cVar6 = FUN_004171b0();
          if ((cVar6 == '\0') && (param_1[0x10e] < 2)) {
            fVar25 = DAT_00baad50;
            if ((*(byte *)(param_1 + 0x114) & 1) == 0) {
              fVar25 = fVar4;
            }
            FUN_00a0fe80();
            FUN_00a0fe80();
            cVar6 = FUN_00a10600();
            if (cVar6 == '\0') {
              FUN_00a10420();
              FUN_00a10480();
              FUN_007dd3b0();
            }
            else {
              FUN_00a10420();
              FUN_004172b0();
              FUN_00a10480();
              FUN_007dd3b0();
              FUN_004172d0();
            }
            FUN_007dd3b0();
            cVar6 = FUN_00a10600();
            if ((cVar6 != '\0') && (cVar6 = FUN_004173b0(), cVar6 != '\0')) {
              FUN_004316e0();
              FUN_004171d0();
              FUN_00a104b0();
            }
            fVar21 = (float10)FUN_00a0fea0();
            piVar10 = (int *)(float)fVar21;
            if ((float)piVar10 != 0.0) {
              FUN_00a105a0();
              FUN_00a104b0();
              FUN_00417170();
              cVar6 = FUN_004171b0();
              if (cVar6 != '\0') {
                FUN_00a15640();
                FUN_00417170();
                cVar6 = FUN_004171b0();
                if (cVar6 != '\0') {
                  FUN_0041cb70();
                }
              }
              fVar21 = (float10)FUN_00a10390();
              fVar25 = fVar25 * DAT_00baa9b4;
              FUN_00a155f0();
              fVar24 = local_894;
              FUN_0042f2a0();
              FUN_004e4690();
              fVar22 = (float10)FUN_00a10390();
              fVar25 = (float)((float10)(float)(fVar21 + (float10)fVar25) - fVar22);
              FUN_00682740();
              fVar21 = (float10)FUN_00a10390();
              piVar10 = (int *)(float)(fVar21 + (float10)(fVar25 * fVar24));
              FUN_00a10350();
              FUN_00a0fea0();
              FUN_00a104e0();
              FUN_00a104e0();
              FUN_00a10420();
              FUN_00a10030();
              FUN_00a104e0();
              FUN_00a10420();
              FUN_007dd3b0();
LAB_0066aff6:
              FUN_007dd3b0();
            }
          }
          else {
            FUN_00a0fe80();
            FUN_00a0fe80();
            cVar6 = FUN_00a10600();
            if (cVar6 == '\0') {
              FUN_007dd3b0();
            }
            else {
              FUN_00417290();
              FUN_007dd3b0();
              FUN_004172d0();
              FUN_00435ce0();
              FUN_00a105a0();
            }
            FUN_007dd3b0();
            if ((float)param_1[0x207] == 0.0) {
              FUN_00a10480();
              if (1 < param_1[0x10e]) {
                FUN_007dd3b0();
              }
              FUN_00a10030();
              FUN_00a10030();
              fVar21 = (float10)FUN_00a10180();
              if ((float)fVar21 < DAT_00baa3a4) {
                FUN_00a102e0();
                fVar21 = (float10)FUN_00a10180();
                local_8b4 = &DAT_bf800000;
                if (0.0 <= (float)fVar21) {
                  local_8b4 = (undefined1 *)0x3f800000;
                }
                fVar21 = (float10)FUN_00a0fea0();
                fVar21 = fVar21 * (float10)(float)local_8b4;
              }
              else {
                local_8b4 = (undefined1 *)0x3f800000;
                if ((*(byte *)(param_1 + 0x114) & 1) == 0) {
                  local_8b4 = &DAT_bf800000;
                }
                fVar21 = (float10)FUN_00a0fea0();
                fVar21 = fVar21 * (float10)(float)local_8b4;
              }
              param_1[0x207] = (int)(float)fVar21;
              fVar21 = (float10)FUN_00a10390();
              param_1[0x206] = (int)(float)fVar21;
            }
            local_93c = 90.0;
            if (0 < param_1[0x10e]) {
              local_93c = 30.0;
            }
            FUN_00a10350();
            FUN_00a104e0();
            FUN_00a10420();
            FUN_0041d510();
            pfVar13 = (float *)FUN_0041cb70();
            fVar25 = *pfVar13;
            FUN_004171d0();
            FUN_00a10420();
            FUN_00a10480();
            FUN_004171d0();
            fVar21 = (float10)FUN_00a0fea0();
            if (fVar25 < (float)fVar21) {
              FUN_00a100b0();
            }
            FUN_00a10420();
            FUN_00a105a0();
            FUN_007dd3b0();
            piVar10 = (int *)(((((float)param_1[0x207] / local_93c) * DAT_00baaa78) / DAT_00baa708)
                              * (float)param_1[0xe7] + (float)param_1[0x206]);
            FUN_00682740();
            param_1[0x206] = (int)piVar10;
            if (1 < param_1[0x10e]) {
              FUN_00a10350();
              piVar10 = (int *)param_1[0x207];
              FUN_0041d510();
              FUN_004171d0();
              goto LAB_0066aff6;
            }
          }
        }
      }
    }
    else {
      cVar6 = FUN_00678060();
      if ((cVar6 != '\0') && (local_8a0 != 0.0)) {
        FUN_00417290();
        FUN_00a10480();
        FUN_00a0fea0();
        FUN_00a105a0();
        FUN_00a0fe90();
        fVar21 = (float10)FUN_00a10180();
        piVar10 = (int *)local_894;
        if ((float)fVar21 < 0.0) {
          FUN_00a10540();
        }
        FUN_00a104e0();
        FUN_00a104e0();
        FUN_00a10420();
        FUN_004314b0();
      }
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 == '\0') {
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 == '\0') {
      FUN_00417170();
      cVar6 = FUN_004171b0();
      if (cVar6 == '\0') goto LAB_0066d04f;
    }
    if ((param_1[0xf1] != 0) && (cVar6 = FUN_00431640(), cVar6 != '\0')) {
      FUN_006a9320();
    }
    if (param_1[0xf1] == 0) {
      cVar6 = FUN_006ac710();
      if (cVar6 != '\0') {
        local_898 = DAT_00baacb8;
        piVar10 = (int *)DAT_00baacb8;
        FUN_00407480();
        FUN_00428a60();
        FUN_004171d0();
        FUN_00a10420();
        FUN_0041a790();
        local_14 = 3;
        local_888 = 0.0;
        iVar9 = FUN_004176f0();
        if (iVar9 != 0) {
          do {
            FUN_00417620();
            cVar6 = FUN_006ac560();
            if (((cVar6 != '\0') &&
                (((param_1[0xf2] == 0 || (cVar6 = FUN_006a8fa0(), cVar6 == '\0')) &&
                 (cVar6 = FUN_00417430(), cVar6 == '\0')))) &&
               (cVar6 = FUN_00431640(), cVar6 == '\0')) {
              FUN_00417620();
              cVar6 = FUN_004173b0();
              if (cVar6 != '\0') {
                FUN_00417620();
                cVar6 = FUN_007c32c0();
                if (cVar6 != '\0') goto LAB_0066cdbc;
              }
              iVar9 = FUN_0067f010();
              if (iVar9 != 0) {
                if (param_1[0x61] == 4) {
                  FUN_00407480();
                  FUN_00417290();
                  cVar6 = FUN_007f0df0();
                  if (cVar6 == '\0') goto LAB_0066cdbc;
                }
                FUN_004171d0();
                FUN_00a10420();
                FUN_00417290();
                fVar21 = (float10)FUN_00a0ff30();
                FUN_0067efe0();
                piVar10 = (int *)((float)piVar10 * DAT_00baaa14 + (float)fVar21);
                cVar6 = FUN_00431640();
                if (cVar6 != '\0') {
                  piVar10 = (int *)((float)piVar10 + DAT_00baabc4);
                }
                if ((float)piVar10 < local_898) {
                  local_898 = (float)piVar10;
                }
              }
            }
LAB_0066cdbc:
            local_888 = (float)((int)local_888 + 1);
            uVar12 = FUN_004176f0();
          } while ((uint)local_888 < uVar12);
        }
        FUN_00417850();
        cVar6 = FUN_00429550();
        if (cVar6 != '\0') {
          FUN_00407480();
          FUN_00428a60();
          FUN_0041af60();
          local_14 = CONCAT31(local_14._1_3_,4);
          local_888 = 0.0;
          iVar9 = FUN_004176f0();
          if (iVar9 != 0) {
            do {
              FUN_00417620();
              cVar6 = FUN_006a8fa0();
              if (cVar6 == '\0') {
                FUN_004171d0();
                FUN_00a10420();
                FUN_00417620();
                FUN_00417290();
                fVar21 = (float10)FUN_00a0ff30();
                FUN_0067efe0();
                fVar25 = (float)piVar10 * DAT_00baaa14 + (float)fVar21;
                piVar10 = (int *)local_898;
                if (fVar25 < local_898) {
                  FUN_00417620();
                  piVar10 = (int *)fVar25;
                  local_898 = fVar25;
                }
              }
              local_888 = (float)((int)local_888 + 1);
              uVar12 = FUN_004176f0();
            } while ((uint)local_888 < uVar12);
          }
          local_14 = CONCAT31(local_14._1_3_,3);
          FUN_004175b0();
        }
        FUN_006a9320();
        local_14 = 0xffffffff;
        FUN_004175b0();
      }
      if (param_1[0xf1] == 0) goto LAB_0066d04f;
    }
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') {
      FUN_00417290();
      FUN_00a10480();
      FUN_00a10030();
      FUN_004171d0();
      FUN_00a104e0();
      FUN_00a104b0();
      piVar10 = (int *)param_1[0x107];
      FUN_00684cb0();
      FUN_00a10540();
    }
  }
  else {
    iVar9 = FUN_00665b00();
    FUN_0040a7c0();
    fVar25 = ((float)piVar10 * DAT_00baab30) / fVar1 + DAT_00baa9b4;
    if (iVar9 != 0) {
      FUN_00665c00();
    }
    bVar20 = false;
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') {
      iVar15 = FUN_0040c3a0();
      if ((iVar15 == 0) && (*(char *)((int)param_1 + 0x173) == '\0')) {
        FUN_006eef60();
        piVar10 = (int *)FUN_006fe410();
        if (piVar10 == (int *)0x0) {
          FUN_00592200();
          FUN_005cd430();
        }
        else {
          if (iVar9 != 0) {
            pcVar2 = *(code **)(*piVar10 + 0x3c);
            FUN_00665c20();
            (*pcVar2)();
          }
          FUN_004172f0();
          FUN_006a92a0();
          FUN_00435cf0();
          FUN_00435c20();
          FUN_00435c20();
          FUN_00592200();
          FUN_00417170();
          FUN_00456830();
          (**(code **)(*piVar10 + 0x40))();
          FUN_00435f20();
          FUN_0097fe50();
          FUN_0060ce80();
          FUN_006a9360();
          (**(code **)(*piVar10 + 0xc))();
          FUN_004cf1d0();
        }
      }
      iVar15 = FUN_0040c3a0();
      if (iVar15 != 0) {
        FUN_0040c3a0();
        FUN_0097fe50();
        FUN_0040c3a0();
        FUN_0060ce80();
      }
    }
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 == '\0') {
      FUN_00417170();
      cVar6 = FUN_004171b0();
      if (cVar6 == '\0') {
        FUN_00417170();
        cVar6 = FUN_004171b0();
        if (cVar6 != '\0') {
          iVar15 = FUN_0040c3a0();
          if ((iVar15 == 0) && (*(char *)((int)param_1 + 0x173) == '\0')) {
            FUN_006eef60();
            piVar10 = (int *)FUN_00428b20();
            if (piVar10 != (int *)0x0) {
              FUN_006a92a0();
              pcVar2 = *(code **)(*piVar10 + 0x3c);
              FUN_00407410();
              (*pcVar2)();
              FUN_00435c20();
              FUN_00592200();
              FUN_00417170();
              FUN_005cd5c0();
              (**(code **)(*piVar10 + 0x40))();
              FUN_0060cf20();
              FUN_004171d0();
              FUN_0042d9b0();
              (**(code **)(*piVar10 + 0xc))();
              FUN_00651a10();
            }
          }
          iVar15 = FUN_0040c3a0();
          if (iVar15 != 0) {
            FUN_0040c3a0();
            FUN_00a0fe90();
            FUN_00a104e0();
            FUN_00a10420();
            FUN_004172f0();
            FUN_0040c3a0();
            FUN_005b15d0();
            FUN_0040c3a0();
            cVar6 = FUN_00665ba0();
            if ((cVar6 == '\0') && (FUN_00a10350(), param_1[0xf1] != 0)) {
              FUN_00417290();
              FUN_00a10480();
              FUN_00a10030();
              fVar21 = (float10)FUN_00a10180();
              if (DAT_00baa120 < (float)fVar21) {
                FUN_00417290();
                fVar21 = (float10)FUN_00a0ff30();
                if ((float)fVar21 < (float)param_1[0x108] * DAT_00baa924) {
                  FUN_0040c3a0();
                  FUN_00417320();
                  FUN_0041cb70();
                  FUN_0067efe0();
                  FUN_009568e0();
                  FUN_0040c3a0();
                  FUN_00665bc0();
                  FUN_0040c3a0();
                  FUN_009680d0();
                  bVar20 = true;
                  goto LAB_0066b8aa;
                }
              }
            }
            bVar20 = true;
          }
        }
      }
      else {
        iVar15 = FUN_0040c3a0();
        if ((iVar15 == 0) && (*(char *)((int)param_1 + 0x173) == '\0')) {
          FUN_006eef60();
          piVar10 = (int *)FUN_00428b20();
          if (piVar10 != (int *)0x0) {
            FUN_006a92a0();
            pcVar2 = *(code **)(*piVar10 + 0x3c);
            FUN_00407410();
            (*pcVar2)();
            FUN_00435c20();
            FUN_00592200();
            FUN_00417170();
            FUN_005cd5c0();
            (**(code **)(*piVar10 + 0x40))();
            FUN_0060cf20();
            FUN_004171d0();
            FUN_0042d9b0();
            (**(code **)(*piVar10 + 0xc))();
            FUN_00651a10();
          }
        }
        iVar15 = FUN_0040c3a0();
        if (iVar15 != 0) {
          piVar10 = (int *)FUN_0040c3a0();
          (**(code **)(*piVar10 + 0x40))();
          FUN_0040c3a0();
          FUN_004171d0();
          FUN_0042d9b0();
          FUN_0040c3a0();
          FUN_00a0fe90();
          FUN_00a104e0();
          FUN_00a10420();
          FUN_004172f0();
          FUN_0040c3a0();
          FUN_005b15d0();
        }
      }
    }
    else {
      iVar15 = FUN_0040c3a0();
      if ((iVar15 == 0) && (*(char *)((int)param_1 + 0x173) == '\0')) {
        FUN_00417170();
        FUN_004171b0();
        FUN_006eef60();
        piVar10 = (int *)FUN_00428b20();
        if (piVar10 == (int *)0x0) {
          FUN_00a112c0();
        }
        else {
          FUN_006a92a0();
          pcVar2 = *(code **)(*piVar10 + 0x3c);
          FUN_00407410();
          (*pcVar2)();
          FUN_00435c20();
          FUN_00592200();
          FUN_00417170();
          FUN_005cd5c0();
          (**(code **)(*piVar10 + 0x40))();
          FUN_0060cf20();
          FUN_004171d0();
          FUN_0042d9b0();
          (**(code **)(*piVar10 + 0xc))();
          FUN_00651a10();
          FUN_0040c3a0();
          FUN_005b15d0();
        }
      }
      iVar15 = FUN_0040c3a0();
      if (iVar15 != 0) {
        piVar10 = (int *)FUN_0040c3a0();
        (**(code **)(*piVar10 + 0x40))();
        FUN_0040c3a0();
        FUN_004171d0();
        FUN_0042d9b0();
        FUN_0040c3a0();
        FUN_00a0fe90();
        FUN_00a104e0();
        FUN_00a10420();
        FUN_004172f0();
        FUN_00a10350();
        FUN_0040c3a0();
        FUN_0060ccf0();
        if (fVar25 <= DAT_00baa490) {
          FUN_0040c3a0();
          cVar6 = FUN_00665bb0();
          if (cVar6 == '\0') {
            FUN_0040c3a0();
            cVar6 = FUN_00665ba0();
            if (cVar6 == '\0') {
              FUN_0040c3a0();
              FUN_00417320();
              FUN_0041cb70();
              FUN_0067efe0();
              FUN_009568e0();
              FUN_0040c3a0();
              FUN_00665bc0();
              FUN_0040c3a0();
              FUN_009680d0();
            }
          }
          else {
            FUN_0040c3a0();
            FUN_0040c3a0();
            FUN_0060ccf0();
            FUN_00665be0();
            FUN_0040c3a0();
            FUN_0040c3a0();
            FUN_0060ccf0();
            FUN_00665bf0();
          }
        }
        else {
          FUN_0040c3a0();
          FUN_00968430();
          iVar15 = FUN_0040c3a0();
          if (iVar15 != 0) {
            FUN_0040c3a0();
            FUN_00665be0();
            FUN_0040c3a0();
            FUN_00665bf0();
          }
        }
        iVar15 = FUN_0040c3a0();
        if (iVar15 != 0) {
          FUN_0040c3a0();
          cVar6 = FUN_0060cf10();
          if (cVar6 == '\0') {
            FUN_0040c3a0();
            cVar6 = FUN_00665ba0();
            if (cVar6 == '\0') {
              FUN_0040c3a0();
              cVar6 = FUN_00665bb0();
              if (cVar6 == '\0') {
                piVar10 = (int *)FUN_0040c3a0();
                (**(code **)(*piVar10 + 0x28))();
              }
            }
          }
        }
        iVar15 = FUN_0040c3a0();
        if (iVar15 != 0) {
          FUN_0040c3a0();
          cVar6 = FUN_00417460();
          if (cVar6 != '\0') {
            _MaxCount = 4;
            _Str2 = "Spin";
            FUN_0040c3a0();
            FUN_00435dd0();
            FUN_0041e460();
            _Str1 = (char *)FUN_00407380();
            iVar15 = strncmp(_Str1,_Str2,_MaxCount);
            if (iVar15 == 0) {
              FUN_0040c3a0();
              FUN_006b6af0();
              FUN_0041e460();
              FUN_00440e30();
              FUN_00a10390();
              FUN_00682740();
              FUN_0040a740();
            }
            else {
              FUN_0040c3a0();
              FUN_005b15d0();
            }
          }
        }
      }
    }
LAB_0066b8aa:
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') {
      if (param_1[0x12a] < 1) {
        FUN_00a10350();
        local_8b4 = (undefined1 *)0x0;
        local_898 = DAT_00baad50;
        FUN_00407480();
        FUN_00428a60();
        FUN_0041a790();
        local_14 = 1;
        local_89c = (int *)0x0;
        iVar15 = FUN_004176f0();
        if (iVar15 != 0) {
          do {
            piVar10 = (int *)FUN_00417620();
            iVar15 = *piVar10;
            cVar6 = FUN_006ac560();
            if ((cVar6 != '\0') && (cVar6 = FUN_00417430(), cVar6 == '\0')) {
              if (param_1[0x61] == 4) {
                FUN_00407480();
                FUN_00417290();
                cVar6 = FUN_007f0df0();
                if (cVar6 == '\0') goto LAB_0066c0c5;
              }
              FUN_00417290();
              FUN_00a10480();
              FUN_00a10030();
              fVar21 = (float10)FUN_00a10180();
              if (local_898 < (float)fVar21) {
                local_8b4 = (undefined1 *)iVar15;
                local_898 = (float)fVar21;
              }
            }
LAB_0066c0c5:
            local_89c = (int *)((int)local_89c + 1);
            uVar12 = FUN_004176f0();
          } while (local_89c < uVar12);
          if ((DAT_00baa3c4 < local_898) && (local_8b4 != (undefined1 *)0x0)) {
            param_1[0x12a] = 8;
            FUN_00417290();
            FUN_00a10480();
            FUN_00a10030();
            FUN_00a10390();
            piVar10 = (int *)FUN_0096f310();
            if (piVar10 != (int *)0x0) {
              FUN_005cd580();
              FUN_00435f70();
              FUN_00435c20();
              FUN_00592200();
              FUN_00417170();
              FUN_00456830();
              FUN_0041cb80();
              iVar15 = FUN_0067f010();
              if (iVar15 != 0) {
                FUN_00435c20();
                FUN_00435c20();
                FUN_00592200();
                FUN_004177c0();
                FUN_00417170();
                FUN_00456830();
              }
              FUN_0041cb80();
              iVar15 = FUN_0067f010();
              if (iVar15 != 0) {
                FUN_00435c20();
                FUN_00592200();
                FUN_004177c0();
                FUN_00417170();
                FUN_00456830();
              }
              (**(code **)(*piVar10 + 0x40))();
              FUN_00435cf0();
              if (iVar9 != 0) {
                FUN_00665c20();
                FUN_00407410();
                FUN_00407270();
                FUN_00407280();
                (**(code **)(*piVar10 + 0x3c))();
              }
              FUN_00435f30();
              FUN_0097fe50();
              (**(code **)(*piVar10 + 0xc))();
            }
          }
        }
        local_14 = 0xffffffff;
        FUN_004175b0();
      }
      else {
        param_1[0x12a] = param_1[0x12a] + -1;
      }
    }
    fVar25 = local_894;
    FUN_0042f2a0();
    fVar25 = fVar4 - fVar25;
    FUN_004e4690();
    param_1[0xdb] = (int)(fVar25 * DAT_00baa120 + DAT_00baa3e0);
    pfVar13 = (float *)FUN_0040c780();
    piVar10 = (int *)*pfVar13;
    cVar6 = FUN_006ac710();
    if ((cVar6 != '\0') && (param_1[0x11e] == 0)) {
      FUN_004e47c0();
    }
    if ((param_1[0xf1] == 0) && (cVar6 = FUN_006ac710(), cVar6 != '\0')) {
      local_8c0 = DAT_00baacb8;
      piVar10 = (int *)DAT_00baacb8;
      FUN_00407480();
      FUN_00428a60();
      FUN_004171d0();
      FUN_00a10420();
      FUN_0041a790();
      local_14 = 2;
      local_8b4 = (undefined1 *)0x0;
      iVar9 = FUN_004176f0();
      if (iVar9 != 0) {
        do {
          FUN_00417620();
          cVar6 = FUN_006ac560();
          if (((cVar6 != '\0') &&
              (((param_1[0xf2] == 0 || (cVar6 = FUN_006a8fa0(), cVar6 == '\0')) &&
               (cVar6 = FUN_00417430(), cVar6 == '\0')))) && (iVar9 = FUN_0067f010(), iVar9 != 0)) {
            if (param_1[0x61] == 4) {
              FUN_00407480();
              FUN_00417290();
              cVar6 = FUN_007f0df0();
              if (cVar6 == '\0') goto LAB_0066c6d8;
            }
            FUN_004171d0();
            FUN_00a10420();
            FUN_00417290();
            fVar21 = (float10)FUN_00a0ff30();
            FUN_0067efe0();
            piVar10 = (int *)((float)piVar10 * DAT_00baaa14 + (float)fVar21);
            if ((float)piVar10 < local_8c0) {
              local_8c0 = (float)piVar10;
            }
          }
LAB_0066c6d8:
          local_8b4 = (undefined1 *)((int)local_8b4 + 1);
          uVar12 = FUN_004176f0();
        } while (local_8b4 < uVar12);
      }
      FUN_006a9320();
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    if (param_1[0xf1] != 0) {
      FUN_00417290();
      FUN_00a10480();
      FUN_00a10030();
      FUN_00a10180();
      FUN_00a10030();
      FUN_00a10030();
      FUN_00a0fea0();
      FUN_00a10180();
      FUN_0041cb70();
      FUN_0040c780();
      FUN_00a10030();
      FUN_004171d0();
      FUN_00a104e0();
      FUN_00a104b0();
      FUN_00684cb0();
      FUN_00a10540();
      FUN_00417170();
      FUN_004171b0();
      FUN_00a10660();
      FUN_00a10390();
      fVar21 = (float10)FUN_00a10390();
      piVar10 = (int *)(float)fVar21;
      FUN_00682a50();
      FUN_00a10350();
      FUN_00a0fea0();
      FUN_004171d0();
      FUN_007dd3b0();
      if ((bVar20) && (cVar6 = FUN_00a10630(), cVar6 != '\0')) {
        FUN_0041e460();
        iVar9 = FUN_00440e30();
        fVar24 = DAT_00baab30 / (float)iVar9;
        FUN_0040a7c0();
        FUN_00a10350();
        FUN_004171d0();
        FUN_00a0fed0();
        FUN_00a105a0();
        FUN_00a10420();
        fVar21 = (float10)FUN_00a10390();
        fVar25 = (float)fVar21;
        FUN_00682740();
        if (fVar25 < 0.0) {
          fVar25 = fVar25 + DAT_00baab30;
        }
        piVar10 = (int *)(fVar25 / fVar24);
        FUN_0040a740();
      }
    }
  }
LAB_0066d04f:
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    FUN_00417170();
    cVar6 = FUN_00592230();
    if (cVar6 != '\0') {
      FUN_00417170();
      cVar6 = FUN_00592230();
      if ((cVar6 != '\0') && (piVar8 != (int *)0x0)) {
        FUN_00423950();
        fVar25 = DAT_00c7b644;
        piVar10 = (int *)DAT_00c7b640;
        iVar9 = FUN_007826c0();
        if (iVar9 == 0) {
          FUN_005cd7e0();
          FUN_007dd3b0();
          FUN_007b9f60();
        }
        else {
          FUN_007826c0();
          FUN_00417290();
          FUN_00a10480();
          FUN_00a105a0();
          FUN_007dd3b0();
          fVar21 = (float10)FUN_00a0fea0();
          if (fVar4 < (float)fVar21) {
            FUN_00a0ffc0();
          }
        }
        FUN_00436190();
        cVar6 = FUN_005b1780();
        if (cVar6 == '\0') {
          FUN_00417170();
          FUN_004171b0();
        }
        if (((float)piVar10 == 0.0) && (piVar10 = (int *)fVar25, fVar25 == 0.0)) {
          FUN_00417170();
          piVar10 = (int *)fVar25;
          cVar6 = FUN_004171b0();
          if (cVar6 == '\0') {
            FUN_00417170();
            cVar6 = FUN_004171b0();
            if (cVar6 == '\0') goto LAB_0066d2e6;
            param_1[0xdb] = 0x3f666666;
          }
          else {
            param_1[0xdb] = 0x3f800000;
          }
        }
        else {
          FUN_00a0ffc0();
          FUN_00a104e0();
          FUN_00a10450();
LAB_0066d2e6:
          param_1[0xdb] = 0x3f4ccccd;
        }
      }
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 == '\0') {
      if (param_1[0x10e] < 1) {
        fVar21 = (float10)FUN_00a0fea0();
        param_1[0xe2] = (int)((float)(fVar21 * (float10)_DAT_00baa074) + (float)param_1[0xe2]);
        piVar10 = (int *)((float)param_1[0x109] + DAT_00baa06c);
        param_1[0x109] = (int)piVar10;
      }
    }
    else {
      cVar6 = FUN_00678060();
      if (cVar6 != '\0') {
        FUN_00417290();
        FUN_00a0ff30();
        fVar25 = fVar4;
        FUN_0042f2a0();
        piVar10 = (int *)(fVar25 / DAT_00baaba4 + fVar4);
        param_1[0xe2] = (int)((float)piVar10 * (float)param_1[0x115]);
        local_8dc = (float)piVar10;
      }
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 == '\0') {
      if ((param_1[0x10e] < 1) && (piVar10 = (int *)param_1[0xe9], DAT_00baa75c < (float)piVar10)) {
        FUN_00417170();
        FUN_004171b0();
        pfVar13 = (float *)FUN_0041cb70();
        local_8dc = *pfVar13;
        param_1[0xe2] = (int)local_8dc;
        local_8dc = local_8dc / (float)param_1[0x115];
        FUN_00431260();
        piVar10 = (int *)DAT_00baa120;
        if ((float)param_1[0xe2] <= DAT_00baa120) {
          *(undefined1 *)((int)param_1 + 0x173) = 1;
          param_1[0x11d] = param_1[0x11d] | 0x10;
        }
      }
    }
    else {
      cVar6 = FUN_00678060();
      if (cVar6 != '\0') {
        FUN_00417290();
        FUN_00a0ff30();
        fVar25 = local_894;
        FUN_0042f2a0();
        fVar25 = fVar4 - fVar25 / DAT_00baabb8;
        piVar10 = (int *)(fVar25 * local_8dc);
        param_1[0xe2] = (int)(fVar25 * (float)param_1[0x115]);
        local_8dc = (float)piVar10;
      }
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    if ((param_1[0xb] == 4) || (param_1[0xb] == 9)) {
      iVar9 = 3;
    }
    else {
      iVar9 = 0;
    }
    param_1[0x61] = iVar9;
    FUN_00417170();
    cVar6 = FUN_00592230();
    if (cVar6 != '\0') {
      if (*(char *)((int)param_1 + 0x46b) == '\0') {
        cVar6 = FUN_0067d560();
        if (cVar6 != '\0') {
          FUN_00676be0();
          *(undefined1 *)((int)param_1 + 0x46b) = 1;
        }
      }
      else {
        iVar9 = FUN_0067f010();
        if (iVar9 == 0) {
          FUN_0067d560();
        }
      }
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 != '\0') && (param_1[0xef] != 0)) {
    FUN_00435c20();
    FUN_00435c20();
    FUN_00417170();
    cVar6 = FUN_00592230();
    if (cVar6 != '\0') {
      FUN_00417290();
      FUN_00a0fe90();
      FUN_00a10420();
      FUN_00a10480();
      cVar6 = FUN_00a10630();
      if (cVar6 != '\0') {
        FUN_00a0fe90();
        FUN_00a10480();
        FUN_00a10480();
        FUN_007dd3b0();
      }
      iVar9 = FUN_00665b00();
      fVar26 = ((float)param_1[0x208] - DAT_00baa950) * fVar31;
      pfVar13 = (float *)FUN_0041cb70();
      fVar25 = *pfVar13;
      fVar24 = fVar4;
      if (iVar9 != 0) {
        FUN_00436190();
        fVar24 = fVar26;
      }
      piVar10 = (int *)((fVar24 * DAT_00baa81c * fVar24 * DAT_00baa81c) / (fVar25 + fVar25));
      FUN_00a10030();
      FUN_00a104e0();
      FUN_00a104b0();
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    if (piVar8 != (int *)0x0) {
      FUN_007c2d50();
      FUN_0041cb70();
    }
    FUN_006668c0();
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    if (piVar8 != (int *)0x0) {
      FUN_007c2d50();
      FUN_0041cb70();
    }
    FUN_00666a00();
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    if (piVar8 != (int *)0x0) {
      FUN_007c2d50();
      FUN_0041cb70();
    }
    FUN_00666ba0();
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    piVar10 = (int *)local_894;
    FUN_0042f2a0();
    if (param_1[0x11e] != 0) {
      piVar10 = (int *)DAT_00baa7e8;
    }
    FUN_004171d0();
    FUN_00a10420();
    FUN_00705b90();
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    fVar25 = fVar4;
    if (piVar8 != (int *)0x0) {
      FUN_007c2d50();
      pfVar13 = (float *)FUN_0041cb70();
      fVar25 = *pfVar13;
    }
    fVar25 = fVar25 * fVar27;
    piVar10 = (int *)fVar25;
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 == '\0') {
      iVar9 = FUN_006a9c10();
      fVar27 = (float)iVar9 * DAT_00baa354;
      FUN_00417160();
      piVar10 = (int *)((fVar27 + DAT_00baa354) * fVar25 + fVar29);
      local_8dc = local_8dc * (float)piVar10;
    }
    else if ((param_1[0xef] != 0) && (iVar9 = FUN_00417260(), iVar9 == 1)) {
      iVar9 = FUN_006a9c10();
      fVar27 = (float)iVar9 * DAT_00baa198;
      FUN_00417160();
      piVar10 = (int *)((fVar27 + DAT_00baa198) * fVar25 + DAT_00baa490);
      local_8dc = local_8dc * (float)piVar10;
    }
  }
  fVar25 = local_8dc;
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 == '\0') {
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') goto LAB_0066dc7d;
  }
  else {
LAB_0066dc7d:
    if ((param_1[0x11e] != 0) && (0 < param_1[0x121])) {
      fVar27 = fVar4 - (float)param_1[0x121] / DAT_00baa950;
      piVar10 = (int *)(local_8dc + fVar27 + fVar27);
      local_8dc = (float)piVar10;
    }
  }
  FUN_0043ee80();
  bVar20 = false;
  cVar6 = FUN_00420160();
  if (cVar6 == '\0') {
LAB_0066dd14:
    bVar3 = false;
  }
  else {
    cVar6 = FUN_00652a90();
    bVar3 = true;
    if (cVar6 == '\0') goto LAB_0066dd14;
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 != '\0') && (iVar9 = param_1[0xb], iVar9 != 4)) {
    fVar27 = fVar4;
    if (piVar8 != (int *)0x0) {
      FUN_007c2d50();
      pfVar13 = (float *)FUN_0041cb70();
      iVar9 = param_1[0xb];
      fVar27 = *pfVar13;
    }
    piVar10 = (int *)(fVar27 * fVar31 + fVar4);
    if (iVar9 == 0x32) {
      FUN_00a0fe90();
      FUN_007dd3b0();
    }
    else {
      FUN_00a0fe90();
      FUN_007dd3b0();
      bVar20 = true;
    }
  }
  if (((param_1[0xb] == 0xd) || (param_1[0xb] == 0x17)) && (cVar6 = FUN_00665c60(), cVar6 != '\0'))
  {
    param_1[0xdd] = 0x40400000;
  }
  iVar9 = param_1[0xb];
  if ((iVar9 == 0xe) || (iVar9 == 0xf)) {
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 == '\0') {
      iVar9 = param_1[0xb];
      goto LAB_0066de6b;
    }
    piVar10 = (int *)((float)param_1[0xe9] * DAT_00baa910);
    FUN_0043ee80();
    bVar20 = false;
  }
  else {
LAB_0066de6b:
    if (((((((iVar9 == 0xb) || (iVar9 == 0xc)) ||
           ((iVar9 == 0xd ||
            ((((iVar9 == 0xe || (iVar9 == 0xf)) || (iVar9 == 0x17)) ||
             ((iVar9 == 0x1f || (iVar9 == 0x21)))))))) || (iVar9 == 0x22)) ||
         ((iVar9 == 0x14 || (iVar9 == 0x27)))) ||
        ((iVar9 == 0x29 || (((iVar9 == 0x2b || (iVar9 == 0x2c)) || (iVar9 == 0x2d)))))) ||
       ((iVar9 == 0x2f || (iVar9 == 0x31)))) {
      bVar20 = true;
    }
  }
  if (param_1[0xb] == 0x32) {
    fVar21 = (float10)FUN_00a0fea0();
    fVar27 = (float)(fVar21 + fVar21);
    if ((float)param_1[0xd8] <= 0.0 && (float)param_1[0xd8] != 0.0) {
      fVar27 = fVar27 * DAT_00baad50;
    }
    FUN_0041e460();
    iVar9 = FUN_00440e30();
    fVar24 = (float)iVar9;
    fVar26 = DAT_00baab30 / fVar24;
    FUN_0040a7c0();
    fVar27 = fVar24 * fVar26 + fVar27 * (float)param_1[0xe7];
    FUN_00682740();
    if (fVar27 < 0.0) {
      fVar27 = fVar27 + DAT_00baab30;
    }
    piVar10 = (int *)(fVar27 / fVar26);
    FUN_0040a740();
  }
  if ((bVar20) || (bVar3)) {
    if (param_1[0x10e] < 1) {
      piVar10 = (int *)param_1[0x106];
      if (DAT_00baa020 < (float)piVar10) {
LAB_0066e037:
        FUN_00a0fe90();
        FUN_00a10450();
      }
      else {
        FUN_00417170();
        cVar6 = FUN_004171b0();
        if (cVar6 != '\0') {
          FUN_00417170();
          cVar6 = FUN_004171b0();
          if (cVar6 != '\0') goto LAB_0066e037;
        }
      }
    }
    else {
      FUN_007dd3b0();
    }
    fVar21 = (float10)FUN_00a10390();
    fVar27 = (float)fVar21;
    if (bVar20) {
      piVar10 = (int *)fVar27;
      FUN_0043ee80();
    }
    if (bVar3) {
      uVar12 = 0;
      iVar9 = FUN_00440e40();
      if (iVar9 != 0) {
        do {
          iVar9 = FUN_0040b200();
          if ((*(uint *)(iVar9 + 0x8c) & 0x1000) != 0) {
            *(float *)(iVar9 + 0x3c) = fVar27;
            piVar10 = (int *)fVar27;
          }
          uVar12 = uVar12 + 1;
          uVar16 = FUN_00440e40();
        } while (uVar12 < uVar16);
      }
    }
    if (param_1[0xb] == 0x17) {
      FUN_0042a340();
      cVar6 = FUN_00456750();
      if (((cVar6 != '\0') && (iVar9 = FUN_006ac760(), iVar9 != 0)) &&
         (*(char *)((int)param_1 + 0x171) != '\0')) {
        FUN_006eef60();
        FUN_00a104e0();
        FUN_00a10350();
        FUN_004171d0();
        FUN_00a104e0();
        FUN_00a10480();
        piVar8 = (int *)FUN_00428b20();
        pcVar2 = *(code **)(*piVar8 + 0x3c);
        FUN_004238f0();
        (*pcVar2)();
        FUN_0067efe0();
        FUN_00435eb0();
        FUN_0067f010();
        FUN_00435e90();
        piVar10 = (int *)((float)param_1[0x108] * fVar28);
        FUN_004171d0();
        FUN_0042d9b0();
        FUN_00435cf0();
        FUN_004172f0();
      }
    }
  }
  iVar9 = param_1[0xb];
  if ((((iVar9 == 0x23) || (iVar9 == 0x25)) || (iVar9 == 0x26)) &&
     (cVar6 = FUN_006ac710(), cVar6 != '\0')) {
    if (param_1[0xb] == 0x26) {
      FUN_006eef60();
      FUN_00a104e0();
      FUN_0067f070();
      FUN_0067efe0();
      FUN_00a104e0();
      FUN_00a104e0();
      FUN_00a104e0();
      FUN_00a10420();
      local_89c = (int *)FUN_00428b20();
      FUN_00435dd0();
      FUN_00a104e0();
      FUN_00a104e0();
      FUN_0067efe0();
    }
    else {
      FUN_006eef60();
      FUN_00a104e0();
      FUN_0067f070();
      FUN_0067efe0();
      FUN_00a104e0();
      FUN_00a104e0();
      FUN_00a104e0();
      FUN_00a10420();
      local_89c = (int *)FUN_00428b20();
      FUN_00435dd0();
      FUN_0067efe0();
      piVar10 = (int *)((float)piVar10 * fVar29 + fVar31);
      FUN_00440e50();
      FUN_00435dd0();
      FUN_00a104e0();
      FUN_00a104e0();
      FUN_0067efe0();
    }
    piVar10 = (int *)((float)piVar10 * fVar29 + fVar29);
    FUN_00a104e0();
    FUN_00420170();
    FUN_004172f0();
    FUN_00440e90();
    FUN_00435dd0();
    FUN_00407410();
    FUN_004073d0();
    (**(code **)(*local_89c + 0xc))();
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    FUN_00407480();
    FUN_00428a60();
    FUN_0041a790();
    local_14 = 5;
    local_888 = 0.0;
    iVar9 = FUN_004176f0();
    if (iVar9 != 0) {
      do {
        puVar11 = (undefined4 *)FUN_00417620();
        piVar8 = (int *)*puVar11;
        cVar6 = FUN_006ac560();
        if ((cVar6 != '\0') && ((param_1[0xf2] == 0 || (cVar6 = FUN_006a8fa0(), cVar6 == '\0')))) {
          FUN_00417340();
          fVar28 = (float)piVar10 + (float)param_1[0xdc];
          fVar29 = fVar28;
          FUN_00417340();
          fVar29 = fVar29 + (float)param_1[0xdc] * DAT_00baa75c;
          piVar10 = (int *)(fVar29 * fVar29);
          FUN_00417290();
          fVar21 = (float10)FUN_00a0ff90();
          if (((float)fVar21 < (float)piVar10) && (fVar28 * fVar28 < (float)fVar21)) {
            pcVar2 = *(code **)(*piVar8 + 0x20);
            FUN_00431310();
            (*pcVar2)();
          }
        }
        local_888 = (float)((int)local_888 + 1);
        uVar12 = FUN_004176f0();
      } while ((uint)local_888 < uVar12);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    FUN_00435c20();
    FUN_00435c20();
    FUN_00417170();
    cVar6 = FUN_00592230();
    if (cVar6 != '\0') {
      fVar29 = (float)param_1[0xe9];
      FUN_00a15640();
      piVar10 = (int *)(fVar29 * (float)param_1[0xdb]);
      param_1[0xdb] = (int)piVar10;
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    FUN_00435c20();
    FUN_00435c20();
    FUN_00417170();
    cVar6 = FUN_00592230();
    if (cVar6 != '\0') {
      FUN_00a15640();
      FUN_00a0fea0();
      pfVar13 = (float *)FUN_0040c780();
      piVar10 = (int *)*pfVar13;
      FUN_00a100b0();
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    FUN_00417170();
    cVar6 = FUN_00592230();
    if (cVar6 != '\0') {
      iVar9 = FUN_00665b00();
      if (iVar9 == 0) {
        local_8d8 = DAT_00baa730;
        local_888 = DAT_00baa81c;
      }
      else {
        FUN_005cd770();
        local_8d8 = (float)piVar10;
        FUN_0060d040();
        local_888 = local_8d8;
        FUN_005cd750();
        FUN_00436190();
        local_8b0 = (float)piVar10;
      }
      FUN_00505b40();
      FUN_00431260();
      FUN_0040c780();
      pfVar13 = (float *)FUN_0041cb70();
      fVar29 = *pfVar13;
      piVar10 = (int *)local_8b0;
      FUN_00675fc0();
      FUN_00444c90();
      FUN_00444c70();
      FUN_00435c20();
      FUN_00417170();
      cVar6 = FUN_00592230();
      if (cVar6 != '\0') {
        piVar10 = (int *)((float)param_1[0xdb] * DAT_00baa418);
        param_1[0xdb] = (int)piVar10;
      }
      iVar9 = FUN_006a9c10();
      if (10 < iVar9) {
        if (fVar29 <= (float)param_1[0x108]) {
LAB_0066ebda:
          piVar10 = (int *)local_894;
          FUN_0042f2a0();
          local_890 = (int)(float)piVar10;
          FUN_00417170();
          cVar6 = FUN_004171b0();
          if (cVar6 != '\0') {
            local_890 = local_890 + 4;
          }
          FUN_00417170();
          cVar6 = FUN_004171b0();
          if (cVar6 != '\0') {
            piVar10 = (int *)((float)local_890 * DAT_00baa528);
            local_890 = (int)(float)piVar10;
          }
          if (local_890 < 3) {
            FUN_00592200();
            FUN_005cd430();
            FUN_00444c70();
          }
          else {
            FUN_0067efe0();
            local_8b0 = 0.0;
            do {
              FUN_00435c20();
              FUN_00435c20();
              FUN_00435c20();
              FUN_00435c20();
              FUN_00592200();
              FUN_00417170();
              FUN_006eef60();
              FUN_00a10350();
              FUN_00a104e0();
              FUN_00a104e0();
              FUN_00428b20();
              piVar8 = (int *)__RTDynamicCast();
              FUN_0040c780();
              FUN_00675fc0();
              FUN_00676120();
              FUN_00676150();
              piVar10 = (int *)((float)param_1[0xe2] * fVar31);
              (**(code **)(*piVar8 + 0x40))();
              pcVar2 = *(code **)(*piVar8 + 0x3c);
              FUN_00505b60();
              (*pcVar2)();
              FUN_0060cd70();
              FUN_0060cd90();
              FUN_00435d60();
              FUN_00417170();
              cVar6 = FUN_004171b0();
              if (cVar6 != '\0') {
                FUN_00456440();
                FUN_00444c70();
                FUN_00444c90();
              }
              local_8b0 = (float)((int)local_8b0 + 1);
            } while ((int)local_8b0 < local_890);
            (**(code **)(*param_1 + 0x28))();
          }
        }
        else {
          piVar10 = (int *)(local_888 * DAT_00baa784);
          FUN_0041cb60();
          piVar8 = (int *)FUN_0041cb80();
          iVar9 = FUN_006a9c10();
          if ((*piVar8 <= iVar9) || (cVar6 = FUN_00665a80(), cVar6 != '\0')) goto LAB_0066ebda;
        }
        if (*(char *)((int)param_1 + 0x173) == '\0') {
          FUN_00407480();
          FUN_00428a60();
          FUN_0041a790();
          local_14 = 6;
          local_8b0 = 0.0;
          iVar9 = FUN_004176f0();
          if (iVar9 != 0) {
            do {
              FUN_00417620();
              piVar8 = (int *)FUN_00435e40();
              if (((piVar8 != (int *)0x0) && (piVar8 != param_1)) &&
                 (cVar6 = FUN_00417470(), cVar6 == '\0')) {
                FUN_004177c0();
                FUN_00417170();
                cVar6 = FUN_004171b0();
                if (cVar6 == '\0') {
                  FUN_00417850();
                  cVar6 = FUN_00429550();
                  if ((cVar6 == '\0') || (cVar6 = FUN_006a8fa0(), cVar6 != '\0')) {
                    FUN_00417340();
                    pfVar13 = (float *)FUN_0041cb70();
                    fVar29 = *pfVar13;
                    FUN_00417290();
                    fVar21 = (float10)FUN_00a0ff90();
                    piVar10 = (int *)(fVar29 * fVar29);
                    if ((float)fVar21 <= (float)piVar10) {
                      fVar21 = (float10)FUN_00557cd0();
                      if ((float)param_1[0x108] <= (float)fVar21) {
                        FUN_004177c0();
                        FUN_00417170();
                        cVar6 = FUN_00592230();
                        if (cVar6 == '\0') {
                          FUN_0041cb70();
                          FUN_0040c780();
                          FUN_0040c780();
                          FUN_00676120();
                          pcVar2 = *(code **)(*piVar8 + 0x40);
                          FUN_005b1570();
                          pfVar13 = (float *)FUN_0041cb70();
                          piVar10 = (int *)(local_8d8 + *pfVar13);
                          (*pcVar2)();
                          (**(code **)(*param_1 + 0x28))();
                          break;
                        }
                      }
                      FUN_0041cb70();
                      FUN_0040c780();
                      FUN_0040c780();
                      FUN_00676120();
                      pcVar2 = *(code **)(*param_1 + 0x40);
                      FUN_005b1570();
                      pfVar13 = (float *)FUN_0041cb70();
                      piVar10 = (int *)(local_8d8 + *pfVar13);
                      (*pcVar2)();
                      (**(code **)(*piVar8 + 0x28))();
                    }
                  }
                }
              }
              local_8b0 = (float)((int)local_8b0 + 1);
              uVar12 = FUN_004176f0();
            } while ((uint)local_8b0 < uVar12);
          }
          local_14 = 0xffffffff;
          FUN_004175b0();
        }
      }
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    iVar9 = FUN_0040c3a0();
    if (iVar9 == 0) {
      if (DAT_00baa7e8 < (float)param_1[0xe9] || DAT_00baa7e8 == (float)param_1[0xe9]) {
        FUN_00592200();
        FUN_005cd430();
      }
      else {
        if (param_1[0xef] != 0) {
          FUN_00417290();
          fVar21 = (float10)FUN_00a0ff30();
          if (DAT_00baa81c < (float)fVar21) {
            FUN_004cf1d0();
            goto LAB_0066f416;
          }
        }
        iVar9 = FUN_0067a770();
        if (iVar9 != 0) {
          FUN_0067ae30();
        }
      }
    }
LAB_0066f416:
    piVar10 = (int *)param_1[0xe9];
    if (fVar1 < (float)piVar10) {
      iVar9 = FUN_0040c3a0();
      if (iVar9 != 0) {
        FUN_0040c3a0();
        cVar6 = FUN_00431530();
        if (cVar6 != '\0') goto LAB_0066f4a9;
      }
      cVar6 = FUN_006ac710();
      if (((cVar6 != '\0') && (iVar9 = FUN_0067adc0(), iVar9 < 5)) &&
         ((iVar9 = FUN_0067f010(), iVar9 == 0 && (iVar9 = FUN_0067a8f0(), iVar9 != 0)))) {
        FUN_004cf1d0();
        FUN_004cf1d0();
      }
    }
LAB_0066f4a9:
    FUN_0067aaf0();
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    FUN_00417170();
    cVar6 = FUN_00592230();
    if ((((cVar6 != '\0') && (param_1[0xef] != 0)) && (iVar9 = FUN_00417260(), iVar9 == 1)) &&
       (param_1[0x11e] == 0)) {
      __RTDynamicCast();
      FUN_00665c10();
      iVar9 = __RTDynamicCast();
      if (iVar9 != 0) {
        FUN_00417290();
        FUN_00a10480();
        FUN_00417170();
        cVar6 = FUN_004171b0();
        if (cVar6 != '\0') {
          FUN_00a10180();
        }
        fVar21 = (float10)FUN_00a0fea0();
        piVar10 = (int *)(float)fVar21;
        FUN_0085e360();
        FUN_00a10350();
        FUN_00a10100();
        FUN_00a104e0();
        FUN_007dd3b0();
        FUN_00417290();
        FUN_00a0fea0();
        FUN_00a104e0();
        FUN_00a10420();
        FUN_007dd3b0();
      }
    }
  }
  cVar6 = FUN_00417430();
  if (cVar6 != '\0') {
    piVar10 = (int *)param_1[0xe9];
    if (DAT_00baa784 <= (float)piVar10) {
      FUN_00417400();
    }
    else {
      FUN_00a15640();
      piVar10 = (int *)((float)piVar10 * (float)param_1[0xdb]);
      param_1[0xdb] = (int)piVar10;
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    FUN_00417170();
    cVar6 = FUN_00592230();
    if (cVar6 != '\0') {
      FUN_00407480();
      FUN_00428a60();
      FUN_0041a790();
      local_14 = 7;
      local_8b0 = 0.0;
      iVar9 = FUN_004176f0();
      if (iVar9 != 0) {
        do {
          FUN_00417620();
          iVar9 = FUN_00435e40();
          if ((iVar9 != 0) && (uVar12 = FUN_00456370(), uVar12 <= (uint)param_1[8])) {
            FUN_00417290();
            FUN_00a10480();
            FUN_00417340();
            fVar29 = ((float)piVar10 + (float)param_1[0xdc]) * DAT_00baa3e0;
            fVar21 = (float10)FUN_00a0fed0();
            piVar10 = (int *)(float)fVar21;
            if ((float)piVar10 <= fVar29 * fVar29) {
              fVar21 = (float10)FUN_00a0fed0();
              piVar10 = (int *)(float)fVar21;
              if ((float)piVar10 != 0.0) {
                FUN_00a10030();
                fVar21 = (float10)FUN_00a10180();
                FUN_004172d0();
                fVar22 = (float10)FUN_00a10180();
                FUN_00a104e0();
                FUN_00a104e0();
                FUN_00a10420();
                FUN_004172d0();
                piVar10 = (int *)((float)fVar21 - (float)fVar22);
                FUN_00a104e0();
                FUN_00a104e0();
                FUN_00a10420();
                FUN_00a0fea0();
                FUN_00a104e0();
                FUN_00a10420();
                FUN_00417290();
                FUN_00a104e0();
                FUN_00a10480();
                FUN_007dd3b0();
                FUN_00428910();
                FUN_007dd3b0();
                FUN_004288f0();
                *(short *)(param_1 + 0x11b) = (short)param_1[0x11b] + 1;
                *(short *)(iVar9 + 0x46c) = *(short *)(iVar9 + 0x46c) + 1;
                FUN_00956940();
              }
            }
          }
          local_8b0 = (float)((int)local_8b0 + 1);
          uVar12 = FUN_004176f0();
        } while ((uint)local_8b0 < uVar12);
      }
      local_14 = 0xffffffff;
      param_1[0xdb] = (int)((float)param_1[0xdb] * DAT_00baa428);
      FUN_004175b0();
    }
  }
  if (DAT_00baada0 < (float)param_1[0x104]) {
LAB_0066fb70:
    FUN_00417170();
    cVar6 = FUN_00592230();
    if (cVar6 == '\0') goto LAB_0066fc9b;
    if ((param_1[0xb] == 9) && (*(char *)((int)param_1 + 0x173) == '\0')) {
      FUN_007dd3b0();
      param_1[0x61] = 0;
      param_1[0x62] = 0;
      FUN_0043ee80();
      FUN_0040a380();
    }
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') {
      param_1[0x105] = (int)((float)param_1[0x105] * _DAT_00baad64);
      FUN_00675fc0();
    }
    *(undefined1 *)((int)param_1 + 0x173) = 1;
    param_1[0x11d] = param_1[0x11d] | 4;
    FUN_00676be0();
    if (((param_1[0xef] != 0) && ((char)param_1[0x1fa] != '\0')) &&
       (iVar9 = FUN_00499da0(), iVar9 != 0)) {
      cVar6 = FUN_007706e0();
      if (cVar6 != '\0') {
        FUN_007c78e0();
      }
      FUN_007cb4f0();
    }
    goto LAB_00670391;
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 != '\0') && (DAT_00baada0 < (float)param_1[0x105] + (float)param_1[0x104]))
  goto LAB_0066fb70;
LAB_0066fc9b:
  FUN_00435c20();
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 == '\0') && (param_1[0xb] != 0x2e)) {
LAB_0066fcf0:
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if ((cVar6 != '\0') && ((*(byte *)(param_1 + 0xc) & 2) != 0)) goto LAB_00670254;
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') {
      FUN_00407480();
      iVar9 = FUN_00812c90();
      if (-1 < iVar9) {
        FUN_00407480();
        iVar15 = FUN_00436060();
        if ((iVar15 != 0) && (cVar6 = FUN_0070b2a0(), cVar6 != '\0')) {
          FUN_00592200();
          FUN_005cd430();
          FUN_00665b70();
          FUN_0071aaf0();
          uVar17 = FUN_007e9020();
          FUN_00407480();
          iVar15 = FUN_004360c0();
          if ((iVar9 == iVar15) && (iVar9 = FUN_007e9020(), iVar9 == 0)) {
            FUN_00421800();
            FUN_00929aa0();
          }
          switch(uVar17) {
          case 0:
            FUN_007e9080();
            break;
          case 1:
            break;
          case 2:
            break;
          case 3:
            break;
          case 4:
          }
          FUN_00407480();
          FUN_0042a290();
          FUN_00407480();
          FUN_007e90f0();
          FUN_007ebca0();
        }
      }
      goto LAB_00670391;
    }
    if (((char)param_1[100] != '\0') && (DAT_00baae3c < (float)param_1[0x104])) {
      FUN_00417170();
      cVar6 = FUN_00592230();
      if ((cVar6 == '\0') || (param_1[0xb] == 9)) goto LAB_0066ffc8;
LAB_00670079:
      FUN_00417170();
      cVar6 = FUN_00592230();
      if ((cVar6 == '\0') && (param_1[0xb] != 4)) goto LAB_00670391;
      FUN_00417170();
      cVar6 = FUN_00592230();
      if (cVar6 == '\0') {
LAB_00670113:
        if (param_1[0x11e] != 0) goto LAB_00670391;
      }
      else {
        FUN_00417170();
        cVar6 = FUN_00592230();
        if (cVar6 == '\0') goto LAB_00670113;
        FUN_00417170();
        cVar6 = FUN_00592230();
        if (cVar6 == '\0') goto LAB_00670113;
      }
      *(undefined1 *)((int)param_1 + 0x173) = 1;
      param_1[0x11d] = param_1[0x11d] | 1;
      FUN_00407480();
      iVar9 = FUN_007f0780();
      if (iVar9 == 4) {
LAB_006701a6:
        param_1[0x11d] = param_1[0x11d] | 2;
      }
      else {
        FUN_00407480();
        iVar9 = FUN_007f0780();
        if (iVar9 == 5) goto LAB_006701a6;
      }
      FUN_00676be0();
      FUN_0067d560();
      if (((param_1[0xef] != 0) && ((char)param_1[0x1fa] != '\0')) &&
         (iVar9 = FUN_00499da0(), iVar9 != 0)) {
        FUN_00407480();
        iVar9 = FUN_00456620();
        if ((iVar9 == 0) ||
           ((iVar9 = FUN_004073c0(), iVar9 != 0xe && (iVar9 = FUN_004073c0(), iVar9 != 0xc)))) {
          FUN_007cb4f0();
          cVar6 = FUN_007706e0();
          if (cVar6 != '\0') {
            FUN_007c78e0();
          }
        }
      }
      goto LAB_00670391;
    }
LAB_0066ffc8:
    FUN_00407480();
    iVar9 = FUN_007f0780();
    if (iVar9 != 4) {
      FUN_00407480();
      iVar9 = FUN_007f0780();
      if (iVar9 == 5) {
        FUN_00407480();
        iVar9 = FUN_00812c10();
        if (iVar9 < 3000) goto LAB_00670062;
      }
      goto LAB_00670391;
    }
LAB_00670062:
    if ((char)param_1[100] == '\0') goto LAB_00670391;
    if (param_1[0xb] != 9) goto LAB_00670079;
LAB_0067039b:
    if (*(char *)((int)param_1 + 0x173) == '\0') {
      FUN_00407480();
      FUN_00812f50();
      cVar6 = FUN_00a10630();
      if (cVar6 != '\0') {
        FUN_00407480();
        pfVar13 = (float *)FUN_00421800();
        fVar29 = *pfVar13;
        fVar28 = pfVar13[1];
        FUN_00407480();
        pfVar13 = (float *)FUN_0042cc70();
        fVar1 = *pfVar13;
        fVar27 = pfVar13[1];
        FUN_0040a380();
        if (fVar29 <= (float)param_1[0xcf]) {
          if ((float)param_1[0xcf] <= fVar1) {
            if (fVar28 <= (float)param_1[0xd0]) {
              if (fVar27 < (float)param_1[0xd0]) {
                FUN_00435c60();
                FUN_00505b50();
              }
            }
            else {
              FUN_00435c60();
            }
          }
          else {
            FUN_0043ee80();
          }
        }
        else {
          FUN_0043ee80();
          FUN_00435c60();
        }
        FUN_007dd3b0();
        param_1[0x61] = 0;
        param_1[0x62] = 0;
        *(undefined1 *)((int)param_1 + 0x173) = 1;
        param_1[0x11d] = param_1[0x11d] | 3;
      }
      FUN_00407480();
      iVar9 = FUN_00812c90();
      if (-1 < iVar9) {
        FUN_00407480();
        FUN_00431310();
        FUN_00813bf0();
      }
    }
  }
  else {
    FUN_00407480();
    cVar6 = FUN_008279a0();
    if (cVar6 != '\0') goto LAB_0066fcf0;
LAB_00670254:
    FUN_00417170();
    cVar6 = FUN_004171b0();
    iVar9 = 6;
    if (cVar6 != '\0') {
      iVar9 = 3;
    }
    param_1[0x61] = iVar9;
    if ((char)param_1[100] != '\0') {
      FUN_00a10480();
      FUN_0067d560();
      FUN_00a0ffc0();
      FUN_00a0fea0();
      FUN_00a10540();
      FUN_00592200();
      FUN_005cd430();
      FUN_004e47c0();
      if ((param_1[0xf2] != 0) && (cVar6 = FUN_004173b0(), cVar6 != '\0')) {
        FUN_007cf8f0();
      }
      FUN_009568e0();
      FUN_00407480();
      cVar6 = FUN_007ea190();
      if (cVar6 != '\0') {
        FUN_00592200();
        FUN_005cd430();
      }
    }
LAB_00670391:
    if (param_1[0xb] == 9) goto LAB_0067039b;
  }
  if (((param_1[0xb] == 0x2b) || (param_1[0xb] == 0x2c)) &&
     ((*(char *)((int)param_1 + 0x173) == '\0' && (iVar9 = FUN_00499da0(), iVar9 != 0)))) {
    FUN_00a10420();
    cVar6 = FUN_00a10630();
    if (cVar6 != '\0') {
      FUN_00a10030();
      FUN_00a104e0();
      FUN_00a10450();
    }
    FUN_00407480();
    iVar9 = FUN_00812c90();
    if (-1 < iVar9) {
      piVar8 = (int *)FUN_00436060();
      iVar15 = FUN_007f0780();
      iVar9 = param_1[0x61];
      if (piVar8 != (int *)0x0) {
        iVar18 = FUN_004073c0();
        if ((iVar18 == 0x10) && (iVar15 == 4)) {
          cVar6 = FUN_00435fd0();
          if ((cVar6 == '\0') || (cVar6 = FUN_00436000(), cVar6 != '\0')) {
            cVar6 = FUN_005cd5f0();
            if ((cVar6 == '\0') && (cVar6 = FUN_005cd5f0(), cVar6 == '\0')) {
              iVar15 = FUN_004176f0();
              if (iVar15 == 2) goto LAB_006708cc;
              FUN_00710dd0();
            }
            else {
              pcVar2 = *(code **)(*piVar8 + 0x14);
              FUN_00435c70();
              (*pcVar2)();
            }
          }
          else {
            FUN_00710480();
          }
LAB_00670792:
          if (iVar9 == 4) {
            FUN_00444c60();
          }
        }
        else {
          iVar18 = FUN_004073c0();
          if (iVar18 == 0xb) {
            iVar15 = FUN_004176f0();
            if (iVar15 == 0) {
              FUN_00711af0();
              goto LAB_00670792;
            }
          }
          else if ((((iVar15 == 3) || (iVar15 == 2)) && (iVar15 = FUN_00499db0(), iVar15 == 3)) &&
                  ((iVar9 == 4 || (iVar15 = FUN_0067f010(), iVar15 == 0)))) {
            pcVar2 = *(code **)(*piVar8 + 0x14);
            FUN_00431310();
            cVar6 = (*pcVar2)();
            if (cVar6 != '\0') {
              if (iVar9 == 4) {
                FUN_00444c60();
              }
              FUN_00709df0();
              FUN_00a10480();
              FUN_0067f170();
              FUN_004171d0();
              FUN_00a10420();
              iVar9 = FUN_00812c90();
              if (-1 < iVar9) {
                FUN_00436060();
                FUN_0081e6e0();
              }
            }
          }
        }
      }
    }
LAB_006708cc:
    FUN_00428a60();
    FUN_0041a790();
    local_14 = 8;
    iVar9 = FUN_004176f0();
    if (iVar9 != 0) {
      uVar12 = 0;
      do {
        piVar8 = (int *)FUN_00417620();
        if (*piVar8 != 0) {
          cVar6 = FUN_00431550();
          if ((cVar6 == '\0') ||
             (((iVar9 = FUN_00417270(), iVar9 != 0x3c && (iVar9 = FUN_00417270(), iVar9 != 0x35)) &&
              (iVar9 = FUN_00417270(), iVar9 != 0x37)))) {
            cVar6 = FUN_00435da0();
            if ((cVar6 != '\0') && (iVar9 = FUN_00417270(), iVar9 == 7)) {
              FUN_006b2f50();
            }
          }
          else {
            FUN_006e6e40();
          }
        }
        uVar12 = uVar12 + 1;
        uVar16 = FUN_004176f0();
      } while (uVar12 < uVar16);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    uVar12 = (uint)param_1[0xc] >> 1;
    cVar6 = FUN_00678060();
    fVar29 = DAT_00baa354;
    if ((uVar12 & 1) != 0) {
      fVar29 = DAT_00baa444;
    }
    param_1[0xdb] = (int)(fVar29 * (float)param_1[0xdb]);
    iVar9 = FUN_00665b00();
    if (iVar9 != 0) {
      FUN_005cd750();
    }
    FUN_00417170();
    cVar7 = FUN_004171b0();
    if ((cVar7 != '\0') && ((iVar9 != 0 || (cVar7 = FUN_00771550(), cVar7 == '\0')))) {
      FUN_00a0fe90();
      FUN_007dd3b0();
      FUN_00665a50();
    }
    if ((param_1[0xef] != 0) && (cVar7 = FUN_0042a250(), cVar7 != '\0')) {
      local_8dc = local_8dc * fVar30;
    }
    fVar21 = (float10)FUN_00a0fea0();
    fVar30 = (float)fVar21;
    if ((uVar12 & 1) != 0) {
      fVar29 = fVar30;
      FUN_00a15640();
      local_8dc = fVar29 * local_8dc;
    }
    local_89c = (int *)FUN_006ac760();
    if (local_89c != (int *)0x0) {
      FUN_004e47c0();
      FUN_0067d560();
      if (iVar9 != 0) {
        FUN_0067f010();
        FUN_007bf6c0();
        param_1[0x121] = 0;
        if (param_1[0xb] != local_f8) {
          param_1[0xb] = local_f8;
          cVar7 = FUN_00665cc0();
          if (cVar7 != '\0') {
            FUN_006a98b0();
            param_1[0x61] = 0;
            if (param_1[0xcc] != 0) {
              FUN_0040bd50();
              FUN_004a5cf0();
              FUN_0040a360();
              FUN_0043ee80();
              FUN_00677780();
            }
          }
        }
        if ((uVar12 & 1) != 0) {
          if (DAT_00baa81c < fVar30) {
            fVar29 = fVar30;
            FUN_00a15640();
            local_b0 = fVar29 * local_b0;
            FUN_00a15640();
            local_b0 = fVar30 + local_b0;
          }
          FUN_00435bf0();
        }
        pcVar2 = *(code **)(*param_1 + 0x3c);
        param_1[0xe2] = (int)local_b0;
        (*pcVar2)();
        FUN_00592200();
        FUN_00417170();
        FUN_00435c20();
        FUN_00676150();
        if (cVar6 != '\0') {
          FUN_00417170();
          cVar7 = FUN_004171b0();
          if (cVar7 != '\0') {
            FUN_00417290();
            FUN_00a0ff30();
            fVar30 = fVar4;
            FUN_0042f2a0();
            param_1[0xe2] = (int)((fVar30 / DAT_00baaba4 + fVar4) * (float)param_1[0xe2]);
          }
          FUN_00417170();
          cVar7 = FUN_004171b0();
          if (cVar7 != '\0') {
            FUN_00417290();
            FUN_00a0ff30();
            fVar30 = local_894;
            FUN_0042f2a0();
            param_1[0xe2] = (int)((fVar4 - fVar30 / DAT_00baabb8) * (float)param_1[0xe2]);
          }
        }
        FUN_00417170();
        cVar7 = FUN_004171b0();
        if (((cVar7 != '\0') && (iVar9 = FUN_004316d0(), iVar9 != -1)) && (0 < (int)local_89c)) {
          do {
            FUN_0067f070();
            FUN_00436190();
            FUN_004171d0();
            FUN_00790af0();
            local_89c = (int *)((int)local_89c + -1);
          } while (local_89c != (int *)0x0);
        }
      }
    }
    if (cVar6 == '\0') {
      if (((param_1[0xef] != 0) && (iVar9 = FUN_00417260(), iVar9 == 2)) &&
         (iVar9 = FUN_00417270(), param_1[0xb] != iVar9)) {
        param_1[0xb] = iVar9;
        cVar6 = FUN_00665cc0();
        if ((cVar6 != '\0') && (FUN_006a98b0(), param_1[0xcc] != 0)) {
          FUN_0040bd50();
          FUN_004a5cf0();
          FUN_0040a360();
          FUN_00677780();
        }
      }
      iVar9 = param_1[0xb];
      if (((((iVar9 == 5) || (iVar9 == 6)) || (iVar9 == 7)) || ((iVar9 == 0x14 || (iVar9 == 0x21))))
         || (iVar9 == 0x22)) {
LAB_0067162f:
        FUN_0043ee80();
      }
      else {
        FUN_00417170();
        cVar6 = FUN_004171b0();
        if (cVar6 != '\0') goto LAB_0067162f;
      }
      if (((*(byte *)(param_1 + 0xc) & 1) != 0) && (param_1[0xef] != 0)) {
        FUN_00417290();
        FUN_006a9c10();
        FUN_00417160();
        FUN_00a0fea0();
        FUN_00a10100();
        FUN_00a10420();
        FUN_007dd3b0();
        FUN_00a102e0();
        FUN_007dd3b0();
      }
      if (param_1[0xef] == 0) {
        (**(code **)(*param_1 + 0x28))();
      }
    }
    else {
      FUN_00424510();
      local_14 = 9;
      iVar9 = FUN_00431560();
      while (iVar9 != 0) {
        FUN_0042c850();
        iVar9 = FUN_00431560();
      }
      local_8ec = 0;
      iVar9 = FUN_00417840();
      if (iVar9 != 0) {
        do {
          puVar11 = (undefined4 *)FUN_0042c810();
          piVar8 = (int *)*puVar11;
          FUN_00428910();
          FUN_00417840();
          FUN_006a9c10();
          iVar9 = FUN_006a9c10();
          if (iVar9 < 0x32) {
            FUN_006a9c10();
          }
          FUN_00a10350();
          FUN_00a104e0();
          FUN_00a10420();
          FUN_00417290();
          FUN_00a10480();
          FUN_004314b0();
          FUN_00557cd0();
          FUN_00676120();
          pcVar2 = *(code **)(*piVar8 + 0x3c);
          FUN_00505b60();
          (*pcVar2)();
          FUN_00592200();
          FUN_00417170();
          FUN_00676150();
          FUN_0044bfa0();
          (**(code **)(*piVar8 + 0x40))();
          FUN_00682740();
          FUN_004aadb0();
          local_8ec = local_8ec + 1;
          uVar16 = FUN_00417840();
        } while (local_8ec < uVar16);
      }
      if (param_1[0xef] != 0) {
        cVar6 = FUN_0042a250();
        if (cVar6 != '\0') {
          FUN_00407480();
          FUN_00428a60();
          FUN_0041a790();
          local_14 = CONCAT31(local_14._1_3_,10);
          local_8b0 = 0.0;
          iVar9 = FUN_004176f0();
          if (iVar9 != 0) {
            do {
              FUN_00417620();
              piVar8 = (int *)FUN_00435e40();
              if ((piVar8 != (int *)0x0) && (piVar8 != param_1)) {
                FUN_00417170();
                cVar6 = FUN_004171b0();
                if ((cVar6 != '\0') && (cVar6 = FUN_00678060(), cVar6 != '\0')) {
                  FUN_00417290();
                  FUN_00a10480();
                  fVar21 = (float10)FUN_00a0fea0();
                  fVar30 = local_894;
                  if ((float)fVar21 < DAT_00baa89c) {
                    fVar21 = (float10)FUN_00a0fea0();
                    fVar30 = (float)((float10)DAT_00baa75c / ((float10)1 + fVar21));
                  }
                  cVar6 = FUN_00a10600();
                  if (cVar6 != '\0') {
                    FUN_0067f070();
                    FUN_007dd3b0();
                  }
                  if (0.0 < fVar30) {
                    FUN_00a10030();
                    FUN_00a104e0();
                    FUN_004314b0();
                  }
                }
              }
              local_8b0 = (float)((int)local_8b0 + 1);
              uVar16 = FUN_004176f0();
            } while ((uint)local_8b0 < uVar16);
          }
          local_14 = CONCAT31(local_14._1_3_,9);
          FUN_004175b0();
        }
        FUN_00417290();
        fVar21 = (float10)FUN_00a0ff90();
        if ((uVar12 & 1) != 0) {
          if ((float)fVar21 <= DAT_00baabe0) {
            local_14 = 0xffffffff;
            param_1[0xdb] = (int)((float)param_1[0xdb] * DAT_00baa3e0);
            FID_conflict__Tidy();
          }
          else {
            FUN_00417290();
            FUN_00a10480();
            FUN_00a10030();
            FUN_00a104e0();
            FUN_004314b0();
            local_14 = 0xffffffff;
            FID_conflict__Tidy();
          }
          goto LAB_0067176f;
        }
        cVar6 = FUN_004173b0();
        if (cVar6 != '\0') {
          __RTDynamicCast();
          cVar6 = FUN_005b1780();
          if (cVar6 == '\0') {
            piVar8 = (int *)FUN_00431560();
            while (piVar8 != (int *)0x0) {
              piVar10 = (int *)FUN_00431560();
              (**(code **)(*piVar8 + 0x28))();
              piVar8 = piVar10;
            }
          }
        }
      }
      local_14 = 0xffffffff;
      FID_conflict__Tidy();
    }
  }
LAB_0067176f:
  FUN_00417850();
  cVar6 = FUN_00429550();
  if (cVar6 == '\0') {
LAB_006717e1:
    bVar20 = false;
  }
  else {
    FUN_00417860();
    cVar6 = FUN_004f8940();
    if (cVar6 == '\0') goto LAB_006717e1;
    FUN_007e8f90();
    local_14 = 0xb;
    bVar19 = true;
    uVar12 = FUN_007e9020();
    bVar20 = true;
    if (0x20 < uVar12) goto LAB_006717e1;
  }
  local_14 = 0xffffffff;
  if (bVar19) {
    guard_check_icall();
  }
  if (bVar20) {
    FUN_00407480();
    FUN_00428a60();
    FUN_0041af60();
    local_14 = 0xc;
    local_8f8 = 0;
    iVar9 = FUN_004176f0();
    if (iVar9 != 0) {
      do {
        FUN_00417620();
        __RTDynamicCast();
        iVar9 = FUN_004174a0();
        if ((iVar9 != 0) && (cVar6 = FUN_004173b0(), cVar6 == '\0')) {
          iVar9 = 0;
        }
        if (param_1[0xf2] != iVar9) {
          fVar21 = (float10)FUN_0060cea0();
          FUN_00417290();
          fVar22 = (float10)FUN_00a0ff90();
          if ((float)fVar22 < (float)fVar21 * (float)fVar21) {
            (**(code **)(*param_1 + 0x28))();
            if (iVar9 == 0) {
              FUN_005cd690();
            }
            else {
              FUN_0067f010();
              FUN_007bf6c0();
            }
            FUN_0065b490();
            FUN_006eef60();
            FUN_00a10660();
            FUN_00428b20();
            piVar8 = (int *)__RTDynamicCast();
            FUN_00675fc0();
            FUN_00444c70();
            (**(code **)(*piVar8 + 0x40))();
            FUN_00676150();
            FUN_00676120();
            FUN_00444c90();
            FUN_00435ad0();
            (**(code **)(*piVar8 + 0x3c))();
            FUN_006a92a0();
            (**(code **)(*piVar8 + 0xc))();
          }
        }
        local_8f8 = local_8f8 + 1;
        uVar12 = FUN_004176f0();
      } while (local_8f8 < uVar12);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  param_1[0x108] = (int)(local_8dc * (float)param_1[0x109]);
  pfVar13 = (float *)FUN_0041cb70();
  param_1[0x108] = (int)*pfVar13;
  FUN_00677780();
  if (param_1[0xb] == 0x2e) {
    fVar30 = (float)param_1[0x115];
    if (param_1[0xf2] != 0) {
      FUN_00417290();
      fVar21 = (float10)FUN_00a0ff30();
      fVar30 = (float)fVar21;
      FUN_00a15640();
    }
    param_1[0xe2] = (int)fVar30;
    FUN_0042f2a0();
    FUN_00a104e0();
    FUN_00420170();
    FUN_00407410();
    FUN_0042f2a0();
    FUN_00407280();
    pfVar13 = (float *)FUN_0041cb70();
    param_1[0xdc] = (int)(*(float *)(param_1[0xcc] + 0x38) * *pfVar13 * DAT_00baa784);
  }
  cVar6 = FUN_00665c60();
  if (cVar6 != '\0') {
    pcVar2 = *(code **)(*param_1 + 0x3c);
    FUN_0040d0e0();
    (*pcVar2)();
    FUN_0040d0e0();
    FUN_004073d0();
  }
  FUN_006ae820();
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 != '\0') {
    if (param_1[0xef] != 0) {
      FUN_00417170();
      cVar6 = FUN_004171b0();
      if (((cVar6 == '\0') || (iVar9 = FUN_006a9c10(), iVar9 < 1)) ||
         ((0 < param_1[0x20f] && (iVar9 = FUN_006ac760(), iVar9 == 0)))) {
        FUN_00a10420();
        FUN_004172b0();
        FUN_00a10480();
        fVar21 = (float10)FUN_00a0fea0();
        if ((float)fVar21 != 0.0) {
          FUN_00a105a0();
          fVar21 = (float10)FUN_00a10390();
          param_1[0x210] = (int)(float)fVar21;
          FUN_00a104b0();
          FUN_00a104e0();
          FUN_00a101c0();
          FUN_004172d0();
          FUN_00a10420();
          FUN_007dd3b0();
          FUN_004172d0();
          FUN_007dd3b0();
        }
        iVar9 = param_1[0x104];
        FUN_00a155c0();
        param_1[0x104] = iVar9;
        cVar6 = FUN_006ac710();
        if (cVar6 != '\0') {
          pcVar2 = *(code **)(*param_1 + 0x3c);
          FUN_0042cfd0();
          FUN_004071c0(param_1 + 0x6e);
          FUN_004072e0();
          (*pcVar2)();
        }
        goto LAB_00673502;
      }
    }
    FUN_00a10350();
    FUN_004171d0();
    FUN_007dd3b0();
    param_1[0x210] = 0x3c75c28f;
  }
  if (param_1[0xf1] != 0) {
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') {
      FUN_00a10030();
      FUN_00417290();
      FUN_00a10480();
      FUN_00a10480();
      FUN_00a10030();
      fVar21 = (float10)FUN_00a10180();
      FUN_00417290();
      FUN_00a10480();
      FUN_00a10480();
      FUN_00a10030();
      fVar22 = (float10)FUN_00a10180();
      fVar30 = (float)fVar22;
      if ((0.0 < fVar30) || (((float)fVar21 <= 0.0 && (fVar30 < DAT_00baacf8)))) {
        if ((fVar30 < DAT_00baacf8) && ((float)fVar21 < DAT_00baacf8)) {
          FUN_00417170();
          cVar6 = FUN_00592230();
          if (cVar6 != '\0') {
            FUN_006a9320();
          }
        }
      }
      else {
        FUN_00a102e0();
        FUN_007dd3b0();
        fVar21 = (float10)FUN_00a10180();
        if ((float)fVar21 < 0.0) {
          FUN_00a10540();
        }
        FUN_00a0fea0();
        FUN_00a104e0();
        FUN_007dd3b0();
        FUN_00592200();
        FUN_005cd430();
      }
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 == '\0') {
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') goto LAB_006722d8;
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') goto LAB_006722d8;
  }
  else {
LAB_006722d8:
    if (param_1[0x11e] == 0) {
      if (((param_1[0xb] == 0x1a) || (param_1[0xb] == 0x30)) &&
         (cVar6 = FUN_0040a4d0(), cVar6 == '\0')) {
        FUN_0041e460();
        FUN_00452bf0();
        local_14 = 0x10;
        FUN_0040a360();
        local_14 = 0xffffffff;
        thunk_FUN_0040d040();
      }
    }
    else {
      cVar6 = FUN_00417480();
      if ((cVar6 == '\0') || (iVar9 = FUN_00417380(), iVar9 == 0)) {
        FUN_006b5b50();
        FUN_004e47c0();
        if ((param_1[0xb] == 0x1a) || (param_1[0xb] == 0x30)) {
          FUN_0041e460();
          FUN_00452bf0();
          local_14 = 0xd;
          FUN_0040a360();
          local_14 = 0xffffffff;
          thunk_FUN_0040d040();
        }
      }
      else {
        FUN_004172d0();
        FUN_007dd3b0();
        FUN_00417290();
        FUN_00a10420();
        FUN_007dd3b0();
        if (((param_1[0xb] == 0x1a) || (param_1[0xb] == 0x30)) &&
           (cVar6 = FUN_0040a4d0(), cVar6 != '\0')) {
          FUN_0040a910();
        }
      }
      param_1[0x121] = param_1[0x121] + -1;
      if (param_1[0x121] < 1) {
        *(undefined1 *)((int)param_1 + 0x173) = 1;
        param_1[0x11d] = param_1[0x11d] | 0x40;
        param_1[0x108] = (int)(fVar25 * (float)param_1[0x109]);
        piVar8 = (int *)FUN_0041cb70();
        param_1[0x108] = *piVar8;
        FUN_00677780();
        FUN_00417170();
        cVar6 = FUN_004171b0();
        if (cVar6 != '\0') {
          FUN_00435bf0();
          param_1[0x11d] = param_1[0x11d] | 0x20;
          fVar30 = (float)param_1[0xe2] + DAT_00baa950;
          param_1[0xe2] = (int)fVar30;
          iVar9 = FUN_00665b00();
          if (iVar9 != 0) {
            FUN_00435bc0();
            FUN_00780eb0();
            FUN_00435bc0();
            FUN_00780ec0();
            if (DAT_00baa528 <= fVar30) {
              param_1[0xe2] = (int)((float)param_1[0xe2] + DAT_00baa924);
            }
          }
        }
        FUN_00417170();
        cVar6 = FUN_004171b0();
        if (cVar6 != '\0') {
          FUN_00665b00();
          FUN_00435b50();
          FUN_00703be0();
          if (param_1[0x11e] != 0) {
            cVar6 = FUN_00417430();
            if (cVar6 == '\0') {
              iVar9 = FUN_0067f010();
              iVar9 = iVar9 + 2;
            }
            else {
              iVar9 = FUN_0067f010();
            }
            FUN_0067efe0();
            FUN_00424510();
            local_14 = 0xe;
            FUN_00431620();
            FUN_00407480();
            FUN_00428a60();
            FUN_0041a790();
            local_14 = CONCAT31(local_14._1_3_,0xf);
            local_8f8 = 0;
            if (0 < iVar9) {
              do {
                FUN_0067efe0();
                FUN_00a10350();
                local_8fc = 0;
                local_8f4 = DAT_00baacb8;
                local_8ac = 0;
                iVar15 = FUN_004176f0();
                if (iVar15 != 0) {
                  do {
                    piVar8 = (int *)FUN_00417620();
                    iVar15 = *piVar8;
                    cVar6 = FUN_006ac560();
                    if (((cVar6 != '\0') && (cVar6 = FUN_00417430(), cVar6 == '\0')) &&
                       (cVar6 = FUN_00431640(), cVar6 == '\0')) {
                      FUN_004171d0();
                      FUN_00a10420();
                      FUN_00417290();
                      fVar21 = (float10)FUN_00a0ff90();
                      if ((float)fVar21 < local_8f4) {
                        local_8fc = iVar15;
                        local_8f4 = (float)fVar21;
                      }
                    }
                    local_8ac = local_8ac + 1;
                    uVar12 = FUN_004176f0();
                  } while (local_8ac < uVar12);
                  if (local_8fc != 0) {
                    FUN_00431620();
                    FUN_006b6e40();
                    FUN_00a10480();
                    FUN_00a10030();
                    FUN_007dd3b0();
                  }
                }
                FUN_006eef60();
                FUN_0067efe0();
                FUN_00a104e0();
                FUN_00a10480();
                piVar8 = (int *)FUN_00428b20();
                FUN_00675fc0();
                FUN_00592200();
                FUN_00592200();
                FUN_00592200();
                FUN_00592200();
                FUN_00592200();
                FUN_00592200();
                FUN_00417170();
                FUN_00417170();
                FUN_00417170();
                FUN_00417170();
                FUN_00417170();
                FUN_00417170();
                FUN_00435c20();
                FUN_00435c20();
                FUN_00435bf0();
                FUN_00676150();
                FUN_00676120();
                pcVar2 = *(code **)(*piVar8 + 0x3c);
                FUN_00407410();
                (*pcVar2)();
                FUN_006a92a0();
                FUN_00431620();
                FUN_004173e0();
                (**(code **)(*piVar8 + 0xc))();
                local_8f8 = local_8f8 + 1;
              } while ((int)local_8f8 < iVar9);
            }
            FUN_004175b0();
            local_14 = 0xffffffff;
            FID_conflict__Tidy();
          }
        }
      }
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (((cVar6 != '\0') && (cVar6 = FUN_006ac710(), cVar6 != '\0')) &&
     ((param_1[0x11e] != 0 && (cVar6 = FUN_006ac560(), cVar6 != '\0')))) {
    FUN_00665a90();
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 != '\0') && (cVar6 = FUN_00678060(), cVar6 != '\0')) {
    FUN_00417170();
    cVar6 = FUN_00592230();
    if (cVar6 != '\0') {
      FUN_00407480();
      FUN_00436090();
      FUN_007dd3b0();
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 != '\0') &&
     (((param_1[0x20f] < 1 || (iVar9 = FUN_006ac760(), iVar9 != 0)) &&
      (iVar9 = FUN_006a9c10(), 0 < iVar9)))) {
    FUN_00a100b0();
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if (cVar6 != '\0') {
      FUN_00417170();
      cVar6 = FUN_004171b0();
      if (cVar6 != '\0') goto LAB_00672d53;
    }
    FUN_00592200();
    piVar8 = (int *)FUN_00417170();
    iVar9 = piVar8[1];
    iVar15 = piVar8[2];
    iVar18 = piVar8[3];
    param_1[0x10a] = *piVar8;
    param_1[0x10b] = iVar9;
    param_1[0x10c] = iVar15;
    param_1[0x10d] = iVar18;
  }
LAB_00672d53:
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (((cVar6 != '\0') && (iVar9 = FUN_006a9c10(), 0 < iVar9)) &&
     ((param_1[0x20f] < 1 || (iVar9 = FUN_006ac760(), iVar9 != 0)))) {
    FUN_004171b0();
    param_1[0x10a] = param_1[0x20a];
    param_1[0x10b] = param_1[0x20b];
    param_1[0x10c] = param_1[0x20c];
    param_1[0x10d] = param_1[0x20d];
    FUN_00435bc0();
    param_1[0x20a] = local_1580;
    param_1[0x20b] = iStack_157c;
    param_1[0x20c] = iStack_1578;
    param_1[0x20d] = iStack_1574;
  }
  FUN_00a10480();
  FUN_007dd3b0();
  if (param_1[0x10e] < 1) {
    FUN_00417170();
    cVar6 = FUN_00592230();
    if (((cVar6 != '\0') && (*(char *)((int)param_1 + 0x173) == '\0')) && (param_1[0x11e] == 0)) {
      FUN_00417170();
      cVar6 = FUN_00592230();
      if (cVar6 != '\0') {
        FUN_00417170();
        cVar6 = FUN_00592230();
        if (((cVar6 != '\0') || (8 < (short)param_1[0x11b])) ||
           (fVar21 = (float10)FUN_00a0fed0(), (float)fVar21 < DAT_00baa06c)) {
          FUN_00417170();
          cVar6 = FUN_004171b0();
          if (cVar6 == '\0') {
            fVar30 = DAT_00baa3e0;
            FUN_00684cb0();
            local_894 = (float)param_1[0xe7] * DAT_00baa120 + fVar30 * (float)param_1[0x105] +
                        (float)param_1[0xe7] * (float)param_1[0x106];
          }
          else if ((float)param_1[0x208] * fVar32 < (float)param_1[0xe9]) {
            fVar30 = (float)param_1[0x105];
            fVar25 = DAT_00baa3e0;
            FUN_00684cb0();
            pfVar13 = (float *)FUN_0041cb70();
            local_894 = (float)param_1[0xe7] * *pfVar13 + fVar25 * fVar30;
          }
          param_1[0x105] = (int)local_894;
          FUN_00675fc0();
          FUN_00407480();
          cVar6 = FUN_007ea190();
          if (cVar6 != '\0') {
            FUN_00417170();
            cVar6 = FUN_004171b0();
            if (cVar6 == '\0') {
              if ((float)param_1[0x106] < DAT_00baa020) {
                if ((float)param_1[0x104] <= fVar23) goto LAB_0067308c;
                fVar31 = (float)param_1[0xd9] + fVar31;
              }
              else {
                fVar31 = (float)param_1[0x106] + (float)param_1[0xd9];
              }
              param_1[0xd9] = (int)fVar31;
            }
LAB_0067308c:
            FUN_00407480();
            cVar6 = FUN_008279a0();
            if (((cVar6 != '\0') && (iVar9 = FUN_006a9c10(), 2 < iVar9)) &&
               (fVar30 = (float)param_1[0xd9], 0.0 < fVar30)) {
              FUN_00407480();
              FUN_008279c0();
              if (fVar30 < (float)param_1[0xd0]) {
                FUN_00417170();
                cVar6 = FUN_004171b0();
                if (cVar6 == '\0') {
                  (**(code **)(*param_1 + 0x28))();
                  FUN_006eef60();
                  piVar8 = (int *)FUN_00428b20();
                  (**(code **)(*piVar8 + 0xc))();
                }
                else {
                  *(undefined1 *)((int)param_1 + 0x173) = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_00407480();
  cVar6 = FUN_007ea190();
  if (cVar6 != '\0') {
    FUN_00407480();
    cVar6 = FUN_00813360();
    if (cVar6 == '\0') {
      (**(code **)(*param_1 + 0x28))();
    }
  }
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if (cVar6 == '\0') goto LAB_006734ab;
  FUN_00417170();
  cVar6 = FUN_00592230();
  if ((cVar6 == '\0') && (cVar6 = FUN_00678060(), cVar6 == '\0')) goto LAB_006734ab;
  FUN_00407480();
  FUN_00652ab0();
  FUN_00a10480();
  cVar6 = FUN_00a10630();
  if (cVar6 != '\0') {
    FUN_00417170();
    cVar6 = FUN_004171b0();
    if ((cVar6 != '\0') && (param_1[0xef] != 0)) {
      FUN_00417290();
      FUN_007dd3b0();
    }
  }
  FUN_007dd3b0();
  FUN_00417170();
  cVar6 = FUN_004171b0();
  if ((cVar6 != '\0') && (cVar6 = FUN_00678060(), cVar6 != '\0')) {
    iVar9 = param_1[0xf0];
    while (iVar9 != 0) {
      FUN_00417290();
      FUN_00a10420();
      FUN_004288f0();
      iVar9 = FUN_00431560();
    }
  }
  cVar6 = FUN_006ac710();
  if (cVar6 == '\0') goto LAB_006734ab;
  iVar9 = FUN_006a9c10();
  FUN_00407170();
  switch((iVar9 / 2) % 9) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    FUN_00682f20();
    goto switchD_00673340_default;
  case 6:
    break;
  case 7:
    break;
  case 8:
    break;
  default:
    goto switchD_00673340_default;
  }
  FUN_00682fb0();
switchD_00673340_default:
  (**(code **)(*param_1 + 0x3c))();
LAB_006734ab:
  FUN_00407480();
  cVar6 = FUN_00456710();
  if (cVar6 != '\0') {
    pcVar2 = *(code **)(*param_1 + 0x3c);
    FUN_00435ad0();
    (*pcVar2)();
  }
LAB_00673502:
  FUN_00862aa0();
  ExceptionList = local_1c;
  return;
}

