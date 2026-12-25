/* Static decompiler output; not original source. Address 0x00a24fd0 */

int * FUN_00a24fd0(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  
  uVar2 = in_ECX[1];
  if ((uVar2 & 1) == 0) {
    FUN_00a112c0(0x10,"Save data manager has not been initialized\n");
    uVar2 = in_ECX[1];
  }
  if ((uVar2 & 2) == 0) {
    return (int *)0x0;
  }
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
  (**(code **)(*in_ECX + 0x10))(0,0);
  iVar4 = FUN_00a5a7a0();
  if (*(code **)(*piVar3 + 0x24) == FUN_00a52540) {
    cVar1 = FUN_00a52540(iVar4);
  }
  else {
    cVar1 = (**(code **)(*piVar3 + 0x24))(iVar4);
  }
  if (cVar1 == '\0') {
    (**(code **)*piVar3)(1);
    piVar3 = (int *)0x0;
  }
  if (iVar4 != 0) {
    FUN_00aef15c(iVar4,1);
  }
  return piVar3;
}

