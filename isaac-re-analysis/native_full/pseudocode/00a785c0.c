/* Static decompiler output; not original source. Address 0x00a785c0 */

bool FUN_00a785c0(char param_1,int ***param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  int in_ECX;
  int ***pppiStack_48;
  int *piStack_44;
  uint uStack_40;
  int **local_2c [2];
  int *local_24;
  undefined **local_20;
  int **local_1c;
  int **local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1420e;
  local_10 = ExceptionList;
  uStack_40 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_24 = (int *)0x0;
  local_8 = 0;
  if (param_2 == (int ***)0x0) {
    bVar1 = false;
  }
  else {
    piStack_44 = (int *)0xffffffff;
    bVar1 = true;
    pppiStack_48 = (int ***)0xa78612;
    (**(code **)(*(int *)(in_ECX + 0x10) + 0xc))();
    pppiStack_48 = (int ***)(in_ECX + 8);
    FUN_00a79720();
    local_8 = CONCAT31(local_8._1_3_,1);
    pppiStack_48 = (int ***)0xa7862a;
    (**(code **)(*(int *)(in_ECX + 0x10) + 0x10))();
    local_18[0] = (int **)*local_2c[0];
    if (local_18[0] != local_2c[0]) {
      do {
        piVar2 = param_3;
        local_24 = local_18[0][6] + 3;
        pppiStack_48 = (int ***)0x0;
        piStack_44 = (int *)0x0;
        local_1c = (int **)param_2;
        if ((param_3 != (int *)0x0) && (cVar3 = (**(code **)(*param_3 + 4))(), cVar3 != '\0')) {
          if ((piStack_44 != (int *)0x0) &&
             ((cVar3 = (**(code **)(*piStack_44 + 0xc))(), cVar3 != '\0' &&
              (DAT_00c7f070 != (code *)0x0)))) {
            (*DAT_00c7f070)(&pppiStack_48);
          }
          piStack_44 = piVar2;
          pppiStack_48 = (int ***)local_1c;
        }
        cVar3 = FUN_00a29740(local_24);
        if ((cVar3 == '\0') || (!bVar1)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        piStack_44 = (int *)0xa786bc;
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)local_18);
      } while (local_18[0] != local_2c[0]);
    }
    if (param_1 != '\0') {
      local_1c = (int **)DAT_00c73674;
      local_20 = KAGE::System::UserProfile::vftable;
      local_8 = CONCAT31(local_8._1_3_,2);
      local_24 = (int *)0x1;
      FUN_008ef1d0(&param_2);
      cVar3 = FUN_00a29740(&local_20);
      if ((cVar3 == '\0') || (bVar1 == false)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
    piStack_44 = local_2c[0][1];
    pppiStack_48 = local_2c;
    FUN_00a79c60();
    piStack_44 = (int *)0x20;
    pppiStack_48 = (int ***)local_2c[0];
    FUN_00aef15c();
  }
  local_8 = 3;
  if (param_3 != (int *)0x0) {
    piStack_44 = (int *)0xa78742;
    cVar3 = (**(code **)(*param_3 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      piStack_44 = (int *)&param_2;
      pppiStack_48 = (int ***)0xa78755;
      (*DAT_00c7f070)();
    }
  }
  ExceptionList = local_10;
  return bVar1;
}

