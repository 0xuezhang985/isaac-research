/* Static decompiler output; not original source. Address 0x007fa7d0 */

void FUN_007fa7d0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int local_14;
  
  iVar3 = *(int *)(in_ECX + 0xc);
  iVar2 = *(int *)(in_ECX + 0x10);
  local_14 = 0;
  if (-1 < iVar3) {
    do {
      iVar4 = 0;
      if (-1 < iVar2) {
        do {
          if ((((-1 < local_14) && (local_14 < *(int *)(in_ECX + 0xc))) && (-1 < iVar4)) &&
             (((iVar4 < iVar2 && (uVar1 = *(int *)(in_ECX + 0xc) * iVar4 + local_14, uVar1 < 0x1c0))
              && ((iVar2 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0x24 + uVar1 * 4),0,
                                           &IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                                           &IsaacRepentancePlus::GridEntity_Pit::
                                            RTTI_Type_Descriptor,0), iVar2 != 0 &&
                  (iVar3 = FUN_007f0800(uVar1), iVar3 != 0)))))) {
            iVar3 = FUN_00aefca0();
            if (*(int *)(iVar2 + 0xc) == 0) {
              if (iVar3 * 2 == 0) {
                *(undefined4 *)(iVar2 + 0xc) = 2;
                FUN_00714610();
              }
              else {
                *(int *)(iVar2 + 0x18) = iVar3 * 2;
                *(undefined4 *)(iVar2 + 0xc) = 1;
              }
            }
          }
          iVar2 = *(int *)(in_ECX + 0x10);
          iVar4 = iVar4 + 1;
        } while (iVar4 <= iVar2);
        iVar3 = *(int *)(in_ECX + 0xc);
      }
      local_14 = local_14 + 1;
    } while (local_14 <= iVar3);
  }
  return;
}

