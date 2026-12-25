/* Static decompiler output; not original source. Address 0x00752460 */

int * FUN_00752460(int *param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  undefined1 local_3c [8];
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24 [5];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afe63e;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_24[1] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  local_24[3] = in_ECX;
  iVar2 = FUN_00a0f4c0(0x14,uVar1);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  *param_1 = iVar2;
  local_8 = 0;
  local_24[1] = 1;
  local_24[2] = 0;
  if (*(int *)(in_ECX + 0x182cc) < 1) {
    ExceptionList = local_10;
    return param_1;
  }
  piVar3 = (int *)(in_ECX + 0x24);
  iVar2 = local_24[3];
  do {
    if ((*piVar3 != 0) && (local_2c = piVar3[-4], iVar2 = local_24[3], -1 < local_2c)) {
      local_28 = local_2c / 0xd;
      local_2c = local_2c % 0xd;
      uVar4 = 0;
      uVar1 = 1;
      do {
        iVar2 = *piVar3;
        if (((((*(uint *)(iVar2 + 0x38 + (uVar4 >> 5) * 4) & uVar1) == 0) ||
             (*(int *)(iVar2 + 8) != 1)) || (*(int *)(iVar2 + 0x10) != 0)) &&
           ((FUN_009af620(*(undefined4 *)(iVar2 + 0x48),uVar4,1), local_34 != DAT_00c35d20 ||
            (local_30 != DAT_00c35d24)))) {
          if ((local_34 < 0xd) && (local_30 < 0xd)) {
            local_24[0] = local_30 * 0xd + local_34;
          }
          else {
            local_24[0] = -1;
          }
          FUN_004e45c0(local_3c,local_24);
        }
        uVar4 = uVar4 + 1;
        uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
        iVar2 = local_24[3];
      } while ((int)uVar4 < 8);
    }
    local_24[2] = local_24[2] + 1;
    piVar3 = piVar3 + 0x2e;
  } while (local_24[2] < *(int *)(iVar2 + 0x182cc));
  ExceptionList = local_10;
  return param_1;
}

