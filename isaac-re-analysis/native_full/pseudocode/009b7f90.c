/* Static decompiler output; not original source. Address 0x009b7f90 */

void FUN_009b7f90(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  int local_14;
  int local_10;
  
  if (*(int *)(in_ECX + 4) == 0) {
    iVar3 = FUN_00417870(*(undefined4 *)(in_ECX + 0xfac));
    iVar4 = *(int *)(iVar3 + 0x1dec);
    iVar1 = (*(int *)(iVar3 + 0x1df0) - iVar4) / 0x1c;
    iVar5 = iVar1 + -0x18;
    local_10 = 0;
    if (0 < iVar5) {
      local_10 = iVar5;
    }
    if (iVar1 != 0) {
      local_14 = 0;
      iVar5 = *(int *)(iVar3 + 0x1df0) + *(int *)(in_ECX + 0x24) * -0x1c;
      if (iVar5 != iVar4) {
        do {
          if (0x17 < local_14) break;
          if (*(char *)(iVar5 + -0x18) == '\0') {
            uVar6 = *(undefined4 *)(iVar5 + -0x14);
          }
          else {
            uVar6 = 0;
          }
          iVar4 = FUN_0072fd10(uVar6);
          if (iVar4 == 0) {
LAB_009b8065:
            local_10 = local_10 + -1;
          }
          else {
            FUN_00417870(*(undefined4 *)(in_ECX + 0xfac));
            cVar2 = FUN_007706e0(uVar6,0);
            if (cVar2 == '\0') goto LAB_009b8065;
            local_14 = local_14 + 1;
          }
          iVar5 = iVar5 + -0x1c;
        } while (iVar5 != *(int *)(iVar3 + 0x1dec));
      }
    }
    iVar5 = FUN_0040b430("StuffArrow1");
    if (iVar5 != 0) {
      *(bool *)(iVar5 + 0x74) = 0 < *(int *)(in_ECX + 0x24);
    }
    iVar5 = FUN_0040b430("StuffArrow2");
    if (iVar5 != 0) {
      *(bool *)(iVar5 + 0x74) = *(int *)(in_ECX + 0x24) < local_10;
      return;
    }
  }
  else {
    iVar5 = FUN_0040b430("StuffArrow1");
    if (iVar5 != 0) {
      *(undefined1 *)(iVar5 + 0x74) = 0;
    }
    iVar5 = FUN_0040b430("StuffArrow2");
    if (iVar5 != 0) {
      *(undefined1 *)(iVar5 + 0x74) = 0;
    }
  }
  return;
}

