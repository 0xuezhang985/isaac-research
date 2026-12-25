/* Static decompiler output; not original source. Address 0x0092aea0 */

undefined4 FUN_0092aea0(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar6;
  uint uVar7;
  float fVar8;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  undefined1 local_14 [8];
  int local_c;
  
  if (((*(char *)(in_ECX + 1) == '\0') &&
      (local_18 = (int *)FUN_00695030(param_1,param_2), local_18 != (int *)0x0)) &&
     ((char)local_18[0x3a] != '\0')) {
    piVar6 = (int *)((*local_18 << 0xc | local_18[1]) * 0x100);
    local_24 = piVar6;
    FUN_004288a0(local_14,&local_24);
    if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) <= (int)piVar6)) &&
       (local_c != *(int *)(in_ECX + 0xf64))) {
      local_20 = piVar6;
      piVar6 = (int *)FUN_0092ca70(&local_20);
      *piVar6 = *piVar6 + 1;
      piVar6 = extraout_ECX;
    }
    else {
      local_1c = piVar6;
      puVar4 = (undefined4 *)FUN_0092ca70(&local_1c);
      *puVar4 = 1;
      piVar6 = extraout_ECX_00;
    }
    uVar7 = DAT_00c7f508;
    if (DAT_00c7f508 == 0) {
      piVar2 = *(int **)(DAT_00c7169c + 0x2a670);
      local_24 = (int *)*piVar2;
      piVar6 = local_24;
      if (local_24 != piVar2) {
        fVar8 = 0.0;
        do {
          if (((-1 < local_24[0x1f]) && ((float)local_24[0x1a] != fVar8)) &&
             ((char)local_24[0x40] != '\0')) {
            uVar7 = uVar7 + 1;
          }
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&local_24);
          piVar6 = local_24;
        } while (local_24 != piVar2);
      }
    }
    DAT_00c7f508 = uVar7;
    iVar5 = DAT_00c7169c;
    if (((DAT_00c7f508 <= *(uint *)(in_ECX + 0xf68)) &&
        (puVar1 = (undefined1 *)(DAT_00c7169c + 0x14), *(char *)(DAT_00c7169c + 0x15) == '\0')) &&
       (*(char *)(DAT_00c7169c + 400) == '\0')) {
      *(undefined1 *)(DAT_00c7169c + 400) = 1;
      if (((*(int *)(iVar5 + 0x4b3d8) == *(int *)(iVar5 + 0x4b3dc)) ||
          (cVar3 = FUN_009595e0(piVar6), cVar3 == '\0')) && (*(char *)(iVar5 + 0x16) != '\0')) {
        FUN_00929790(0x144);
        FUN_009589d0(0x144);
      }
      *puVar1 = 1;
      FUN_009296c0();
      FUN_0092a350();
    }
    if (((*local_18 == 0x4e) && (local_18[1] != 0)) && (iVar5 = FUN_0092b190(0x4e,0), iVar5 == 0)) {
      FUN_0092aea0(0x4e,0);
      FUN_0092acb0(0x4e,0);
    }
    return 1;
  }
  return 0;
}

