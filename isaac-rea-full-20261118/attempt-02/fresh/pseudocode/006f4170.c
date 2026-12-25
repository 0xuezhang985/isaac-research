/* Static decompiler output; not original source. Address 0x006f4170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006f4170(void)

{
  uint uVar1;
  basic_ostream<char,std::char_traits<char>_> *pbVar2;
  undefined4 *puVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int iVar5;
  int aiStack_190 [9];
  basic_iostream<char,std::char_traits<char>_> local_16c [72];
  basic_ios<char,std::char_traits<char>_> local_124 [68];
  int aiStack_e0 [9];
  basic_iostream<char,std::char_traits<char>_> local_bc [72];
  basic_ios<char,std::char_traits<char>_> local_74 [72];
  int local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afbc8b;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar1;
  FUN_00414330(in_ECX);
  local_8 = 0;
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_00414b50(uVar1);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<
            (pbVar2,CONCAT44(DAT_00c7b634,DAT_00c7b630));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_00414b50();
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,FUN_00414d30);
  puVar3 = (undefined4 *)FUN_00414250(local_2c);
  local_8._0_1_ = 1;
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_00a112c0(1,puVar3);
  local_8._0_1_ = 0;
  uVar4 = extraout_ECX;
  if (0xf < local_18) {
    uVar1 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar1) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar1 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar1);
    uVar4 = extraout_ECX_00;
  }
  FUN_00414330(uVar4);
  local_8._0_1_ = 2;
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_00414b50();
  std::basic_ostream<char,std::char_traits<char>_>::operator<<
            (pbVar2,CONCAT44(DAT_00c79c44,DAT_00c79c40));
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_00414b50();
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,FUN_00414d30);
  puVar3 = (undefined4 *)FUN_00414250(local_2c);
  local_8._0_1_ = 3;
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_00a112c0(1,puVar3);
  local_8._0_1_ = 2;
  if (0xf < local_18) {
    uVar1 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar1) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar1 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar1);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  *(undefined ***)((int)aiStack_e0 + *(int *)(aiStack_e0[1] + 4) + 4) =
       std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)((int)aiStack_e0 + *(int *)(aiStack_e0[1] + 4)) = *(int *)(aiStack_e0[1] + 4) + -0x68;
  FUN_004141a0();
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            (local_bc);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_74);
  FUN_0040d4c0();
  *(undefined ***)((int)aiStack_190 + *(int *)(aiStack_190[1] + 4) + 4) =
       std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)((int)aiStack_190 + *(int *)(aiStack_190[1] + 4)) = *(int *)(aiStack_190[1] + 4) + -0x68;
  FUN_004141a0();
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            (local_16c);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_124);
  ExceptionList = local_10;
  return;
}

