/* Static decompiler output; not original source. Address 0x00a25090 */

int * FUN_00a25090(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 4);
  if ((uVar2 & 1) == 0) {
    FUN_00a112c0(0x10,"Save data manager has not been initialized\n");
    uVar2 = *(uint *)(in_ECX + 4);
  }
  if ((uVar2 & 2) != 0) {
    cVar1 = FUN_00a25200(param_1);
    if (cVar1 != '\0') {
      piVar3 = (int *)FUN_00a0f4c0(0x10);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3[1] = 2;
        piVar3[2] = 0;
        *piVar3 = (int)KAGE::Filesys::File::vftable;
        piVar3[3] = 0;
      }
      if (*(code **)(*piVar3 + 0x28) == FUN_00a52610) {
        cVar1 = FUN_00a52610(param_1,param_2);
      }
      else {
        cVar1 = (**(code **)(*piVar3 + 0x28))(param_1,param_2);
      }
      if (cVar1 == '\0') {
        (**(code **)*piVar3)(1);
        piVar3 = (int *)0x0;
      }
      return piVar3;
    }
  }
  return (int *)0x0;
}

