/* Static decompiler output; not original source. Address 0x00a9d2c0 */

void FUN_00a9d2c0(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  bool bVar7;
  
  iVar3 = *param_1;
  iVar4 = *(int *)(iVar3 + 0x14);
  if ((iVar4 < 1) || (*(int *)(iVar3 + 0x74) < iVar4)) {
    if ((*(int *)(iVar3 + 0x78) != 0) &&
       ((*(int *)(iVar3 + 0x7c) <= iVar4 && (iVar4 <= *(int *)(iVar3 + 0x80))))) {
      pcVar6 = *(char **)(*(int *)(iVar3 + 0x78) + (iVar4 - *(int *)(iVar3 + 0x7c)) * 4);
      goto LAB_00a9d2fa;
    }
  }
  else {
    pcVar6 = *(char **)(*(int *)(iVar3 + 0x70) + iVar4 * 4);
LAB_00a9d2fa:
    if (pcVar6 != (char *)0x0) goto LAB_00a9d306;
  }
  *(int *)(iVar3 + 0x18) = iVar4;
  pcVar6 = (char *)**(undefined4 **)(iVar3 + 0x70);
LAB_00a9d306:
  cVar5 = *pcVar6;
  pcVar2 = pcVar6;
  do {
    if (cVar5 == '\0') goto LAB_00a9d320;
    pcVar1 = pcVar2 + 1;
    pcVar2 = pcVar2 + 1;
    bVar7 = cVar5 != '%';
    cVar5 = *pcVar1;
  } while (bVar7);
  if (*pcVar1 == 's') {
    FUN_00a9d1d0(param_2,200,0xffffffff,pcVar6,iVar3 + 0x18);
    return;
  }
LAB_00a9d320:
  FUN_00a9d1d0(param_2,200,0xffffffff,pcVar6,*(undefined4 *)(iVar3 + 0x18),
               *(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20),
               *(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28),
               *(undefined4 *)(iVar3 + 0x2c),*(undefined4 *)(iVar3 + 0x30),
               *(undefined4 *)(iVar3 + 0x34));
  return;
}

