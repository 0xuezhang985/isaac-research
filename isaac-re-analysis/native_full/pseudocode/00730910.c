/* Static decompiler output; not original source. Address 0x00730910 */

uint FUN_00730910(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 in_ECX;
  
  piVar3 = (int *)FUN_0072fd10(in_ECX);
  if ((piVar3 != (int *)0x0) && (((iVar1 = *piVar3, iVar1 == 1 || (iVar1 == 3)) || (iVar1 == 4)))) {
    piVar2 = (int *)piVar3[1];
    if (0x200 < (int)piVar2) {
      piVar3 = (int *)0x0;
      piVar4 = piVar3;
      switch(piVar2) {
      case (int *)0x25c:
      case (int *)0x26f:
      case (int *)0x27e:
      case (int *)0x2c5:
      case (int *)0x2c6:
      case (int *)0x2d8:
      case (int *)0x2d9:
        goto switchD_0073095b_caseD_2a;
      default:
        goto switchD_0073095b_caseD_2b;
      }
    }
    piVar4 = piVar2;
    if (piVar2 != (int *)0x200) {
      if ((int)piVar2 < 0x122) {
        if (piVar2 != (int *)0x121) {
          piVar3 = (int *)0x0;
          piVar4 = piVar3;
          switch(piVar2) {
          case (int *)0x2a:
          case (int *)0x2f:
          case (int *)0x31:
          case (int *)0xa4:
            break;
          default:
            goto switchD_0073095b_caseD_2b;
          }
        }
      }
      else {
        piVar4 = (int *)0x0;
        if ((piVar2 != (int *)0x152) && (piVar4 = (int *)0x0, piVar2 != (int *)0x160)) {
          piVar3 = (int *)((int)piVar2 + -0x17e);
          piVar4 = (int *)0x0;
          if (piVar3 != (int *)0x0) goto switchD_0073095b_caseD_2b;
        }
      }
    }
switchD_0073095b_caseD_2a:
    return CONCAT31((int3)((uint)piVar4 >> 8),1);
  }
switchD_0073095b_caseD_2b:
  return (uint)piVar3 & 0xffffff00;
}

