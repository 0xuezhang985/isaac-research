/* Static decompiler output; not original source. Address 0x0063acf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_0063acf0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
  int in_ECX;
  undefined4 uVar5;
  float fVar6;
  float in_XMM1_Da;
  float in_XMM2_Da;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined1 *local_ac;
  undefined4 uStack_a8;
  float *local_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined1 local_90 [4];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined1 local_78 [32];
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_90;
  uStack_9c = 0;
  iStack_a0 = 0x44;
  uVar5 = 1;
  local_a4 = (float *)0x63ad32;
  local_88 = in_XMM2_Da;
  local_84 = in_XMM1_Da;
  cVar1 = FUN_007706e0();
  fVar6 = local_84 * 0.017453292;
  if (cVar1 != '\0') {
    uVar5 = 9;
  }
  uStack_9c = 0x63ad55;
  local_8c = fVar6;
  FUN_0041d540();
  local_80 = fVar6 * local_88 + 0.0;
  uStack_9c = 0x63ad74;
  fVar6 = local_8c;
  FUN_0041d520();
  local_a4 = &local_80;
  uStack_9c = 0;
  local_7c = fVar6 * local_88 - 32.0;
  uStack_a8 = 5;
  iStack_b0 = in_ECX + 0x33c;
  local_ac = (undefined1 *)local_84;
  fStack_b8 = 9.154014e-39;
  uStack_b4 = uVar5;
  piVar2 = (int *)FUN_0096f310();
  uStack_9c = 0x63adbf;
  uVar3 = FUN_006eef60();
  uStack_9c = 0;
  iStack_a0 = (uVar3 & 1) * 2 + -1;
  local_a4 = (float *)0x3f800000;
  local_ac = local_78;
  uStack_a8 = 2;
  iStack_b0 = 0x63ade2;
  FUN_007bf6c0();
  iStack_b0 = 1;
  uStack_b4 = 0;
  fStack_b8 = 3.57331e-43;
  fStack_bc = -NAN;
  piVar2[0x10a] = iStack_54;
  piVar2[0x10b] = iStack_50;
  piVar2[0x10c] = iStack_4c;
  piVar2[0x10d] = iStack_48;
  (**(code **)(*piVar2 + 0x3c))(&local_84);
  (**(code **)(*piVar2 + 0x40))(uStack_58);
  fVar6 = fStack_bc;
  piVar2[0xd6] = 0x453b8000;
  if (((*(int *)(*(int *)((int)fStack_bc + 0x410) + 0x13c0) == 7) ||
      (cVar1 = FUN_00930640(0xa2), cVar1 != '\0')) && (cVar1 = FUN_007706e0(0x76,0), cVar1 == '\0'))
  {
    fStack_bc = 60.0;
    fStack_b8 = 32.0 - *(float *)(*(int *)((int)fVar6 + 0x410) + 0x1474) * 2.5;
    pfVar4 = &fStack_b8;
    if (fStack_b8 <= 60.0) {
      pfVar4 = &fStack_bc;
    }
    fVar6 = *pfVar4;
  }
  else {
    fVar6 = 115.0 - *(float *)(*(int *)((int)fVar6 + 0x410) + 0x1474) * 2.5;
  }
  piVar2[0x134] = (int)fVar6;
  return piVar2;
}

