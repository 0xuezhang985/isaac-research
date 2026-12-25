/* Static decompiler output; not original source. Address 0x0075ef20 */

uint FUN_0075ef20(int param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  int in_ECX;
  char *pcVar2;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x34) != 0) {
      pcVar2 = "Disappear";
LAB_0075efaf:
      in_EAX = FUN_0040a380(pcVar2,0);
      goto LAB_0075efb6;
    }
  }
  else {
    if (param_2 < 100) {
      in_EAX = FUN_0040a5d0("Charging",1);
      if (((char)in_EAX != '\0') && (in_EAX = 0, *(int *)(param_1 + 0x34) != 0)) {
        FUN_00408e00();
        in_EAX = *(uint *)(param_1 + 0x34);
        if (in_EAX != 0) {
          *(undefined1 *)(param_1 + 0x44) = 0;
        }
      }
    }
    else {
      in_EAX = *(uint *)(param_1 + 0x34);
      if ((in_EAX == 0) ||
         ((*(char *)(in_EAX + 0x34) == '\0' && (*(char *)(param_1 + 0x44) == '\0')))) {
        in_EAX = FUN_0040a380("StartCharged",0);
        if ((*(int *)(param_1 + 0x34) == 0) || (*(char *)(param_1 + 0x44) == '\0')) {
          pcVar2 = "Charged";
          goto LAB_0075efaf;
        }
      }
    }
LAB_0075efb6:
    if ((*(int *)(param_1 + 0x34) != 0) && (*(char *)(param_1 + 0x44) != '\0')) goto LAB_0075efcf;
  }
  if (param_2 < 1) {
    return in_EAX & 0xffffff00;
  }
LAB_0075efcf:
  iVar1 = *(int *)(in_ECX + 0x18);
  *(int *)(in_ECX + iVar1 * 4) = param_1;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

