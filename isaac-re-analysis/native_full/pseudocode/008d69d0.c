/* Static decompiler output; not original source. Address 0x008d69d0 */

int FUN_008d69d0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b05f1d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar5 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0;
  FUN_00732e90(param_1,&local_1c);
  uVar3 = 0;
  uVar4 = local_18 - local_1c >> 2;
  if (uVar4 != 0) {
    do {
      if ((*(int *)(DAT_00c71678 + 0x269c8) == 2) || (*(int *)(DAT_00c71678 + 0x269c8) == 3)) {
        iVar2 = *(int *)(local_1c + uVar3 * 4);
        if (((iVar2 != 0) && (((iVar2 != 0x10 && (iVar2 != 0x12)) && (iVar2 != 0x11)))) &&
           (((iVar2 != 0x14 && (iVar2 != 0x13)) && (iVar2 != 0x16)))) {
          bVar6 = iVar2 == 0x15;
          goto LAB_008d6aa5;
        }
LAB_008d6ad4:
        iVar5 = iVar5 + 1;
      }
      else {
        iVar2 = *(int *)(local_1c + uVar3 * 4);
        if (((iVar2 == 0) || (iVar2 == 1)) ||
           ((iVar2 == 2 ||
            ((((iVar2 == 4 || (iVar2 == 3)) || (iVar2 == 5)) || ((iVar2 == 6 || (iVar2 == 0xc)))))))
           ) goto LAB_008d6ad4;
        bVar6 = iVar2 == 0x1a;
LAB_008d6aa5:
        if (((bVar6) || (iVar2 == 8)) ||
           ((((iVar2 == 10 || (((iVar2 == 0xb || (iVar2 == 0xd)) || (iVar2 == 0xe)))) ||
             (((iVar2 == 0x19 || (iVar2 == 0x1e)) || (iVar2 == 0x18)))) || (iVar2 == 0x17))))
        goto LAB_008d6ad4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  if (local_1c != 0) {
    uVar3 = local_14 - local_1c & 0xfffffffc;
    iVar2 = local_1c;
    if (0xfff < uVar3) {
      iVar2 = *(int *)(local_1c + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (local_1c - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar3,uVar1);
  }
  ExceptionList = local_10;
  return iVar5;
}

