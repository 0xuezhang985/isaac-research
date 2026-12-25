/* Static decompiler output; not original source. Address 0x0092c0e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0092c0e0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 ****ppppuVar4;
  int in_ECX;
  uint uVar5;
  undefined1 uVar6;
  undefined4 local_44;
  undefined1 local_40;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 ***local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0aa95;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_00a0f4c0(0x24,local_14);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 2;
    piVar2[2] = 0;
    *piVar2 = (int)IsaacRepentancePlus::SteamCloudFile::vftable;
    piVar2[4] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
    *(undefined2 *)(piVar2 + 8) = 0;
  }
  FUN_0040cf50(in_ECX + 0x20);
  uVar5 = local_18;
  local_30 = 0xf;
  local_34 = 4;
  local_44 = 0x2b706572;
  local_40 = 0;
  local_8 = 1;
  ppppuVar4 = local_2c;
  if (0xf < local_18) {
    ppppuVar4 = (undefined4 ****)local_2c[0];
  }
  iVar3 = FUN_00836980(ppppuVar4,&local_44,4);
  if (iVar3 != -1) {
    FUN_00499580(iVar3,4,&DAT_00b7afa4,4);
    uVar5 = local_18;
  }
  ppppuVar4 = local_2c;
  if (0xf < uVar5) {
    ppppuVar4 = (undefined4 ****)local_2c[0];
  }
  if (*(code **)(*piVar2 + 0x24) == FUN_00683820) {
    cVar1 = FUN_00683820(ppppuVar4);
  }
  else {
    cVar1 = (**(code **)(*piVar2 + 0x24))(ppppuVar4);
  }
  if (cVar1 != '\0') {
    if (*(code **)(*piVar2 + 0x30) == FUN_00a25440) {
      cVar1 = piVar2[1] != 2;
    }
    else {
      cVar1 = (**(code **)(*piVar2 + 0x30))();
    }
    if (cVar1 != '\0') {
      cVar1 = FUN_00926f10(piVar2);
      *(bool *)(in_ECX + 0xf8c) = cVar1 != '\0';
      if (*(code **)(*piVar2 + 0x34) == FUN_006839b0) {
        FUN_006839b0();
        uVar6 = *(undefined1 *)(in_ECX + 0xf8c);
      }
      else {
        (**(code **)(*piVar2 + 0x34))();
        uVar6 = *(undefined1 *)(in_ECX + 0xf8c);
      }
      goto LAB_0092c26c;
    }
  }
  ppppuVar4 = local_2c;
  if (0xf < local_18) {
    ppppuVar4 = (undefined4 ****)local_2c[0];
  }
  FUN_00a112c0(1,"SteamCloud could not find or open Repentance save file %s.\n",ppppuVar4);
  if (*(code **)(*piVar2 + 0x34) == FUN_006839b0) {
    FUN_006839b0();
  }
  else {
    (**(code **)(*piVar2 + 0x34))();
  }
  uVar6 = 0;
LAB_0092c26c:
  if (0xf < local_18) {
    uVar5 = local_18 + 1;
    ppppuVar4 = (undefined4 ****)local_2c[0];
    if (0xfff < uVar5) {
      ppppuVar4 = (undefined4 ****)local_2c[0][-1];
      uVar5 = local_18 + 0x24;
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppuVar4))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar4,uVar5);
  }
  ExceptionList = local_10;
  return uVar6;
}

