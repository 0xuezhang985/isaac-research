/* Static decompiler output; not original source. Address 0x009b8130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009b8130(float *param_1)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 ****ppppuVar6;
  undefined4 extraout_ECX;
  size_t *psVar7;
  undefined4 extraout_ECX_00;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  size_t local_54;
  size_t local_50;
  undefined4 ***local_4c [4];
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_00b0e783;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar1;
  iVar2 = FUN_0040b430("SeedPaper");
  if (iVar2 != 0) {
    if (*(int *)(DAT_00c71678 + 0x26630) == 0) {
      *(undefined1 *)(iVar2 + 0x74) = 1;
      pfVar3 = (float *)FUN_0040ace0(&DAT_00b7562c);
      iVar2 = DAT_00c71678;
      if (pfVar3 != (float *)0x0) {
        local_5c = *pfVar3 + *param_1;
        local_58 = pfVar3[1] + param_1[1];
        iVar4 = *(int *)(DAT_00c71678 + 0x1bb88);
        local_64 = local_5c + 0.0;
        local_60 = local_58 + 15.0;
        if (iVar4 == 0) {
          FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n",uVar1);
          iVar4 = *(int *)(iVar2 + 0x1bb88);
        }
        FUN_009eb5b0(local_4c,iVar4);
        local_14 = 0;
        local_50 = local_3c;
        local_54 = 4;
        psVar7 = &local_50;
        if (3 < local_3c) {
          psVar7 = &local_54;
        }
        local_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        ppppuVar6 = local_4c;
        if (0xf < local_38) {
          ppppuVar6 = (undefined4 ****)local_4c[0];
        }
        memcpy(&local_34,ppppuVar6,*psVar7);
        uVar5 = FUN_00a1a540();
        local_14._0_1_ = 1;
        FUN_00a0f550(0xff362f2d);
        FUN_00a1aec0(&local_34,&local_5c,extraout_ECX,uVar5);
        local_50 = 4;
        local_54 = local_3c - 4;
        psVar7 = &local_54;
        if (3 < local_3c - 4) {
          psVar7 = &local_50;
        }
        ppppuVar6 = local_4c;
        if (0xf < local_38) {
          ppppuVar6 = (undefined4 ****)local_4c[0];
        }
        local_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        memcpy(&local_34,(void *)((int)ppppuVar6 + 5),*psVar7);
        uVar5 = FUN_00a1a540();
        local_14 = CONCAT31(local_14._1_3_,2);
        FUN_00a0f550(0xff362f2d);
        FUN_00a1aec0(&local_34,&local_64,extraout_ECX_00,uVar5);
        if (0xf < local_38) {
          uVar1 = local_38 + 1;
          ppppuVar6 = (undefined4 ****)local_4c[0];
          if (0xfff < uVar1) {
            ppppuVar6 = (undefined4 ****)local_4c[0][-1];
            uVar1 = local_38 + 0x24;
            if (0x1f < (uint)((int)local_4c[0] + (-4 - (int)ppppuVar6))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(ppppuVar6,uVar1);
        }
      }
    }
    else {
      *(undefined1 *)(iVar2 + 0x74) = 0;
    }
  }
  ExceptionList = local_1c;
  return;
}

