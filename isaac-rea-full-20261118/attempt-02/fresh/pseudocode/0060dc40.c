/* Static decompiler output; not original source. Address 0x0060dc40 */

void FUN_0060dc40(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  bool bVar4;
  bool bVar5;
  
  cVar1 = FUN_007706e0(0xf7,0);
  if ((((cVar1 == '\0') || (*(int *)(in_ECX + 0x2c) == 0x2b)) || (*(int *)(in_ECX + 0x2c) == 0x49))
     && (cVar1 = FUN_007706e0(0xf8,0), cVar1 == '\0')) {
    FUN_009305f0(0xf8);
  }
  iVar3 = *(int *)(*(int *)(in_ECX + 0x410) + 0x2ef8);
  if ((iVar3 == 0) || (iVar3 != 0x59)) {
    iVar3 = FUN_007cb6e0(0x59);
    bVar5 = false;
    bVar4 = iVar3 == 0;
  }
  else {
    if (*(char *)(*(int *)(in_ECX + 0x410) + 0x2ef0) != '\0') goto LAB_0060dd3f;
    iVar2 = FUN_007cb6e0(0x59);
    bVar5 = SBORROW4(iVar2,1);
    iVar3 = iVar2 + -1;
    bVar4 = iVar2 == 1;
  }
  if (bVar4 || bVar5 != iVar3 < 0) {
    return;
  }
LAB_0060dd3f:
  FUN_007cb6e0(0x59);
  return;
}

