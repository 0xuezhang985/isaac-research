/* Static decompiler output; not original source. Address 0x006403f0 */

void FUN_006403f0(void)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  float in_ECX;
  uint uVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float local_14;
  float local_10;
  float local_c;
  char local_6;
  char local_5;
  
  local_5 = '\0';
  local_24 = in_ECX;
  if (*(char *)((int)in_ECX + 400) != '\0') {
    fVar10 = *(float *)((int)in_ECX + 0x334);
    if (((0.0 < fVar10) && (0.2 < *(float *)((int)in_ECX + 0x19c))) ||
       ((fVar10 < 0.0 &&
        (*(float *)((int)in_ECX + 0x19c) <= -0.2 && *(float *)((int)in_ECX + 0x19c) != -0.2)))) {
      *(float *)((int)in_ECX + 0x334) = -fVar10;
    }
    fVar10 = *(float *)((int)in_ECX + 0x338);
    if (((0.0 < fVar10) && (0.2 < *(float *)((int)in_ECX + 0x1a0))) ||
       ((fVar10 < 0.0 &&
        (*(float *)((int)in_ECX + 0x1a0) <= -0.2 && *(float *)((int)in_ECX + 0x1a0) != -0.2)))) {
      *(float *)((int)in_ECX + 0x338) = -fVar10;
    }
    local_c = *(float *)((int)in_ECX + 0x360);
    local_14 = *(float *)((int)in_ECX + 0x364);
    fVar10 = local_c * local_c + local_14 * local_14;
    FUN_00435a50();
    local_10 = fVar10;
    if (0.0 < fVar10) {
      fVar10 = *(float *)((int)in_ECX + 0x198) * *(float *)((int)in_ECX + 0x198) +
               *(float *)((int)in_ECX + 0x194) * *(float *)((int)in_ECX + 0x194);
      FUN_00435a50();
      *(float *)((int)in_ECX + 0x360) = local_c * (fVar10 / local_10);
      *(float *)((int)in_ECX + 0x364) = local_14 * (fVar10 / local_10);
    }
    local_5 = '\x01';
  }
  local_6 = '\0';
  *(undefined4 *)((int)in_ECX + 0x184) = 3;
  switch(*(undefined4 *)((int)in_ECX + 0xd88)) {
  case 0:
    FUN_0040a380(&DAT_00b1de04,0);
    *(undefined4 *)((int)in_ECX + 0xd88) = 3;
    *(undefined4 *)((int)in_ECX + 0xd58) = 0xffffffff;
    return;
  case 1:
  case 2:
    break;
  case 3:
    FUN_0040a380(&DAT_00b1de04,0);
    fVar9 = (float10)FUN_007e9080();
    iVar5 = *(int *)((int)in_ECX + 0x410);
    fVar10 = (float)(*(int *)(DAT_00c71678 + 0x264f8) - *(int *)((int)in_ECX + 0x328));
    fVar10 = (fVar10 + fVar10 + (float)(fVar9 * (float10)360.0)) * 0.017453292;
    local_14 = fVar10;
    FUN_0041d540();
    local_c = (fVar10 * 40.0 + *(float *)(iVar5 + 0x33c)) - *(float *)((int)in_ECX + 0x33c);
    fVar10 = local_14;
    FUN_0041d520();
    local_10 = (fVar10 * 40.0 + *(float *)(iVar5 + 0x340)) - *(float *)((int)in_ECX + 0x340);
    fVar11 = local_c * local_c + local_10 * local_10;
    FUN_00435a50();
    fVar10 = local_c;
    fVar12 = local_10;
    if (0.0 < fVar11) {
      fVar10 = local_c * (1.0 / fVar11);
      fVar12 = local_10 * (1.0 / fVar11);
    }
    *(float *)((int)in_ECX + 0x360) = fVar10 * 0.6 + *(float *)((int)in_ECX + 0x360);
    *(float *)((int)in_ECX + 0x364) = fVar12 * 0.6 + *(float *)((int)in_ECX + 0x364);
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
    FUN_00615030(0x43f00000,8,5,&DAT_00c7b640,0x41700000);
    cVar2 = *(int *)((int)in_ECX + 0x3c4) != 0;
    goto LAB_00640ad8;
  case 4:
    pcVar7 = "AttackStart";
    if (0.0 < *(float *)((int)in_ECX + 0x338) || *(float *)((int)in_ECX + 0x338) == 0.0) {
      pcVar7 = "AttackBackStart";
    }
    FUN_0040a380(pcVar7,0);
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (cVar2 = FUN_0040add0("Shoot"), cVar2 != '\0')) {
      *(undefined4 *)((int)in_ECX + 0xd88) = 5;
      *(undefined4 *)((int)in_ECX + 0xd4c) = 0;
    }
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.9;
    return;
  case 5:
    pcVar7 = "AttackLoop";
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      *(bool *)((int)in_ECX + 0x148) =
           *(float *)((int)in_ECX + 0x334) <= 0.0 && *(float *)((int)in_ECX + 0x334) != 0.0;
      pcVar3 = "AttackLoop";
      if (0.0 < *(float *)((int)in_ECX + 0x338) || *(float *)((int)in_ECX + 0x338) == 0.0) {
        pcVar3 = "AttackBackLoop";
      }
      FUN_0040a380(pcVar3,0);
    }
    cVar2 = FUN_00771550(0x8d,0);
    if (cVar2 == '\0') {
      fVar10 = 0.3;
    }
    else {
      fVar10 = 0.6;
    }
    *(float *)((int)in_ECX + 0x360) =
         fVar10 * *(float *)((int)in_ECX + 0x334) + *(float *)((int)in_ECX + 0x360);
    *(float *)((int)in_ECX + 0x364) =
         *(float *)((int)in_ECX + 0x338) * fVar10 + *(float *)((int)in_ECX + 0x364);
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.98;
    if (local_5 != '\0') {
      *(bool *)((int)in_ECX + 0x148) =
           *(float *)((int)in_ECX + 0x334) <= 0.0 && *(float *)((int)in_ECX + 0x334) != 0.0;
      if (0.0 < *(float *)((int)in_ECX + 0x338) || *(float *)((int)in_ECX + 0x338) == 0.0) {
        pcVar7 = "AttackBackLoop";
      }
      FUN_0040a380(pcVar7,0);
    }
    uVar4 = *(int *)((int)in_ECX + 0xd4c) + 1;
    *(uint *)((int)in_ECX + 0xd4c) = uVar4;
    if ((uVar4 & 1) == 0) {
      fStack_28 = *(float *)((int)in_ECX + 0x334) * -5.0;
      local_24 = *(float *)((int)in_ECX + 0x338) * -5.0;
      iVar5 = FUN_006eef60();
      fVar10 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
               0.2 + 0.9;
      fStack_28 = fStack_28 * fVar10;
      local_24 = local_24 * fVar10;
      iVar5 = FUN_006eef60();
      fVar12 = ((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
                60.0 - 30.0) * 0.017453292;
      local_14 = fVar12;
      FUN_0041d540();
      fVar10 = local_14;
      local_10 = fVar12;
      FUN_0041d520();
      fVar12 = fStack_28 * fVar10;
      fStack_28 = fStack_28 * local_10 - local_24 * fVar10;
      local_24 = fVar12 + local_24 * local_10;
      piVar6 = (int *)FUN_00639750(&fStack_28,1);
      piVar6[0xd8] = (int)fStack_28;
      piVar6[0xd9] = (int)local_24;
      fVar10 = *(float *)((int)in_ECX + 0x338);
      fVar12 = *(float *)((int)in_ECX + 0x340);
      piVar6[0xcf] = (int)(*(float *)((int)in_ECX + 0x33c) - *(float *)((int)in_ECX + 0x334) * 8.0);
      piVar6[0xd0] = (int)(fVar12 - (fVar10 + fVar10));
      (**(code **)(*piVar6 + 0xc))();
      FUN_0064bb70(piVar6);
      uVar4 = *(uint *)((int)in_ECX + 0xd4c);
    }
    if ((0x3c < (int)uVar4) ||
       ((0x14 < (int)uVar4 &&
        ((*(int *)((int)in_ECX + 0x3c4) == 0 ||
         ((uVar4 = FUN_006eef60(), (uVar4 & 3) == 0 &&
          (-10.0 < (*(float *)((int)in_ECX + 0x340) -
                   *(float *)(*(int *)((int)in_ECX + 0x3c4) + 0x340)) *
                   *(float *)((int)in_ECX + 0x338) +
                   (*(float *)((int)in_ECX + 0x33c) -
                   *(float *)(*(int *)((int)in_ECX + 0x3c4) + 0x33c)) *
                   *(float *)((int)in_ECX + 0x334))))))))) {
      *(undefined4 *)((int)in_ECX + 0xd88) = 6;
      return;
    }
    break;
  case 6:
    pcVar7 = "AttackEnd";
    if (0.0 < *(float *)((int)in_ECX + 0x338) || *(float *)((int)in_ECX + 0x338) == 0.0) {
      pcVar7 = "AttackBackEnd";
    }
    FUN_0040a380(pcVar7,0);
    if ((*(int *)((int)in_ECX + 0x7c) == 0) ||
       (cVar2 = local_6, *(char *)((int)in_ECX + 0x8c) == '\0')) {
      FUN_00615030(0x43f00000,1,5,&DAT_00c7b640,0x41700000);
      if (*(int *)((int)in_ECX + 0x3c4) == 0) {
        *(undefined4 *)((int)in_ECX + 0xd88) = 3;
        *(undefined4 *)((int)in_ECX + 0xd4c) = 0;
        cVar2 = local_6;
      }
      else {
        cVar2 = '\x01';
      }
    }
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.9;
LAB_00640ad8:
    if ((cVar2 != '\0') && (iVar5 = *(int *)((int)in_ECX + 0x3c4), iVar5 != 0)) {
      fVar10 = *(float *)((int)in_ECX + 0x340) - *(float *)(iVar5 + 0x340);
      fVar12 = *(float *)((int)in_ECX + 0x33c) - *(float *)(iVar5 + 0x33c);
      fVar10 = fVar10 * fVar10 + fVar12 * fVar12;
      FUN_00435a50();
      local_10 = -1e+06;
      fStack_18 = (*(float *)(iVar5 + 0x360) * fVar10 * 0.1 + *(float *)(iVar5 + 0x33c)) -
                  *(float *)((int)in_ECX + 0x33c);
      uVar8 = 0;
      local_14 = (*(float *)(iVar5 + 0x364) * fVar10 * 0.1 + *(float *)(iVar5 + 0x340)) -
                 *(float *)((int)in_ECX + 0x340);
      uVar4 = 0;
      do {
        fVar10 = ((float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
                  90.0 + 45.0) * 0.017453292;
        fStack_20 = local_10;
        local_c = fVar10;
        FUN_0041d520();
        fStack_1c = fVar10 * local_14;
        fVar12 = local_c;
        FUN_0041d540();
        fVar10 = local_24;
        fVar12 = fStack_1c + fVar12 * fStack_18;
        if (local_10 < fVar12) {
          local_10 = fVar12;
        }
        bVar1 = fVar12 <= fStack_20;
        fStack_20 = (float)uVar8;
        if (bVar1) {
          fStack_20 = (float)uVar4;
        }
        uVar8 = uVar8 + 1;
        uVar4 = (uint)fStack_20;
      } while (uVar8 < 4);
      *(float *)((int)local_24 + 0xd58) = fStack_20;
      fVar12 = ((float)(int)fStack_20 * 90.0 + 45.0) * 0.017453292;
      local_24 = fVar12;
      FUN_0041d540();
      fStack_20 = fVar12;
      FUN_0041d520();
      *(float *)((int)fVar10 + 0x338) = local_24;
      *(undefined4 *)((int)fVar10 + 0xd88) = 4;
      *(float *)((int)fVar10 + 0x334) = fStack_20;
      *(bool *)((int)fVar10 + 0x148) = fStack_20 < 0.0;
    }
    break;
  default:
    goto LAB_00640c7c;
  }
LAB_00640c7c:
  return;
}

