/* Static decompiler output; not original source. Address 0x008f86c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008f86c0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  int *in_ECX;
  uint uVar4;
  int *piVar5;
  undefined8 local_44;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined4 local_34;
  uint local_30;
  undefined4 ***local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b07ac5;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((DAT_00c71678 != 0) && (piVar5 = (int *)*in_ECX, local_14 = uVar1, piVar5 != (int *)in_ECX[1])
     ) {
    do {
      if (*(char *)(*piVar5 + 0xfd) != '\0') {
        local_30 = 0xf;
        local_34 = 10;
        local_44 = 0x782e736573727563;
        local_3c = 0x6c6d;
        local_3a = 0;
        local_8 = 0;
        FUN_008f99c0(local_2c,&local_44);
        local_8._0_1_ = 2;
        if (0xf < local_30) {
          uVar4 = local_30 + 1;
          iVar2 = (int)local_44;
          if (0xfff < uVar4) {
            iVar2 = *(int *)((int)local_44 + -4);
            uVar4 = local_30 + 0x24;
            if (0x1f < ((int)local_44 - iVar2) - 4U) goto LAB_008f884d;
          }
          FUN_00aef15c(iVar2,uVar4,uVar1);
        }
        ppppuVar3 = local_2c;
        if (0xf < local_18) {
          ppppuVar3 = (undefined4 ****)local_2c[0];
        }
        iVar2 = FUN_00a17180(ppppuVar3);
        if (iVar2 != 0) {
          local_8._0_1_ = 3;
          FUN_00a648b0(0,0);
          local_8 = CONCAT31(local_8._1_3_,2);
          ppppuVar3 = local_2c;
          if (0xf < local_18) {
            ppppuVar3 = (undefined4 ****)local_2c[0];
          }
          FUN_0082bf00(ppppuVar3,1);
        }
        local_8._0_1_ = 0xff;
        local_8._1_3_ = 0xffffff;
        if (0xf < local_18) {
          uVar4 = local_18 + 1;
          ppppuVar3 = (undefined4 ****)local_2c[0];
          if (0xfff < uVar4) {
            ppppuVar3 = (undefined4 ****)local_2c[0][-1];
            uVar4 = local_18 + 0x24;
            if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppuVar3))) {
LAB_008f884d:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(ppppuVar3,uVar4);
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != (int *)in_ECX[1]);
  }
  ExceptionList = local_10;
  return;
}

