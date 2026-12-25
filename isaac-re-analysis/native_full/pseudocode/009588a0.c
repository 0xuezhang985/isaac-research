/* Static decompiler output; not original source. Address 0x009588a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_009588a0(undefined4 param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  char *pcVar4;
  undefined4 extraout_ECX;
  int iVar5;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  uint uVar7;
  undefined4 ***local_44 [5];
  uint local_30;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c295;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_14 = uVar2;
  FUN_0040ccd0(param_2,(int)pcVar4 - (int)(param_2 + 1));
  local_8 = 1;
  FUN_008f5ad0(local_44,local_2c);
  local_8 = CONCAT31(local_8._1_3_,3);
  uVar6 = extraout_ECX;
  if (0xf < local_18) {
    uVar7 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar7) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar7 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar5) - 4U) goto LAB_00958992;
    }
    FUN_00aef15c(iVar5,uVar7,uVar2);
    uVar6 = extraout_ECX_00;
  }
  ppppuVar3 = local_44;
  if (0xf < local_30) {
    ppppuVar3 = (undefined4 ****)local_44[0];
  }
  FUN_00a118d0(param_1,ppppuVar3,uVar6);
  if (0xf < local_30) {
    uVar7 = local_30 + 1;
    ppppuVar3 = (undefined4 ****)local_44[0];
    if (0xfff < uVar7) {
      ppppuVar3 = (undefined4 ****)local_44[0][-1];
      uVar7 = local_30 + 0x24;
      if (0x1f < (uint)((int)local_44[0] + (-4 - (int)ppppuVar3))) {
LAB_00958992:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar3,uVar7,uVar2);
  }
  ExceptionList = local_10;
  return param_1;
}

