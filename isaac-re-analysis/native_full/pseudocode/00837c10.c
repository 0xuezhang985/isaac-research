/* Static decompiler output; not original source. Address 0x00837c10 */

void FUN_00837c10(void)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined1 local_4c [16];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0255d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 0x34) != 0) && (*(char *)(in_ECX + 0x44) != '\0')) {
    local_34 = DAT_00c78dc4 * 0.5;
    local_18 = (float)(DAT_00c7169c + 0x4aec0);
    local_14 = DAT_00c7169c + 0x4ae74;
    local_30 = DAT_00c78edc * 0.5;
    local_28 = (float)in_ECX;
    if (*(char *)(in_ECX + 0x109) != '\0') {
      if (*(char *)(in_ECX + 0x70) == '\0') {
        FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
    }
    if (*(int *)(in_ECX + 0x34) != 0) {
      pfVar1 = (float *)FUN_0040ace0("TextTop");
      if (pfVar1 != (float *)0x0) {
        FUN_00a0f550(0xff362f2d);
        fVar6 = *pfVar1;
        piVar5 = (int *)(in_ECX + 0x114);
        fVar7 = pfVar1[1];
        local_20 = 2.8026e-45;
        local_24 = fVar6;
        local_1c = fVar7;
        do {
          if (*piVar5 == 0) {
            fVar9 = pfVar1[5];
          }
          else {
            local_7c = 0;
            local_78 = 0xffff;
            local_74 = 0;
            local_70 = 0x3f800000;
            local_6c = 0xffffffff;
            local_68 = 0;
            local_64 = 0;
            local_8 = 0;
            fVar6 = pfVar1[5];
            fVar7 = pfVar1[4];
            FUN_00a1ba10(*piVar5,0xffffffff);
            FUN_00a1b2d0(*piVar5,fVar7,fVar6,&local_60,&local_7c);
            fVar9 = pfVar1[5];
            fVar7 = local_1c + fVar9 * 17.0;
            fVar6 = local_24;
            local_1c = fVar7;
          }
          piVar5 = piVar5 + 1;
          local_20 = (float)((int)local_20 + -1);
          local_18 = fVar9;
        } while (local_20 != 0.0);
        piVar5 = (int *)((int)local_28 + 0x11c);
        iVar4 = 3;
        fVar7 = fVar9 * 12.0 + fVar7;
        local_20 = fVar7;
        do {
          if (*piVar5 != 0) {
            local_7c = 0;
            local_78 = 0xffff;
            local_74 = 0;
            local_70 = 0x3f800000;
            local_6c = 0xffffffff;
            local_68 = 0;
            local_64 = 0;
            local_8 = 1;
            fVar10 = 0.5;
            fVar8 = pfVar1[4];
            local_1c = DAT_00c78edc * 0.5 + fVar7;
            local_28 = fVar8;
            iVar2 = FUN_00a1ba10(*piVar5,0xffffffff);
            local_2c = (DAT_00c78dc4 * fVar10 + fVar6) -
                       (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * fVar10 *
                       pfVar1[4];
            local_3c = fVar8;
            local_38 = fVar9;
            uVar3 = FUN_00a1c480(local_4c,*piVar5,&local_7c,&local_3c);
            local_8 = CONCAT31(local_8._1_3_,2);
            FUN_00a1c7d0(uVar3,local_28,local_18,local_60,uStack_5c,uStack_58,uStack_54,local_50,
                         &local_7c);
            FUN_00a55d60();
            FUN_0069dac0();
            fVar9 = pfVar1[5];
            fVar7 = local_20 + fVar9 * 13.0;
            local_20 = fVar7;
            local_18 = fVar9;
          }
          piVar5 = piVar5 + 1;
          iVar4 = iVar4 + -1;
          fVar6 = local_24;
        } while (iVar4 != 0);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

