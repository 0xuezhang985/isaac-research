/* Static decompiler output; not original source. Address 0x00a213b0 */

void FUN_00a213b0(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  int *piVar6;
  int local_38;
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
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    uVar5 = 0;
    if (DAT_00c799f4 != 0) {
      piVar6 = *(int **)(in_ECX + 0x20);
      do {
        if (*piVar6 == param_1) {
          puStack_30 = (undefined4 *)0x0;
          local_34 = (int *)0xa2141b;
          FUN_00902f10();
          piVar6 = (int *)**(int **)(in_ECX + 0x44);
          if (piVar6 != *(int **)(in_ECX + 0x44)) {
            do {
              piVar3 = param_2;
              iVar2 = param_1;
              puStack_30 = (undefined4 *)piVar6[3];
              pcVar1 = (code *)piVar6[2];
              local_38 = 0;
              local_34 = (int *)0x0;
              if ((param_2 != (int *)0x0) && (cVar4 = (**(code **)(*param_2 + 4))(), cVar4 != '\0'))
              {
                if ((local_34 != (int *)0x0) &&
                   ((cVar4 = (**(code **)(*local_34 + 0xc))(), cVar4 != '\0' &&
                    (DAT_00c7e814 != (code *)0x0)))) {
                  (*DAT_00c7e814)(&local_38);
                }
                local_34 = piVar3;
                local_38 = iVar2;
              }
              (*pcVar1)();
              piVar6 = (int *)*piVar6;
            } while (piVar6 != (int *)*(int *)(in_ECX + 0x44));
          }
          break;
        }
        uVar5 = uVar5 + 1;
        piVar6 = piVar6 + 2;
      } while (uVar5 < DAT_00c799f4);
    }
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xfffe;
  }
  local_8 = 1;
  if (param_2 != (int *)0x0) {
    puStack_30 = (undefined4 *)0xa214b9;
    cVar4 = (**(code **)(*param_2 + 0xc))();
    if ((cVar4 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      puStack_30 = &param_1;
      local_34 = (int *)0xa214cc;
      (*DAT_00c7e814)();
    }
  }
  ExceptionList = local_10;
  return;
}

