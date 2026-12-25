/* Static decompiler output; not original source. Address 0x009c63a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009c63a0(void)

{
  char cVar1;
  int in_ECX;
  undefined4 in_stack_fffffeac;
  undefined4 in_stack_fffffeb0;
  undefined4 uVar2;
  undefined1 local_124 [108];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 *local_7c;
  undefined1 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0efb8;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 0x34) != 0) && (*(char *)(in_ECX + 0x44) != '\0')) {
    FUN_00837210(local_14);
    cVar1 = FUN_00837610();
    if (cVar1 != '\0') {
      FUN_009c6650();
      local_74 = 0xe;
      uVar2 = 0x9c6423;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_74,0,0);
      if (cVar1 != '\0') {
        if (*(int *)(in_ECX + 0x144) == 8) {
          FUN_00a28440(in_ECX + 0x14c);
          FUN_0085b160(in_stack_fffffeac,in_stack_fffffeb0,uVar2);
          local_8 = 0;
          cVar1 = FUN_0040c790();
          if (cVar1 == '\0') {
            FUN_009c62c0();
            local_70 = 0xbb;
            FUN_00956780();
            FUN_0092dc30(local_70,0x3f800000,2,0,0x3f800000,0);
            FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/LOBBY_JOIN_PASS_WRONG_PASS");
            FUN_009c62c0();
            local_7c = &DAT_bf800000;
            local_78 = &DAT_bf800000;
            FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_7c);
            local_8 = CONCAT31(local_8._1_3_,1);
            FUN_009c3c30();
            FUN_009c39e0(local_124);
            local_a8 = 0;
            local_a4 = 0;
            local_b0 = 0;
            local_ac = 0;
            local_b8 = 0;
            local_b4 = 0;
            FID_conflict__Tidy();
            FID_conflict__Tidy();
          }
          else {
            FUN_0090bf10(in_ECX + 0x14c);
            FUN_009c62c0();
          }
          local_8 = 0xffffffff;
          FUN_00426980();
          FUN_0040d040();
          FUN_0040d040();
        }
        else {
          local_70 = 0xbb;
          FUN_00956780();
          FUN_0092dc30(local_70,0x3f800000,2,0,0x3f800000,0);
        }
      }
      local_78 = (undefined1 *)0xf;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_78,0,0);
      if (cVar1 != '\0') {
        FUN_009c62c0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}

