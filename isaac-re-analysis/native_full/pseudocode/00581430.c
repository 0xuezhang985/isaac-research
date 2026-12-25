/* Static decompiler output; not original source. Address 0x00581430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00581430(void)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  bool bVar4;
  float fVar5;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  undefined1 local_c0 [8];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_ac;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 local_74;
  undefined4 local_6c;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  bVar4 = *(int *)(in_ECX + 0xb64) != 4;
  if (bVar4) {
    local_d8 = 20.0;
  }
  else {
    local_cc = 0;
    local_c8 = -20.0;
  }
  pfVar1 = &local_d8;
  if (!bVar4) {
    pfVar1 = &local_c8;
  }
  local_d0 = *(float *)(in_ECX + 0x33c) + 0.0;
  local_d4 = *pfVar1 + *(float *)(in_ECX + 0x340);
  iVar2 = FUN_006be840();
  fVar5 = *(float *)(iVar2 + 0x340) - local_d4;
  FUN_00499d60();
  local_c4 = fVar5 * 57.295776;
  iVar2 = FUN_006eef60();
  local_c4 = local_c4 +
             ((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
              30.0 - 15.0);
  FUN_0043ef30();
  iVar2 = 0;
  local_94 = _DAT_00c34ed8;
  uStack_90 = uRam00c34edc;
  uStack_8c = uRam00c34ee0;
  uStack_88 = uRam00c34ee4;
  local_6c = DAT_00c34f00;
  local_b4 = 0xbdcccccd;
  local_84 = _DAT_00c34ee8;
  uStack_80 = uRam00c34eec;
  uStack_7c = uRam00c34ef0;
  uStack_78 = uRam00c34ef4;
  local_74 = DAT_00c34ef8;
  do {
    fVar5 = ((float)iVar2 / 12.0) * 360.0 + local_c4;
    if (360.0 < ABS(fVar5)) {
      FUN_00499d20();
    }
    if (fVar5 <= 180.0) {
      if (fVar5 < -180.0) {
        fVar5 = fVar5 + 360.0;
      }
    }
    else {
      fVar5 = fVar5 - 360.0;
    }
    if ((-20.0 <= fVar5) && (fVar5 <= 200.0)) {
      fVar5 = fVar5 * 0.017453292;
      local_c8 = fVar5;
      FUN_0041d540();
      local_d8 = fVar5 * 7.0;
      FUN_0041d520();
      local_c8 = local_c8 * 7.0;
      iVar3 = FUN_006ccdd0(1,&DAT_00c7b640,0,local_c0);
      *(undefined4 *)(iVar3 + 0x414) = local_b8;
      *(undefined4 *)(iVar3 + 0x418) = local_b4;
      *(undefined4 *)(iVar3 + 0x420) = local_ac;
      *(float *)(iVar3 + 0x33c) = local_d0;
      *(float *)(iVar3 + 0x340) = local_d4;
      *(float *)(iVar3 + 0x360) = local_d8;
      *(float *)(iVar3 + 0x364) = local_c8;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xc);
  return;
}

