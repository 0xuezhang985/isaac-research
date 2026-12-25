/* Static decompiler output; not original source. Address 0x00a7c5e0 */

uint FUN_00a7c5e0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6910;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    piVar3 = (int *)0x0;
  }
  else {
    local_14 = (int *)0x0;
    pcVar2 = (char *)FUN_00a17180(param_1);
    FUN_00a17f40(pcVar2,&local_14);
    piVar3 = local_14;
    if (local_14 == (int *)0x0) {
      if (pcVar2 == (char *)0x0) goto LAB_00a7c6e2;
      if (*pcVar2 != '\0') {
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
          cVar1 = FUN_00a52540(pcVar2);
        }
        else {
          cVar1 = (**(code **)(*piVar3 + 0x24))(pcVar2);
        }
        if (cVar1 == '\0') {
          (**(code **)*piVar3)(1);
          piVar3 = (int *)0x0;
        }
      }
      local_8 = 1;
    }
    else {
      if (pcVar2 == (char *)0x0) goto LAB_00a7c6e2;
      local_8 = 0;
    }
    FUN_00a648b0(0,0);
    local_8 = 0xffffffff;
  }
LAB_00a7c6e2:
  *(int **)(in_ECX + 0x58) = piVar3;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_0040ccd0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  if ((*(int *)(in_ECX + 0x58) != 0) &&
     (uVar4 = FUN_00a7c3d0(*(int *)(in_ECX + 0x58),in_ECX + 0x94,in_ECX + 0x98), (char)uVar4 != '\0'
     )) {
    uVar4 = FUN_00aa02b0(param_1);
    ExceptionList = local_10;
    return uVar4;
  }
  ExceptionList = local_10;
  return uVar4 & 0xffffff00;
}

