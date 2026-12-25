/* Static decompiler output; not original source. Address 0x009a2990 */

void FUN_009a2990(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  undefined4 uVar3;
  
  if (*(char *)(in_ECX + 0x54d4) != '\0') {
    *(int *)(in_ECX + 0x54d8) = *(int *)(in_ECX + 0x54d8) + -1;
    *(undefined1 *)(in_ECX + 0x54d4) = 0;
    if (*(int *)(in_ECX + 0x54d8) < 1) {
      *(undefined4 *)(in_ECX + 0x54d0) = 0;
    }
  }
  if (-1 < *(int *)(in_ECX + 0x5494)) {
    *(int *)(in_ECX + 0x5494) = *(int *)(in_ECX + 0x5494) + -1;
  }
  if (-1 < *(int *)(in_ECX + 0x5498)) {
    *(int *)(in_ECX + 0x5498) = *(int *)(in_ECX + 0x5498) + -1;
  }
  FUN_00840ce0();
  iVar2 = 6;
  do {
    FUN_00840ce0();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 4;
  do {
    FUN_00840ce0();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(char *)(in_ECX + 0x5361) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  if (*(int *)(in_ECX + 0x528c) == 0) goto LAB_009a2b1a;
  cVar1 = FUN_0040add0("SlideIn");
  if (cVar1 == '\0') {
LAB_009a2aae:
    if (*(int *)(in_ECX + 0x528c) == 0) goto LAB_009a2b1a;
    cVar1 = FUN_0040add0("SlideOut");
    if (((cVar1 == '\0') || (*(int *)(in_ECX + 0x528c) == 0)) ||
       (*(char *)(in_ECX + 0x529c) == '\0')) goto LAB_009a2b1a;
    FUN_00956780();
    uVar3 = 0x3f800000;
  }
  else {
    if (*(int *)(in_ECX + 0x528c) == 0) goto LAB_009a2b1a;
    if (*(char *)(in_ECX + 0x529c) == '\0') goto LAB_009a2aae;
    FUN_00956780();
    uVar3 = 0x3fc00000;
  }
  FUN_0092dc30(0xfc,0x3f000000,2,0,uVar3,0);
LAB_009a2b1a:
  FUN_0083c8d0();
  return;
}

