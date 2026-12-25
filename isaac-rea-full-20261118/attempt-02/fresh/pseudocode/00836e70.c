/* Static decompiler output; not original source. Address 0x00836e70 */

undefined1 * FUN_00836e70(void)

{
  char cVar1;
  undefined1 *in_ECX;
  undefined1 *puVar2;
  char *pcVar3;
  int in_EDX;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  
  puVar5 = *(undefined4 **)(in_EDX + 0x20);
  if (puVar5 == (undefined4 *)0x0) {
    return in_ECX;
  }
  do {
    *in_ECX = 0x20;
    puVar2 = in_ECX + 1;
    puVar4 = (undefined1 *)*puVar5;
    if (puVar4 != (undefined1 *)0x0) {
      puVar6 = puVar4 + puVar5[2];
      for (; puVar4 != puVar6; puVar4 = puVar4 + 1) {
        *puVar2 = *puVar4;
        puVar2 = puVar2 + 1;
      }
    }
    *puVar2 = 0x3d;
    pcVar3 = (char *)puVar5[1];
    if (pcVar3 == (char *)0x0) {
LAB_00836ebe:
      puVar2[1] = 0x22;
      puVar4 = (undefined1 *)FUN_00836f40(0x27,puVar2 + 2);
      *puVar4 = 0x22;
    }
    else {
      pcVar7 = pcVar3 + puVar5[3];
      do {
        if (pcVar3 == pcVar7) goto LAB_00836ebe;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\"');
      puVar2[1] = 0x27;
      if (puVar5[1] == 0) {
        puVar4 = (undefined1 *)FUN_00836f40(0x22,puVar2 + 2);
        *puVar4 = 0x27;
      }
      else {
        puVar4 = (undefined1 *)FUN_00836f40(0x22,puVar2 + 2);
        *puVar4 = 0x27;
      }
    }
    in_ECX = puVar4 + 1;
    if ((puVar5[4] == 0) || (puVar5 = (undefined4 *)puVar5[6], puVar5 == (undefined4 *)0x0)) {
      return in_ECX;
    }
  } while( true );
}

