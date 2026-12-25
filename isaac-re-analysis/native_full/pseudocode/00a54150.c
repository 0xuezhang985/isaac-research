/* Static decompiler output; not original source. Address 0x00a54150 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 **** FUN_00a54150(undefined4 ****param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint extraout_ECX;
  char *pcVar6;
  undefined4 ****ppppuVar7;
  uint uVar8;
  undefined4 ****ppppuVar9;
  undefined4 uVar10;
  undefined4 ***local_30;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1252d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30 = param_1;
  local_14 = uVar3;
  iVar4 = FUN_00a7e400();
  uVar8 = extraout_ECX;
  if (((iVar4 < 0) || (uVar8 = iVar4 + 1, DAT_00c78d98 <= uVar8)) ||
     (pcVar2 = *(char **)(DAT_00c78d94 + uVar8 * 4), pcVar2 == (char *)0x0)) {
    *param_1 = (undefined4 ***)KAGE::Network::Multiplayer::ConstLobby::vftable;
    FUN_00a28790(uVar8);
  }
  else {
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (undefined4 ****)0x0;
    pcVar6 = pcVar2;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar2,(int)pcVar6 - (int)(pcVar2 + 1));
    local_8 = 0;
    piVar5 = _errno();
    ppppuVar7 = &local_30;
    ppppuVar9 = local_2c;
    if (0xf < local_18) {
      ppppuVar9 = (undefined4 ****)local_2c[0];
    }
    uVar10 = 10;
    *piVar5 = 0;
    strtoull(ppppuVar9,ppppuVar7,10,uVar3);
    if (ppppuVar9 == (undefined4 ****)local_30) {
      uVar10 = 0xa54223;
      std::_Xinvalid_argument("invalid stoull argument");
    }
    if (*piVar5 == 0x22) {
                    /* WARNING: Subroutine does not return */
      std::_Xout_of_range("stoull argument out of range");
    }
    FUN_00a53290();
    FUN_00a28360(ppppuVar7,uVar10);
    if (0xf < local_18) {
      uVar8 = local_18 + 1;
      ppppuVar7 = (undefined4 ****)local_2c[0];
      if (0xfff < uVar8) {
        ppppuVar7 = (undefined4 ****)local_2c[0][-1];
        uVar8 = local_18 + 0x24;
        if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppuVar7))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppuVar7,uVar8);
    }
  }
  ExceptionList = local_10;
  return param_1;
}

