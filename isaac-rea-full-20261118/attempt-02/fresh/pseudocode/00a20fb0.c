/* Static decompiler output; not original source. Address 0x00a20fb0 */

undefined4
FUN_00a20fb0(uint param_1,code *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int *piVar1;
  char cVar2;
  int *in_ECX;
  int iVar3;
  undefined4 local_40;
  int *local_3c;
  int *piStack_38;
  char *pcStack_34;
  uint uStack_30;
  int local_20;
  int *local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b116c5;
  local_10 = ExceptionList;
  uStack_30 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 == -1) {
    piVar1 = in_ECX + 5;
    local_1c = piVar1;
    if (piVar1 == (int *)0x0) {
      pcStack_34 = "Invalid mutex object specified";
      piStack_38 = (int *)0x10;
      local_3c = (int *)0xa20ffc;
      FUN_00a112c0();
    }
    else {
      pcStack_34 = (char *)0xffffffff;
      piStack_38 = (int *)0xa2100a;
      (**(code **)(*piVar1 + 0xc))();
    }
    local_8 = 0;
    iVar3 = in_ECX[2];
    param_1 = 0;
    if (in_ECX[3] - iVar3 >> 3 != 0) {
      do {
        pcStack_34 = (char *)param_4;
        piStack_38 = (int *)param_3;
        local_40 = 0;
        local_3c = (int *)0x0;
        local_14 = *(int **)(iVar3 + 4 + param_1 * 8);
        local_18 = *(undefined4 *)(iVar3 + param_1 * 8);
        if (local_14 != (int *)0x0) {
          cVar2 = (**(code **)(*local_14 + 4))();
          if (cVar2 != '\0') {
            if (local_3c != (int *)0x0) {
              cVar2 = (**(code **)(*local_3c + 0xc))();
              if ((cVar2 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
                (*DAT_00c7e814)(&local_40);
              }
            }
            local_3c = local_14;
            local_40 = local_18;
          }
        }
        cVar2 = (*param_2)();
        if (cVar2 != '\0') {
          if (param_5 != (undefined4 *)0x0) {
            *param_5 = *(undefined4 *)(*(int *)(in_ECX[2] + param_1 * 8) + 0xc);
          }
          local_8 = 1;
          pcStack_34 = (char *)0xa210ed;
          (**(code **)(*piVar1 + 0x10))();
          ExceptionList = local_10;
          return 1;
        }
        iVar3 = in_ECX[2];
        param_1 = param_1 + 1;
      } while (param_1 < (uint)(in_ECX[3] - iVar3 >> 3));
    }
    local_8 = 2;
    pcStack_34 = (char *)0xa210c5;
    (**(code **)(*piVar1 + 0x10))();
  }
  else {
    pcStack_34 = (char *)param_1;
    piStack_38 = &local_20;
    local_3c = (int *)0xa2110f;
    (**(code **)(*in_ECX + 0x28))();
    local_8 = 3;
    if (local_20 != 0) {
      local_3c = (int *)param_4;
      local_40 = param_3;
      FUN_00902d60(&local_20);
      cVar2 = (*param_2)();
      if (cVar2 != '\0') {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = *(undefined4 *)(local_20 + 0xc);
        }
        local_8 = 4;
        if (local_1c != (int *)0x0) {
          local_3c = (int *)0xa2115e;
          cVar2 = (**(code **)(*local_1c + 0xc))();
          if ((cVar2 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
            local_3c = &local_20;
            local_40 = 0xa21171;
            (*DAT_00c7e814)();
          }
        }
        ExceptionList = local_10;
        return 1;
      }
    }
    local_8 = 5;
    if (local_1c != (int *)0x0) {
      local_3c = (int *)0xa2119f;
      cVar2 = (**(code **)(*local_1c + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
        local_3c = &local_20;
        local_40 = 0xa211b2;
        (*DAT_00c7e814)();
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

