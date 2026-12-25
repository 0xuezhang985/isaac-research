/* Static decompiler output; not original source. Address 0x0067f420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0067f420(int param_1)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 in_ECX;
  int iVar4;
  uint uVar5;
  undefined4 in_stack_ffffff08;
  undefined4 in_stack_ffffff0c;
  int aiStack_e4 [9];
  basic_iostream<char,std::char_traits<char>_> local_c0 [72];
  basic_ios<char,std::char_traits<char>_> local_78 [72];
  int local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af7b18;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = uVar2;
  FUN_00684ce0(in_ECX,in_stack_ffffff08,in_stack_ffffff0c);
  local_20 = 0;
  local_1c = 0xf;
  local_30[0] = 0;
  local_8 = 1;
  piVar3 = (int *)FUN_006858b0();
  bVar1 = *(byte *)(*(int *)(*piVar3 + 4) + 0xc + (int)piVar3);
  while ((bVar1 & 6) == 0) {
    if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
      FUN_006851f0(*(int *)(param_1 + 4),local_30);
    }
    else {
      FUN_0040cf50(local_30);
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x18;
    }
    piVar3 = (int *)FUN_006858b0();
    bVar1 = *(byte *)(*(int *)(*piVar3 + 4) + 0xc + (int)piVar3);
  }
  if (0xf < local_1c) {
    uVar5 = local_1c + 1;
    iVar4 = local_30[0];
    if (0xfff < uVar5) {
      iVar4 = *(int *)(local_30[0] + -4);
      uVar5 = local_1c + 0x24;
      if (0x1f < (local_30[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar5,uVar2);
  }
  *(undefined ***)((int)aiStack_e4 + *(int *)(aiStack_e4[1] + 4) + 4) =
       std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)((int)aiStack_e4 + *(int *)(aiStack_e4[1] + 4)) = *(int *)(aiStack_e4[1] + 4) + -0x68;
  FUN_004141a0();
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            (local_c0);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_78);
  ExceptionList = local_10;
  return param_1;
}

