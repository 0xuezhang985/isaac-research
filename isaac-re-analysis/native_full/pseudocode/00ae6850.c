/* Static decompiler output; not original source. Address 0x00ae6850 */

uint FUN_00ae6850(uint param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_EAX;
  int *piVar4;
  
  iVar3 = param_1;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x62c) != 0)) {
    piVar4 = (int *)(param_1 + 0x208);
    param_1 = 0;
    do {
      iVar2 = *piVar4;
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x28);
        in_EAX = (*param_2)(iVar3,piVar4,iVar2,param_3,param_4);
        iVar2 = iVar1;
        if ((char)in_EAX == '\0') goto LAB_00ae68a9;
      }
      param_1 = param_1 + 1;
      piVar4 = piVar4 + 3;
      if (0x4a < param_1) {
        return 1;
      }
    } while( true );
  }
LAB_00ae68a9:
  return in_EAX & 0xffffff00;
}

