/* Static decompiler output; not original source. Address 0x00a17ea0 */

bool FUN_00a17ea0(char *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    if (param_2 != (undefined4 *)0x0) {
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
      if (*(code **)(*piVar3 + 0x24) == FUN_00a52540) {
        cVar1 = FUN_00a52540(param_1);
      }
      else {
        cVar1 = (**(code **)(*piVar3 + 0x24))(param_1);
      }
      if (cVar1 == '\0') {
        (**(code **)*piVar3)(1);
        piVar3 = (int *)0x0;
      }
      *param_2 = piVar3;
      return piVar3 != (int *)0x0;
    }
    uVar2 = FUN_00a524b0();
    return (bool)uVar2;
  }
  return false;
}

