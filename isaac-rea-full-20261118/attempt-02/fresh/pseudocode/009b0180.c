/* Static decompiler output; not original source. Address 0x009b0180 */

undefined4 FUN_009b0180(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x364);
  if (iVar4 != *(int *)(in_ECX + 0x368)) {
    uVar1 = *(int *)(iVar4 + 0xc) - 1;
    if ((*(uint *)(iVar4 + 8) < 0xd) && (uVar1 < 0xd)) {
      iVar4 = uVar1 * 0xd + *(uint *)(iVar4 + 8);
      goto LAB_009b01b5;
    }
  }
  iVar4 = -1;
LAB_009b01b5:
  piVar2 = (int *)FUN_009afdb0();
  piVar2 = (int *)(*piVar2 + 4);
  while( true ) {
    if ((piVar2[-1] == DAT_00c35d20) && (*piVar2 == DAT_00c35d24)) {
      return 1;
    }
    uVar1 = *param_1 + piVar2[-1];
    if ((uVar1 < 0xd) && ((uint)(*piVar2 + param_1[1]) < 0xd)) {
      iVar3 = (*piVar2 + param_1[1]) * 0xd + uVar1;
    }
    else {
      iVar3 = -1;
    }
    if ((((*(char *)(in_ECX + 0x391) != '\0') && (iVar3 == iVar4)) || (iVar3 < 0)) ||
       ((-1 < *(int *)(in_ECX + 0x14 + iVar3 * 4) || (*(char *)(iVar3 + 0x2b8 + in_ECX) != '\0'))))
    break;
    piVar2 = piVar2 + 2;
  }
  return 0;
}

