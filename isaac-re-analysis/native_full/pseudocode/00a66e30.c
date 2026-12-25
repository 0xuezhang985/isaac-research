/* Static decompiler output; not original source. Address 0x00a66e30 */

void FUN_00a66e30(int param_1)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 local_3c;
  int *local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  size_t local_28;
  void *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b13216;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_24 = (void *)0x0;
  if (param_1 == 0) {
    local_34 = 0;
    local_30 = (int *)0x0;
    piVar4 = (int *)FUN_00a0f4c0(0x18,DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
    local_14 = 1;
    local_2c = piVar4;
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_0040cc10();
      *piVar4 = (int)ReferenceCount<KAGE::Graphics::ImageBase>::vftable;
      piVar4[5] = 0;
    }
    local_14 = local_14 & 0xffffff00;
    if (((local_30 != (int *)0x0) && (cVar2 = (**(code **)(*local_30 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&local_34);
    }
    local_34 = 0;
    local_14 = 2;
    puVar5 = &local_34;
    local_24 = (void *)0x2;
    local_30 = piVar4;
  }
  else {
    local_28 = *(size_t *)(param_1 + 0x48);
    puStack_20 = &stack0xfffffffc;
    FUN_00a12280(&local_24,&local_28);
    if (local_24 != DAT_00c37988) {
      do {
        if (*(int *)(*(int *)((int)local_24 + 0x14) + 0x48) != *(int *)(param_1 + 0x48)) break;
        if (*(int *)((int)local_24 + 0x14) == param_1) {
          FUN_0040c550((int)local_24 + 0x14);
          goto LAB_00a66ecc;
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_24);
      } while (local_24 != DAT_00c37988);
    }
    FUN_0040c4a0(0);
LAB_00a66ecc:
    local_14 = 0;
    puVar5 = &local_3c;
    local_24 = (void *)0x5;
  }
  FUN_0040c3b0(puVar5);
  if (((uint)local_24 & 2) != 0) {
    local_24 = (void *)((uint)local_24 & 0xfffffffd);
    local_14 = 3;
    if (((local_30 != (int *)0x0) && (cVar2 = (**(code **)(*local_30 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&local_34);
    }
  }
  if (((((uint)local_24 & 1) != 0) && (local_14 = 4, local_38 != (int *)0x0)) &&
     ((cVar2 = (**(code **)(*local_38 + 0xc))(), cVar2 != '\0' && (DAT_00c7163c != (code *)0x0)))) {
    (*DAT_00c7163c)(&local_3c);
  }
  local_14 = 0xffffffff;
  piVar4 = (int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x10) = DAT_00c79900;
  *(undefined4 *)(in_ECX + 0x14) = DAT_00c79904;
  *(undefined4 *)(in_ECX + 0x18) = DAT_00c79908;
  *(undefined4 *)(in_ECX + 0x1c) = DAT_00c7990c;
  *(undefined4 *)(in_ECX + 0x20) = DAT_00c79910;
  iVar1 = DAT_00c379b8;
  *(int *)(in_ECX + 0x24) = DAT_00c379b8;
  local_2c = (int *)(iVar1 + 0x40);
  if (piVar4 != local_2c) {
    local_2c = (int *)*local_2c;
    local_28 = *(int *)(iVar1 + 0x44) - (int)local_2c;
    local_24 = (void *)*piVar4;
    if ((uint)(*(int *)(in_ECX + 0x30) - (int)local_24 >> 2) < (uint)((int)local_28 >> 2)) {
      FUN_006a0d30((int)local_28 >> 2);
      local_24 = (void *)*piVar4;
    }
    memmove(local_24,local_2c,local_28);
    *(size_t *)(in_ECX + 0x2c) = (int)local_24 + local_28;
  }
  if ((((*(int *)(in_ECX + 0x10) == 0) && (*(int *)(in_ECX + 0x14) == 1)) &&
      (*(int *)(in_ECX + 0x18) == 0)) &&
     ((*(int *)(in_ECX + 0x1c) == 1 && (*(int *)(in_ECX + 0x20) == 0)))) {
    bVar3 = *(byte *)(in_ECX + 4) | 1;
  }
  else {
    bVar3 = *(byte *)(in_ECX + 4) & 0xfe;
  }
  *(byte *)(in_ECX + 4) = bVar3;
  ExceptionList = local_1c;
  return;
}

