/* Static decompiler output; not original source. Address 0x00a66960 */

void FUN_00a66960(undefined1 *param_1,byte param_2,byte param_3,byte param_4,byte param_5,
                 byte param_6,byte param_7,byte param_8,byte param_9)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  int in_ECX;
  undefined1 *puVar5;
  int in_EDX;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int local_1c;
  undefined1 *local_c;
  undefined1 *local_8;
  
  local_1c = in_EDX * (int)param_1;
  if (local_1c != 0) {
    puVar6 = (undefined1 *)((uint)param_4 + in_ECX);
    puVar4 = (undefined1 *)((uint)param_5 + in_ECX);
    puVar5 = (undefined1 *)((uint)param_3 + in_ECX);
    puVar7 = (undefined1 *)((uint)param_9 + in_ECX);
    puVar8 = (undefined1 *)((uint)param_8 + in_ECX);
    param_1 = (undefined1 *)((uint)param_2 + in_ECX);
    local_c = (undefined1 *)((uint)param_7 + in_ECX);
    local_8 = (undefined1 *)((uint)param_6 + in_ECX);
    do {
      uVar1 = *puVar4;
      uVar2 = *puVar5;
      uVar3 = *puVar6;
      *local_8 = *param_1;
      *local_c = uVar2;
      *puVar8 = uVar3;
      puVar5 = puVar5 + 4;
      *puVar7 = uVar1;
      puVar6 = puVar6 + 4;
      puVar4 = puVar4 + 4;
      local_1c = local_1c + -1;
      puVar7 = puVar7 + 4;
      puVar8 = puVar8 + 4;
      param_1 = param_1 + 4;
      local_c = local_c + 4;
      local_8 = local_8 + 4;
    } while (local_1c != 0);
  }
  return;
}

