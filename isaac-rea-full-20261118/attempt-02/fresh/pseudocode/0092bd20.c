/* Static decompiler output; not original source. Address 0x0092bd20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0092bd20(void)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 ****ppppuVar5;
  int in_ECX;
  uint uVar6;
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
  piVar3 = (int *)FUN_00a0f4c0(0x24,local_14);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 2;
    piVar3[2] = 0;
    *piVar3 = (int)IsaacRepentancePlus::SteamCloudFile::vftable;
    piVar3[4] = 0;
    piVar3[6] = 0;
    piVar3[7] = 0;
    *(undefined2 *)(piVar3 + 8) = 0;
  }
  FUN_0040cf50(in_ECX + 0x20);
  uVar6 = local_18;
  local_30 = 0xf;
  local_34 = 4;
  local_44 = 0x2b706572;
  local_40 = 0;
  local_8 = 1;
  ppppuVar5 = local_2c;
  if (0xf < local_18) {
    ppppuVar5 = (undefined4 ****)local_2c[0];
  }
  iVar4 = FUN_00836980(ppppuVar5,&local_44,4);
  if (iVar4 != -1) {
    FUN_00499580(iVar4,4,&DAT_00b7b020,3);
    uVar6 = local_18;
  }
  ppppuVar5 = local_2c;
  if (0xf < uVar6) {
    ppppuVar5 = (undefined4 ****)local_2c[0];
  }
  if (*(code **)(*piVar3 + 0x24) == FUN_00683820) {
    cVar1 = FUN_00683820(ppppuVar5);
  }
  else {
    cVar1 = (**(code **)(*piVar3 + 0x24))(ppppuVar5);
  }
  if (cVar1 != '\0') {
    if (*(code **)(*piVar3 + 0x30) == FUN_00a25440) {
      cVar1 = piVar3[1] != 2;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x30))();
    }
    if (cVar1 != '\0') {
      uVar2 = FUN_0092b930(piVar3);
      *(undefined1 *)(in_ECX + 0xf8c) = uVar2;
      if (*(code **)(*piVar3 + 0x34) == FUN_006839b0) {
        FUN_006839b0();
        uVar2 = *(undefined1 *)(in_ECX + 0xf8c);
      }
      else {
        (**(code **)(*piVar3 + 0x34))();
        uVar2 = *(undefined1 *)(in_ECX + 0xf8c);
      }
      goto LAB_0092bea7;
    }
  }
  ppppuVar5 = local_2c;
  if (0xf < local_18) {
    ppppuVar5 = (undefined4 ****)local_2c[0];
  }
  FUN_00a112c0(1,"SteamCloud could not find or open AB save file %s.\n",ppppuVar5);
  if (*(code **)(*piVar3 + 0x34) == FUN_006839b0) {
    FUN_006839b0();
  }
  else {
    (**(code **)(*piVar3 + 0x34))();
  }
  uVar2 = 0;
LAB_0092bea7:
  if (0xf < local_18) {
    uVar6 = local_18 + 1;
    ppppuVar5 = (undefined4 ****)local_2c[0];
    if (0xfff < uVar6) {
      ppppuVar5 = (undefined4 ****)local_2c[0][-1];
      uVar6 = local_18 + 0x24;
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppuVar5))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar5,uVar6);
  }
  ExceptionList = local_10;
  return uVar2;
}

