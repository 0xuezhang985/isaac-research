/* Static decompiler output; not original source. Address 0x00ab0830 */

void FUN_00ab0830(int param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int in_EDX;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 local_14;
  
  uVar1 = *(uint *)(in_ECX + 0x60);
  if ((uVar1 & 1) == 0) {
    FUN_00a64610();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) == 0) {
      if ((in_EDX != 0) && ((*(uint *)(in_EDX + 8) & 0x804) == 4)) {
        FUN_00a64630();
        FUN_00aafed0();
        return;
      }
    }
    else if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
      __acrt_iob_func();
      FUN_008c5d50();
    }
    else {
      (**(code **)(in_ECX + 0x44))();
    }
    if (param_1 == 0x20) {
      FUN_00aafe60();
      iVar4 = (((local_14 & 0xff) * 0x100 + (local_14 >> 8 & 0xff)) * 0x100 + (uint)local_14._2_1_)
              * 0x100 + (uint)local_14._3_1_;
      fVar5 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) / 100000.0;
      FUN_00aafe60();
      iVar4 = (((local_14 & 0xff) * 0x100 + (local_14 >> 8 & 0xff)) * 0x100 + (uint)local_14._2_1_)
              * 0x100 + (uint)local_14._3_1_;
      fVar10 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) / 100000.0;
      if ((((fVar5 < 0.0) || (0.8 < fVar5)) || (fVar10 < 0.0)) ||
         ((0.8 < fVar10 || (1.0 < fVar10 + fVar5)))) {
        if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
          __acrt_iob_func();
          FUN_008c5d50();
        }
        else {
          (**(code **)(in_ECX + 0x44))();
        }
        FUN_00aafed0();
      }
      else {
        FUN_00aafe60();
        iVar4 = FUN_00aafe40();
        fVar6 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) / 100000.0;
        FUN_00aafe60();
        iVar4 = FUN_00aafe40();
        fVar11 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) / 100000.0;
        if (((fVar6 < 0.0) || (0.8 < fVar6)) ||
           ((fVar11 < 0.0 || ((0.8 < fVar11 || (1.0 < fVar11 + fVar6)))))) {
          FUN_00a64630();
          FUN_00aafed0();
          return;
        }
        FUN_00aafe60();
        iVar4 = FUN_00aafe40();
        fVar7 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) / 100000.0;
        FUN_00aafe60();
        iVar4 = FUN_00aafe40();
        fVar12 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) / 100000.0;
        if ((((fVar7 < 0.0) || (0.8 < fVar7)) || (fVar12 < 0.0)) ||
           ((0.8 < fVar12 || (1.0 < fVar12 + fVar7)))) {
          FUN_00a64630();
          FUN_00aafed0();
          return;
        }
        FUN_00aafe60();
        iVar4 = FUN_00aafe40();
        fVar8 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) / 100000.0;
        FUN_00aafe60();
        iVar4 = FUN_00aafe40();
        fVar9 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) / 100000.0;
        if (((fVar8 < 0.0) || (0.8 < fVar8)) ||
           ((fVar9 < 0.0 || ((0.8 < fVar9 || (1.0 < fVar9 + fVar8)))))) {
          FUN_00a64630();
          FUN_00aafed0();
          return;
        }
        iVar4 = FUN_00aafed0();
        if (iVar4 == 0) {
          if ((*(uint *)(in_EDX + 8) & 0x800) == 0) {
            *(uint *)(in_EDX + 8) = *(uint *)(in_EDX + 8) | 4;
            *(float *)(in_EDX + 0x80) = fVar5;
            *(float *)(in_EDX + 0x84) = fVar10;
            *(float *)(in_EDX + 0x88) = fVar6;
            *(float *)(in_EDX + 0x8c) = fVar11;
            *(float *)(in_EDX + 0x90) = fVar7;
            *(float *)(in_EDX + 0x94) = fVar12;
            *(float *)(in_EDX + 0x98) = fVar8;
            *(float *)(in_EDX + 0x9c) = fVar9;
            return;
          }
          if ((((0.001 < ABS(fVar5 - 0.3127)) || (0.001 < ABS(fVar10 - 0.329))) ||
              (0.0010000000474974513 <
               ABS((double)CONCAT44((int)((ulonglong)(double)(fVar6 - 0.64) >> 0x20),
                                    SUB84(ABS((double)(fVar6 - 0.64)),0))))) ||
             (((0.001 < ABS(fVar11 - 0.33) || (0.001 < ABS(fVar7 - 0.3))) ||
              ((0.001 < ABS(fVar12 - 0.6) ||
               ((0.001 < ABS(fVar8 - 0.15) || (0.001 < ABS(fVar9 - 0.06))))))))) {
            FUN_00a64630();
            uVar3 = __acrt_iob_func(2,"wx=%f, wy=%f, rx=%f, ry=%f\n",(double)fVar5,(double)fVar10,
                                    (double)fVar6,(double)fVar11);
            FUN_008c5d50(uVar3);
            uVar3 = __acrt_iob_func(2,"gx=%f, gy=%f, bx=%f, by=%f\n",(double)fVar7,(double)fVar12,
                                    (double)fVar8,(double)fVar9);
            FUN_008c5d50(uVar3);
            return;
          }
        }
      }
      return;
    }
    pcVar2 = *(code **)(in_ECX + 0x44);
    if (pcVar2 == (code *)0x0) {
      __acrt_iob_func();
      FUN_008c5d50();
      FUN_00aafed0();
      return;
    }
  }
  else {
    pcVar2 = *(code **)(in_ECX + 0x44);
    if (pcVar2 == (code *)0x0) {
      __acrt_iob_func();
      FUN_008c5d50();
      FUN_00aafed0();
      return;
    }
  }
  (*pcVar2)();
  FUN_00aafed0();
  return;
}

