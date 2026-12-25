/* Static decompiler output; not original source. Address 0x00a9f980 */

void FUN_00a9f980(void)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x44);
  if ((*(int *)(in_ECX + 0x44) != 0) && (iVar3 = *(int *)(in_ECX + 0x48), iVar3 != 0)) {
    (**(code **)(*(int *)(iVar3 + 8) + 0xc))(0xffffffff);
    sVar2 = *(short *)(iVar3 + 4);
    (**(code **)(*(int *)(iVar3 + 8) + 0x10))();
    if (sVar2 == 1) {
      piVar4 = (int *)*piVar1;
      if (*piVar4 != 0) {
        FUN_00a23160(0,*piVar4);
        piVar4 = (int *)*piVar1;
      }
      *piVar4 = 0;
      *(undefined4 *)(*piVar1 + 4) = 0;
    }
  }
  FUN_00a7b940(0);
  FUN_00a7d160();
  return;
}

