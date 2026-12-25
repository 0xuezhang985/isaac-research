
void FUN_007588a0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(in_ECX + 0x13c0);
  while ((iVar2 == 0x28 && (iVar3 = *(int *)(in_ECX + 0x1e68), iVar3 != 0))) {
    iVar2 = *(int *)(iVar3 + 0x13c0);
    in_ECX = iVar3;
  }
  iVar2 = FUN_007cafe0();
  if (iVar2 != 2) {
    iVar2 = FUN_007cafe0();
    if (iVar2 == 1) {
      cVar1 = FUN_007706e0(0x26b,0);
      if (((cVar1 != '\0') && (*(int *)(in_ECX + 0x13c0) == 4)) && (0 < param_1)) {
        FUN_00758d00(param_1 * 2,0);
        return;
      }
      if ((*(int *)(in_ECX + 0x13c0) != 0xc) && (*(int *)(in_ECX + 0x13c0) != 0x18)) {
        FUN_00758d00(param_1,0);
        return;
      }
      FUN_00758f90(param_1);
      return;
    }
    iVar2 = FUN_007cafe0();
    if (iVar2 == 4) {
      FUN_007ca840(param_1 / 2);
      return;
    }
    iVar2 = FUN_007cae60(param_2);
    if (param_1 < 0) {
      FUN_00758850(-param_1);
    }
    if ((char)param_2 == '\0') {
      param_1 = FUN_007dd380();
    }
    iVar3 = *(int *)(in_ECX + 0x1340);
    if (iVar2 < iVar3 + param_1) {
      FUN_00758850((iVar3 - iVar2) + param_1);
      iVar3 = *(int *)(in_ECX + 0x1340);
    }
    iVar5 = param_1 + iVar3;
    if (iVar2 < param_1 + iVar3) {
      iVar5 = iVar2;
    }
    *(int *)(in_ECX + 0x1340) = iVar5;
    if (iVar5 < 0) {
      *(undefined4 *)(in_ECX + 0x1340) = 0;
      FUN_007ca840(iVar5 / 2);
      iVar5 = *(int *)(in_ECX + 0x1340);
    }
    iVar3 = FUN_007cb060();
    if (iVar2 < *(int *)(in_ECX + 0x134c) + iVar3) {
      iVar4 = 0;
      if (0 < iVar2 - iVar3) {
        iVar4 = iVar2 - iVar3;
      }
      *(int *)(in_ECX + 0x134c) = iVar4;
    }
    if (iVar3 < *(int *)(in_ECX + 0x1344)) {
      *(int *)(in_ECX + 0x1344) = iVar3;
    }
    if (0xd < iVar5) {
      FUN_00929a20(1);
    }
    FUN_007592a0();
    FUN_007ce420();
    FUN_007c9ea0();
    FUN_007ca7c0(0);
    FUN_007cabc0();
    FUN_007cacb0(1,0);
  }
  return;
}

