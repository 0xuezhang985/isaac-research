/* Static decompiler output; not original source. Address 0x004d4610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004d4610(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar6 = 0;
  iVar4 = 7;
  local_38 = *(float *)(in_ECX + 0x30);
  if (local_38 == 1.4013e-45) {
    iVar6 = 10;
    iVar4 = 0x11;
  }
  if (*(int *)(in_ECX + 0xbc0) == 5) {
    iVar6 = 8;
    uVar5 = 1;
  }
  else {
    *(undefined4 *)(in_ECX + 0xb64) = 8;
    uVar3 = *(uint *)(in_ECX + 0xb6c);
    if (uVar3 == 1) {
      iVar4 = 3;
      uVar3 = 0xd;
      if (local_38 == 1.4013e-45) {
        iVar4 = 0xd;
      }
    }
    else if (uVar3 == 2) {
      uVar3 = 0xe;
      iVar6 = 2;
      if (local_38 == 1.4013e-45) {
        iVar6 = 0xe;
      }
    }
    uVar5 = (iVar4 - iVar6) + 1;
    if (uVar5 == 0) {
      uVar2 = 0;
      goto LAB_004d4664;
    }
  }
  uVar2 = FUN_006eef60();
  uVar3 = uVar2 / uVar5;
  uVar2 = uVar2 % uVar5;
LAB_004d4664:
  *(float *)(in_ECX + 0xbb4) =
       (float)((double)(int)uVar2 + (double)(&DAT_00bacb00)[-((int)uVar2 >> 0x1f)]) + (float)iVar6;
  *(undefined4 *)(in_ECX + 0x410) = 0;
  if (*(float *)(in_ECX + 0x380) / *(float *)(in_ECX + 900) <= 0.2) {
    bVar1 = 9;
    if (local_38 == 1.4013e-45) {
      bVar1 = 0x12;
    }
    fVar7 = (float)bVar1;
    *(float *)(in_ECX + 0xbb4) = fVar7;
    if (fVar7 == 9.0) {
      iVar6 = 0;
      local_44 = -20.0;
      local_48 = 0.0;
      do {
        local_14 = 0;
        local_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        local_10 = 0;
        local_34 = 0x3f19999a;
        uStack_30 = 0x3d4ccccd;
        uStack_2c = 0;
        uStack_28 = 0x3f4ccccd;
        local_c = 0;
        fVar8 = ((float)iVar6 * 90.0 - 135.0) * 0.017453292;
        local_38 = fVar8;
        FUN_0041d540();
        fVar7 = local_38;
        local_40 = fVar8;
        FUN_0041d520();
        local_3c = fVar7;
        uVar3 = FUN_0060b890(&local_40,0xc,&local_34,0x40800000);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 4);
      return uVar3;
    }
    uVar3 = (uint)CONCAT11((fVar7 == 18.0) << 6 | NAN(fVar7) << 2 | 2U | fVar7 < 18.0,bVar1);
    if (fVar7 == 18.0) {
      iVar6 = 0;
      local_3c = -20.0;
      local_40 = 0.0;
      do {
        local_14 = 0;
        local_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        local_10 = 0;
        local_34 = 0x3f19999a;
        uStack_30 = 0x3d4ccccd;
        uStack_2c = 0;
        uStack_28 = 0x3f4ccccd;
        local_c = 0;
        fVar8 = ((float)iVar6 * 180.0 + 90.0) * 0.017453292;
        local_38 = fVar8;
        FUN_0041d540();
        fVar7 = local_38;
        local_48 = fVar8;
        FUN_0041d520();
        local_44 = fVar7;
        uVar3 = FUN_0060b890(&local_48,0xc,&local_34,0x40800000);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
    }
  }
  return uVar3;
}

