/* Static decompiler output; not original source. Address 0x00abedc0 */

void FUN_00abedc0(int *param_1)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int local_8;
  
  iVar2 = param_1[0x6e];
  param_1[0x1d] = *(int *)(iVar2 + 0x14);
  param_1[0x1c] = *(int *)(iVar2 + 0x18);
  iVar9 = param_1[0x13];
  if (iVar9 == 0) {
    pcVar3 = FUN_00abe890;
    if (param_1[0x19] == 3) {
      pcVar3 = FUN_00abe930;
    }
    *(code **)(iVar2 + 4) = pcVar3;
    return;
  }
  if (iVar9 == 1) {
    pcVar3 = FUN_00abeac0;
    if (param_1[0x19] != 3) {
      pcVar3 = FUN_00abe9d0;
    }
    *(code **)(iVar2 + 4) = pcVar3;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    if (*(char *)(iVar2 + 0x20) == '\0') {
      FUN_00abe750();
    }
    if (*(int *)(iVar2 + 0x38) == 0) {
      iVar2 = param_1[0x6e];
      local_8 = 0;
      if (0 < param_1[0x19]) {
        piVar7 = (int *)(iVar2 + 0x38);
        do {
          iVar9 = piVar7[-5];
          iVar4 = 0;
          if (0 < local_8) {
            piVar5 = (int *)(iVar2 + 0x24);
            do {
              if (iVar9 == *piVar5) {
                piVar5 = *(int **)(iVar2 + 0x38 + iVar4 * 4);
                if (piVar5 != (int *)0x0) goto LAB_00abef37;
                break;
              }
              iVar4 = iVar4 + 1;
              piVar5 = piVar5 + 1;
            } while (iVar4 < local_8);
          }
          piVar5 = (int *)(**(code **)param_1[1])(param_1,1,0x400);
          pbVar6 = &DAT_00b5de00;
          piVar8 = piVar5;
          do {
            iVar4 = 0x10;
            do {
              bVar1 = *pbVar6;
              pbVar6 = pbVar6 + 1;
              *piVar8 = (int)((uint)bVar1 * -0x1fe + 0xfe01) / (iVar9 * 0x200 + -0x200);
              piVar8 = piVar8 + 1;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          } while ((int)pbVar6 < 0xb5df00);
LAB_00abef37:
          local_8 = local_8 + 1;
          *piVar7 = (int)piVar5;
          piVar7 = piVar7 + 1;
          if (param_1[0x19] <= local_8) {
            return;
          }
        } while( true );
      }
    }
  }
  else if (iVar9 == 2) {
    *(code **)(iVar2 + 4) = FUN_00abebd0;
    *(undefined1 *)(iVar2 + 0x58) = 0;
    piVar7 = (int *)(iVar2 + 0x48);
    if (*piVar7 == 0) {
      FUN_00abed70();
    }
    iVar2 = param_1[0x17];
    iVar9 = 0;
    if (0 < param_1[0x19]) {
      do {
        memset((void *)*piVar7,0,iVar2 * 2 + 4);
        piVar7 = piVar7 + 1;
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_1[0x19]);
      return;
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x31;
    (**(code **)*param_1)(param_1);
  }
  return;
}

