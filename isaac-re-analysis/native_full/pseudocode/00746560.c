/* Static decompiler output; not original source. Address 0x00746560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00746560(byte param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 ****ppppuVar4;
  undefined4 ****ppppuVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 ***local_48 [5];
  uint local_34;
  undefined4 ***local_30 [4];
  int local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afdee5;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = uVar2;
  FUN_007460b0(local_48);
  local_8 = 0;
  FUN_00746260(local_30);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    pcVar3 = (char *)FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/DEATHMATCH_NAME");
    pcVar6 = pcVar3;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
    FUN_0040ccd0(&DAT_00b1a4ec,0);
  }
  ppppuVar5 = local_30;
  if (0xf < local_1c) {
    ppppuVar5 = (undefined4 ****)local_30[0];
  }
  ppppuVar4 = local_48;
  if (0xf < local_34) {
    ppppuVar4 = (undefined4 ****)local_48[0];
  }
  FUN_00840b00(ppppuVar4,ppppuVar5,param_1 ^ 1,local_20 != 0);
  if (0xf < local_1c) {
    uVar7 = local_1c + 1;
    ppppuVar5 = (undefined4 ****)local_30[0];
    if (0xfff < uVar7) {
      ppppuVar5 = (undefined4 ****)local_30[0][-1];
      uVar7 = local_1c + 0x24;
      if (0x1f < (uint)((int)local_30[0] + (-4 - (int)ppppuVar5))) goto LAB_0074669a;
    }
    FUN_00aef15c(ppppuVar5,uVar7,uVar2);
  }
  local_20 = 0;
  local_1c = 0xf;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  if (0xf < local_34) {
    uVar2 = local_34 + 1;
    ppppuVar5 = (undefined4 ****)local_48[0];
    if (0xfff < uVar2) {
      ppppuVar5 = (undefined4 ****)local_48[0][-1];
      uVar2 = local_34 + 0x24;
      if (0x1f < (uint)((int)local_48[0] + (-4 - (int)ppppuVar5))) {
LAB_0074669a:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar5,uVar2);
  }
  ExceptionList = local_10;
  return;
}

