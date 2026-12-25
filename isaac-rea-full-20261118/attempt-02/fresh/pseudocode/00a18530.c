/* Static decompiler output; not original source. Address 0x00a18530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a18530(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  float local_58 [6];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (DAT_00c379b8 == 0) {
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x68);
  if ((iVar1 == 0) || ((*(byte *)(in_ECX + 4) & 0x20) != 0)) {
    local_58[5] = *(float *)(in_ECX + 0xa0);
    if ((iVar1 != 0) && ((*(byte *)(in_ECX + 4) & 0x20) == 0)) goto LAB_00a185a5;
    local_28 = *(float *)(in_ECX + 0x9c) - 0.0;
    fVar5 = *(float *)(in_ECX + 0x9c) + 0.0;
    fVar4 = local_58[5] + 0.0;
    local_58[0] = 2.0 / local_28;
    if (iVar1 == 0) {
      local_58[5] = 0.0 - local_58[5];
      local_24 = -fVar4 / local_58[5];
      goto LAB_00a18638;
    }
  }
  else {
    local_58[5] = (float)((double)*(int *)(iVar1 + 0x14) +
                         (double)(&DAT_00bacb00)[-(*(int *)(iVar1 + 0x14) >> 0x1f)]);
LAB_00a185a5:
    fVar4 = local_58[5] + 0.0;
    fVar5 = (float)((double)*(int *)(iVar1 + 0x10) +
                   (double)(&DAT_00bacb00)[-(*(int *)(iVar1 + 0x10) >> 0x1f)]);
    local_28 = fVar5 - 0.0;
    fVar5 = fVar5 + 0.0;
    local_58[0] = 2.0 / local_28;
  }
  local_58[5] = local_58[5] - 0.0;
  local_24 = -fVar4 / local_58[5];
LAB_00a18638:
  local_58[5] = 2.0 / local_58[5];
  local_28 = -fVar5 / local_28;
  local_1c = 0x3f800000;
  local_20 = 0x80000000;
  local_38 = 0;
  local_34 = 0;
  local_2c = 0;
  local_30 = 0xba83126f;
  local_58[4] = 0.0;
  local_40 = 0;
  local_3c = 0;
  local_58[1] = 0.0;
  local_58[2] = 0.0;
  local_58[3] = 0.0;
  uVar2 = *(undefined4 *)(DAT_00c379b8 + 0x4c);
  uVar3 = (*(code *)epoxy_glGetUniformLocation)(uVar2,"Transform");
  (*(code *)epoxy_glUseProgram)(uVar2);
  (*(code *)epoxy_glUniformMatrix4fv)(uVar3,1,0,local_58);
  return;
}

