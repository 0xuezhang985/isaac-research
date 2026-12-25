/* Static decompiler output; not original source. Address 0x0072aca0 */

int FUN_0072aca0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *in_ECX;
  int iVar10;
  char *in_EDX;
  char *pcVar11;
  uint uVar12;
  
  pcVar11 = &DAT_00c71640;
  if ((char *)*in_ECX != (char *)0x0) {
    pcVar11 = (char *)*in_ECX;
  }
  pcVar5 = strstr(pcVar11,in_EDX);
  pcVar11 = (char *)*in_ECX;
  pcVar6 = &DAT_00c71640;
  if (pcVar11 != (char *)0x0) {
    pcVar6 = pcVar11;
  }
  if (pcVar5 != pcVar6) {
    return 0;
  }
  pcVar6 = in_EDX + 1;
  do {
    cVar2 = *in_EDX;
    in_EDX = in_EDX + 1;
  } while (cVar2 != '\0');
  pcVar5 = &DAT_00c71640;
  if (pcVar11 != (char *)0x0) {
    pcVar5 = pcVar11;
  }
  iVar7 = atoi(pcVar5 + ((int)in_EDX - (int)pcVar6));
  if ((iVar7 == 0) && (iVar7 = param_2, param_2 == 0)) {
    return param_1;
  }
  uVar12 = iVar7 - 2;
  piVar8 = (int *)(param_1 + 0x68);
  iVar3 = *(int *)(param_1 + 0x6c);
  iVar10 = *piVar8;
  uVar4 = (iVar3 - iVar10) / 0x68;
  if (uVar4 <= uVar12) {
    uVar1 = iVar7 - 1;
    if (uVar1 < uVar4) {
      FUN_00731bf0(iVar3 - iVar10);
      *(uint *)(param_1 + 0x6c) = uVar1 * 0x68 + iVar10;
      return uVar12 * 0x68 + *piVar8;
    }
    if (uVar4 < uVar1) {
      iVar10 = *(int *)(param_1 + 0x70) - iVar10;
      if ((uint)(iVar10 / 0x68) < uVar1) {
        FUN_007322f0(uVar1,iVar10);
        return uVar12 * 0x68 + *piVar8;
      }
      uVar9 = FUN_00731d10(iVar3,uVar1 - uVar4,iVar3);
      *(undefined4 *)(param_1 + 0x6c) = uVar9;
    }
  }
  return uVar12 * 0x68 + *piVar8;
}

