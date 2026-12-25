/* Static decompiler output; not original source. Address 0x00a66830 */

void FUN_00a66830(int param_1,byte param_2,undefined4 param_3,byte param_4,byte param_5,
                 undefined4 param_6,byte param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int in_ECX;
  undefined1 *puVar4;
  int in_EDX;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int local_c;
  
  local_c = in_EDX * param_1;
  if (local_c != 0) {
    puVar4 = (undefined1 *)((uint)param_2 + in_ECX);
    puVar5 = (undefined1 *)((uint)param_4 + in_ECX);
    puVar3 = (undefined1 *)(in_ECX + 1);
    puVar6 = (undefined1 *)((uint)param_7 + in_ECX);
    puVar7 = (undefined1 *)((uint)param_5 + in_ECX);
    do {
      uVar1 = *puVar5;
      uVar2 = *puVar3;
      *puVar7 = *puVar4;
      *puVar3 = uVar2;
      puVar4 = puVar4 + 3;
      *puVar6 = uVar1;
      puVar5 = puVar5 + 3;
      local_c = local_c + -1;
      puVar3 = puVar3 + 3;
      puVar6 = puVar6 + 3;
      puVar7 = puVar7 + 3;
    } while (local_c != 0);
  }
  return;
}

