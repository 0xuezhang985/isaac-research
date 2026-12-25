/* Static decompiler output; not original source. Address 0x00747360 */

void FUN_00747360(uint *param_1,uint *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *local_1c;
  int local_18;
  
  if ((param_1[0x13] & 0x10) == 0) {
    uVar4 = (uint)(byte)param_1[1] << 0x10 | *param_1;
    *param_2 = uVar4;
    uVar6 = param_1[0x13];
    if ((uVar6 & 0x20) != 0) {
      uVar4 = uVar4 | 0x40000000;
      *param_2 = uVar4;
      uVar6 = param_1[0x13];
    }
    if ((uVar6 & 0x40) != 0) {
      *param_2 = uVar4 | 0x20000000;
    }
    param_2[1] = param_1[2];
    param_2[2] = param_1[3];
  }
  else if (param_3 != 0) {
    *param_2 = 0x80000000;
    puVar7 = param_2 + 2;
    local_1c = param_1 + 0x14;
    param_2[1] = param_1[0x12];
    local_18 = 2;
    do {
      *(undefined2 *)puVar7 = *(undefined2 *)(param_3 + 0x10);
      iVar5 = *(int *)(param_3 + 0x10);
      uVar6 = *(uint *)(param_3 + 8);
      if (uVar6 <= iVar5 + 1U) {
        FUN_007530f0(iVar5);
        uVar6 = *(uint *)(param_3 + 8);
        iVar5 = *(int *)(param_3 + 0x10);
      }
      *(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) & uVar6 - 1;
      uVar6 = iVar5 + *(int *)(param_3 + 0xc) & uVar6 - 1;
      iVar3 = *(int *)(param_3 + 4);
      iVar5 = uVar6 * 4;
      if (*(int *)(iVar3 + uVar6 * 4) == 0) {
        uVar2 = FUN_00a0f4c0(0xc);
        *(undefined4 *)(iVar5 + *(int *)(param_3 + 4)) = uVar2;
        iVar3 = *(int *)(param_3 + 4);
      }
      puVar1 = *(undefined8 **)(iVar5 + iVar3);
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 1) = 0;
      *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
      FUN_00747360(*local_1c,
                   *(undefined4 *)
                    (*(int *)(param_3 + 4) +
                    (*(int *)(param_3 + 8) - 1U &
                    (*(int *)(param_3 + 0xc) + *(int *)(param_3 + 0x10)) - 1U) * 4),param_3);
      local_1c = local_1c + 1;
      puVar7 = (uint *)((int)puVar7 + 2);
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    return;
  }
  return;
}

