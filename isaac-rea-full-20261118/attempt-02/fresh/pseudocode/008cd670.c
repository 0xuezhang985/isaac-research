/* Static decompiler output; not original source. Address 0x008cd670 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008cd670(int param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af18ad;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(DAT_00c7169c + 0x4b0dc) == 4) && ((param_1 == 3 || (param_1 == 4)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  local_20 = 0;
  local_1c = 0xf;
  local_30[0] = (undefined4 ****)0x0;
  local_8 = 0;
  if (param_1 == 5) {
    pcVar4 = "Small";
    uVar7 = 5;
  }
  else if (bVar1) {
    pcVar4 = "Large";
    uVar7 = 5;
  }
  else {
    pcVar4 = "Medium";
    uVar7 = 6;
  }
  local_18 = uVar3;
  FUN_004997f0(pcVar4,uVar7);
  iVar5 = 3;
  if (!bVar1) {
    iVar5 = param_1;
  }
  ppppuVar6 = local_30;
  if (0xf < local_1c) {
    ppppuVar6 = (undefined4 ****)local_30[0];
  }
  cVar2 = FUN_0040a5d0(ppppuVar6,1);
  if (cVar2 != '\0') {
    FUN_0040a1b0(uVar3);
    *(undefined1 *)(iVar5 * 0x120 + 0x158 + in_ECX) = 1;
  }
  if (0xf < local_1c) {
    uVar3 = local_1c + 1;
    ppppuVar6 = (undefined4 ****)local_30[0];
    if (0xfff < uVar3) {
      ppppuVar6 = (undefined4 ****)local_30[0][-1];
      uVar3 = local_1c + 0x24;
      if (0x1f < (uint)((int)local_30[0] + (-4 - (int)ppppuVar6))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar6,uVar3);
  }
  ExceptionList = local_10;
  return;
}

