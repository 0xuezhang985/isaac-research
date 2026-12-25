/* Static decompiler output; not original source. Address 0x0091e980 */

/* WARNING: Removing unreachable block (ram,0x0091eb30) */

void FUN_0091e980(uint *param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  char *_Dest;
  uint *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  undefined1 local_3c [8];
  uint local_34;
  undefined8 local_30;
  uint *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puVar7 = param_1;
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b0a4c8;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_14 = 0;
  puVar3 = &stack0xfffffffc;
  if (*(char *)(DAT_00c7169c + 0x2a3ec) != '\0') {
    local_30 = *(undefined8 *)param_1;
    local_28 = in_ECX;
    FUN_00731ee0(local_3c,&local_30);
    if ((((*(char *)(local_34 + 0xd) != '\0') || (puVar7[1] < *(uint *)(local_34 + 0x14))) ||
        ((puVar7[1] == *(uint *)(local_34 + 0x14) && (*puVar7 < *(uint *)(local_34 + 0x10))))) ||
       (puVar3 = puStack_20, local_34 == in_ECX[0x188])) {
      local_24 = *(int *)*local_28;
      if ((int *)local_24 != (int *)*local_28) {
        uVar9 = 0x80000000;
        do {
          if (*(uint *)(local_24 + 0x3c) < *(uint *)(*(int *)(local_24 + 0x18) + 0x5f8)) {
            *(uint *)(local_24 + 0x38) = local_28[0x182] ^ uVar9;
          }
          *(uint *)(local_24 + 0x3c) = *(uint *)(local_24 + 0x3c) + 1;
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&local_24);
          puVar7 = param_1;
        } while (local_24 != *local_28);
      }
      if (puVar7[3] != 1) {
        FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
        puVar7 = param_1;
      }
      if (puVar7[3] != 1) {
        FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
      }
      local_14 = CONCAT31(local_14._1_3_,1);
      local_30 = 0;
      FUN_00a582e0(&local_30,8,1);
      local_24 = 0;
      FUN_00a582e0(&local_24,2,1);
      uVar9 = local_24 & 0xffff;
      FUN_00a582e0(&DAT_00c93050,1,uVar9);
      iVar2 = DAT_00c7169c;
      if (0x7ff < uVar9) {
        FUN_00aef86f();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      (&DAT_00c93050)[uVar9] = 0;
      uVar6 = extraout_ECX;
      if (*(char *)(iVar2 + 0x2a3ed) != '\0') {
        FUN_0091be00();
        piVar8 = (int *)*DAT_00c7986c;
        uVar6 = extraout_ECX_00;
        if (piVar8 != DAT_00c7986c) {
          do {
            _Dest = (char *)FUN_0091bd10();
            uVar6 = extraout_ECX_01;
            while (_Dest != (char *)0x0) {
              uVar9 = (uint)*(byte *)(piVar8 + 10);
              if (_Dest == &DAT_00c93050) {
                cVar4 = (&DAT_00c93050)[uVar9];
LAB_0091ebb0:
                if ((cVar4 == ' ') || (cVar4 == '\0')) {
                  strncpy(_Dest,"********************************",uVar9);
                }
              }
              else {
                cVar4 = _Dest[uVar9];
                if (_Dest[-1] == ' ') goto LAB_0091ebb0;
              }
              _Dest = (char *)FUN_0091bd10();
              uVar6 = extraout_ECX_02;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != DAT_00c7986c);
        }
      }
      FUN_0091ec60(uVar6,(undefined4)local_30,local_30._4_4_,*param_1,param_1[1]);
      FUN_00a58200();
      puVar3 = puStack_20;
    }
  }
  puStack_20 = puVar3;
  local_14 = 2;
  if (((param_2 != (int *)0x0) && (cVar4 = (**(code **)(*param_2 + 0xc))(uVar5), cVar4 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)(&param_1);
  }
  ExceptionList = local_1c;
  return;
}

