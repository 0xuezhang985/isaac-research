/* Static decompiler output; not original source. Address 0x009f3d00 */

uint * FUN_009f3d00(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
LAB_009f3d28:
    iVar6 = 0;
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0x28) == 3)) goto LAB_009f3d36;
  }
  else {
    iVar6 = iVar5;
    if (*(int *)(iVar5 + 0x28) != 1) {
      if (*(int *)(iVar5 + 0x28) == 3) {
        iVar6 = *(int *)(iVar5 + 0x410);
        goto LAB_009f3d36;
      }
      goto LAB_009f3d28;
    }
  }
  iVar5 = 0;
LAB_009f3d36:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (iVar6 != 0) {
    uVar1 = *(uint *)(iVar6 + 0x148c);
    uVar2 = *(uint *)(iVar6 + 0x1490);
    uVar3 = *(uint *)(iVar6 + 0x1494);
    *param_1 = *(uint *)(iVar6 + 0x1488);
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    if (iVar5 != 0) {
      cVar4 = FUN_00771550(0x7f,0);
      if (cVar4 != '\0') {
        *param_1 = *param_1 | DAT_00c34ba0;
        param_1[1] = param_1[1] | DAT_00c34ba4;
        param_1[2] = param_1[2] | DAT_00c34ba8;
        param_1[3] = param_1[3] | DAT_00c34bac;
        return param_1;
      }
    }
  }
  return param_1;
}

