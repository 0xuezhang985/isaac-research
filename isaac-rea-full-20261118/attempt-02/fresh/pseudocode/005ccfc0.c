/* Static decompiler output; not original source. Address 0x005ccfc0 */

void FUN_005ccfc0(float *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  float fVar4;
  double dVar5;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  int local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5fe5;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(char *)(in_ECX + 0x172) != '\0') {
    iVar1 = in_ECX + 0x418;
    local_1c = FUN_00a1b8e0(iVar1,0xffffffff);
    local_20 = *(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x350);
    local_24 = (DAT_00c78edc - 182.0) * 0.5;
    local_18 = DAT_00bf941c * DAT_00bf93e8;
    local_14 = (((*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c)) - 60.0) * 0.65 +
               (DAT_00c78dc4 - 338.0) * 0.5) * local_18 + 0.5;
    dVar5 = floor((double)local_14);
    local_14 = (float)dVar5 / local_18;
    local_24 = ((local_20 - 140.0) * 0.65 + local_24) * local_18 + 0.5;
    dVar5 = floor((double)local_24);
    local_24 = (float)dVar5;
    local_14 = local_14 + *param_1;
    fVar4 = param_1[1];
    *(float *)(in_ECX + 0x1a4) = local_14;
    *(float *)(in_ECX + 0x1a8) = local_24 / local_18 + fVar4;
    if (*(int *)(in_ECX + 0x2c) == 2) {
      cVar2 = FUN_006fd350(uVar3);
      if (cVar2 == '\0') {
        uVar3 = *(int *)(DAT_00c7169c + 0x4abbc) + 1U & 0x80000001;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
        }
      }
      else {
        uVar3 = 0;
      }
      local_40 = 0;
      local_3c = 0xffff;
      local_38 = 0;
      local_34 = 0x3f800000;
      local_30 = 0xffffffff;
      local_2c = 0;
      local_28 = 0;
      fVar4 = ((float)(int)(uVar3 + *(int *)(in_ECX + 0x410) * 2) * 0.5 - 0.0) * 0.25;
      if (fVar4 <= 0.0) {
        fVar4 = 0.0;
      }
      if (1.0 <= fVar4) {
        fVar4 = 1.0;
      }
      fVar4 = 4.0 - fVar4 * 2.5;
      local_8 = 0;
      FUN_00a1b140(iVar1,local_14 - (float)local_1c * 0.5 * fVar4,
                   *(float *)(in_ECX + 0x1a8) - fVar4 * 4.0,fVar4,fVar4,in_ECX + 0x518,&local_40);
      ExceptionList = local_10;
      return;
    }
    local_40 = 0;
    local_3c = 0xffff;
    local_38 = 0;
    local_34 = 0x3f800000;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    local_8 = 1;
    FUN_00a1af90(iVar1,in_ECX + 0x518,&local_40);
  }
  ExceptionList = local_10;
  return;
}

