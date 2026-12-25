
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006670f0(void)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  float *pfVar11;
  int *piVar12;
  int iVar13;
  char *_Str1;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  bool bVar17;
  int *in_ECX;
  bool bVar18;
  float10 fVar19;
  float10 fVar20;
  float in_XMM0_Da;
  float fVar21;
  float fVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  float fVar25;
  char *_Str2;
  size_t _MaxCount;
  int local_1580;
  int iStack_157c;
  int iStack_1578;
  int iStack_1574;
  float local_93c;
  int local_920;
  undefined1 *local_910;
  int local_8fc;
  uint local_8f8;
  float local_8f4;
  undefined1 *local_8f0;
  uint local_8ec;
  undefined1 *local_8dc;
  undefined1 *local_8d8;
  undefined1 *local_8d4;
  float local_8cc;
  int local_8c8;
  undefined1 *local_8c0;
  undefined1 *local_8b8;
  undefined1 *local_8b4;
  undefined1 *local_8b0;
  uint local_8ac;
  undefined1 *local_8a8;
  undefined1 *local_8a0;
  int *local_89c;
  undefined1 *local_898;
  undefined1 *local_894;
  int local_890;
  int local_88c;
  undefined1 *local_888;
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
  bVar17 = false;
  puVar24 = &stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x46a) != '\0') {
    FUN_00666d40();
    *(undefined1 *)((int)in_ECX + 0x46a) = 0;
    puVar24 = puStack_20;
  }
  puStack_20 = puVar24;
  piVar6 = (int *)FUN_00417170();
  if ((((*piVar6 != 0 || piVar6[1] != 0) || (piVar6[2] != 0 || piVar6[3] != 0)) &&
      ((*(byte *)(in_ECX + 0xc) & 4) != 0)) && (in_ECX[0xef] == 0)) goto LAB_006684e5;
  piVar8 = (int *)in_ECX[0xf2];
  piVar6 = in_ECX;
  while (piVar12 = piVar8, piVar12 != (int *)0x0) {
    piVar6 = piVar12;
    piVar8 = (int *)piVar12[0xf2];
  }
  if (piVar6[10] != 1) {
    piVar6 = (int *)0x0;
  }
  FUN_007ea3e0();
  iVar7 = DAT_00c71678;
  in_ECX[0xe7] = (int)in_XMM0_Da;
  if (0 < *(int *)(*(int *)(iVar7 + 0x18300) + 0x722c)) {
    in_ECX[0xe7] = (int)(in_XMM0_Da * 0.75);
  }
  if (0 < in_ECX[0x1ff]) {
    iVar7 = in_ECX[0x1ff] + -1;
    in_ECX[0x1ff] = iVar7;
    if (iVar7 != 0) {
      iVar7 = in_ECX[0xef];
      if (iVar7 != 0) {
        fVar25 = *(float *)(iVar7 + 0x340);
        in_ECX[0xcf] = (int)(*(float *)(iVar7 + 0x33c) + (float)in_ECX[0x200]);
        in_ECX[0xd0] = (int)(fVar25 + (float)in_ECX[0x201]);
      }
      in_ECX[0xd8] = (int)DAT_00c7b640;
      in_ECX[0xd9] = (int)DAT_00c7b644;
      if ((in_ECX[0x1ff] / 0xf & 1U) == 0) {
        fVar25 = (float)in_ECX[0x104] + 0.5;
      }
      else {
        fVar25 = (float)in_ECX[0x104] - 0.5;
      }
      in_ECX[0x104] = (int)fVar25;
      FUN_00675fc0();
      FUN_006ae820();
      ExceptionList = local_1c;
      return;
    }
    in_ECX[0xd8] = in_ECX[0x202];
    in_ECX[0xd9] = in_ECX[0x203];
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 != '\0') && (piVar6 != (int *)0x0)) {
    FUN_004361c0();
    cVar4 = FUN_009305f0();
    if (cVar4 != '\0') {
      FUN_00592200();
      FUN_005cd430();
      FUN_00435bf0();
      (**(code **)(*in_ECX + 0x40))();
      FUN_00444c60();
      in_ECX[0x11d] = 0x40;
    }
  }
  FUN_00407480();
  cVar4 = FUN_007ea190();
  local_8f0 = (undefined1 *)0x3f19999a;
  if (((cVar4 != '\0') && (-5.1 <= (float)in_ECX[0x104])) &&
     ((float)in_ECX[0x208] * 0.6 < (float)in_ECX[0xe9])) {
    FUN_00417170();
    cVar4 = FUN_00592230();
    if (cVar4 != '\0') {
      FUN_00444c60();
      in_ECX[0x11d] = 0x40;
    }
  }
  if ((in_ECX[0xb] == 0xd) || (in_ECX[0xb] == 0x17)) {
    FUN_0042a340();
    cVar4 = FUN_00456750();
    if (cVar4 != '\0') {
      FUN_00592200();
      FUN_005cd430();
    }
  }
  local_8a8 = (undefined1 *)0x3f800000;
  local_8dc = (undefined1 *)0x3f800000;
  FUN_00417170();
  cVar4 = FUN_004171b0();
  local_8b8 = (undefined1 *)0x3f000000;
  if (cVar4 == '\0') {
    if (0 < in_ECX[0x10e]) {
      if (in_ECX[0xef] != 0) {
        iVar7 = FUN_00417260();
        if (iVar7 != 1) {
          iVar7 = FUN_00417260();
          if (iVar7 != 3) goto LAB_0066757c;
          FUN_00435de0();
          FUN_004361f0();
        }
        iVar7 = FUN_00499da0();
        if ((iVar7 != 0) && (iVar7 = FUN_004316d0(), iVar7 == -1)) {
          in_ECX[0x10e] = 1;
        }
      }
LAB_0066757c:
      piVar8 = in_ECX + 0x10e;
      *piVar8 = *piVar8 + -1;
      iVar7 = in_ECX[0x10e];
      if (*piVar8 == 0) {
        FUN_00a10450();
        FUN_007dd3b0();
        iVar7 = in_ECX[0x10e];
      }
      if ((iVar7 / 0xf & 1U) == 0) {
        fVar25 = (float)in_ECX[0x104] + 0.5;
      }
      else {
        fVar25 = (float)in_ECX[0x104] - 0.5;
      }
      in_ECX[0x104] = (int)fVar25;
      FUN_00675fc0();
    }
  }
  else {
    in_ECX[0x10e] = 0x5a;
    FUN_00592200();
    FUN_005cd430();
    FUN_007dd3b0();
    FUN_007dd3b0();
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    bVar18 = *(char *)((int)in_ECX + 0x173) != '\0';
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') {
      cVar4 = FUN_006ac710();
      bVar18 = cVar4 != '\0' || bVar18;
    }
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      FUN_00417170();
      cVar4 = FUN_004171b0();
      if ((cVar4 != '\0') || (in_ECX[0xb] == 4)) goto LAB_006677ce;
    }
    if (bVar18) {
      FUN_00407480();
      FUN_00436090();
      FUN_007dd3b0();
      FUN_006eef60();
      FUN_00428b20();
      piVar8 = (int *)__RTDynamicCast();
      FUN_00a104e0();
      FUN_00557cd0();
      FUN_00a104e0();
      FUN_0042d9b0();
      (**(code **)(*piVar8 + 0xc))();
    }
  }
