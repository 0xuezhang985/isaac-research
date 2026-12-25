/* Static decompiler output; not original source. Address 0x00ae6960 */

void FUN_00ae6960(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int local_8;
  
  piVar3 = param_1;
  if ((param_1 != (int *)0x0) && (param_1 != &DAT_00bf8240)) {
    piVar5 = *(int **)(*param_1 + 0xc);
    if (piVar5 == param_1) {
      FUN_00aecdf0(param_1,1);
      if (param_1[0x18b] != 0) {
        piVar3 = param_1 + 0x82;
        local_8 = 0x4b;
        do {
          iVar2 = *piVar3;
          while (iVar2 != 0) {
            iVar1 = *(int *)(iVar2 + 0x28);
            FUN_00aed5c0(iVar2,3,0);
            iVar2 = iVar1;
          }
          piVar3 = piVar3 + 3;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      FUN_00aecf20(param_1);
      FUN_00aece40(param_1,1);
      if (param_1[0x18b] != 0) {
        piVar3 = param_1 + 0x82;
        local_8 = 0x4b;
        do {
          iVar2 = *piVar3;
          while (iVar2 != 0) {
            iVar1 = *(int *)(iVar2 + 0x28);
            FUN_00aed1f0(iVar2,1);
            if (*(int *)(iVar2 + 0x14) == 0) {
              FUN_00aed1b0(iVar2,piVar3,1);
              iVar2 = iVar1;
            }
            else {
              FUN_00aed180(iVar2,piVar3);
              iVar2 = iVar1;
            }
          }
          piVar3 = piVar3 + 3;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      FUN_00aeb040(param_1,0,*param_1 + 0x14);
      guard_check_icall(*param_1 + 0x14);
      thunk_FUN_00aeae80(0,*param_1 + 0x1dc);
      FUN_00ae9b10();
    }
    else if (param_1[0x18b] != 0) {
      FUN_00aecf90(param_1);
      param_1 = (int *)0x4b;
      piVar6 = piVar5 + 0x82;
      do {
        iVar2 = FUN_00aed2c0(piVar5,piVar6,((int)piVar3 - (int)piVar5) + (int)piVar6);
        piVar5[0x18b] = piVar5[0x18b] + iVar2;
        piVar3[0x18b] = piVar3[0x18b] - iVar2;
        piVar6 = piVar6 + 3;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
      FUN_00aecf20(piVar3);
      memset(piVar3 + 1,0,0x204);
      if (DAT_00c6a080 == '\0') {
        piVar5 = &DAT_00bf8448;
        piVar6 = piVar3 + 0x82;
        for (iVar2 = 0xe1; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar6 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        }
      }
      else {
        puVar4 = &DAT_00bf8448;
        piVar5 = piVar3 + 0x82;
        for (iVar2 = 900; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)piVar5 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          piVar5 = (int *)((int)piVar5 + 1);
        }
      }
      LOCK();
      piVar3[0x163] = 0;
      UNLOCK();
      piVar3[0x18b] = 0;
      FUN_00ae6730(piVar3);
      return;
    }
    FUN_00ae6730(param_1);
  }
  return;
}

