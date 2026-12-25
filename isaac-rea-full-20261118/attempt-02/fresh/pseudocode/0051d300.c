/* Static decompiler output; not original source. Address 0x0051d300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0051d300(void)

{
  float fVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  int iVar6;
  float local_118;
  float local_114;
  undefined1 local_10c [12];
  undefined4 local_100;
  float local_fc;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puStack_20 = &stack0xfffffffc;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00af4530;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar6 = *(int *)(in_ECX + 0xb64);
  if (iVar6 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    if ((*(int *)(in_ECX + 0x30) == 1) && (*(int *)(in_ECX + 0x34) != *(int *)(in_ECX + 0x28))) {
      puStack_20 = &stack0xfffffffc;
      uVar3 = FUN_006eef60();
      local_118 = *(float *)(in_ECX + 0x33c) + 24.0;
      local_114 = *(float *)(in_ECX + 0x340) + 0.0;
      FUN_00428b20(*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),&local_118,
                   in_ECX + 0x360,in_ECX,*(undefined4 *)(in_ECX + 0x30),uVar3);
      *(float *)(in_ECX + 0x33c) = *(float *)(in_ECX + 0x33c) - 24.0;
      *(float *)(in_ECX + 0x340) = *(float *)(in_ECX + 0x340) - 0.0;
    }
  }
  else {
    puVar2 = &stack0xfffffffc;
    if (*(char *)(in_ECX + 0x173) != '\0') {
      local_fc = 1.0;
      if (*(int *)(in_ECX + 0xc64) == 0x12) {
        local_fc = 1.5;
      }
      else if (*(int *)(in_ECX + 0xc64) == 0x13) {
        local_fc = 0.5;
      }
      local_100 = 0x75;
      FUN_00956780(local_24);
      FUN_0092dc30(local_100,0x3f99999a,2,0,local_fc,0);
      iVar6 = *(int *)(in_ECX + 0xb64);
      puVar2 = puStack_20;
    }
    puStack_20 = puVar2;
    if (iVar6 == 8) {
      iVar4 = FUN_006ac760();
      if (iVar4 != 0) {
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.97;
        goto LAB_0051d4e2;
      }
    }
    else {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
    local_fc = 0.2;
    if (iVar6 - 3U < 8) {
LAB_0051d4e2:
      local_fc = 0.2;
                    /* WARNING: Could not recover jumptable at 0x0051d4ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&PTR_LAB_0051e0c8)[iVar6 + -3])();
      return;
    }
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      pfVar5 = (float *)FUN_006d82d0(local_10c);
      fVar1 = pfVar5[1];
      *(float *)(in_ECX + 0x360) =
           local_fc * *pfVar5 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           fVar1 * local_fc * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
    }
  }
  ExceptionList = local_1c;
  return;
}

