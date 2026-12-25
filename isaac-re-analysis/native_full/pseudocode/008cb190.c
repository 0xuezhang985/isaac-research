/* Static decompiler output; not original source. Address 0x008cb190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008cb190(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined1 local_5c [20];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  int *local_28;
  undefined1 local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = DAT_00c7987c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b059cd;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_28 = (int *)*DAT_00c7987c;
  iVar5 = 0;
  local_14 = uVar2;
  if (local_28 != DAT_00c7987c) {
    do {
      iVar4 = iVar5 + 1;
      if (local_28[6] != 0) {
        iVar4 = iVar5;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_28);
      iVar5 = iVar4;
    } while (local_28 != piVar1);
    if (iVar4 != 0) {
      local_28 = (int *)((float)((double)DAT_00bf9430 +
                                (double)(&DAT_00bacb00)[-(DAT_00bf9430 >> 0x1f)]) / 30.0);
      fVar6 = (float10)roundf(local_28,uVar2);
      local_28 = (int *)(float)fVar6;
      uVar3 = FUN_00aefca0();
      FUN_0041e420(local_24,0x10,&DAT_00b1bb84,uVar3);
      local_48 = 4;
      local_44 = 0xffff;
      local_40 = 0;
      local_3c = 0x3f800000;
      local_38 = 0xffffffff;
      local_34 = 0;
      local_30 = 0;
      local_8 = 0;
      FUN_00a0f550(0xff362f2d);
      uVar3 = FUN_004240b0(local_2c,1);
      FUN_00a1aec0(local_24,uVar3,local_5c,&local_48);
    }
  }
  ExceptionList = local_10;
  return;
}

