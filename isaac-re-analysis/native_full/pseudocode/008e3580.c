/* Static decompiler output; not original source. Address 0x008e3580 */

int * FUN_008e3580(int *param_1,code *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  int *in_ECX;
  int *in_EDX;
  int *piVar6;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b068dd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00a288a0();
  local_8 = 2;
  FUN_00a288a0(in_EDX + 3);
  local_8 = 0xffffffff;
  cVar5 = (*param_2)();
  piVar4 = in_EDX;
  local_18 = in_ECX;
  while (piVar6 = in_EDX, cVar5 == '\0') {
    local_18 = (int *)*local_18;
    if (local_18 == in_EDX) {
      ExceptionList = local_10;
      return in_ECX;
    }
    local_8 = 3;
    FUN_00a288a0();
    local_8 = 5;
    FUN_00a288a0(in_EDX + 3);
    local_8 = 0xffffffff;
    cVar5 = (*param_2)();
    piVar4 = in_ECX;
  }
LAB_008e36d0:
  in_EDX = (int *)*in_EDX;
  if (in_EDX != param_1) goto code_r0x008e36d6;
  goto LAB_008e374b;
code_r0x008e36d6:
  local_8 = 6;
  FUN_00a288a0();
  local_8 = 8;
  FUN_00a288a0(in_EDX + 3);
  local_8 = 0xffffffff;
  cVar5 = (*param_2)();
  if (cVar5 == '\0') {
LAB_008e374b:
    puVar1 = (undefined4 *)piVar6[1];
    *puVar1 = in_EDX;
    puVar2 = (undefined4 *)in_EDX[1];
    *puVar2 = local_18;
    puVar3 = (undefined4 *)local_18[1];
    *puVar3 = piVar6;
    local_18[1] = (int)puVar2;
    in_EDX[1] = (int)puVar1;
    piVar6[1] = (int)puVar3;
    if (in_EDX == param_1) {
      ExceptionList = local_10;
      return piVar4;
    }
    do {
      local_18 = (int *)*local_18;
      if (local_18 == in_EDX) {
        ExceptionList = local_10;
        return piVar4;
      }
      local_8 = 9;
      FUN_00a288a0();
      local_8 = 0xb;
      FUN_00a288a0(in_EDX + 3);
      local_8 = 0xffffffff;
      cVar5 = (*param_2)();
      piVar6 = in_EDX;
    } while (cVar5 == '\0');
  }
  goto LAB_008e36d0;
}

