/* Static decompiler output; not original source. Address 0x00aa1830 */

undefined4 FUN_00aa1830(void)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  uint in_ECX;
  undefined4 local_8;
  
  iVar2 = *(int *)(in_ECX + 0x574);
  local_8 = in_ECX;
  while( true ) {
    if (iVar2 != -1) {
      *(undefined4 *)(in_ECX + 0x578) = 0;
      *(undefined4 *)(in_ECX + 0x584) = 0;
      *(undefined4 *)(in_ECX + 0x588) = 0;
      *(undefined1 *)(in_ECX + 0x570) = 0;
      return 1;
    }
    pcVar1 = *(char **)(in_ECX + 0x20);
    if (pcVar1 == (char *)0x0) break;
    if (*(char **)(in_ECX + 0x28) <= pcVar1) goto LAB_00aa199a;
    cVar3 = *pcVar1;
    *(char **)(in_ECX + 0x20) = pcVar1 + 1;
LAB_00aa187b:
    if (cVar3 != 'O') goto LAB_00aa19a1;
    pcVar1 = *(char **)(in_ECX + 0x20);
    if (pcVar1 == (char *)0x0) {
      local_8._0_3_ = (uint3)(ushort)local_8;
      iVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))((int)&local_8 + 2,1,1);
      if (0 < iVar2) {
        cVar3 = local_8._2_1_;
        goto LAB_00aa18bb;
      }
      goto LAB_00aa199a;
    }
    if (*(char **)(in_ECX + 0x28) <= pcVar1) goto LAB_00aa199a;
    cVar3 = *pcVar1;
    *(char **)(in_ECX + 0x20) = pcVar1 + 1;
LAB_00aa18bb:
    if (cVar3 != 'g') goto LAB_00aa19a1;
    pcVar1 = *(char **)(in_ECX + 0x20);
    if (pcVar1 == (char *)0x0) {
      local_8._0_2_ = (ushort)(byte)local_8;
      iVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))((int)&local_8 + 1,1,1);
      if (0 < iVar2) {
        cVar3 = local_8._1_1_;
        goto LAB_00aa18fb;
      }
      goto LAB_00aa199a;
    }
    if (*(char **)(in_ECX + 0x28) <= pcVar1) goto LAB_00aa199a;
    cVar3 = *pcVar1;
    *(char **)(in_ECX + 0x20) = pcVar1 + 1;
LAB_00aa18fb:
    if (cVar3 != 'g') goto LAB_00aa19a1;
    pcVar1 = *(char **)(in_ECX + 0x20);
    if (pcVar1 == (char *)0x0) {
      local_8 = local_8 & 0xffffff00;
      iVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))(&local_8,1,1);
      if (iVar2 < 1) goto LAB_00aa199a;
      cVar3 = (byte)local_8;
    }
    else {
      if (*(char **)(in_ECX + 0x28) <= pcVar1) goto LAB_00aa199a;
      cVar3 = *pcVar1;
      *(char **)(in_ECX + 0x20) = pcVar1 + 1;
    }
    if (cVar3 != 'S') goto LAB_00aa19a1;
    iVar2 = FUN_00aa1610();
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(byte *)(in_ECX + 0x56f) & 1) != 0) {
      *(undefined4 *)(in_ECX + 0x74) = 0x20;
      return 0;
    }
    iVar2 = *(int *)(in_ECX + 0x574);
  }
  local_8 = local_8 & 0xffffff;
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))((int)&local_8 + 3,1,1);
  if (0 < iVar2) {
    cVar3 = local_8._3_1_;
    goto LAB_00aa187b;
  }
LAB_00aa199a:
  *(undefined4 *)(in_ECX + 0x70) = 1;
LAB_00aa19a1:
  *(undefined4 *)(in_ECX + 0x74) = 0x1e;
  return 0;
}

