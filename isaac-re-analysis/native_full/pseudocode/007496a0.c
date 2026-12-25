/* Static decompiler output; not original source. Address 0x007496a0 */

int * FUN_007496a0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  int local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afdffe;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_2c = 0;
  *param_1 = 0;
  param_1[1] = 0;
  iVar2 = FUN_00a0f4c0(0x14,uVar1);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  *param_1 = iVar2;
  local_8 = 0;
  local_2c = 1;
  iVar2 = FUN_00740bc0(param_2,0xffffffff);
  local_24 = 0;
  local_28 = 1;
  local_20 = (int *)(iVar2 + 0x1c);
  local_1c = iVar2;
  do {
    uVar6 = local_24;
    uVar1 = local_28;
    if ((((-1 < *local_20) && ((*(uint *)(iVar2 + 0x18 + (local_24 >> 5) * 4) & local_28) != 0)) &&
        ((iVar3 = FUN_00740bc0(*local_20,0xffffffff), iVar2 = local_1c,
         *(int *)(*(int *)(iVar3 + 0x10) + 8) == 1 || (*(int *)(iVar3 + 0x40) != 0)))) &&
       ((*(byte *)(iVar3 + 0x44) & 1) == 0)) {
      FUN_004e45c0(local_34,local_20);
      piVar4 = (int *)(iVar3 + 0x1c);
      local_18 = 0;
      uVar5 = 1;
      do {
        iVar2 = *piVar4;
        if (((((-1 < iVar2) && ((*(uint *)(iVar3 + 0x18 + (local_18 >> 5) * 4) & uVar5) != 0)) &&
             (iVar2 != param_2)) &&
            ((FUN_00740bc0(iVar2,0xffffffff), *(int *)(*(int *)(iVar3 + 0x10) + 8) == 1 ||
             (*(int *)(iVar3 + 0x40) != 0)))) && ((*(byte *)(iVar3 + 0x44) & 1) == 0)) {
          FUN_004e45c0(local_3c,piVar4);
        }
        piVar4 = piVar4 + 1;
        local_18 = local_18 + 1;
        uVar5 = uVar5 << 1 | (uint)((int)uVar5 < 0);
        iVar2 = local_1c;
        uVar1 = local_28;
        uVar6 = local_24;
      } while ((int)local_18 < 8);
    }
    local_24 = uVar6 + 1;
    local_20 = local_20 + 1;
    local_28 = uVar1 << 1 | (uint)((int)uVar1 < 0);
  } while ((int)local_24 < 8);
  ExceptionList = local_10;
  return param_1;
}

