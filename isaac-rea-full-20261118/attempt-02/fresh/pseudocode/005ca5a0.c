/* Static decompiler output; not original source. Address 0x005ca5a0 */

bool FUN_005ca5a0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int in_ECX;
  
  if (-1 < param_2) {
    iVar2 = FUN_00791380(param_2);
    iVar3 = FUN_007910f0(param_2);
    if (iVar3 < iVar2) {
      return false;
    }
  }
  if (0x244 < param_1) {
    switch(param_1) {
    case 0x248:
      if ((*(int **)(in_ECX + 0x17c4) != (int *)0x0) && (**(int **)(in_ECX + 0x17c4) == 3)) {
        return false;
      }
    default:
      return true;
    case 0x26f:
      return 0 < *(int *)(in_ECX + 0x135c);
    case 0x27b:
      iVar2 = FUN_005c92f0();
      if (iVar2 != 0) {
        puVar4 = (undefined1 *)
                 FUN_007f0780(*(undefined4 *)(iVar2 + 0x33c),*(undefined4 *)(iVar2 + 0x340));
        if (*(char *)(in_ECX + 0x1570) != '\0') {
          return puVar4 != &DAT_00000004;
        }
        if (puVar4 == (undefined1 *)0x0) {
          return true;
        }
        if (puVar4 == &DAT_00000005) {
          return true;
        }
      }
      break;
    case 0x282:
      iVar2 = FUN_007cb060();
      return 0 < iVar2 + *(int *)(in_ECX + 0x134c);
    case 0x2c5:
      if ((*(int *)(in_ECX + 0x1f2c) == 0) &&
         (1.0 < *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
                *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364))) {
        return true;
      }
      break;
    case 0x2ca:
      cVar1 = FUN_00417430(0,0x6000000);
      if ((cVar1 == '\0') && (*(float *)(in_ECX + 0x350) == 0.0)) {
        return true;
      }
    }
    return false;
  }
  if (param_1 == 0x244) {
    iVar2 = FUN_00827180(in_ECX + 0x33c);
    return iVar2 != -1;
  }
  if (0x127 < param_1) {
    if (param_1 != 0x1e7) {
      if (param_1 != 0x22b) {
        return true;
      }
      return 4 < *(int *)(in_ECX + 0x1368);
    }
LAB_005ca662:
    return 1 < *(int *)(in_ECX + 0x1340);
  }
  if (param_1 == 0x127) {
    return 0 < *(int *)(in_ECX + 0x1368);
  }
  if (param_1 != 0x82) {
    if (param_1 == 0x85) goto LAB_005ca662;
    if (param_1 != 0xb5) {
      return true;
    }
  }
  return 1.0 < *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
               *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
}

