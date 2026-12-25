/* Static decompiler output; not original source. Address 0x00aa17b0 */

undefined4 FUN_00aa17b0(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_ECX;
  undefined4 uStack_8;
  
  pcVar1 = *(char **)(in_ECX + 0x20);
  if (pcVar1 == (char *)0x0) {
    uStack_8 = in_ECX & 0xffffff;
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))((int)&uStack_8 + 3,1,1);
    if (iVar3 < 1) goto LAB_00aa17e3;
    cVar2 = uStack_8._3_1_;
  }
  else {
    if (*(char **)(in_ECX + 0x28) <= pcVar1) {
LAB_00aa17e3:
      *(undefined4 *)(in_ECX + 0x70) = 1;
      goto LAB_00aa17ea;
    }
    cVar2 = *pcVar1;
    *(char **)(in_ECX + 0x20) = pcVar1 + 1;
    uStack_8 = in_ECX;
  }
  if (cVar2 == 'O') {
    cVar2 = FUN_00aa13a0();
    if (cVar2 == 'g') {
      cVar2 = FUN_00aa13a0();
      if (cVar2 == 'g') {
        cVar2 = FUN_00aa13a0();
        if (cVar2 == 'S') {
          uVar4 = FUN_00aa1610();
          return uVar4;
        }
      }
    }
  }
LAB_00aa17ea:
  *(undefined4 *)(in_ECX + 0x74) = 0x1e;
  return 0;
}

