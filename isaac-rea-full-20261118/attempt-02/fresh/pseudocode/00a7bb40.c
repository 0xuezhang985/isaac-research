/* Static decompiler output; not original source. Address 0x00a7bb40 */

uint FUN_00a7bb40(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6910;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    *(undefined4 *)(in_ECX + 0x58) = 0;
    pcVar4 = param_1;
    goto LAB_00a7bc86;
  }
  local_14 = (int *)0x0;
  pcVar3 = (char *)FUN_00a17180(param_1);
  pcVar4 = (char *)FUN_00a17f40(pcVar3,&local_14);
  piVar5 = local_14;
  if (local_14 == (int *)0x0) {
    if (pcVar3 != (char *)0x0) {
      if (*pcVar3 != '\0') {
        piVar5 = (int *)FUN_00a0f4c0(0x10,uVar2);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5[1] = 2;
          piVar5[2] = 0;
          *piVar5 = (int)KAGE::Filesys::File::vftable;
          piVar5[3] = 0;
        }
        if (*(code **)(*piVar5 + 0x24) == FUN_00a52540) {
          cVar1 = FUN_00a52540(pcVar3);
        }
        else {
          cVar1 = (**(code **)(*piVar5 + 0x24))(pcVar3);
        }
        if (cVar1 == '\0') {
          (**(code **)*piVar5)(1);
          piVar5 = (int *)0x0;
        }
      }
      local_8 = 1;
LAB_00a7bc21:
      pcVar4 = (char *)FUN_00a648b0(0,0);
      local_8 = 0xffffffff;
    }
  }
  else if (pcVar3 != (char *)0x0) {
    local_8 = 0;
    goto LAB_00a7bc21;
  }
  *(int **)(in_ECX + 0x58) = piVar5;
  if (piVar5 != (int *)0x0) {
    FUN_00a9f630(0,0);
    uVar6 = (**(code **)(**(int **)(in_ECX + 0x58) + 8))();
    *(undefined4 *)(in_ECX + 0xa4) = uVar6;
    uVar2 = FUN_00aa02b0(param_1);
    ExceptionList = local_10;
    return uVar2;
  }
LAB_00a7bc86:
  ExceptionList = local_10;
  return (uint)pcVar4 & 0xffffff00;
}

