/* Static decompiler output; not original source. Address 0x00a8e050 */

void FUN_00a8e050(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined8 uStack_38;
  
  cVar1 = (**(code **)(**(int **)(in_ECX + 0x28) + 0x10))();
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x1c))();
  }
  uStack_38 = (ulonglong)(uint)uStack_38;
  FUN_00ade9f0(*(undefined4 *)(in_ECX + 0x404),5,(int)&uStack_38 + 4,4);
  FUN_00adeb70(*(undefined4 *)(in_ECX + 0x404));
  uVar2 = FUN_00ade980(in_ECX + 0x3b0,*(undefined4 *)(in_ECX + 0x400));
  *(undefined4 *)(in_ECX + 0x404) = uVar2;
  FUN_00aac8f0();
  if (*(int *)(in_ECX + 0x20) != 0) {
    *(undefined4 *)(in_ECX + 0x520) = 0;
    uVar2 = extraout_ECX;
    while (((int *)(in_ECX + 0xe0) != (int *)0x0 && (*(int *)(in_ECX + 0xe0) != 0))) {
      iVar3 = FUN_00aac980(uVar2);
      if (iVar3 < 1) break;
      iVar3 = FUN_00aada30();
      uVar2 = extraout_ECX_00;
      if (iVar3 == 0) {
        FUN_00aad3b0();
        uVar2 = extraout_ECX_01;
      }
    }
    FUN_00aac8f0();
  }
  if (-1 < *(int *)(in_ECX + 0xb4)) {
    *(undefined4 *)(in_ECX + 0xb8) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xc4) = 0;
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  (**(code **)(**(int **)(in_ECX + 0x24) + 0x14))(0,0);
  uStack_38 = 0;
  FUN_00ade9f0(*(undefined4 *)(in_ECX + 0x404),5,&uStack_38,8);
  *(undefined1 *)(in_ECX + 0x74) = 0;
  *(undefined1 *)(in_ECX + 0x91) = 1;
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x18))();
  }
  return;
}

