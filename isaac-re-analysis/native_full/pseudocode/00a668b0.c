/* Static decompiler output; not original source. Address 0x00a668b0 */

void FUN_00a668b0(int param_1,undefined1 *param_2,byte param_3,undefined4 param_4,byte param_5,
                 byte param_6,byte param_7,byte param_8,byte param_9)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int in_ECX;
  int in_EDX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *local_14;
  undefined1 *local_8;
  
  param_1 = param_1 * (int)param_2;
  if (param_1 != 0) {
    local_14 = (undefined1 *)((uint)param_7 + in_EDX);
    puVar5 = (undefined1 *)((uint)param_5 + in_ECX);
    local_8 = (undefined1 *)((uint)param_3 + in_ECX);
    puVar4 = (undefined1 *)(in_ECX + 1);
    puVar6 = (undefined1 *)((uint)param_9 + in_EDX);
    puVar7 = (undefined1 *)((uint)param_8 + in_EDX);
    param_2 = (undefined1 *)((uint)param_6 + in_EDX);
    do {
      uVar1 = *local_8;
      uVar2 = *puVar4;
      uVar3 = *puVar5;
      local_8 = local_8 + 3;
      *param_2 = uVar1;
      *local_14 = uVar2;
      local_14 = local_14 + 4;
      *puVar7 = uVar3;
      puVar4 = puVar4 + 3;
      puVar5 = puVar5 + 3;
      *puVar6 = 0xff;
      param_1 = param_1 + -1;
      puVar6 = puVar6 + 4;
      puVar7 = puVar7 + 4;
      param_2 = param_2 + 4;
    } while (param_1 != 0);
  }
  return;
}

