/* Static decompiler output; not original source. Address 0x00a77f70 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00a77f70(void)

{
  int *piVar1;
  code ****ppppcVar2;
  code ****ppppcVar3;
  code ****ppppcVar4;
  char cVar5;
  int *piVar6;
  int *in_ECX;
  code ****ppppcStack_58;
  code ****ppppcStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined1 local_3c [4];
  int *local_38;
  undefined1 local_34 [4];
  int *local_30;
  code ****local_2c [2];
  code ****local_24;
  int *local_20;
  int *local_18;
  code ****local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b140ed;
  local_10 = ExceptionList;
  uStack_4c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uStack_50 = 0xffffffff;
  ppppcStack_54 = (code ****)0xa77fa8;
  local_18 = in_ECX;
  (**(code **)(in_ECX[4] + 0xc))();
  ppppcStack_54 = (code ****)(in_ECX + 2);
  ppppcStack_58 = (code ****)0xa77fb4;
  FUN_00a79720();
  local_8 = 0;
  ppppcStack_54 = (code ****)0xa77fc4;
  (**(code **)(in_ECX[4] + 0x10))();
  local_14 = (code ****)*local_2c[0];
  if (local_14 != local_2c[0]) {
    do {
      ppppcStack_54 = (code ****)0xa77fd8;
      (*(*local_14[6])[1])();
      ppppcStack_54 = (code ****)0xa77fe0;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_14);
    } while (local_14 != local_2c[0]);
  }
  ppppcStack_54 = (code ****)0x1;
  ppppcStack_58 = (code ****)0xff;
  FUN_00a78770(&local_24);
  ppppcVar2 = local_24;
  piVar1 = local_20;
  while (local_24 = ppppcVar2, local_20 = piVar1, ppppcVar2 != (code ****)0x0) {
    local_8._0_1_ = 1;
    local_14 = *(code *****)(*in_ECX + 0x18);
    ppppcStack_58 = (code ****)0x0;
    ppppcStack_54 = (code ****)0x0;
    ppppcVar3 = ppppcStack_58;
    ppppcVar4 = ppppcStack_54;
    if ((((piVar1 != (int *)0x0) &&
         (cVar5 = (**(code **)(*piVar1 + 4))(), ppppcVar3 = ppppcStack_58, ppppcVar4 = ppppcStack_54
         , cVar5 != '\0')) &&
        (ppppcVar3 = ppppcVar2, ppppcVar4 = (code ****)piVar1, ppppcStack_54 != (code ****)0x0)) &&
       ((cVar5 = (**(code **)((int)*ppppcStack_54 + 0xc))(), cVar5 != '\0' &&
        (DAT_00c7f070 != (code *)0x0)))) {
      (*DAT_00c7f070)(&ppppcStack_58);
    }
    ppppcStack_54 = ppppcVar4;
    ppppcStack_58 = ppppcVar3;
    in_ECX = local_18;
    (*(code *)local_14)();
    ppppcStack_54 = (code ****)0x1;
    ppppcStack_58 = (code ****)0xff;
    ppppcStack_54 = (code ****)FUN_00a78770(local_3c);
    local_8._0_1_ = 2;
    ppppcStack_58 = (code ****)0xa78086;
    piVar6 = (int *)FUN_008ef1d0();
    piVar1 = (int *)piVar6[1];
    piVar6[1] = (int)local_20;
    ppppcVar2 = (code ****)*piVar6;
    *piVar6 = (int)local_24;
    local_8._0_1_ = 3;
    local_24 = ppppcVar2;
    local_20 = piVar1;
    if (local_30 != (int *)0x0) {
      ppppcStack_54 = (code ****)0xa780ae;
      cVar5 = (**(code **)(*local_30 + 0xc))();
      if ((cVar5 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
        ppppcStack_54 = (code ****)local_34;
        ppppcStack_58 = (code ****)0xa780c1;
        (*DAT_00c7f070)();
      }
    }
    local_8._0_1_ = 4;
    ppppcVar2 = local_24;
    piVar1 = local_20;
    if (local_38 != (int *)0x0) {
      ppppcStack_54 = (code ****)0xa780d6;
      cVar5 = (**(code **)(*local_38 + 0xc))();
      ppppcVar2 = local_24;
      piVar1 = local_20;
      if ((cVar5 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
        ppppcStack_54 = (code ****)local_3c;
        ppppcStack_58 = (code ****)0xa780e9;
        (*DAT_00c7f070)();
        ppppcVar2 = local_24;
        piVar1 = local_20;
      }
    }
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  if (piVar1 != (int *)0x0) {
    ppppcStack_54 = (code ****)0xa7810c;
    cVar5 = (**(code **)(*piVar1 + 0xc))();
    if ((cVar5 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      ppppcStack_54 = (code ****)&local_24;
      ppppcStack_58 = (code ****)0xa7811f;
      (*DAT_00c7f070)();
    }
  }
  ppppcStack_54 = (code ****)local_2c[0][1];
  ppppcStack_58 = (code ****)local_2c;
  FUN_00a79c60();
  ppppcStack_54 = (code ****)0x20;
  ppppcStack_58 = local_2c[0];
  FUN_00aef15c();
  ExceptionList = local_10;
  return;
}

