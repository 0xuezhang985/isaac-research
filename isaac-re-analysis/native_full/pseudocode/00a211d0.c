/* Static decompiler output; not original source. Address 0x00a211d0 */

void FUN_00a211d0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  int in_ECX;
  int *piVar5;
  undefined4 local_38;
  int *local_34;
  undefined4 *puStack_30;
  uint uStack_2c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b116fd;
  local_10 = ExceptionList;
  uStack_2c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar5 = (int *)**(int **)(in_ECX + 0x2c);
  if (piVar5 != *(int **)(in_ECX + 0x2c)) {
    do {
      piVar3 = param_2;
      uVar2 = param_1;
      puStack_30 = (undefined4 *)piVar5[3];
      pcVar1 = (code *)piVar5[2];
      local_38 = 0;
      local_34 = (int *)0x0;
      if (param_2 != (int *)0x0) {
        cVar4 = (**(code **)(*param_2 + 4))();
        if (cVar4 != '\0') {
          if (local_34 != (int *)0x0) {
            cVar4 = (**(code **)(*local_34 + 0xc))();
            if ((cVar4 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
              (*DAT_00c7e814)(&local_38);
            }
          }
          local_34 = piVar3;
          local_38 = uVar2;
        }
      }
      (*pcVar1)();
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(in_ECX + 0x2c));
  }
  local_8 = 1;
  if (param_2 != (int *)0x0) {
    puStack_30 = (undefined4 *)0xa21295;
    cVar4 = (**(code **)(*param_2 + 0xc))();
    if ((cVar4 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      puStack_30 = &param_1;
      local_34 = (int *)0xa212a8;
      (*DAT_00c7e814)();
    }
  }
  ExceptionList = local_10;
  return;
}

