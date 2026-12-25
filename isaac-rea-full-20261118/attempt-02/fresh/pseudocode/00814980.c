/* Static decompiler output; not original source. Address 0x00814980 */

int FUN_00814980(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  short *psVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  
  if (*(short *)(*(int *)(in_ECX + 4) + 0xac) < 0) {
    FUN_00813d90();
  }
  iVar3 = *(int *)(in_ECX + 0x7080);
  if (iVar3 == 0) {
    iVar4 = (int)*(short *)(*(int *)(in_ECX + 4) + 0xac);
  }
  else {
    iVar4 = *(int *)(*(int *)(*(int *)(in_ECX + 0x7074) +
                             (*(uint *)(in_ECX + 0x707c) >> 1 & *(int *)(in_ECX + 0x7078) - 1U) * 4)
                     + 4 + (*(uint *)(in_ECX + 0x707c) & 1) * 8);
  }
  FUN_00814a50(iVar4,param_1,param_2,param_4);
  uVar5 = FUN_008151e0(*param_1,*param_2,iVar4,0);
  *param_3 = uVar5;
  uVar5 = FUN_00816250(iVar4,uVar5,0);
  *param_3 = uVar5;
  if (iVar3 == 0) {
    psVar1 = (short *)(*(int *)(in_ECX + 4) + 0xac);
    *psVar1 = *psVar1 + 1;
    puVar2 = (ushort *)(*(int *)(in_ECX + 4) + 0xac);
    *puVar2 = *puVar2 & 7;
  }
  return iVar4;
}

