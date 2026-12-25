/* Static decompiler output; not original source. Address 0x005583d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005583d0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined1 local_b4 [8];
  float local_ac;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_20;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
  }
  else {
    cVar1 = FUN_0040add0(&DAT_00b6166c);
    if (cVar1 != '\0') {
      local_b8 = 1.0;
      if (*(int *)(in_ECX + 0xc64) == 0x12) {
        local_b8 = 1.5;
      }
      else if (*(int *)(in_ECX + 0xc64) == 0x13) {
        local_b8 = 0.5;
      }
      local_bc = 6.60012e-43;
      FUN_00956780();
      FUN_0092dc30(local_bc,0x3f800000,2,0,local_b8,0);
    }
    if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar1 = FUN_0040add0("Shoot"), cVar1 != '\0')) {
      local_b8 = 1.0;
      if (*(int *)(in_ECX + 0xc64) == 0x12) {
        local_b8 = 1.5;
      }
      else if (*(int *)(in_ECX + 0xc64) == 0x13) {
        local_b8 = 0.5;
      }
      local_bc = 2.14399e-43;
      FUN_00956780();
      FUN_0092dc30(local_bc,0x3f800000,2,0,local_b8,0);
      iVar2 = FUN_006be840();
      FUN_0043ef30();
      local_bc = (*(float *)(iVar2 + 0x33c) + *(float *)(iVar2 + 0x360)) -
                 *(float *)(in_ECX + 0x33c);
      local_b8 = (*(float *)(iVar2 + 0x340) + *(float *)(iVar2 + 0x364)) -
                 *(float *)(in_ECX + 0x340);
      fVar3 = local_bc * local_bc + local_b8 * local_b8;
      FUN_00435a50();
      local_c4 = local_bc;
      local_c0 = local_b8;
      if (0.0 < fVar3) {
        local_c0 = local_b8 * (1.0 / fVar3);
        local_c4 = local_bc * (1.0 / fVar3);
      }
      local_c4 = local_c4 * 10.0;
      local_60 = DAT_00c33cd8;
      local_c0 = local_c0 * 10.0;
      local_20 = 4;
      local_88 = _DAT_00c33cb0;
      uStack_84 = uRam00c33cb4;
      uStack_80 = uRam00c33cb8;
      uStack_7c = uRam00c33cbc;
      local_5c = 0x2000;
      local_58 = 0;
      local_78 = _DAT_00c33cc0;
      uStack_74 = uRam00c33cc4;
      uStack_70 = uRam00c33cc8;
      uStack_6c = uRam00c33ccc;
      local_68 = DAT_00c33cd0;
      if ((*(int *)(in_ECX + 0x3bc) == 0) && (*(int *)(in_ECX + 0x30) == 0)) {
        local_ac = local_ac + 4.0;
      }
      FUN_006cb2e0((float *)(in_ECX + 0x33c),&local_c4,0,local_b4);
      return;
    }
  }
  return;
}