LAB_006677ce:
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 != '\0') && (*(char *)((int)in_ECX + 0x173) != '\0')) {
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if ((cVar4 == '\0') && (in_ECX[0xb] != 4)) {
      FUN_00407480();
      FUN_00436090();
      FUN_007dd3b0();
      FUN_006eef60();
      FUN_00428b20();
      piVar8 = (int *)__RTDynamicCast();
      FUN_00a104e0();
      FUN_00557cd0();
      FUN_00a104e0();
      FUN_0042d9b0();
      (**(code **)(*piVar8 + 0xc))();
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  local_894 = (undefined1 *)0x0;
  local_8d4 = (undefined1 *)0x3e99999a;
  if (cVar4 != '\0') {
    bVar18 = false;
    if (in_ECX[0x123] == 0) {
      local_8a0 = (undefined1 *)0x0;
      local_8b0 = (undefined1 *)0x47fd2000;
      FUN_00407480();
      FUN_00428a60();
      FUN_0041a790();
      local_14 = 0;
      local_898 = (undefined1 *)0x0;
      iVar7 = FUN_004176f0();
      if (iVar7 != 0) {
        do {
          puVar9 = (undefined4 *)FUN_00417620();
          if ((int *)*puVar9 != in_ECX) {
            FUN_00417620();
            iVar7 = FUN_00417260();
            if (iVar7 == 2) {
              FUN_00417620();
              iVar7 = __RTDynamicCast();
              FUN_00417290();
              fVar19 = (float10)FUN_00a0ff90();
              if ((float)fVar19 < (float)local_8b0) {
                local_8b0 = (undefined1 *)(float)fVar19;
                local_8a0 = (undefined1 *)iVar7;
              }
            }
          }
          local_898 = (undefined1 *)((int)local_898 + 1);
          uVar10 = FUN_004176f0();
        } while (local_898 < uVar10);
        if (((local_8a0 != (undefined1 *)0x0) && (*(int **)((int)local_8a0 + 0x48c) != in_ECX)) &&
           (piVar6 != (int *)0x0)) {
          FUN_00417290();
          FUN_00417310();
          FUN_00a10420();
          FUN_00a10420();
          FUN_00a10420();
          FUN_00a10480();
          if (in_ECX[0x122] == 0) {
            FUN_00a0fe90();
            FUN_00a10390();
            piVar8 = (int *)FUN_0096f310();
            if (piVar8 == (int *)0x0) {
              FUN_00592200();
              FUN_005cd430();
              bVar18 = false;
              FUN_006b5b50();
              goto LAB_00667cb7;
            }
            FUN_0067f010();
            FUN_007bf6c0();
            (**(code **)(*piVar8 + 0x40))();
            FUN_0097fe50();
            FUN_00435cd0();
            FUN_00456830();
            FUN_00447720();
            FUN_006a92a0();
            FUN_00435f70();
            FUN_006b5b50();
            bVar18 = true;
          }
          FUN_006b5b50();
        }
      }
LAB_00667cb7:
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    piVar8 = in_ECX + 0x123;
    if ((in_ECX[0x122] != 0) &&
       (((*(char *)((int)in_ECX + 0x173) != '\0' || (*piVar8 == 0)) ||
        (cVar4 = FUN_00417470(), cVar4 != '\0')))) {
      (**(code **)(*(int *)in_ECX[0x122] + 0x28))();
      FUN_006b5b50();
      FUN_006b5b50();
    }
    if ((((*(char *)((int)in_ECX + 0x173) != '\0') ||
         ((*piVar8 != 0 && (cVar4 = FUN_00417470(), cVar4 != '\0')))) || (*piVar8 == 0)) &&
       ((int *)in_ECX[0x122] != (int *)0x0)) {
      (**(code **)(*(int *)in_ECX[0x122] + 0x28))();
    }
    if ((in_ECX[0x122] != 0) && (*piVar8 != 0)) {
      FUN_00417290();
      FUN_00417310();
      FUN_00a10420();
      FUN_00a10420();
      FUN_00a10420();
      FUN_00a10480();
      fVar19 = (float10)FUN_00a0fea0();
      piVar8 = (int *)__RTDynamicCast();
      FUN_00a10390();
      FUN_0096ce90();
      FUN_00435f30();
      FUN_00435f20();
      FUN_00a10420();
      FUN_00a10420();
      FUN_00417310();
      FUN_00a10480();
      FUN_004288f0();
      if (350.0 < (float)fVar19) {
        (**(code **)(*piVar8 + 0x28))();
      }
      if (bVar18) {
        (**(code **)(*piVar8 + 0xc))();
      }
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 == '\0') {
    if ((int *)in_ECX[0x124] == (int *)0x0) goto LAB_00668237;
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    in_ECX[0x62] = 4;
    (**(code **)(*(int *)in_ECX[0x124] + 0x28))();
LAB_00668224:
    FUN_006b5b50();
  }
  else if (in_ECX[0x124] == 0) {
    if (piVar6 == (int *)0x0) {
      FUN_00417870();
    }
    FUN_00a104b0();
    FUN_00a0fe90();
    FUN_00a10390();
    piVar8 = (int *)FUN_0096f310();
    if (piVar8 == (int *)0x0) {
      FUN_00592200();
      FUN_005cd430();
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
      in_ECX[0x62] = 4;
    }
    else {
      FUN_006a92a0();
      FUN_00435f30();
      (**(code **)(*piVar8 + 0x40))();
      pcVar2 = *(code **)(*piVar8 + 0x3c);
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
      (**(code **)(*piVar8 + 0xc))();
      FUN_006b5b50();
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      FUN_00417170();
      cVar4 = FUN_00592230();
      if (cVar4 != '\0') {
        in_ECX[0x62] = 0;
      }
LAB_00668180:
      FUN_00a10390();
      FUN_0085e360();
      FUN_006828b0();
      FUN_0096ce90();
      if (*(char *)((int)in_ECX + 0x173) != '\0') {
        iVar7 = FUN_00579760();
        if (10 < iVar7) {
          FUN_00435f20();
        }
        FUN_00428910();
        goto LAB_00668224;
      }
      FUN_00435f20();
    }
  }
  else {
    iVar7 = __RTDynamicCast();
    if (iVar7 != 0) goto LAB_00668180;
  }
LAB_00668237:
  fVar25 = (float)in_ECX[0x105];
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') {
      FUN_0067a720();
      fVar25 = 3.1415927 / fVar25;
      iVar7 = FUN_006a9c10();
      fVar21 = (float)(iVar7 + -1) * fVar25;
      FUN_00417160();
      iVar7 = FUN_006a9c10();
      fVar22 = (float)iVar7 * fVar25;
      FUN_00417160();
      FUN_0041d510();
      in_ECX[0xd4] = (int)(fVar22 * (float)in_ECX[0x104]);
      FUN_0041d510();
      iVar7 = FUN_006a9c10();
      fVar25 = (float)iVar7 * fVar25;
      FUN_00417160();
      if (fVar25 * fVar21 < 0.0) {
        in_ECX[0x11d] = 4;
        *(undefined1 *)((int)in_ECX + 0x173) = 1;
        FUN_00676be0();
      }
    }
  }
  local_8cc = -20.0;
  piVar8 = (int *)0xc1be0000;
  local_8b0 = (undefined1 *)0xc1be0000;
  if ((*(char *)((int)in_ECX + 0x173) == '\0') || (in_ECX[0xb] == 9)) goto LAB_0066a370;
  if (in_ECX[0xb] == 0x28) {
    FUN_004f88a0();
    FUN_00417430();
    FUN_0070c000();
    if ((((in_ECX[0xf2] != 0) && (cVar4 = FUN_004173b0(), cVar4 != '\0')) &&
        (iVar7 = FUN_00499da0(), iVar7 != 0)) && (cVar4 = FUN_007706e0(), cVar4 != '\0')) {
      iVar7 = FUN_0067f010();
      iVar7 = iVar7 + 1;
      if (0 < iVar7) {
        do {
          piVar6 = (int *)FUN_005c93b0();
          if (piVar6 != (int *)0x0) {
            FUN_00435d60();
            (**(code **)(*piVar6 + 0xc))();
          }
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
LAB_006684e5:
    (**(code **)(*in_ECX + 0x28))();
    ExceptionList = local_1c;
    return;
  }
  bVar18 = false;
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 != '\0') && (in_ECX[0x11d] == 4)) {
    FUN_00417170();
    cVar4 = FUN_004171b0();
    local_8c0 = (undefined1 *)0xc1200000;
    if (cVar4 == '\0') {
      FUN_00435c20();
      FUN_00435c20();
      FUN_00417170();
      cVar4 = FUN_004171b0();
      if (cVar4 != '\0') {
        local_8c0 = (undefined1 *)local_8cc;
      }
      fVar25 = (float)in_ECX[0x105];
      if (((float)local_8c0 < fVar25) && (*(short *)((int)in_ECX + 0x46e) == 0)) {
        in_ECX[0x105] = (int)local_8c0;
        fVar25 = (float)local_8c0;
      }
      if ((float)local_8c0 < fVar25) goto LAB_0066863a;
    }
    *(short *)((int)in_ECX + 0x46e) = *(short *)((int)in_ECX + 0x46e) + 1;
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    bVar18 = true;
    FUN_0067d430();
  }
LAB_0066863a:
  local_910 = (undefined1 *)0x3f800000;
  iVar7 = in_ECX[0xb];
  local_8c8 = 0;
  local_88c = 0;
  local_8a0 = (undefined1 *)0x3f800000;
  piVar8 = (int *)local_8a8;
  switch(iVar7) {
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
    if (0.4 <= (float)in_ECX[0x108]) {
      if (0.8 <= (float)in_ECX[0x108]) {
        if ((float)in_ECX[0x104] <= -5.0) {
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
        piVar8 = (int *)(undefined1 *)0x3f59999a;
      }
    }
    else {
      local_88c = 0x102;
      local_8c8 = 0x50;
      piVar8 = (int *)(undefined1 *)0x3f333333;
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
    if (in_ECX[0xb] == 0x1e) {
      FUN_00435a80();
      FUN_004071c0(local_17c);
      FUN_004072e0();
      FUN_004071f0();
    }
    FUN_0067efe0();
    FUN_00703330();
    local_8c8 = 0x61;
    local_88c = 0xb5;
    puVar24 = local_8b8;
    FUN_0067efe0();
    local_8a0 = (undefined1 *)((float)puVar24 * 0.2 + 1.0);
    piVar8 = (int *)local_8a0;
    break;
  case 8:
    local_8c8 = 0x14;
    local_88c = 0x31;
    puVar24 = local_8d4;
    FUN_0067efe0();
    local_8a0 = (undefined1 *)((float)puVar24 * 0.1 + 0.95);
    piVar8 = (int *)local_8a0;
    break;
  case 0xd:
  case 0x17:
  case 0x1c:
    if ((iVar7 == 0xd) || (iVar7 == 0x17)) {
      FUN_0042a340();
      cVar4 = FUN_00456750();
      if (cVar4 == '\0') goto LAB_00668a9b;
      iVar7 = FUN_0067f010();
      puVar24 = local_894;
      if ((iVar7 == 0) && ((*(byte *)(in_ECX + 0x11d) & 1) != 0)) {
        local_88c = 0x33f;
        puVar24 = local_8a8;
        FUN_0067efe0();
        local_8c8 = 0x61;
        local_8a0 = (undefined1 *)((float)puVar24 * 0.6 + 0.8);
        piVar8 = (int *)local_8a0;
        break;
      }
    }
    else {
LAB_00668a9b:
      FUN_00407410();
      FUN_0067efe0();
      FUN_0067f010();
      FUN_00703330();
      puVar24 = local_8d4;
    }
    local_88c = 0x8a;
    FUN_0067efe0();
    local_8c8 = 0x61;
    local_8a0 = (undefined1 *)((float)puVar24 * 0.5 + 2.0);
    piVar8 = (int *)local_8a0;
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
    puVar24 = local_8d4;
    FUN_0067efe0();
    local_8a0 = (undefined1 *)((float)puVar24 * 0.5 + 2.0);
    piVar8 = (int *)local_8a0;
    break;
  case 0x1d:
    FUN_00407410();
    FUN_0067efe0();
    FUN_00703330();
    local_8c8 = 0x61;
    local_88c = 0x8a;
    puVar24 = local_8d4;
    FUN_0067efe0();
    local_8a0 = (undefined1 *)((float)puVar24 * 0.5 + 3.0);
    piVar8 = (int *)local_8a0;
    break;
  case 0x2a:
    local_88c = 0x1e7;
    FUN_0042f2a0();
    local_8a0 = (undefined1 *)0x3f733333;
    FUN_0042f2a0();
    local_8c8 = 0x91;
    piVar8 = (int *)local_8a0;
    FUN_00407480();
    cVar4 = FUN_00813360();
    if (cVar4 != '\0') {
      FUN_00407170();
      FUN_00682f50();
      FUN_00407410();
      FUN_006831c0();
      FUN_0067efe0();
      piVar8 = (int *)((float)piVar8 * 0.5 + 1.0);
      FUN_0041cb80();
      local_89c = (int *)FUN_0041cb60();
      local_89c = (int *)*local_89c;
      if (0 < (int)local_89c) {
        do {
          FUN_0067efe0();
          fVar25 = (float)piVar8 * 360.0;
          FUN_00a10350();
          FUN_0067efe0();
          piVar8 = (int *)(fVar25 * 2.0 + 1.0);
          FUN_0067efe0();
          FUN_00a104e0();
          FUN_00a104e0();
          FUN_00a10420();
          FUN_006eef60();
          FUN_00a104e0();
          piVar12 = (int *)FUN_00428b20();
          FUN_004172f0();
          (**(code **)(*piVar12 + 0x3c))();
          (**(code **)(*piVar12 + 0xc))();
          local_89c = (int *)((int)local_89c + -1);
        } while (local_89c != (int *)0x0);
      }
    }
    break;
  case 0x2b:
  case 0x2c:
    fVar25 = (float)in_ECX[0x104];
    FUN_00407410();
    FUN_0067efe0();
    fVar25 = fVar25 * 3.0 + 2.0;
    FUN_0067f010();
    FUN_00703330();
    local_88c = 0x8a;
    FUN_0067efe0();
    local_8c8 = 0xc;
    local_8a0 = (undefined1 *)(fVar25 * 0.5 + 2.0);
    piVar8 = (int *)local_8d4;
    break;
  case 0x2f:
    local_88c = 0x31;
    goto LAB_00668eec;
  case 0x31:
    local_88c = 0x86;
LAB_00668eec:
    puVar24 = local_8a8;
    FUN_0067efe0();
    local_8c8 = 0xc;
    local_8a0 = (undefined1 *)((float)puVar24 * 0.5 + 2.0);
    piVar8 = (int *)local_8d4;
    break;
  case 0x32:
    local_88c = 0x1e;
    puVar24 = local_8a8;
    FUN_0067efe0();
    local_8c8 = 2;
    local_8a0 = (undefined1 *)((float)puVar24 * 0.5 + 1.5);
    piVar8 = (int *)local_8f0;
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 == '\0') || ((*(byte *)(in_ECX + 0xc) & 2) != 0)) {
LAB_00668fdf:
    if (in_ECX[0xb] == 4) goto LAB_00668fe9;
  }
  else {
    FUN_00417170();
    cVar4 = FUN_00592230();
    if ((cVar4 == '\0') &&
       ((*(short *)((int)in_ECX + 0x46e) < 2 && ((*(byte *)(in_ECX + 0x11d) & 0x20) == 0))))
    goto LAB_00668fdf;
LAB_00668fe9:
    local_8c8 = 1;
    FUN_007009a0();
    FUN_00417850();
    cVar4 = FUN_00429550();
    if (cVar4 == '\0') {
      local_89c = (int *)in_ECX[0xe2];
    }
    else {
      local_89c = (int *)0x420c0000;
    }
    if (bVar18) {
      local_89c = (int *)((float)local_89c * 0.5);
    }
    pfVar11 = (float *)FUN_0041cb70();
    local_910 = (undefined1 *)(*pfVar11 / 60.0);
    piVar8 = local_89c;
    FUN_006ff2a0(in_ECX + 0xcf);
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') {
      FUN_006eef60();
      FUN_00428b20();
      piVar12 = (int *)__RTDynamicCast();
      FUN_0067efe0();
      piVar8 = (int *)(((float)piVar8 + 1.0) * (float)local_910);
      FUN_00a0fe90();
      FUN_0042d9b0();
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00435ad0();
      (*pcVar2)();
      (**(code **)(*piVar12 + 0xc))();
      FUN_006eef60();
      piVar12 = (int *)FUN_00428b20(1000);
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00435ad0();
      (*pcVar2)();
      FUN_00a0fe90();
      FUN_0042d9b0();
      FUN_00435cf0();
      (**(code **)(*piVar12 + 0xc))();
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 != '\0') && (local_8c8 != 1)) {
    local_8c8 = 0;
  }
  if ((bVar18) && (local_8c8 != 1)) {
    local_8c8 = 0xe;
  }
  if (local_88c != 0) {
    piVar8 = (int *)local_8a0;
    FUN_00956940();
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    FUN_0067f070();
    fVar19 = (float10)FUN_00a0fed0();
    if (0.1 <= (float)fVar19) {
      FUN_00a0fea0();
    }
    FUN_00a10540();
    local_8a0 = (undefined1 *)0x0;
    do {
      FUN_00a0fe80();
      if (1 < local_8a0) {
        FUN_00a0fe90();
      }
      FUN_007dd3b0();
      if (((uint)local_8a0 & 1) != 0) {
        FUN_00a10660();
        FUN_007dd3b0();
      }
      iVar7 = FUN_00665b00();
      FUN_006eef60();
      FUN_00a10480();
      FUN_00428b20();
      piVar12 = (int *)__RTDynamicCast();
      if (iVar7 != 0) {
        FUN_005cd770();
      }
      FUN_00675fc0();
      FUN_00417170();
      cVar4 = FUN_004171b0();
      if ((cVar4 != '\0') && (iVar7 != 0)) {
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
      if (bVar18) {
        FUN_00592200();
        FUN_005cd430();
      }
      FUN_0067efe0();
      FUN_00444c70();
      (**(code **)(*piVar12 + 0x40))();
      FUN_00676150();
      piVar8 = (int *)((float)in_ECX[0x108] * 0.6);
      FUN_00676120();
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      (*pcVar2)();
      FUN_006a92a0();
      (**(code **)(*piVar12 + 0xc))();
      local_8a0 = (undefined1 *)((int)local_8a0 + 1);
    } while ((int)local_8a0 < 4);
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    FUN_00678080();
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 != '\0') &&
     (((*(char *)((int)in_ECX + 0x173) != '\0' || (in_ECX[0x123] == 0)) &&
      ((int *)in_ECX[0x122] != (int *)0x0)))) {
    (**(code **)(*(int *)in_ECX[0x122] + 0x28))();
  }
  if (local_8c8 != 0) {
    FUN_006eef60();
    FUN_00428b20();
    piVar12 = (int *)__RTDynamicCast();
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
    piVar8 = (int *)local_910;
    if ((float)local_910 != 1.0) {
      FUN_00417320();
      FUN_00a104e0();
      FUN_0042d9b0();
    }
    switch(in_ECX[0xb]) {
    case 3:
    case 0x13:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      piVar8 = (int *)local_8d4;
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 4:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      FUN_00435ad0(0x3f800000,0,0x55,0);
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 5:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 6:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      piVar8 = (int *)0x3dcccccd;
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 7:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
      break;
    default:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      (*pcVar2)();
      break;
    case 0x12:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      piVar8 = (int *)local_8a8;
      FUN_00435ad0(0x3f800000,0,0x46,0xff);
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x14:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      piVar8 = (int *)local_8a8;
      FUN_00435ad0(0x3f800000,0xe6,0xe6,0);
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x1a:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      FUN_00435ad0(0x3f800000,0,0,0);
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x1b:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      piVar8 = (int *)local_8b8;
      FUN_0040d0e0(0x3f800000,0x3f000000,0x3f000000,0x3f000000);
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x1f:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      piVar8 = (int *)0x3dcccccd;
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x26:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      piVar8 = (int *)local_8d4;
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x2d:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      piVar8 = (int *)local_8a8;
      FUN_00435b50(0x3f800000,0x3f800000,0x3f19999a,0x3f47ae14,0x3f800000,0,0,0);
      FUN_004072e0();
      (*pcVar2)();
      break;
    case 0x30:
      pcVar2 = *(code **)(*piVar12 + 0x3c);
      FUN_00407410();
      FUN_00435a80();
      FUN_004072e0();
      (*pcVar2)();
    }
    iVar7 = __RTDynamicCast();
    if ((iVar7 != 0) && (cVar4 = FUN_007cf8c0(), cVar4 == '\0')) {
      FUN_00505b60();
      FUN_004071c0();
      FUN_00417900();
      FUN_00925df0();
      FUN_00407270();
      FUN_00407280();
      (**(code **)(*piVar12 + 0x3c))();
    }
  }
  iVar7 = in_ECX[0xb];
  if (((((((iVar7 == 0) || (iVar7 == 0x18)) || (iVar7 == 0x10)) ||
        ((iVar7 == 0x1b || (iVar7 == 0x21)))) || (iVar7 == 0x22)) ||
      ((iVar7 == 0x23 || (iVar7 == 0x24)))) || ((iVar7 == 0x25 || (iVar7 == 0x26)))) {
    local_920 = FUN_0067f010();
    if (in_ECX[0xb] == 0x1b) {
      piVar12 = (int *)FUN_0041cb80();
      local_920 = *piVar12;
    }
    iVar7 = FUN_00665b00();
    local_89c = (int *)0x0;
    if (0 < local_920) {
      do {
        FUN_006eef60();
        FUN_0067f070();
        FUN_0067efe0();
        FUN_00a104e0();
        FUN_00a10420();
        FUN_00428b20();
        piVar12 = (int *)__RTDynamicCast();
        FUN_00a104e0();
        FUN_0042d9b0();
        piVar8 = (int *)local_894;
        FUN_00435a80();
        FUN_00407280();
        if (in_ECX[0xb] == 0x1b) {
LAB_0066a2e0:
          piVar8 = (int *)local_894;
          FUN_00435ad0();
          FUN_004071f0();
        }
        else if (iVar7 == 0) {
LAB_0066a2bc:
          if ((in_ECX[0xb] == 0x21) || (in_ECX[0xb] == 0x22)) goto LAB_0066a2e0;
        }
        else {
          cVar4 = FUN_007706e0();
          if (cVar4 == '\0') {
            cVar4 = FUN_007706e0();
            if (cVar4 != '\0') goto LAB_0066a2e0;
            goto LAB_0066a2bc;
          }
          FUN_0067efe0();
          piVar8 = (int *)((float)piVar8 * 0.3 + 0.2);
          FUN_00407280();
        }
        (**(code **)(*piVar12 + 0x3c))();
        (**(code **)(*piVar12 + 0xc))();
        local_89c = (int *)((int)local_89c + 1);
      } while ((int)local_89c < local_920);
    }
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    FUN_00417170();
    FUN_004171b0();
    (**(code **)(*in_ECX + 0x28))();
    ExceptionList = local_1c;
    return;
  }
LAB_0066a370:
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 == '\0') || (iVar7 = FUN_006a9c10(), iVar7 < 3)) goto switchD_0066a411_caseD_1;
  puVar24 = local_8a8;
  if (piVar6 != (int *)0x0) {
    FUN_007c2d50();
    puVar24 = (undefined1 *)piVar8;
  }
  piVar8 = (int *)((float)puVar24 * 0.5 + 0.5);
  iVar7 = FUN_006a9c10();
  if (iVar7 < 5) {
    iVar7 = FUN_006a9c10();
    if (iVar7 == 3) {
      FUN_00a0fe90();
      goto LAB_0066a52b;
    }
    goto switchD_0066a411_caseD_1;
  }
  iVar7 = FUN_006a9c10();
  switch((iVar7 + -5) % 0x16) {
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
  cVar4 = FUN_004171b0();
  if ((cVar4 != '\0') && (in_ECX[0xf1] == 0)) {
    local_8a0 = (undefined1 *)in_ECX[0xf2];
    if (local_8a0 == (undefined1 *)0x0) {
      local_8a0 = (undefined1 *)in_ECX[0xef];
    }
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 == '\0') {
      if ((local_8a0 != (undefined1 *)0x0) || (cVar4 = FUN_00a10630(), cVar4 != '\0')) {
        FUN_00417170();
        cVar4 = FUN_00592230();
        if (cVar4 != '\0') {
          FUN_00417170();
          cVar4 = FUN_004171b0();
          if ((cVar4 == '\0') && (in_ECX[0x10e] < 2)) {
            puVar24 = local_8a8;
            if ((*(byte *)(in_ECX + 0x114) & 1) != 0) {
              puVar24 = &DAT_bf800000;
            }
            FUN_00a0fe80();
            FUN_00a0fe80();
            cVar4 = FUN_00a10600();
            if (cVar4 == '\0') {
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
            cVar4 = FUN_00a10600();
            if ((cVar4 != '\0') && (cVar4 = FUN_004173b0(), cVar4 != '\0')) {
              FUN_004316e0();
              FUN_004171d0();
              FUN_00a104b0();
            }
            fVar19 = (float10)FUN_00a0fea0();
            piVar8 = (int *)(float)fVar19;
            if ((float)piVar8 != 0.0) {
              FUN_00a105a0();
              FUN_00a104b0();
              FUN_00417170();
              cVar4 = FUN_004171b0();
              if (cVar4 != '\0') {
                FUN_00a15640();
                FUN_00417170();
                cVar4 = FUN_004171b0();
                if (cVar4 != '\0') {
                  FUN_0041cb70();
                }
              }
              fVar19 = (float10)FUN_00a10390();
              FUN_00a155f0();
              puVar23 = local_894;
              FUN_0042f2a0();
              FUN_004e4690();
              fVar20 = (float10)FUN_00a10390();
              fVar25 = (float)((float10)(float)(fVar19 + (float10)((float)puVar24 * 90.0)) - fVar20)
              ;
              FUN_00682740();
              fVar19 = (float10)FUN_00a10390();
              piVar8 = (int *)(float)(fVar19 + (float10)(fVar25 * (float)puVar23));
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
            cVar4 = FUN_00a10600();
            if (cVar4 == '\0') {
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
            if ((float)in_ECX[0x207] == 0.0) {
              FUN_00a10480();
              if (1 < in_ECX[0x10e]) {
                FUN_007dd3b0();
              }
              FUN_00a10030();
              FUN_00a10030();
              fVar19 = (float10)FUN_00a10180();
              if ((float)fVar19 < 0.8) {
                FUN_00a102e0();
                fVar19 = (float10)FUN_00a10180();
                local_8b4 = &DAT_bf800000;
                if (0.0 <= (float)fVar19) {
                  local_8b4 = (undefined1 *)0x3f800000;
                }
                fVar19 = (float10)FUN_00a0fea0();
                fVar19 = fVar19 * (float10)(float)local_8b4;
              }
              else {
                local_8b4 = (undefined1 *)0x3f800000;
                if ((*(byte *)(in_ECX + 0x114) & 1) == 0) {
                  local_8b4 = &DAT_bf800000;
                }
                fVar19 = (float10)FUN_00a0fea0();
                fVar19 = fVar19 * (float10)(float)local_8b4;
              }
              in_ECX[0x207] = (int)(float)fVar19;
              fVar19 = (float10)FUN_00a10390();
              in_ECX[0x206] = (int)(float)fVar19;
            }
            local_93c = 90.0;
            if (0 < in_ECX[0x10e]) {
              local_93c = 30.0;
            }
            FUN_00a10350();
            FUN_00a104e0();
            FUN_00a10420();
            FUN_0041d510();
            pfVar11 = (float *)FUN_0041cb70();
            fVar25 = *pfVar11;
            FUN_004171d0();
            FUN_00a10420();
            FUN_00a10480();
            FUN_004171d0();
            fVar19 = (float10)FUN_00a0fea0();
            if (fVar25 < (float)fVar19) {
              FUN_00a100b0();
            }
            FUN_00a10420();
            FUN_00a105a0();
            FUN_007dd3b0();
            piVar8 = (int *)(((((float)in_ECX[0x207] / local_93c) * 180.0) / 3.1415927) *
                             (float)in_ECX[0xe7] + (float)in_ECX[0x206]);
            FUN_00682740();
            in_ECX[0x206] = (int)piVar8;
            if (1 < in_ECX[0x10e]) {
              FUN_00a10350();
              piVar8 = (int *)in_ECX[0x207];
              FUN_0041d510();
              FUN_004171d0();
              goto LAB_0066aff6;
            }
          }
        }
      }
    }
    else {
      cVar4 = FUN_00678060();
      if ((cVar4 != '\0') && (local_8a0 != (undefined1 *)0x0)) {
        FUN_00417290();
        FUN_00a10480();
        FUN_00a0fea0();
        FUN_00a105a0();
        FUN_00a0fe90();
        fVar19 = (float10)FUN_00a10180();
        piVar8 = (int *)local_894;
        if ((float)fVar19 < 0.0) {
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
  cVar4 = FUN_004171b0();
  if (cVar4 == '\0') {
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 == '\0') {
      FUN_00417170();
      cVar4 = FUN_004171b0();
      if (cVar4 == '\0') goto LAB_0066d04f;
    }
    if ((in_ECX[0xf1] != 0) && (cVar4 = FUN_00431640(), cVar4 != '\0')) {
      FUN_006a9320();
    }
    if (in_ECX[0xf1] == 0) {
      cVar4 = FUN_006ac710();
      if (cVar4 != '\0') {
        piVar8 = (int *)0x4e6e6b28;
        local_898 = (undefined1 *)0x4e6e6b28;
        FUN_00407480();
        FUN_00428a60();
        FUN_004171d0();
        FUN_00a10420();
        FUN_0041a790();
        local_14 = 3;
        local_888 = (undefined1 *)0x0;
        iVar7 = FUN_004176f0();
        if (iVar7 != 0) {
          do {
            FUN_00417620();
            cVar4 = FUN_006ac560();
            if (((cVar4 != '\0') &&
                (((in_ECX[0xf2] == 0 || (cVar4 = FUN_006a8fa0(), cVar4 == '\0')) &&
                 (cVar4 = FUN_00417430(), cVar4 == '\0')))) &&
               (cVar4 = FUN_00431640(), cVar4 == '\0')) {
              FUN_00417620();
              cVar4 = FUN_004173b0();
              if (cVar4 != '\0') {
                FUN_00417620();
                cVar4 = FUN_007c32c0();
                if (cVar4 != '\0') goto LAB_0066cdbc;
              }
              iVar7 = FUN_0067f010();
              if (iVar7 != 0) {
                if (in_ECX[0x61] == 4) {
                  FUN_00407480();
                  FUN_00417290();
                  cVar4 = FUN_007f0df0();
                  if (cVar4 == '\0') goto LAB_0066cdbc;
                }
                FUN_004171d0();
                FUN_00a10420();
                FUN_00417290();
                fVar19 = (float10)FUN_00a0ff30();
                FUN_0067efe0();
                piVar8 = (int *)((float)piVar8 * 128.0 + (float)fVar19);
                cVar4 = FUN_00431640();
                if (cVar4 != '\0') {
                  piVar8 = (int *)((float)piVar8 + 1000.0);
                }
                if ((float)piVar8 < (float)local_898) {
                  local_898 = (undefined1 *)piVar8;
                }
              }
            }
LAB_0066cdbc:
            local_888 = (undefined1 *)((int)local_888 + 1);
            uVar10 = FUN_004176f0();
          } while (local_888 < uVar10);
        }
        FUN_00417850();
        cVar4 = FUN_00429550();
        if (cVar4 != '\0') {
          FUN_00407480();
          FUN_00428a60();
          FUN_0041af60();
          local_14 = CONCAT31(local_14._1_3_,4);
          local_888 = (undefined1 *)0x0;
          iVar7 = FUN_004176f0();
          if (iVar7 != 0) {
            do {
              FUN_00417620();
              cVar4 = FUN_006a8fa0();
              if (cVar4 == '\0') {
                FUN_004171d0();
                FUN_00a10420();
                FUN_00417620();
                FUN_00417290();
                fVar19 = (float10)FUN_00a0ff30();
                FUN_0067efe0();
                puVar24 = (undefined1 *)((float)piVar8 * 128.0 + (float)fVar19);
                piVar8 = (int *)local_898;
                if ((float)puVar24 < (float)local_898) {
                  FUN_00417620();
                  piVar8 = (int *)puVar24;
                  local_898 = puVar24;
                }
              }
              local_888 = (undefined1 *)((int)local_888 + 1);
              uVar10 = FUN_004176f0();
            } while (local_888 < uVar10);
          }
          local_14 = CONCAT31(local_14._1_3_,3);
          FUN_004175b0();
        }
        FUN_006a9320();
        local_14 = 0xffffffff;
        FUN_004175b0();
      }
      if (in_ECX[0xf1] == 0) goto LAB_0066d04f;
    }
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') {
      FUN_00417290();
      FUN_00a10480();
      FUN_00a10030();
      FUN_004171d0();
      FUN_00a104e0();
      FUN_00a104b0();
      piVar8 = (int *)in_ECX[0x107];
      FUN_00684cb0();
      FUN_00a10540();
    }
  }
  else {
    iVar7 = FUN_00665b00();
    FUN_0040a7c0();
    fVar25 = ((float)piVar8 * 360.0) / 15.0 + 90.0;
    if (iVar7 != 0) {
      FUN_00665c00();
    }
    bVar18 = false;
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') {
      iVar13 = FUN_0040c3a0();
      if ((iVar13 == 0) && (*(char *)((int)in_ECX + 0x173) == '\0')) {
        FUN_006eef60();
        piVar8 = (int *)FUN_006fe410();
        if (piVar8 == (int *)0x0) {
          FUN_00592200();
          FUN_005cd430();
        }
        else {
          if (iVar7 != 0) {
            pcVar2 = *(code **)(*piVar8 + 0x3c);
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
          (**(code **)(*piVar8 + 0x40))();
          FUN_00435f20();
          FUN_0097fe50();
          FUN_0060ce80();
          FUN_006a9360();
          (**(code **)(*piVar8 + 0xc))();
          FUN_004cf1d0();
        }
      }
      iVar13 = FUN_0040c3a0();
      if (iVar13 != 0) {
        FUN_0040c3a0();
        FUN_0097fe50();
        FUN_0040c3a0();
        FUN_0060ce80();
      }
    }
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 == '\0') {
      FUN_00417170();
      cVar4 = FUN_004171b0();
      if (cVar4 == '\0') {
        FUN_00417170();
        cVar4 = FUN_004171b0();
        if (cVar4 != '\0') {
          iVar13 = FUN_0040c3a0();
          if ((iVar13 == 0) && (*(char *)((int)in_ECX + 0x173) == '\0')) {
            FUN_006eef60();
            piVar8 = (int *)FUN_00428b20();
            if (piVar8 != (int *)0x0) {
              FUN_006a92a0();
              pcVar2 = *(code **)(*piVar8 + 0x3c);
              FUN_00407410();
              (*pcVar2)();
              FUN_00435c20();
              FUN_00592200();
              FUN_00417170();
              FUN_005cd5c0();
              (**(code **)(*piVar8 + 0x40))();
              FUN_0060cf20();
              FUN_004171d0();
              FUN_0042d9b0();
              (**(code **)(*piVar8 + 0xc))();
              FUN_00651a10();
            }
          }
          iVar13 = FUN_0040c3a0();
          if (iVar13 != 0) {
            FUN_0040c3a0();
            FUN_00a0fe90();
            FUN_00a104e0();
            FUN_00a10420();
            FUN_004172f0();
            FUN_0040c3a0();
            FUN_005b15d0();
            FUN_0040c3a0();
            cVar4 = FUN_00665ba0();
            if ((cVar4 == '\0') && (FUN_00a10350(), in_ECX[0xf1] != 0)) {
              FUN_00417290();
              FUN_00a10480();
              FUN_00a10030();
              fVar19 = (float10)FUN_00a10180();
              if (0.1 < (float)fVar19) {
                FUN_00417290();
                fVar19 = (float10)FUN_00a0ff30();
                if ((float)fVar19 < (float)in_ECX[0x108] * 50.0) {
                  FUN_0040c3a0();
                  FUN_00417320();
                  FUN_0041cb70();
                  FUN_0067efe0();
                  FUN_009568e0();
                  FUN_0040c3a0();
                  FUN_00665bc0();
                  FUN_0040c3a0();
                  FUN_009680d0();
                  bVar18 = true;
                  goto LAB_0066b8aa;
                }
              }
            }
            bVar18 = true;
          }
        }
      }
      else {
        iVar13 = FUN_0040c3a0();
        if ((iVar13 == 0) && (*(char *)((int)in_ECX + 0x173) == '\0')) {
          FUN_006eef60();
          piVar8 = (int *)FUN_00428b20();
          if (piVar8 != (int *)0x0) {
            FUN_006a92a0();
            pcVar2 = *(code **)(*piVar8 + 0x3c);
            FUN_00407410();
            (*pcVar2)();
            FUN_00435c20();
            FUN_00592200();
            FUN_00417170();
            FUN_005cd5c0();
            (**(code **)(*piVar8 + 0x40))();
            FUN_0060cf20();
            FUN_004171d0();
            FUN_0042d9b0();
            (**(code **)(*piVar8 + 0xc))();
            FUN_00651a10();
          }
        }
        iVar13 = FUN_0040c3a0();
        if (iVar13 != 0) {
          piVar8 = (int *)FUN_0040c3a0();
          (**(code **)(*piVar8 + 0x40))();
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
      iVar13 = FUN_0040c3a0();
      if ((iVar13 == 0) && (*(char *)((int)in_ECX + 0x173) == '\0')) {
        FUN_00417170();
        FUN_004171b0();
        FUN_006eef60();
        piVar8 = (int *)FUN_00428b20();
        if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0();
        }
        FUN_006a92a0();
        pcVar2 = *(code **)(*piVar8 + 0x3c);
        FUN_00407410();
        (*pcVar2)();
        FUN_00435c20();
        FUN_00592200();
        FUN_00417170();
        FUN_005cd5c0();
        (**(code **)(*piVar8 + 0x40))();
        FUN_0060cf20();
        FUN_004171d0();
        FUN_0042d9b0();
        (**(code **)(*piVar8 + 0xc))();
        FUN_00651a10();
        FUN_0040c3a0();
        FUN_005b15d0();
      }
      iVar13 = FUN_0040c3a0();
      if (iVar13 != 0) {
        piVar8 = (int *)FUN_0040c3a0();
        (**(code **)(*piVar8 + 0x40))();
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
        if (fVar25 <= 1.1) {
          FUN_0040c3a0();
          cVar4 = FUN_00665bb0();
          if (cVar4 == '\0') {
            FUN_0040c3a0();
            cVar4 = FUN_00665ba0();
            if (cVar4 == '\0') {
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
          iVar13 = FUN_0040c3a0();
          if (iVar13 != 0) {
            FUN_0040c3a0();
            FUN_00665be0();
            FUN_0040c3a0();
            FUN_00665bf0();
          }
        }
        iVar13 = FUN_0040c3a0();
        if (iVar13 != 0) {
          FUN_0040c3a0();
          cVar4 = FUN_0060cf10();
          if (cVar4 == '\0') {
            FUN_0040c3a0();
            cVar4 = FUN_00665ba0();
            if (cVar4 == '\0') {
              FUN_0040c3a0();
              cVar4 = FUN_00665bb0();
              if (cVar4 == '\0') {
                piVar8 = (int *)FUN_0040c3a0();
                (**(code **)(*piVar8 + 0x28))();
              }
            }
          }
        }
        iVar13 = FUN_0040c3a0();
        if (iVar13 != 0) {
          FUN_0040c3a0();
          cVar4 = FUN_00417460();
          if (cVar4 != '\0') {
            _MaxCount = 4;
            _Str2 = "Spin";
            FUN_0040c3a0();
            FUN_00435dd0();
            FUN_0041e460();
            _Str1 = (char *)FUN_00407380();
            iVar13 = strncmp(_Str1,_Str2,_MaxCount);
            if (iVar13 == 0) {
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
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') {
      if (in_ECX[0x12a] < 1) {
        FUN_00a10350();
        local_8b4 = (undefined1 *)0x0;
        local_898 = &DAT_bf800000;
        FUN_00407480();
        FUN_00428a60();
        FUN_0041a790();
        local_14 = 1;
        local_89c = (int *)0x0;
        iVar13 = FUN_004176f0();
        if (iVar13 != 0) {
          do {
            piVar8 = (int *)FUN_00417620();
            iVar13 = *piVar8;
            cVar4 = FUN_006ac560();
            if ((cVar4 != '\0') && (cVar4 = FUN_00417430(), cVar4 == '\0')) {
              if (in_ECX[0x61] == 4) {
                FUN_00407480();
                FUN_00417290();
                cVar4 = FUN_007f0df0();
                if (cVar4 == '\0') goto LAB_0066c0c5;
              }
              FUN_00417290();
              FUN_00a10480();
              FUN_00a10030();
              fVar19 = (float10)FUN_00a10180();
              if ((float)local_898 < (float)fVar19) {
                local_8b4 = (undefined1 *)iVar13;
                local_898 = (undefined1 *)(float)fVar19;
              }
            }
LAB_0066c0c5:
            local_89c = (int *)((int)local_89c + 1);
            uVar10 = FUN_004176f0();
          } while (local_89c < uVar10);
          if ((0.85 < (float)local_898) && (local_8b4 != (undefined1 *)0x0)) {
            in_ECX[0x12a] = 8;
            FUN_00417290();
            FUN_00a10480();
            FUN_00a10030();
            FUN_00a10390();
            piVar8 = (int *)FUN_0096f310();
            if (piVar8 != (int *)0x0) {
              FUN_005cd580();
              FUN_00435f70();
              FUN_00435c20();
              FUN_00592200();
              FUN_00417170();
              FUN_00456830();
              FUN_0041cb80();
              iVar13 = FUN_0067f010();
              if (iVar13 != 0) {
                FUN_00435c20();
                FUN_00435c20();
                FUN_00592200();
                FUN_004177c0();
                FUN_00417170();
                FUN_00456830();
              }
              FUN_0041cb80();
              iVar13 = FUN_0067f010();
              if (iVar13 != 0) {
                FUN_00435c20();
                FUN_00592200();
                FUN_004177c0();
                FUN_00417170();
                FUN_00456830();
              }
              (**(code **)(*piVar8 + 0x40))();
              FUN_00435cf0();
              if (iVar7 != 0) {
                FUN_00665c20();
                FUN_00407410();
                FUN_00407270();
                FUN_00407280();
                (**(code **)(*piVar8 + 0x3c))();
              }
              FUN_00435f30();
              FUN_0097fe50();
              (**(code **)(*piVar8 + 0xc))();
            }
          }
        }
        local_14 = 0xffffffff;
        FUN_004175b0();
      }
      else {
        in_ECX[0x12a] = in_ECX[0x12a] + -1;
      }
    }
    puVar24 = local_894;
    FUN_0042f2a0();
    fVar25 = 1.0 - (float)puVar24;
    FUN_004e4690();
    in_ECX[0xdb] = (int)(fVar25 * 0.1 + 0.9);
    puVar9 = (undefined4 *)FUN_0040c780();
    piVar8 = (int *)*puVar9;
    cVar4 = FUN_006ac710();
    if ((cVar4 != '\0') && (in_ECX[0x11e] == 0)) {
      FUN_004e47c0();
    }
    if ((in_ECX[0xf1] == 0) && (cVar4 = FUN_006ac710(), cVar4 != '\0')) {
      piVar8 = (int *)0x4e6e6b28;
      local_8c0 = (undefined1 *)0x4e6e6b28;
      FUN_00407480();
      FUN_00428a60();
      FUN_004171d0();
      FUN_00a10420();
      FUN_0041a790();
      local_14 = 2;
      local_8b4 = (undefined1 *)0x0;
      iVar7 = FUN_004176f0();
      if (iVar7 != 0) {
        do {
          FUN_00417620();
          cVar4 = FUN_006ac560();
          if (((cVar4 != '\0') &&
              (((in_ECX[0xf2] == 0 || (cVar4 = FUN_006a8fa0(), cVar4 == '\0')) &&
               (cVar4 = FUN_00417430(), cVar4 == '\0')))) && (iVar7 = FUN_0067f010(), iVar7 != 0)) {
            if (in_ECX[0x61] == 4) {
              FUN_00407480();
              FUN_00417290();
              cVar4 = FUN_007f0df0();
              if (cVar4 == '\0') goto LAB_0066c6d8;
            }
            FUN_004171d0();
            FUN_00a10420();
            FUN_00417290();
            fVar19 = (float10)FUN_00a0ff30();
            FUN_0067efe0();
            piVar8 = (int *)((float)piVar8 * 128.0 + (float)fVar19);
            if ((float)piVar8 < (float)local_8c0) {
              local_8c0 = (undefined1 *)piVar8;
            }
          }
LAB_0066c6d8:
          local_8b4 = (undefined1 *)((int)local_8b4 + 1);
          uVar10 = FUN_004176f0();
        } while (local_8b4 < uVar10);
      }
      FUN_006a9320();
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    if (in_ECX[0xf1] != 0) {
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
      fVar19 = (float10)FUN_00a10390();
      piVar8 = (int *)(float)fVar19;
      FUN_00682a50();
      FUN_00a10350();
      FUN_00a0fea0();
      FUN_004171d0();
      FUN_007dd3b0();
      if ((bVar18) && (cVar4 = FUN_00a10630(), cVar4 != '\0')) {
        FUN_0041e460();
        iVar7 = FUN_00440e30();
        FUN_0040a7c0();
        FUN_00a10350();
        FUN_004171d0();
        FUN_00a0fed0();
        FUN_00a105a0();
        FUN_00a10420();
        fVar19 = (float10)FUN_00a10390();
        fVar25 = (float)fVar19;
        FUN_00682740();
        if (fVar25 < 0.0) {
          fVar25 = fVar25 + 360.0;
        }
        piVar8 = (int *)(fVar25 / (360.0 / (float)iVar7));
        FUN_0040a740();
      }
    }
  }
LAB_0066d04f:
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    FUN_00417170();
    cVar4 = FUN_00592230();
    if (cVar4 != '\0') {
      FUN_00417170();
      cVar4 = FUN_00592230();
      if ((cVar4 != '\0') && (piVar6 != (int *)0x0)) {
        FUN_00423950();
        puVar24 = DAT_00c7b644;
        piVar8 = (int *)DAT_00c7b640;
        iVar7 = FUN_007826c0();
        if (iVar7 == 0) {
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
          fVar19 = (float10)FUN_00a0fea0();
          if (1.0 < (float)fVar19) {
            FUN_00a0ffc0();
          }
        }
        FUN_00436190();
        cVar4 = FUN_005b1780();
        if (cVar4 == '\0') {
          FUN_00417170();
          FUN_004171b0();
        }
        if (((float)piVar8 == 0.0) && (piVar8 = (int *)puVar24, (float)puVar24 == 0.0)) {
          FUN_00417170();
          piVar8 = (int *)puVar24;
          cVar4 = FUN_004171b0();
          if (cVar4 == '\0') {
            FUN_00417170();
            cVar4 = FUN_004171b0();
            if (cVar4 == '\0') goto LAB_0066d2e6;
            in_ECX[0xdb] = 0x3f666666;
          }
          else {
            in_ECX[0xdb] = 0x3f800000;
          }
        }
        else {
          FUN_00a0ffc0();
          FUN_00a104e0();
          FUN_00a10450();
LAB_0066d2e6:
          in_ECX[0xdb] = 0x3f4ccccd;
        }
      }
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 == '\0') {
      if (in_ECX[0x10e] < 1) {
        fVar19 = (float10)FUN_00a0fea0();
        in_ECX[0xe2] = (int)((float)(fVar19 * (float10)0.014) + (float)in_ECX[0xe2]);
        piVar8 = (int *)((float)in_ECX[0x109] + 0.01);
        in_ECX[0x109] = (int)piVar8;
      }
    }
    else {
      cVar4 = FUN_00678060();
      if (cVar4 != '\0') {
        FUN_00417290();
        FUN_00a0ff30();
        puVar24 = local_8a8;
        FUN_0042f2a0();
        piVar8 = (int *)((float)puVar24 / 700.0 + 1.0);
        in_ECX[0xe2] = (int)((float)piVar8 * (float)in_ECX[0x115]);
        local_8dc = (undefined1 *)piVar8;
      }
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 == '\0') {
      if ((in_ECX[0x10e] < 1) && (piVar8 = (int *)in_ECX[0xe9], 4.0 < (float)piVar8)) {
        FUN_00417170();
        FUN_004171b0();
        pfVar11 = (float *)FUN_0041cb70();
        fVar25 = *pfVar11;
        in_ECX[0xe2] = (int)fVar25;
        local_8dc = (undefined1 *)(fVar25 / (float)in_ECX[0x115]);
        FUN_00431260();
        piVar8 = (int *)0x3dcccccd;
        if ((float)in_ECX[0xe2] <= 0.1) {
          *(undefined1 *)((int)in_ECX + 0x173) = 1;
          in_ECX[0x11d] = in_ECX[0x11d] | 0x10;
        }
      }
    }
    else {
      cVar4 = FUN_00678060();
      if (cVar4 != '\0') {
        FUN_00417290();
        FUN_00a0ff30();
        puVar24 = local_894;
        FUN_0042f2a0();
        fVar25 = 1.0 - (float)puVar24 / 900.0;
        piVar8 = (int *)(fVar25 * (float)local_8dc);
        in_ECX[0xe2] = (int)(fVar25 * (float)in_ECX[0x115]);
        local_8dc = (undefined1 *)piVar8;
      }
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    if ((in_ECX[0xb] == 4) || (in_ECX[0xb] == 9)) {
      iVar7 = 3;
    }
    else {
      iVar7 = 0;
    }
    in_ECX[0x61] = iVar7;
    FUN_00417170();
    cVar4 = FUN_00592230();
    if (cVar4 != '\0') {
      if (*(char *)((int)in_ECX + 0x46b) == '\0') {
        cVar4 = FUN_0067d560();
        if (cVar4 != '\0') {
          FUN_00676be0();
          *(undefined1 *)((int)in_ECX + 0x46b) = 1;
        }
      }
      else {
        iVar7 = FUN_0067f010();
        if (iVar7 == 0) {
          FUN_0067d560();
        }
      }
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 != '\0') && (in_ECX[0xef] != 0)) {
    FUN_00435c20();
    FUN_00435c20();
    FUN_00417170();
    cVar4 = FUN_00592230();
    if (cVar4 != '\0') {
      FUN_00417290();
      FUN_00a0fe90();
      FUN_00a10420();
      FUN_00a10480();
      cVar4 = FUN_00a10630();
      if (cVar4 != '\0') {
        FUN_00a0fe90();
        FUN_00a10480();
        FUN_00a10480();
        FUN_007dd3b0();
      }
      iVar7 = FUN_00665b00();
      puVar23 = (undefined1 *)(((float)in_ECX[0x208] - 60.0) * 0.5);
      pfVar11 = (float *)FUN_0041cb70();
      fVar25 = *pfVar11;
      puVar24 = local_8a8;
      if (iVar7 != 0) {
        FUN_00436190();
        puVar24 = puVar23;
      }
      piVar8 = (int *)(((float)puVar24 * 10.0 * (float)puVar24 * 10.0) / (fVar25 + fVar25));
      FUN_00a10030();
      FUN_00a104e0();
      FUN_00a104b0();
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    if (piVar6 != (int *)0x0) {
      FUN_007c2d50();
      FUN_0041cb70();
    }
    FUN_006668c0();
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    if (piVar6 != (int *)0x0) {
      FUN_007c2d50();
      FUN_0041cb70();
    }
    FUN_00666a00();
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    if (piVar6 != (int *)0x0) {
      FUN_007c2d50();
      FUN_0041cb70();
    }
    FUN_00666ba0();
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    piVar8 = (int *)local_894;
    FUN_0042f2a0();
    if (in_ECX[0x11e] != 0) {
      piVar8 = (int *)0x41000000;
    }
    FUN_004171d0();
    FUN_00a10420();
    FUN_00705b90();
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    puVar24 = local_8a8;
    if (piVar6 != (int *)0x0) {
      FUN_007c2d50();
      puVar9 = (undefined4 *)FUN_0041cb70();
      puVar24 = (undefined1 *)*puVar9;
    }
    puVar24 = (undefined1 *)((float)puVar24 * 0.3);
    piVar8 = (int *)puVar24;
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 == '\0') {
      iVar7 = FUN_006a9c10();
      fVar25 = (float)iVar7 * 0.7;
      FUN_00417160();
      piVar8 = (int *)((fVar25 + 0.7) * (float)puVar24 + 0.6);
      local_8dc = (undefined1 *)((float)local_8dc * (float)piVar8);
    }
    else if ((in_ECX[0xef] != 0) && (iVar7 = FUN_00417260(), iVar7 == 1)) {
      iVar7 = FUN_006a9c10();
      fVar25 = (float)iVar7 * 0.2;
      FUN_00417160();
      piVar8 = (int *)((fVar25 + 0.2) * (float)puVar24 + 1.1);
      local_8dc = (undefined1 *)((float)local_8dc * (float)piVar8);
    }
  }
  puVar24 = local_8dc;
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 == '\0') {
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') goto LAB_0066dc7d;
  }
  else {
LAB_0066dc7d:
    if ((in_ECX[0x11e] != 0) && (0 < in_ECX[0x121])) {
      fVar25 = 1.0 - (float)in_ECX[0x121] / 60.0;
      piVar8 = (int *)((float)local_8dc + fVar25 + fVar25);
      local_8dc = (undefined1 *)piVar8;
    }
  }
  FUN_0043ee80();
  bVar18 = false;
  cVar4 = FUN_00420160();
  if (cVar4 == '\0') {
LAB_0066dd14:
    bVar3 = false;
  }
  else {
    cVar4 = FUN_00652a90();
    bVar3 = true;
    if (cVar4 == '\0') goto LAB_0066dd14;
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 != '\0') && (iVar7 = in_ECX[0xb], iVar7 != 4)) {
    puVar23 = local_8a8;
    if (piVar6 != (int *)0x0) {
      FUN_007c2d50();
      puVar9 = (undefined4 *)FUN_0041cb70();
      iVar7 = in_ECX[0xb];
      puVar23 = (undefined1 *)*puVar9;
    }
    piVar8 = (int *)((float)puVar23 * 0.5 + 1.0);
    if (iVar7 == 0x32) {
      FUN_00a0fe90();
      FUN_007dd3b0();
    }
    else {
      FUN_00a0fe90();
      FUN_007dd3b0();
      bVar18 = true;
    }
  }
  if (((in_ECX[0xb] == 0xd) || (in_ECX[0xb] == 0x17)) && (cVar4 = FUN_00665c60(), cVar4 != '\0')) {
    in_ECX[0xdd] = 0x40400000;
  }
  iVar7 = in_ECX[0xb];
  if ((iVar7 == 0xe) || (iVar7 == 0xf)) {
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 == '\0') {
      iVar7 = in_ECX[0xb];
      goto LAB_0066de6b;
    }
    piVar8 = (int *)((float)in_ECX[0xe9] * 45.0);
    FUN_0043ee80();
    bVar18 = false;
  }
  else {
LAB_0066de6b:
    if (((((((iVar7 == 0xb) || (iVar7 == 0xc)) ||
           ((iVar7 == 0xd ||
            ((((iVar7 == 0xe || (iVar7 == 0xf)) || (iVar7 == 0x17)) ||
             ((iVar7 == 0x1f || (iVar7 == 0x21)))))))) || (iVar7 == 0x22)) ||
         ((iVar7 == 0x14 || (iVar7 == 0x27)))) ||
        ((iVar7 == 0x29 || (((iVar7 == 0x2b || (iVar7 == 0x2c)) || (iVar7 == 0x2d)))))) ||
       ((iVar7 == 0x2f || (iVar7 == 0x31)))) {
      bVar18 = true;
    }
  }
  if (in_ECX[0xb] == 0x32) {
    fVar19 = (float10)FUN_00a0fea0();
    fVar25 = (float)(fVar19 + fVar19);
    if ((float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0) {
      fVar25 = fVar25 * -1.0;
    }
    FUN_0041e460();
    iVar7 = FUN_00440e30();
    fVar21 = (float)iVar7;
    fVar22 = 360.0 / fVar21;
    FUN_0040a7c0();
    fVar25 = fVar21 * fVar22 + fVar25 * (float)in_ECX[0xe7];
    FUN_00682740();
    if (fVar25 < 0.0) {
      fVar25 = fVar25 + 360.0;
    }
    piVar8 = (int *)(fVar25 / fVar22);
    FUN_0040a740();
  }
  if ((bVar18) || (bVar3)) {
    if (in_ECX[0x10e] < 1) {
      piVar8 = (int *)in_ECX[0x106];
      if (0.001 < (float)piVar8) {
LAB_0066e037:
        FUN_00a0fe90();
        FUN_00a10450();
      }
      else {
        FUN_00417170();
        cVar4 = FUN_004171b0();
        if (cVar4 != '\0') {
          FUN_00417170();
          cVar4 = FUN_004171b0();
          if (cVar4 != '\0') goto LAB_0066e037;
        }
      }
    }
    else {
      FUN_007dd3b0();
    }
    fVar19 = (float10)FUN_00a10390();
    puVar23 = (undefined1 *)(float)fVar19;
    if (bVar18) {
      piVar8 = (int *)puVar23;
      FUN_0043ee80();
    }
    if (bVar3) {
      uVar10 = 0;
      iVar7 = FUN_00440e40();
      if (iVar7 != 0) {
        do {
          iVar7 = FUN_0040b200();
          if ((*(uint *)(iVar7 + 0x8c) & 0x1000) != 0) {
            *(undefined1 **)(iVar7 + 0x3c) = puVar23;
            piVar8 = (int *)puVar23;
          }
          uVar10 = uVar10 + 1;
          uVar14 = FUN_00440e40();
        } while (uVar10 < uVar14);
      }
    }
    if (in_ECX[0xb] == 0x17) {
      FUN_0042a340();
      cVar4 = FUN_00456750();
      if (((cVar4 != '\0') && (iVar7 = FUN_006ac760(), iVar7 != 0)) &&
         (*(char *)((int)in_ECX + 0x171) != '\0')) {
        FUN_006eef60();
        FUN_00a104e0();
        FUN_00a10350();
        FUN_004171d0();
        FUN_00a104e0();
        FUN_00a10480();
        piVar6 = (int *)FUN_00428b20();
        pcVar2 = *(code **)(*piVar6 + 0x3c);
        FUN_004238f0();
        (*pcVar2)();
        FUN_0067efe0();
        FUN_00435eb0();
        FUN_0067f010();
        FUN_00435e90();
        piVar8 = (int *)((float)in_ECX[0x108] * 0.4);
        FUN_004171d0();
        FUN_0042d9b0();
        FUN_00435cf0();
        FUN_004172f0();
      }
    }
  }
  iVar7 = in_ECX[0xb];
  if ((((iVar7 == 0x23) || (iVar7 == 0x25)) || (iVar7 == 0x26)) &&
     (cVar4 = FUN_006ac710(), cVar4 != '\0')) {
    if (in_ECX[0xb] == 0x26) {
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
      piVar8 = (int *)((float)piVar8 * 0.6 + 0.5);
      FUN_00440e50();
      FUN_00435dd0();
      FUN_00a104e0();
      FUN_00a104e0();
      FUN_0067efe0();
    }
    piVar8 = (int *)((float)piVar8 * 0.6 + 0.6);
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
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    FUN_00407480();
    FUN_00428a60();
    FUN_0041a790();
    local_14 = 5;
    local_888 = (undefined1 *)0x0;
    iVar7 = FUN_004176f0();
    if (iVar7 != 0) {
      do {
        puVar9 = (undefined4 *)FUN_00417620();
        piVar6 = (int *)*puVar9;
        cVar4 = FUN_006ac560();
        if ((cVar4 != '\0') && ((in_ECX[0xf2] == 0 || (cVar4 = FUN_006a8fa0(), cVar4 == '\0')))) {
          FUN_00417340();
          fVar21 = (float)piVar8 + (float)in_ECX[0xdc];
          fVar25 = fVar21;
          FUN_00417340();
          fVar25 = fVar25 + (float)in_ECX[0xdc] * 4.0;
          piVar8 = (int *)(fVar25 * fVar25);
          FUN_00417290();
          fVar19 = (float10)FUN_00a0ff90();
          if (((float)fVar19 < (float)piVar8) && (fVar21 * fVar21 < (float)fVar19)) {
            pcVar2 = *(code **)(*piVar6 + 0x20);
            FUN_00431310();
            (*pcVar2)();
          }
        }
        local_888 = (undefined1 *)((int)local_888 + 1);
        uVar10 = FUN_004176f0();
      } while (local_888 < uVar10);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    FUN_00435c20();
    FUN_00435c20();
    FUN_00417170();
    cVar4 = FUN_00592230();
    if (cVar4 != '\0') {
      fVar25 = (float)in_ECX[0xe9];
      FUN_00a15640();
      piVar8 = (int *)(fVar25 * (float)in_ECX[0xdb]);
      in_ECX[0xdb] = (int)piVar8;
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    FUN_00435c20();
    FUN_00435c20();
    FUN_00417170();
    cVar4 = FUN_00592230();
    if (cVar4 != '\0') {
      FUN_00a15640();
      FUN_00a0fea0();
      puVar9 = (undefined4 *)FUN_0040c780();
      piVar8 = (int *)*puVar9;
      FUN_00a100b0();
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    FUN_00417170();
    cVar4 = FUN_00592230();
    if (cVar4 != '\0') {
      iVar7 = FUN_00665b00();
      if (iVar7 == 0) {
        local_8d8 = (undefined1 *)0x40600000;
        local_888 = (undefined1 *)0x41200000;
      }
      else {
        FUN_005cd770();
        local_8d8 = (undefined1 *)piVar8;
        FUN_0060d040();
        local_888 = local_8d8;
        FUN_005cd750();
        FUN_00436190();
        local_8b0 = (undefined1 *)piVar8;
      }
      FUN_00505b40();
      FUN_00431260();
      FUN_0040c780();
      pfVar11 = (float *)FUN_0041cb70();
      fVar25 = *pfVar11;
      piVar8 = (int *)local_8b0;
      FUN_00675fc0();
      FUN_00444c90();
      FUN_00444c70();
      FUN_00435c20();
      FUN_00417170();
      cVar4 = FUN_00592230();
      if (cVar4 != '\0') {
        piVar8 = (int *)((float)in_ECX[0xdb] * 0.95);
        in_ECX[0xdb] = (int)piVar8;
      }
      iVar7 = FUN_006a9c10();
      if (10 < iVar7) {
        if (fVar25 <= (float)in_ECX[0x108]) {
LAB_0066ebda:
          piVar8 = (int *)local_894;
          FUN_0042f2a0();
          local_890 = (int)(float)piVar8;
          FUN_00417170();
          cVar4 = FUN_004171b0();
          if (cVar4 != '\0') {
            local_890 = local_890 + 4;
          }
          FUN_00417170();
          cVar4 = FUN_004171b0();
          if (cVar4 != '\0') {
            piVar8 = (int *)((float)local_890 * 1.5);
            local_890 = (int)(float)piVar8;
          }
          if (local_890 < 3) {
            FUN_00592200();
            FUN_005cd430();
            FUN_00444c70();
          }
          else {
            FUN_0067efe0();
            local_8b0 = (undefined1 *)0x0;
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
              piVar6 = (int *)__RTDynamicCast();
              FUN_0040c780();
              FUN_00675fc0();
              FUN_00676120();
              FUN_00676150();
              piVar8 = (int *)((float)in_ECX[0xe2] * 0.5);
              (**(code **)(*piVar6 + 0x40))();
              pcVar2 = *(code **)(*piVar6 + 0x3c);
              FUN_00505b60();
              (*pcVar2)();
              FUN_0060cd70();
              FUN_0060cd90();
              FUN_00435d60();
              FUN_00417170();
              cVar4 = FUN_004171b0();
              if (cVar4 != '\0') {
                FUN_00456440();
                FUN_00444c70();
                FUN_00444c90();
              }
              local_8b0 = (undefined1 *)((int)local_8b0 + 1);
            } while ((int)local_8b0 < local_890);
            (**(code **)(*in_ECX + 0x28))();
          }
        }
        else {
          piVar8 = (int *)((float)local_888 * 5.0);
          FUN_0041cb60();
          piVar6 = (int *)FUN_0041cb80();
          iVar7 = FUN_006a9c10();
          if ((*piVar6 <= iVar7) || (cVar4 = FUN_00665a80(), cVar4 != '\0')) goto LAB_0066ebda;
        }
        if (*(char *)((int)in_ECX + 0x173) == '\0') {
          FUN_00407480();
          FUN_00428a60();
          FUN_0041a790();
          local_14 = 6;
          local_8b0 = (undefined1 *)0x0;
          iVar7 = FUN_004176f0();
          if (iVar7 != 0) {
            do {
              FUN_00417620();
              piVar6 = (int *)FUN_00435e40();
              if (((piVar6 != (int *)0x0) && (piVar6 != in_ECX)) &&
                 (cVar4 = FUN_00417470(), cVar4 == '\0')) {
                FUN_004177c0();
                FUN_00417170();
                cVar4 = FUN_004171b0();
                if (cVar4 == '\0') {
                  FUN_00417850();
                  cVar4 = FUN_00429550();
                  if ((cVar4 == '\0') || (cVar4 = FUN_006a8fa0(), cVar4 != '\0')) {
                    FUN_00417340();
                    pfVar11 = (float *)FUN_0041cb70();
                    fVar25 = *pfVar11;
                    FUN_00417290();
                    fVar19 = (float10)FUN_00a0ff90();
                    piVar8 = (int *)(fVar25 * fVar25);
                    if ((float)fVar19 <= (float)piVar8) {
                      fVar19 = (float10)FUN_00557cd0();
                      if ((float)in_ECX[0x108] <= (float)fVar19) {
                        FUN_004177c0();
                        FUN_00417170();
                        cVar4 = FUN_00592230();
                        if (cVar4 == '\0') {
                          FUN_0041cb70();
                          FUN_0040c780();
                          FUN_0040c780();
                          FUN_00676120();
                          pcVar2 = *(code **)(*piVar6 + 0x40);
                          FUN_005b1570();
                          pfVar11 = (float *)FUN_0041cb70();
                          piVar8 = (int *)((float)local_8d8 + *pfVar11);
                          (*pcVar2)();
                          (**(code **)(*in_ECX + 0x28))();
                          break;
                        }
                      }
                      FUN_0041cb70();
                      FUN_0040c780();
                      FUN_0040c780();
                      FUN_00676120();
                      pcVar2 = *(code **)(*in_ECX + 0x40);
                      FUN_005b1570();
                      pfVar11 = (float *)FUN_0041cb70();
                      piVar8 = (int *)((float)local_8d8 + *pfVar11);
                      (*pcVar2)();
                      (**(code **)(*piVar6 + 0x28))();
                    }
                  }
                }
              }
              local_8b0 = (undefined1 *)((int)local_8b0 + 1);
              uVar10 = FUN_004176f0();
            } while (local_8b0 < uVar10);
          }
          local_14 = 0xffffffff;
          FUN_004175b0();
        }
      }
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    iVar7 = FUN_0040c3a0();
    if (iVar7 == 0) {
      if (8.0 < (float)in_ECX[0xe9] || (float)in_ECX[0xe9] == 8.0) {
        FUN_00592200();
        FUN_005cd430();
      }
      else {
        if (in_ECX[0xef] != 0) {
          FUN_00417290();
          fVar19 = (float10)FUN_00a0ff30();
          if (10.0 < (float)fVar19) {
            FUN_004cf1d0();
            goto LAB_0066f416;
          }
        }
        iVar7 = FUN_0067a770();
        if (iVar7 != 0) {
          FUN_0067ae30();
        }
      }
    }
LAB_0066f416:
    piVar8 = (int *)in_ECX[0xe9];
    if (15.0 < (float)piVar8) {
      iVar7 = FUN_0040c3a0();
      if (iVar7 != 0) {
        FUN_0040c3a0();
        cVar4 = FUN_00431530();
        if (cVar4 != '\0') goto LAB_0066f4a9;
      }
      cVar4 = FUN_006ac710();
      if (((cVar4 != '\0') && (iVar7 = FUN_0067adc0(), iVar7 < 5)) &&
         ((iVar7 = FUN_0067f010(), iVar7 == 0 && (iVar7 = FUN_0067a8f0(), iVar7 != 0)))) {
        FUN_004cf1d0();
        FUN_004cf1d0();
      }
    }
LAB_0066f4a9:
    FUN_0067aaf0();
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    FUN_00417170();
    cVar4 = FUN_00592230();
    if ((((cVar4 != '\0') && (in_ECX[0xef] != 0)) && (iVar7 = FUN_00417260(), iVar7 == 1)) &&
       (in_ECX[0x11e] == 0)) {
      __RTDynamicCast();
      FUN_00665c10();
      iVar7 = __RTDynamicCast();
      if (iVar7 != 0) {
        FUN_00417290();
        FUN_00a10480();
        FUN_00417170();
        cVar4 = FUN_004171b0();
        if (cVar4 != '\0') {
          FUN_00a10180();
        }
        fVar19 = (float10)FUN_00a0fea0();
        piVar8 = (int *)(float)fVar19;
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
  cVar4 = FUN_00417430();
  if (cVar4 != '\0') {
    piVar8 = (int *)in_ECX[0xe9];
    if (5.0 <= (float)piVar8) {
      FUN_00417400();
    }
    else {
      FUN_00a15640();
      piVar8 = (int *)((float)piVar8 * (float)in_ECX[0xdb]);
      in_ECX[0xdb] = (int)piVar8;
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    FUN_00417170();
    cVar4 = FUN_00592230();
    if (cVar4 != '\0') {
      FUN_00407480();
      FUN_00428a60();
      FUN_0041a790();
      local_14 = 7;
      local_8b0 = (undefined1 *)0x0;
      iVar7 = FUN_004176f0();
      if (iVar7 != 0) {
        do {
          FUN_00417620();
          iVar7 = FUN_00435e40();
          if ((iVar7 != 0) && (uVar10 = FUN_00456370(), uVar10 <= (uint)in_ECX[8])) {
            FUN_00417290();
            FUN_00a10480();
            FUN_00417340();
            fVar25 = ((float)piVar8 + (float)in_ECX[0xdc]) * 0.9;
            fVar19 = (float10)FUN_00a0fed0();
            piVar8 = (int *)(float)fVar19;
            if ((float)piVar8 <= fVar25 * fVar25) {
              fVar19 = (float10)FUN_00a0fed0();
              piVar8 = (int *)(float)fVar19;
              if ((float)piVar8 != 0.0) {
                FUN_00a10030();
                fVar19 = (float10)FUN_00a10180();
                FUN_004172d0();
                fVar20 = (float10)FUN_00a10180();
                FUN_00a104e0();
                FUN_00a104e0();
                FUN_00a10420();
                FUN_004172d0();
                piVar8 = (int *)((float)fVar19 - (float)fVar20);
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
                *(short *)(in_ECX + 0x11b) = (short)in_ECX[0x11b] + 1;
                *(short *)(iVar7 + 0x46c) = *(short *)(iVar7 + 0x46c) + 1;
                FUN_00956940();
              }
            }
          }
          local_8b0 = (undefined1 *)((int)local_8b0 + 1);
          uVar10 = FUN_004176f0();
        } while (local_8b0 < uVar10);
      }
      local_14 = 0xffffffff;
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.96);
      FUN_004175b0();
    }
  }
  if (-5.0 < (float)in_ECX[0x104]) {
LAB_0066fb70:
    FUN_00417170();
    cVar4 = FUN_00592230();
    if (cVar4 == '\0') goto LAB_0066fc9b;
    if ((in_ECX[0xb] == 9) && (*(char *)((int)in_ECX + 0x173) == '\0')) {
      FUN_007dd3b0();
      in_ECX[0x61] = 0;
      in_ECX[0x62] = 0;
      FUN_0043ee80();
      FUN_0040a380();
    }
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') {
      in_ECX[0x105] = (int)((float)in_ECX[0x105] * -1.6);
      FUN_00675fc0();
    }
    *(undefined1 *)((int)in_ECX + 0x173) = 1;
    in_ECX[0x11d] = in_ECX[0x11d] | 4;
    FUN_00676be0();
    if (((in_ECX[0xef] != 0) && ((char)in_ECX[0x1fa] != '\0')) &&
       (iVar7 = FUN_00499da0(), iVar7 != 0)) {
      cVar4 = FUN_007706e0();
      if (cVar4 != '\0') {
        FUN_007c78e0();
      }
      FUN_007cb4f0();
    }
    goto LAB_00670391;
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 != '\0') && (-5.0 < (float)in_ECX[0x105] + (float)in_ECX[0x104])) goto LAB_0066fb70;
LAB_0066fc9b:
  FUN_00435c20();
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 == '\0') && (in_ECX[0xb] != 0x2e)) {
LAB_0066fcf0:
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if ((cVar4 != '\0') && ((*(byte *)(in_ECX + 0xc) & 2) != 0)) goto LAB_00670254;
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') {
      FUN_00407480();
      iVar7 = FUN_00812c90();
      if (-1 < iVar7) {
        FUN_00407480();
        iVar13 = FUN_00436060();
        if ((iVar13 != 0) && (cVar4 = FUN_0070b2a0(), cVar4 != '\0')) {
          FUN_00592200();
          FUN_005cd430();
          FUN_00665b70();
          FUN_0071aaf0();
          uVar15 = FUN_007e9020();
          FUN_00407480();
          iVar13 = FUN_004360c0();
          if ((iVar7 == iVar13) && (iVar7 = FUN_007e9020(), iVar7 == 0)) {
            FUN_00421800();
            FUN_00929aa0();
          }
          switch(uVar15) {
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
    if (((char)in_ECX[100] != '\0') && (-60.0 < (float)in_ECX[0x104])) {
      FUN_00417170();
      cVar4 = FUN_00592230();
      if ((cVar4 == '\0') || (in_ECX[0xb] == 9)) goto LAB_0066ffc8;
LAB_00670079:
      FUN_00417170();
      cVar4 = FUN_00592230();
      if ((cVar4 == '\0') && (in_ECX[0xb] != 4)) goto LAB_00670391;
      FUN_00417170();
      cVar4 = FUN_00592230();
      if (cVar4 == '\0') {
LAB_00670113:
        if (in_ECX[0x11e] != 0) goto LAB_00670391;
      }
      else {
        FUN_00417170();
        cVar4 = FUN_00592230();
        if (cVar4 == '\0') goto LAB_00670113;
        FUN_00417170();
        cVar4 = FUN_00592230();
        if (cVar4 == '\0') goto LAB_00670113;
      }
      *(undefined1 *)((int)in_ECX + 0x173) = 1;
      in_ECX[0x11d] = in_ECX[0x11d] | 1;
      FUN_00407480();
      iVar7 = FUN_007f0780();
      if (iVar7 == 4) {
LAB_006701a6:
        in_ECX[0x11d] = in_ECX[0x11d] | 2;
      }
      else {
        FUN_00407480();
        iVar7 = FUN_007f0780();
        if (iVar7 == 5) goto LAB_006701a6;
      }
      FUN_00676be0();
      FUN_0067d560();
      if (((in_ECX[0xef] != 0) && ((char)in_ECX[0x1fa] != '\0')) &&
         (iVar7 = FUN_00499da0(), iVar7 != 0)) {
        FUN_00407480();
        iVar7 = FUN_00456620();
        if ((iVar7 == 0) ||
           ((iVar7 = FUN_004073c0(), iVar7 != 0xe && (iVar7 = FUN_004073c0(), iVar7 != 0xc)))) {
          FUN_007cb4f0();
          cVar4 = FUN_007706e0();
          if (cVar4 != '\0') {
            FUN_007c78e0();
          }
        }
      }
      goto LAB_00670391;
    }
LAB_0066ffc8:
    FUN_00407480();
    iVar7 = FUN_007f0780();
    if (iVar7 != 4) {
      FUN_00407480();
      iVar7 = FUN_007f0780();
      if (iVar7 == 5) {
        FUN_00407480();
        iVar7 = FUN_00812c10();
        if (iVar7 < 3000) goto LAB_00670062;
      }
      goto LAB_00670391;
    }
LAB_00670062:
    if ((char)in_ECX[100] == '\0') goto LAB_00670391;
    if (in_ECX[0xb] != 9) goto LAB_00670079;
LAB_0067039b:
    if (*(char *)((int)in_ECX + 0x173) == '\0') {
      FUN_00407480();
      FUN_00812f50();
      cVar4 = FUN_00a10630();
      if (cVar4 != '\0') {
        FUN_00407480();
        pfVar11 = (float *)FUN_00421800();
        fVar25 = *pfVar11;
        fVar21 = pfVar11[1];
        FUN_00407480();
        pfVar11 = (float *)FUN_0042cc70();
        fVar22 = *pfVar11;
        fVar1 = pfVar11[1];
        FUN_0040a380();
        if (fVar25 <= (float)in_ECX[0xcf]) {
          if ((float)in_ECX[0xcf] <= fVar22) {
            if (fVar21 <= (float)in_ECX[0xd0]) {
              if (fVar1 < (float)in_ECX[0xd0]) {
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
        in_ECX[0x61] = 0;
        in_ECX[0x62] = 0;
        *(undefined1 *)((int)in_ECX + 0x173) = 1;
        in_ECX[0x11d] = in_ECX[0x11d] | 3;
      }
      FUN_00407480();
      iVar7 = FUN_00812c90();
      if (-1 < iVar7) {
        FUN_00407480();
        FUN_00431310();
        FUN_00813bf0();
      }
    }
  }
  else {
    FUN_00407480();
    cVar4 = FUN_008279a0();
    if (cVar4 != '\0') goto LAB_0066fcf0;
LAB_00670254:
    FUN_00417170();
    cVar4 = FUN_004171b0();
    iVar7 = 6;
    if (cVar4 != '\0') {
      iVar7 = 3;
    }
    in_ECX[0x61] = iVar7;
    if ((char)in_ECX[100] != '\0') {
      FUN_00a10480();
      FUN_0067d560();
      FUN_00a0ffc0();
      FUN_00a0fea0();
      FUN_00a10540();
      FUN_00592200();
      FUN_005cd430();
      FUN_004e47c0();
      if ((in_ECX[0xf2] != 0) && (cVar4 = FUN_004173b0(), cVar4 != '\0')) {
        FUN_007cf8f0();
      }
      FUN_009568e0();
      FUN_00407480();
      cVar4 = FUN_007ea190();
      if (cVar4 != '\0') {
        FUN_00592200();
        FUN_005cd430();
      }
    }
LAB_00670391:
    if (in_ECX[0xb] == 9) goto LAB_0067039b;
  }
  if (((in_ECX[0xb] == 0x2b) || (in_ECX[0xb] == 0x2c)) &&
     ((*(char *)((int)in_ECX + 0x173) == '\0' && (iVar7 = FUN_00499da0(), iVar7 != 0)))) {
    FUN_00a10420();
    cVar4 = FUN_00a10630();
    if (cVar4 != '\0') {
      FUN_00a10030();
      FUN_00a104e0();
      FUN_00a10450();
    }
    FUN_00407480();
    iVar7 = FUN_00812c90();
    if (-1 < iVar7) {
      piVar6 = (int *)FUN_00436060();
      iVar13 = FUN_007f0780();
      iVar7 = in_ECX[0x61];
      if (piVar6 != (int *)0x0) {
        iVar16 = FUN_004073c0();
        if ((iVar16 == 0x10) && (iVar13 == 4)) {
          cVar4 = FUN_00435fd0();
          if ((cVar4 == '\0') || (cVar4 = FUN_00436000(), cVar4 != '\0')) {
            cVar4 = FUN_005cd5f0();
            if ((cVar4 == '\0') && (cVar4 = FUN_005cd5f0(), cVar4 == '\0')) {
              iVar13 = FUN_004176f0();
              if (iVar13 == 2) goto LAB_006708cc;
              FUN_00710dd0();
            }
            else {
              pcVar2 = *(code **)(*piVar6 + 0x14);
              FUN_00435c70();
              (*pcVar2)();
            }
          }
          else {
            FUN_00710480();
          }
LAB_00670792:
          if (iVar7 == 4) {
            FUN_00444c60();
          }
        }
        else {
          iVar16 = FUN_004073c0();
          if (iVar16 == 0xb) {
            iVar13 = FUN_004176f0();
            if (iVar13 == 0) {
              FUN_00711af0();
              goto LAB_00670792;
            }
          }
          else if ((((iVar13 == 3) || (iVar13 == 2)) && (iVar13 = FUN_00499db0(), iVar13 == 3)) &&
                  ((iVar7 == 4 || (iVar13 = FUN_0067f010(), iVar13 == 0)))) {
            pcVar2 = *(code **)(*piVar6 + 0x14);
            FUN_00431310();
            cVar4 = (*pcVar2)();
            if (cVar4 != '\0') {
              if (iVar7 == 4) {
                FUN_00444c60();
              }
              FUN_00709df0();
              FUN_00a10480();
              FUN_0067f170();
              FUN_004171d0();
              FUN_00a10420();
              iVar7 = FUN_00812c90();
              if (-1 < iVar7) {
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
    iVar7 = FUN_004176f0();
    if (iVar7 != 0) {
      uVar10 = 0;
      do {
        piVar6 = (int *)FUN_00417620();
        if (*piVar6 != 0) {
          cVar4 = FUN_00431550();
          if ((cVar4 == '\0') ||
             (((iVar7 = FUN_00417270(), iVar7 != 0x3c && (iVar7 = FUN_00417270(), iVar7 != 0x35)) &&
              (iVar7 = FUN_00417270(), iVar7 != 0x37)))) {
            cVar4 = FUN_00435da0();
            if ((cVar4 != '\0') && (iVar7 = FUN_00417270(), iVar7 == 7)) {
              FUN_006b2f50();
            }
          }
          else {
            FUN_006e6e40();
          }
        }
        uVar10 = uVar10 + 1;
        uVar14 = FUN_004176f0();
      } while (uVar10 < uVar14);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    uVar10 = (uint)in_ECX[0xc] >> 1;
    cVar4 = FUN_00678060();
    if ((uVar10 & 1) == 0) {
      fVar25 = 0.7;
    }
    else {
      fVar25 = 0.98;
    }
    in_ECX[0xdb] = (int)(fVar25 * (float)in_ECX[0xdb]);
    iVar7 = FUN_00665b00();
    if (iVar7 != 0) {
      FUN_005cd750();
    }
    FUN_00417170();
    cVar5 = FUN_004171b0();
    if ((cVar5 != '\0') && ((iVar7 != 0 || (cVar5 = FUN_00771550(), cVar5 == '\0')))) {
      FUN_00a0fe90();
      FUN_007dd3b0();
      FUN_00665a50();
    }
    if ((in_ECX[0xef] != 0) && (cVar5 = FUN_0042a250(), cVar5 != '\0')) {
      local_8dc = (undefined1 *)((float)local_8dc * 0.75);
    }
    fVar19 = (float10)FUN_00a0fea0();
    fVar25 = (float)fVar19;
    if ((uVar10 & 1) != 0) {
      fVar21 = fVar25;
      FUN_00a15640();
      local_8dc = (undefined1 *)(fVar21 * (float)local_8dc);
    }
    local_89c = (int *)FUN_006ac760();
    if (local_89c != (int *)0x0) {
      FUN_004e47c0();
      FUN_0067d560();
      if (iVar7 != 0) {
        FUN_0067f010();
        FUN_007bf6c0();
        in_ECX[0x121] = 0;
        if (in_ECX[0xb] != local_f8) {
          in_ECX[0xb] = local_f8;
          cVar5 = FUN_00665cc0();
          if (cVar5 != '\0') {
            FUN_006a98b0();
            in_ECX[0x61] = 0;
            if (in_ECX[0xcc] != 0) {
              FUN_0040bd50();
              FUN_004a5cf0();
              FUN_0040a360();
              FUN_0043ee80();
              FUN_00677780();
            }
          }
        }
        if ((uVar10 & 1) != 0) {
          if (10.0 < fVar25) {
            fVar21 = fVar25;
            FUN_00a15640();
            local_b0 = fVar21 * local_b0;
            FUN_00a15640();
            local_b0 = fVar25 + local_b0;
          }
          FUN_00435bf0();
        }
        pcVar2 = *(code **)(*in_ECX + 0x3c);
        in_ECX[0xe2] = (int)local_b0;
        (*pcVar2)();
        FUN_00592200();
        FUN_00417170();
        FUN_00435c20();
        FUN_00676150();
        if (cVar4 != '\0') {
          FUN_00417170();
          cVar5 = FUN_004171b0();
          if (cVar5 != '\0') {
            FUN_00417290();
            FUN_00a0ff30();
            FUN_0042f2a0();
            in_ECX[0xe2] = (int)(((float)local_8a8 / 700.0 + 1.0) * (float)in_ECX[0xe2]);
          }
          FUN_00417170();
          cVar5 = FUN_004171b0();
          if (cVar5 != '\0') {
            FUN_00417290();
            FUN_00a0ff30();
            puVar23 = local_894;
            FUN_0042f2a0();
            in_ECX[0xe2] = (int)((1.0 - (float)puVar23 / 900.0) * (float)in_ECX[0xe2]);
          }
        }
        FUN_00417170();
        cVar5 = FUN_004171b0();
        if (((cVar5 != '\0') && (iVar7 = FUN_004316d0(), iVar7 != -1)) && (0 < (int)local_89c)) {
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
    if (cVar4 == '\0') {
      if (((in_ECX[0xef] != 0) && (iVar7 = FUN_00417260(), iVar7 == 2)) &&
         (iVar7 = FUN_00417270(), in_ECX[0xb] != iVar7)) {
        in_ECX[0xb] = iVar7;
        cVar4 = FUN_00665cc0();
        if ((cVar4 != '\0') && (FUN_006a98b0(), in_ECX[0xcc] != 0)) {
          FUN_0040bd50();
          FUN_004a5cf0();
          FUN_0040a360();
          FUN_00677780();
        }
      }
      iVar7 = in_ECX[0xb];
      if (((((iVar7 == 5) || (iVar7 == 6)) || (iVar7 == 7)) || ((iVar7 == 0x14 || (iVar7 == 0x21))))
         || (iVar7 == 0x22)) {
LAB_0067162f:
        FUN_0043ee80();
      }
      else {
        FUN_00417170();
        cVar4 = FUN_004171b0();
        if (cVar4 != '\0') goto LAB_0067162f;
      }
      if (((*(byte *)(in_ECX + 0xc) & 1) != 0) && (in_ECX[0xef] != 0)) {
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
      if (in_ECX[0xef] == 0) {
        (**(code **)(*in_ECX + 0x28))();
      }
    }
    else {
      FUN_00424510();
      local_14 = 9;
      iVar7 = FUN_00431560();
      while (iVar7 != 0) {
        FUN_0042c850();
        iVar7 = FUN_00431560();
      }
      local_8ec = 0;
      iVar7 = FUN_00417840();
      if (iVar7 != 0) {
        do {
          puVar9 = (undefined4 *)FUN_0042c810();
          piVar6 = (int *)*puVar9;
          FUN_00428910();
          FUN_00417840();
          FUN_006a9c10();
          iVar7 = FUN_006a9c10();
          if (iVar7 < 0x32) {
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
          pcVar2 = *(code **)(*piVar6 + 0x3c);
          FUN_00505b60();
          (*pcVar2)();
          FUN_00592200();
          FUN_00417170();
          FUN_00676150();
          FUN_0044bfa0();
          (**(code **)(*piVar6 + 0x40))();
          FUN_00682740();
          FUN_004aadb0();
          local_8ec = local_8ec + 1;
          uVar14 = FUN_00417840();
        } while (local_8ec < uVar14);
      }
      if (in_ECX[0xef] != 0) {
        cVar4 = FUN_0042a250();
        if (cVar4 != '\0') {
          FUN_00407480();
          FUN_00428a60();
          FUN_0041a790();
          local_14 = CONCAT31(local_14._1_3_,10);
          local_8b0 = (undefined1 *)0x0;
          iVar7 = FUN_004176f0();
          if (iVar7 != 0) {
            do {
              FUN_00417620();
              piVar6 = (int *)FUN_00435e40();
              if ((piVar6 != (int *)0x0) && (piVar6 != in_ECX)) {
                FUN_00417170();
                cVar4 = FUN_004171b0();
                if ((cVar4 != '\0') && (cVar4 = FUN_00678060(), cVar4 != '\0')) {
                  FUN_00417290();
                  FUN_00a10480();
                  fVar19 = (float10)FUN_00a0fea0();
                  puVar23 = local_894;
                  if ((float)fVar19 < 24.0) {
                    fVar19 = (float10)FUN_00a0fea0();
                    puVar23 = (undefined1 *)(float)((float10)4.0 / ((float10)1 + fVar19));
                  }
                  cVar4 = FUN_00a10600();
                  if (cVar4 != '\0') {
                    FUN_0067f070();
                    FUN_007dd3b0();
                  }
                  if (0.0 < (float)puVar23) {
                    FUN_00a10030();
                    FUN_00a104e0();
                    FUN_004314b0();
                  }
                }
              }
              local_8b0 = (undefined1 *)((int)local_8b0 + 1);
              uVar14 = FUN_004176f0();
            } while (local_8b0 < uVar14);
          }
          local_14 = CONCAT31(local_14._1_3_,9);
          FUN_004175b0();
        }
        FUN_00417290();
        fVar19 = (float10)FUN_00a0ff90();
        if ((uVar10 & 1) != 0) {
          if ((float)fVar19 <= 1600.0) {
            local_14 = 0xffffffff;
            in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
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
        cVar4 = FUN_004173b0();
        if (cVar4 != '\0') {
          __RTDynamicCast();
          cVar4 = FUN_005b1780();
          if (cVar4 == '\0') {
            piVar6 = (int *)FUN_00431560();
            while (piVar6 != (int *)0x0) {
              piVar8 = (int *)FUN_00431560();
              (**(code **)(*piVar6 + 0x28))();
              piVar6 = piVar8;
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
  cVar4 = FUN_00429550();
  if (cVar4 == '\0') {
LAB_006717e1:
    bVar18 = false;
  }
  else {
    FUN_00417860();
    cVar4 = FUN_004f8940();
    if (cVar4 == '\0') goto LAB_006717e1;
    FUN_007e8f90();
    local_14 = 0xb;
    bVar17 = true;
    uVar10 = FUN_007e9020();
    bVar18 = true;
    if (0x20 < uVar10) goto LAB_006717e1;
  }
  local_14 = 0xffffffff;
  if (bVar17) {
    guard_check_icall();
  }
  if (bVar18) {
    FUN_00407480();
    FUN_00428a60();
    FUN_0041af60();
    local_14 = 0xc;
    local_8f8 = 0;
    iVar7 = FUN_004176f0();
    if (iVar7 != 0) {
      do {
        FUN_00417620();
        __RTDynamicCast();
        iVar7 = FUN_004174a0();
        if ((iVar7 != 0) && (cVar4 = FUN_004173b0(), cVar4 == '\0')) {
          iVar7 = 0;
        }
        if (in_ECX[0xf2] != iVar7) {
          fVar19 = (float10)FUN_0060cea0();
          FUN_00417290();
          fVar20 = (float10)FUN_00a0ff90();
          if ((float)fVar20 < (float)fVar19 * (float)fVar19) {
            (**(code **)(*in_ECX + 0x28))();
            if (iVar7 == 0) {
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
            piVar6 = (int *)__RTDynamicCast();
            FUN_00675fc0();
            FUN_00444c70();
            (**(code **)(*piVar6 + 0x40))();
            FUN_00676150();
            FUN_00676120();
            FUN_00444c90();
            FUN_00435ad0();
            (**(code **)(*piVar6 + 0x3c))();
            FUN_006a92a0();
            (**(code **)(*piVar6 + 0xc))();
          }
        }
        local_8f8 = local_8f8 + 1;
        uVar10 = FUN_004176f0();
      } while (local_8f8 < uVar10);
    }
    local_14 = 0xffffffff;
    FUN_004175b0();
  }
  in_ECX[0x108] = (int)((float)local_8dc * (float)in_ECX[0x109]);
  pfVar11 = (float *)FUN_0041cb70();
  in_ECX[0x108] = (int)*pfVar11;
  FUN_00677780();
  if (in_ECX[0xb] == 0x2e) {
    fVar25 = (float)in_ECX[0x115];
    if (in_ECX[0xf2] != 0) {
      FUN_00417290();
      fVar19 = (float10)FUN_00a0ff30();
      fVar25 = (float)fVar19;
      FUN_00a15640();
    }
    in_ECX[0xe2] = (int)fVar25;
    FUN_0042f2a0();
    FUN_00a104e0();
    FUN_00420170();
    FUN_00407410();
    FUN_0042f2a0();
    FUN_00407280();
    pfVar11 = (float *)FUN_0041cb70();
    in_ECX[0xdc] = (int)(*(float *)(in_ECX[0xcc] + 0x38) * *pfVar11 * 5.0);
  }
  cVar4 = FUN_00665c60();
  if (cVar4 != '\0') {
    pcVar2 = *(code **)(*in_ECX + 0x3c);
    FUN_0040d0e0();
    (*pcVar2)();
    FUN_0040d0e0();
    FUN_004073d0();
  }
  FUN_006ae820();
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 != '\0') {
    if (in_ECX[0xef] != 0) {
      FUN_00417170();
      cVar4 = FUN_004171b0();
      if (((cVar4 == '\0') || (iVar7 = FUN_006a9c10(), iVar7 < 1)) ||
         ((0 < in_ECX[0x20f] && (iVar7 = FUN_006ac760(), iVar7 == 0)))) {
        FUN_00a10420();
        FUN_004172b0();
        FUN_00a10480();
        fVar19 = (float10)FUN_00a0fea0();
        if ((float)fVar19 != 0.0) {
          FUN_00a105a0();
          fVar19 = (float10)FUN_00a10390();
          in_ECX[0x210] = (int)(float)fVar19;
          FUN_00a104b0();
          FUN_00a104e0();
          FUN_00a101c0();
          FUN_004172d0();
          FUN_00a10420();
          FUN_007dd3b0();
          FUN_004172d0();
          FUN_007dd3b0();
        }
        iVar7 = in_ECX[0x104];
        FUN_00a155c0();
        in_ECX[0x104] = iVar7;
        cVar4 = FUN_006ac710();
        if (cVar4 != '\0') {
          pcVar2 = *(code **)(*in_ECX + 0x3c);
          FUN_0042cfd0();
          FUN_004071c0(in_ECX + 0x6e);
          FUN_004072e0();
          (*pcVar2)();
        }
        goto LAB_00673502;
      }
    }
    FUN_00a10350();
    FUN_004171d0();
    FUN_007dd3b0();
    in_ECX[0x210] = 0x3c75c28f;
  }
  if (in_ECX[0xf1] != 0) {
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') {
      FUN_00a10030();
      FUN_00417290();
      FUN_00a10480();
      FUN_00a10480();
      FUN_00a10030();
      fVar19 = (float10)FUN_00a10180();
      FUN_00417290();
      FUN_00a10480();
      FUN_00a10480();
      FUN_00a10030();
      fVar20 = (float10)FUN_00a10180();
      fVar25 = (float)fVar20;
      if ((0.0 < fVar25) || (((float)fVar19 <= 0.0 && (fVar25 < -0.1)))) {
        if ((fVar25 < -0.1) && ((float)fVar19 < -0.1)) {
          FUN_00417170();
          cVar4 = FUN_00592230();
          if (cVar4 != '\0') {
            FUN_006a9320();
          }
        }
      }
      else {
        FUN_00a102e0();
        FUN_007dd3b0();
        fVar19 = (float10)FUN_00a10180();
        if ((float)fVar19 < 0.0) {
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
  cVar4 = FUN_004171b0();
  if (cVar4 == '\0') {
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') goto LAB_006722d8;
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') goto LAB_006722d8;
  }
  else {
LAB_006722d8:
    if (in_ECX[0x11e] == 0) {
      if (((in_ECX[0xb] == 0x1a) || (in_ECX[0xb] == 0x30)) &&
         (cVar4 = FUN_0040a4d0(), cVar4 == '\0')) {
        FUN_0041e460();
        FUN_00452bf0();
        local_14 = 0x10;
        FUN_0040a360();
        local_14 = 0xffffffff;
        thunk_FUN_0040d040();
      }
    }
    else {
      cVar4 = FUN_00417480();
      if ((cVar4 == '\0') || (iVar7 = FUN_00417380(), iVar7 == 0)) {
        FUN_006b5b50();
        FUN_004e47c0();
        if ((in_ECX[0xb] == 0x1a) || (in_ECX[0xb] == 0x30)) {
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
        if (((in_ECX[0xb] == 0x1a) || (in_ECX[0xb] == 0x30)) &&
           (cVar4 = FUN_0040a4d0(), cVar4 != '\0')) {
          FUN_0040a910();
        }
      }
      in_ECX[0x121] = in_ECX[0x121] + -1;
      if (in_ECX[0x121] < 1) {
        *(undefined1 *)((int)in_ECX + 0x173) = 1;
        in_ECX[0x11d] = in_ECX[0x11d] | 0x40;
        in_ECX[0x108] = (int)((float)puVar24 * (float)in_ECX[0x109]);
        piVar6 = (int *)FUN_0041cb70();
        in_ECX[0x108] = *piVar6;
        FUN_00677780();
        FUN_00417170();
        cVar4 = FUN_004171b0();
        if (cVar4 != '\0') {
          FUN_00435bf0();
          in_ECX[0x11d] = in_ECX[0x11d] | 0x20;
          fVar25 = (float)in_ECX[0xe2] + 60.0;
          in_ECX[0xe2] = (int)fVar25;
          iVar7 = FUN_00665b00();
          if (iVar7 != 0) {
            FUN_00435bc0();
            FUN_00780eb0();
            FUN_00435bc0();
            FUN_00780ec0();
            if (1.5 <= fVar25) {
              in_ECX[0xe2] = (int)((float)in_ECX[0xe2] + 50.0);
            }
          }
        }
        FUN_00417170();
        cVar4 = FUN_004171b0();
        if (cVar4 != '\0') {
          FUN_00665b00();
          FUN_00435b50();
          FUN_00703be0();
          if (in_ECX[0x11e] != 0) {
            cVar4 = FUN_00417430();
            if (cVar4 == '\0') {
              iVar7 = FUN_0067f010();
              iVar7 = iVar7 + 2;
            }
            else {
              iVar7 = FUN_0067f010();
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
            if (0 < iVar7) {
              do {
                FUN_0067efe0();
                FUN_00a10350();
                local_8fc = 0;
                local_8f4 = 1e+09;
                local_8ac = 0;
                iVar13 = FUN_004176f0();
                if (iVar13 != 0) {
                  do {
                    piVar6 = (int *)FUN_00417620();
                    iVar13 = *piVar6;
                    cVar4 = FUN_006ac560();
                    if (((cVar4 != '\0') && (cVar4 = FUN_00417430(), cVar4 == '\0')) &&
                       (cVar4 = FUN_00431640(), cVar4 == '\0')) {
                      FUN_004171d0();
                      FUN_00a10420();
                      FUN_00417290();
                      fVar19 = (float10)FUN_00a0ff90();
                      if ((float)fVar19 < local_8f4) {
                        local_8fc = iVar13;
                        local_8f4 = (float)fVar19;
                      }
                    }
                    local_8ac = local_8ac + 1;
                    uVar10 = FUN_004176f0();
                  } while (local_8ac < uVar10);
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
                piVar6 = (int *)FUN_00428b20();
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
                pcVar2 = *(code **)(*piVar6 + 0x3c);
                FUN_00407410();
                (*pcVar2)();
                FUN_006a92a0();
                FUN_00431620();
                FUN_004173e0();
                (**(code **)(*piVar6 + 0xc))();
                local_8f8 = local_8f8 + 1;
              } while ((int)local_8f8 < iVar7);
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
  cVar4 = FUN_004171b0();
  if (((cVar4 != '\0') && (cVar4 = FUN_006ac710(), cVar4 != '\0')) &&
     ((in_ECX[0x11e] != 0 && (cVar4 = FUN_006ac560(), cVar4 != '\0')))) {
    FUN_00665a90();
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 != '\0') && (cVar4 = FUN_00678060(), cVar4 != '\0')) {
    FUN_00417170();
    cVar4 = FUN_00592230();
    if (cVar4 != '\0') {
      FUN_00407480();
      FUN_00436090();
      FUN_007dd3b0();
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 != '\0') &&
     (((in_ECX[0x20f] < 1 || (iVar7 = FUN_006ac760(), iVar7 != 0)) &&
      (iVar7 = FUN_006a9c10(), 0 < iVar7)))) {
    FUN_00a100b0();
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if (cVar4 != '\0') {
      FUN_00417170();
      cVar4 = FUN_004171b0();
      if (cVar4 != '\0') goto LAB_00672d53;
    }
    FUN_00592200();
    piVar6 = (int *)FUN_00417170();
    iVar7 = piVar6[1];
    iVar13 = piVar6[2];
    iVar16 = piVar6[3];
    in_ECX[0x10a] = *piVar6;
    in_ECX[0x10b] = iVar7;
    in_ECX[0x10c] = iVar13;
    in_ECX[0x10d] = iVar16;
  }
LAB_00672d53:
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (((cVar4 != '\0') && (iVar7 = FUN_006a9c10(), 0 < iVar7)) &&
     ((in_ECX[0x20f] < 1 || (iVar7 = FUN_006ac760(), iVar7 != 0)))) {
    FUN_004171b0();
    in_ECX[0x10a] = in_ECX[0x20a];
    in_ECX[0x10b] = in_ECX[0x20b];
    in_ECX[0x10c] = in_ECX[0x20c];
    in_ECX[0x10d] = in_ECX[0x20d];
    FUN_00435bc0();
    in_ECX[0x20a] = local_1580;
    in_ECX[0x20b] = iStack_157c;
    in_ECX[0x20c] = iStack_1578;
    in_ECX[0x20d] = iStack_1574;
  }
  FUN_00a10480();
  FUN_007dd3b0();
  if (in_ECX[0x10e] < 1) {
    FUN_00417170();
    cVar4 = FUN_00592230();
    if (((cVar4 != '\0') && (*(char *)((int)in_ECX + 0x173) == '\0')) && (in_ECX[0x11e] == 0)) {
      FUN_00417170();
      cVar4 = FUN_00592230();
      if (cVar4 != '\0') {
        FUN_00417170();
        cVar4 = FUN_00592230();
        if (((cVar4 != '\0') || (8 < (short)in_ECX[0x11b])) ||
           (fVar19 = (float10)FUN_00a0fed0(), (float)fVar19 < 0.01)) {
          FUN_00417170();
          cVar4 = FUN_004171b0();
          if (cVar4 == '\0') {
            fVar25 = 0.9;
            FUN_00684cb0();
            local_894 = (undefined1 *)
                        ((float)in_ECX[0xe7] * 0.1 + fVar25 * (float)in_ECX[0x105] +
                        (float)in_ECX[0xe7] * (float)in_ECX[0x106]);
          }
          else if ((float)in_ECX[0x208] * 0.25 < (float)in_ECX[0xe9]) {
            fVar25 = (float)in_ECX[0x105];
            fVar21 = 0.9;
            FUN_00684cb0();
            pfVar11 = (float *)FUN_0041cb70();
            local_894 = (undefined1 *)((float)in_ECX[0xe7] * *pfVar11 + fVar21 * fVar25);
          }
          in_ECX[0x105] = (int)local_894;
          FUN_00675fc0();
          FUN_00407480();
          cVar4 = FUN_007ea190();
          if (cVar4 != '\0') {
            FUN_00417170();
            cVar4 = FUN_004171b0();
            if (cVar4 == '\0') {
              if ((float)in_ECX[0x106] < 0.001) {
                if ((float)in_ECX[0x104] <= -10.0) goto LAB_0067308c;
                fVar25 = (float)in_ECX[0xd9] + 0.5;
              }
              else {
                fVar25 = (float)in_ECX[0x106] + (float)in_ECX[0xd9];
              }
              in_ECX[0xd9] = (int)fVar25;
            }
LAB_0067308c:
            FUN_00407480();
            cVar4 = FUN_008279a0();
            if (((cVar4 != '\0') && (iVar7 = FUN_006a9c10(), 2 < iVar7)) &&
               (fVar25 = (float)in_ECX[0xd9], 0.0 < fVar25)) {
              FUN_00407480();
              FUN_008279c0();
              if (fVar25 < (float)in_ECX[0xd0]) {
                FUN_00417170();
                cVar4 = FUN_004171b0();
                if (cVar4 == '\0') {
                  (**(code **)(*in_ECX + 0x28))();
                  FUN_006eef60();
                  piVar6 = (int *)FUN_00428b20();
                  (**(code **)(*piVar6 + 0xc))();
                }
                else {
                  *(undefined1 *)((int)in_ECX + 0x173) = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_00407480();
  cVar4 = FUN_007ea190();
  if (cVar4 != '\0') {
    FUN_00407480();
    cVar4 = FUN_00813360();
    if (cVar4 == '\0') {
      (**(code **)(*in_ECX + 0x28))();
    }
  }
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if (cVar4 == '\0') goto LAB_006734ab;
  FUN_00417170();
  cVar4 = FUN_00592230();
  if ((cVar4 == '\0') && (cVar4 = FUN_00678060(), cVar4 == '\0')) goto LAB_006734ab;
  FUN_00407480();
  FUN_00652ab0();
  FUN_00a10480();
  cVar4 = FUN_00a10630();
  if (cVar4 != '\0') {
    FUN_00417170();
    cVar4 = FUN_004171b0();
    if ((cVar4 != '\0') && (in_ECX[0xef] != 0)) {
      FUN_00417290();
      FUN_007dd3b0();
    }
  }
  FUN_007dd3b0();
  FUN_00417170();
  cVar4 = FUN_004171b0();
  if ((cVar4 != '\0') && (cVar4 = FUN_00678060(), cVar4 != '\0')) {
    iVar7 = in_ECX[0xf0];
    while (iVar7 != 0) {
      FUN_00417290();
      FUN_00a10420();
      FUN_004288f0();
      iVar7 = FUN_00431560();
    }
  }
  cVar4 = FUN_006ac710();
  if (cVar4 == '\0') goto LAB_006734ab;
  iVar7 = FUN_006a9c10();
  FUN_00407170();
  switch((iVar7 / 2) % 9) {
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
  (**(code **)(*in_ECX + 0x3c))();
LAB_006734ab:
  FUN_00407480();
  cVar4 = FUN_00456710();
  if (cVar4 != '\0') {
    pcVar2 = *(code **)(*in_ECX + 0x3c);
    FUN_00435ad0();
    (*pcVar2)();
  }
LAB_00673502:
  FUN_00862aa0();
                    /* WARNING: Read-only address (ram,0x00bacb70) is written */
  ExceptionList = local_1c;
  return;
}

