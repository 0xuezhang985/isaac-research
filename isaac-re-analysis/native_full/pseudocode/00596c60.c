/* Static decompiler output; not original source. Address 0x00596c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00596c60(void)

{
  float *pfVar1;
  char cVar2;
  float *pfVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  float fVar7;
  float fVar8;
  undefined1 auStack_5c [4];
  float fStack_58;
  float fStack_54;
  int iStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint local_c;
  
  iVar6 = DAT_00c71678;
  local_c = DAT_00bf93b4 ^ (uint)auStack_5c;
  if (in_ECX[0x2dd] == 3) {
    if ((*(int *)(in_ECX[0x2df] + 0x28) == 1) || (*(int *)(in_ECX[0x2df] + 0x28) == 3)) {
      *(undefined1 *)((int)in_ECX + 0x173) = 1;
      return;
    }
  }
  else if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 3;
    iVar6 = (int)((float)in_ECX[0x30e] + (float)in_ECX[0x30e] + 1.0);
    if (6 < iVar6) {
      iVar6 = 6;
    }
    FUN_0041e420(&local_38,0x20,"Rotate%d",iVar6);
    FUN_0040a380(&local_38,0);
    in_ECX[0x30e] = 0x3f800000;
    in_ECX[0x39] = (int)DAT_00c3793c;
    fVar7 = DAT_00c37940;
    in_ECX[0x5b] = in_ECX[0x5b] | 0x2408;
    in_ECX[0x3a] = (int)fVar7;
    in_ECX[0x62] = 0;
    in_ECX[0x3c6] = 4;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x44010011;
  }
  else {
    pfVar1 = (float *)(in_ECX + 0xcf);
    in_ECX[0xd4] = -0x3e500000;
    in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0xcd] + (float)in_ECX[0xd9]);
    pfVar3 = (float *)FUN_00812f50(&local_48,pfVar1,0xc4160000,0xc3480000,0xc3480000);
    if ((*pfVar1 != *pfVar3) || ((float)in_ECX[0xd0] != pfVar3[1])) {
      (**(code **)(*in_ECX + 0x28))();
      iVar6 = DAT_00c71678;
    }
    piVar5 = *(int **)(*(int *)(*(int *)(iVar6 + 0x18300) + 4) + 0x10);
    if (((((piVar5 != (int *)0x0) && (piVar5[2] == 0x10)) && (*piVar5 == 0x23)) &&
        ((2 < *(int *)(iVar6 + 0x264f8) - in_ECX[0xca] && (0.0 < (float)in_ECX[0xd9])))) &&
       (*(float *)(*(int *)(iVar6 + 0x18300) + 0x20) - 30.0 < (float)in_ECX[0xd0])) {
      (**(code **)(*in_ECX + 0x28))();
      uVar4 = FUN_006eef60();
      piVar5 = (int *)FUN_006fe410(1000,0x10,pfVar1,&DAT_00c7b640,0,0x42,uVar4,0);
      (**(code **)(*piVar5 + 0xc))();
      return;
    }
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      FUN_00407170();
      local_38 = 0x3f0c8c8d;
      uStack_34 = 0x3ef6f6f8;
      uStack_30 = 0x3ef6f6f8;
      uStack_2c = 0x3f800000;
      FUN_006831c0(in_ECX + 0x3c);
      uVar4 = FUN_006eef60();
      piVar5 = (int *)FUN_006fe410(1000,0x91,pfVar1,&DAT_00c7b640,in_ECX,0,uVar4,0);
      piVar5[0xd3] = in_ECX[0xd3];
      piVar5[0xd4] = in_ECX[0xd4];
      (**(code **)(*piVar5 + 0x3c))(in_ECX + 0x6e,0xffffffff,0xff,0,1);
      (**(code **)(*piVar5 + 0xc))();
      fVar8 = (float)in_ECX[0x30e] * DAT_00c37940;
      fVar7 = (float)in_ECX[0x30e] * DAT_00c3793c;
      piVar5[0x3b] = 0;
      piVar5[0x3a] = (int)fVar8;
      piVar5[0x39] = (int)fVar7;
      cVar2 = FUN_00813360(pfVar1,0xc1a00000);
      if (cVar2 != '\0') {
        fStack_58 = 1.91978e-43;
        FUN_00956780();
        FUN_0092dc30(fStack_58,0x3f800000,2,0,0x3f800000,0);
        iVar6 = FUN_006eef60();
        iStack_50 = (int)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                           2.3283064e-10 * 0.5 + 1.0) * (float)in_ECX[0x30e] * 4.0);
        if (iStack_50 < 1) {
          iStack_50 = 1;
        }
        if (0x10 < iStack_50) {
          iStack_50 = 0x10;
        }
        if (0 < iStack_50) {
          do {
            iVar6 = FUN_006eef60();
            fVar7 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                    2.3283064e-10 * 360.0 * 0.017453292;
            fStack_54 = fVar7;
            FUN_0041d540();
            fStack_58 = fVar7;
            FUN_0041d520();
            iVar6 = FUN_006eef60();
            fVar7 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                    2.3283064e-10;
            fStack_4c = fVar7 + fVar7 + 1.0;
            iVar6 = FUN_006eef60();
            fVar7 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                    2.3283064e-10;
            fStack_44 = fVar7 * fStack_54 * (float)in_ECX[0xdc] + (float)in_ECX[0xd0];
            local_48 = fVar7 * fStack_58 * (float)in_ECX[0xdc] + *pfVar1;
            uVar4 = FUN_006eef60();
            fStack_40 = fStack_58 * fStack_4c;
            fStack_3c = fStack_54 * fStack_4c;
            piVar5 = (int *)FUN_006fe410(1000,0x23,&local_48,&fStack_40,0,1,uVar4,0);
            piVar5[0xd3] = in_ECX[0xd3];
            piVar5[0xd4] = in_ECX[0xd4];
            (**(code **)(*piVar5 + 0x3c))(&local_38,0xffffffff,0xff,0,1);
            (**(code **)(*piVar5 + 0xc))();
            iStack_50 = iStack_50 + -1;
          } while (iStack_50 != 0);
          return;
        }
      }
    }
  }
  return;
}

