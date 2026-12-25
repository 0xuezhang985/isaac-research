/* Static decompiler output; not original source. Address 0x00716760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00716760(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 in_ECX;
  int in_EDX;
  float fVar5;
  int iVar6;
  float fVar7;
  float *pfVar8;
  double dVar9;
  undefined4 uVar10;
  undefined1 local_78 [4];
  float local_74;
  float local_70;
  float local_6c;
  float *local_68;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((int)param_1 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_006eef60();
    uVar1 = uVar1 % param_1;
  }
  local_68 = (float *)(DAT_00c71678 + 0x1bbd8);
  local_6c = 3.22299e-44;
  FUN_004288a0(local_78,&local_6c);
  if ((*(char *)((int)local_70 + 0xd) == '\0') && (*(int *)((int)local_70 + 0x10) < 0x18)) {
    fVar7 = local_70;
    fVar5 = *local_68;
  }
  else {
    fVar7 = *local_68;
    fVar5 = fVar7;
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_38 = 0x3f800000;
  uStack_34 = 0x3f800000;
  uStack_30 = 0x3f800000;
  uStack_2c = 0x3f800000;
  iVar6 = uVar1 + 1;
  if (fVar7 != fVar5) {
    iVar6 = (uVar1 + 1) * 3;
  }
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if (in_EDX == 3) {
    local_38 = 0x3f000000;
    uStack_34 = 0x3f000000;
    uStack_30 = 0x3f000000;
    local_18 = 0x3f0ccccd;
    local_14 = 0x3ee66666;
LAB_00716828:
    iVar2 = FUN_006eef60();
    dVar9 = (double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)];
    puVar4 = &local_38;
  }
  else {
    if (in_EDX == 1) {
      local_28 = 0x3f800000;
      uStack_1c = 0x3f666666;
      goto LAB_00716828;
    }
    if (in_EDX == 4) {
      if (iVar6 < 1) {
        return;
      }
      do {
        uVar1 = FUN_006eef60();
        switch(uVar1 % 5) {
        case 0:
          local_28 = 0x3f800000;
          uStack_24 = 0;
          uStack_20 = 0;
          break;
        case 1:
          local_28 = 0;
          uStack_24 = 0x3f800000;
          uStack_20 = 0;
          break;
        case 2:
          local_28 = 0x3f000000;
          uStack_24 = 0x3f000000;
          uStack_20 = 0x3f800000;
          break;
        case 3:
          local_28 = 0x3f800000;
          uStack_24 = 0;
          uStack_20 = 0x3f800000;
          break;
        case 4:
          local_28 = 0x3f800000;
          uStack_24 = 0x3f800000;
          uStack_20 = 0;
          break;
        default:
          goto switchD_0071688e_default;
        }
        uStack_1c = 0x3f800000;
switchD_0071688e_default:
        uVar10 = FUN_006eef60();
        iVar2 = FUN_006eef60();
        fVar7 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
                3.14;
        local_68 = (float *)(fVar7 + fVar7);
        iVar2 = FUN_006eef60();
        local_6c = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                   2.3283064e-10 + 2.0;
        pfVar8 = local_68;
        FUN_0041d540();
        local_74 = (float)pfVar8 * local_6c;
        pfVar8 = local_68;
        FUN_0041d520();
        local_70 = (float)pfVar8 * 0.5 * local_6c;
        piVar3 = (int *)FUN_00428b20(1000,0x3a,in_ECX,&local_74,0,0,uVar10);
        (**(code **)(*piVar3 + 0x3c))(&local_38,0xffffffff,0xff,0,1);
        (**(code **)(*piVar3 + 0xc))();
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) {
          return;
        }
      } while( true );
    }
    if (in_EDX == 5) {
      local_28 = 0x3e99999a;
      uStack_24 = 0x3e99999a;
      uStack_20 = 0x3e99999a;
      uStack_1c = 0x3f800000;
      goto LAB_00716828;
    }
    if (in_EDX == 6) {
      local_28 = 0x3ff33333;
      uStack_24 = 0x40000000;
      uStack_20 = 0x40000000;
      uStack_1c = 0x3f800000;
      local_18 = 0x3dcccccd;
      local_14 = 0x3e99999a;
      local_10 = 0x3ecccccd;
      goto LAB_00716828;
    }
    if (in_EDX == 0xc) {
      puVar4 = (undefined4 *)FUN_00435a80();
      iVar2 = FUN_006eef60();
      dVar9 = (double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)];
      uVar10 = 0x23;
      goto LAB_00716adb;
    }
    if (in_EDX == 0xd) {
      local_28 = 0x3f800000;
      uStack_24 = 0x3e4ccccd;
      uStack_1c = 0x3f666666;
      goto LAB_00716828;
    }
    if (in_EDX == 0xe) {
      local_28 = 0x3e99999a;
      uStack_24 = 0x3f800000;
      uStack_20 = 0x3e4ccccd;
      uStack_1c = 0x3f666666;
      goto LAB_00716828;
    }
    puVar4 = (undefined4 *)FUN_00407170();
    iVar2 = FUN_006eef60();
    dVar9 = (double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)];
  }
  uVar10 = 0x3a;
LAB_00716adb:
  FUN_00703330(in_ECX,uVar10,iVar6,(float)dVar9 * 2.3283064e-10 + 2.0,puVar4,0x47c35000,0);
  return;
}

