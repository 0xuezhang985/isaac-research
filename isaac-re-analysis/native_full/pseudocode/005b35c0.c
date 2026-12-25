/* Static decompiler output; not original source. Address 0x005b35c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005b35c0(float *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 in_ECX;
  int iVar7;
  float in_EDX;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  float fVar11;
  int *local_6c;
  float local_64;
  float local_60;
  float *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  float local_4c;
  uint local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af5a0d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar8 = (int *)0x0;
  local_5c = param_1;
  local_54 = (int *)0x0;
  local_6c = (int *)0x0;
  local_58 = (int *)0x0;
  local_8 = 0;
  local_50 = (int *)(DAT_00c7169c + 0x2a404);
  local_4c = in_EDX;
  local_14 = uVar1;
  iVar2 = FUN_0072fd10(in_EDX);
  if ((iVar2 == 0) ||
     (iVar7 = *(int *)(iVar2 + 0xd4) - *(int *)(iVar2 + 0xd0), iVar3 = iVar7 >> 0x1f,
     iVar7 / 0xb8 + iVar3 == iVar3)) {
    if ((int)(local_50[1] - *local_50 & 0xfffffffcU) < 0x65) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*local_50 + 100);
    }
  }
  local_44 = (int *)0x0;
  iVar7 = *(int *)(iVar2 + 0xd4) - *(int *)(iVar2 + 0xd0);
  iVar3 = iVar7 >> 0x1f;
  if (iVar7 / 0xb8 + iVar3 != iVar3) {
    iVar3 = *(int *)(iVar2 + 0xd0);
    local_48 = 0;
    do {
      local_54 = (int *)(local_48 + iVar3);
      if (local_6c == local_58) {
        FUN_00428590(local_6c,&local_54);
        local_58 = (int *)0x0;
      }
      else {
        *local_6c = (int)local_54;
        local_6c = local_6c + 1;
      }
      iVar3 = *(int *)(iVar2 + 0xd0);
      local_48 = local_48 + 0xb8;
      local_44 = (int *)((int)local_44 + 1);
    } while (local_44 < (int *)((*(int *)(iVar2 + 0xd4) - iVar3) / 0xb8));
    local_54 = (int *)0x0;
    in_EDX = local_4c;
    piVar8 = local_6c;
  }
  piVar6 = (int *)0x0;
  uVar9 = (int)piVar8 >> 2;
  local_48 = 0;
  piVar8 = piVar6;
  if (uVar9 != 0) {
    do {
      iVar2 = 0;
      local_44 = piVar6;
      if (0 < *(int *)(*piVar6 + 0x80)) {
        do {
          iVar3 = FUN_006eef60(uVar1);
          local_4c = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
          local_4c = local_4c + local_4c;
          iVar3 = FUN_006eef60();
          local_50 = (int *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                             2.3283064e-10 * 4.0 + 6.0);
          fVar11 = local_4c;
          FUN_0041d540();
          local_64 = fVar11 * (float)local_50;
          fVar11 = local_4c;
          FUN_0041d520();
          local_60 = fVar11 * (float)local_50;
          uVar4 = FUN_006eef60();
          piVar8 = (int *)FUN_00428b20(3,0xe7,local_5c,&local_64,in_ECX,in_EDX,uVar4);
          uVar5 = FUN_006eef60();
          bVar10 = DAT_00c71678 == 0;
          piVar8[0x362] = (uVar5 & 1) + 4;
          if (bVar10) {
            if (-1 < (int)in_EDX) goto LAB_005b3839;
LAB_005b3853:
            iVar3 = 0;
          }
          else if ((int)in_EDX < 0) {
            if (*(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2 <=
                (int)~(uint)in_EDX) goto LAB_005b3853;
            iVar3 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~(uint)in_EDX * 4);
          }
          else {
LAB_005b3839:
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                (int)in_EDX) goto LAB_005b3853;
            iVar3 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + (int)in_EDX * 4);
          }
          piVar8[0x3ba] = iVar3;
          FUN_0060ddd0(local_48);
          (**(code **)(*piVar8 + 0xc))();
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(*local_44 + 0x80));
      }
      piVar8 = local_54;
      local_48 = local_48 + 1;
      piVar6 = local_44 + 1;
    } while (local_48 < uVar9);
    local_44 = piVar6;
    if (uVar9 != 0) {
      uVar4 = FUN_006eef60(uVar1);
      local_64 = *local_5c + 0.0;
      local_60 = local_5c[1] + 10.0;
      piVar6 = (int *)FUN_00428b20(1000,0xf,&local_64,&DAT_00c7b640,0,0,uVar4);
      local_20 = 0;
      local_1c = 0;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      local_18 = 0;
      local_40 = 0x3dcccccd;
      uStack_3c = 0x3dcccccd;
      uStack_38 = 0x3dcccccd;
      uStack_34 = 0x3f800000;
      (**(code **)(*piVar6 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
      (**(code **)(*piVar6 + 0xc))();
    }
  }
  if (piVar8 != (int *)0x0) {
    uVar1 = (int)local_58 - (int)piVar8 & 0xfffffffc;
    piVar6 = piVar8;
    if (0xfff < uVar1) {
      piVar6 = (int *)piVar8[-1];
      uVar1 = uVar1 + 0x23;
      if (0x1f < (uint)((int)piVar8 + (-4 - (int)piVar6))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar6,uVar1);
  }
  ExceptionList = local_10;
  return;
}

