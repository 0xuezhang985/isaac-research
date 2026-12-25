/* Static decompiler output; not original source. Address 0x007d3200 */

void FUN_007d3200(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint *extraout_ECX;
  uint *puVar4;
  int iVar5;
  
  iVar5 = 0;
  cVar1 = FUN_007706e0(0x248,0);
  if (cVar1 != '\0') {
    iVar5 = 0x248;
  }
  cVar1 = FUN_007706e0(0x3b,0);
  puVar4 = extraout_ECX;
  if (cVar1 != '\0') {
    iVar5 = 0x3b;
    puVar4 = DAT_00c71678;
    if ((((*(byte *)(DAT_00c71678[0x6b6f] + 4) & 4) == 0) && (DAT_00c71678[0x9961] != 0x2b)) &&
       (0x22 < DAT_00c71678[0x6b72])) {
      puVar4 = (uint *)(DAT_00c71678[0x6b6f] + 4);
      *puVar4 = *puVar4 | 4;
      iVar2 = *(int *)(in_ECX + 0x1580);
      goto LAB_007d327a;
    }
  }
  iVar2 = *(int *)(in_ECX + 0x1580);
  if (iVar5 == 0) {
    if ((iVar2 != 0x248) && (iVar2 != 0x3b)) {
      return;
    }
    *(undefined4 *)(in_ECX + 0x1580) = 0;
    return;
  }
LAB_007d327a:
  if ((iVar5 != iVar2) && (((iVar2 == 0 || (iVar2 == 0x248)) || (iVar2 == 0x3b)))) {
    *(int *)(in_ECX + 0x1580) = iVar5;
    if ((param_1 == '\0') && ((*(int *)(in_ECX + 0x13c0) != 0x12 || (iVar5 != 0x248)))) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_007911f0(iVar5,*(undefined4 *)(in_ECX + 0x159c),puVar4);
    }
    *(undefined4 *)(in_ECX + 0x1588) = uVar3;
    *(undefined4 *)(in_ECX + 0x158c) = 0;
    *(undefined4 *)(in_ECX + 0x1590) = 0;
    *(undefined4 *)(in_ECX + 0x1598) = 0;
    *(undefined4 *)(in_ECX + 0x1594) = 0;
    *(undefined4 *)(in_ECX + 0x159c) = 0;
    return;
  }
  return;
}

