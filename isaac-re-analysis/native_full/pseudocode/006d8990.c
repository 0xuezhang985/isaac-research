/* Static decompiler output; not original source. Address 0x006d8990 */

undefined4 FUN_006d8990(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  bool bVar9;
  longlong lVar10;
  
  iVar6 = *(int *)(DAT_00c71678 + 0x26614);
  if ((iVar6 < 2) || (*(int *)(in_ECX + 0x28) != 1)) {
    iVar8 = *(int *)(in_ECX + 0x28);
    if (0x3dd < iVar8 - 10U) {
      return 0;
    }
    if (iVar8 == 0x21) {
      return 0;
    }
    if (iVar8 == 0x11) {
      return 0;
    }
    if (iVar8 == 0x124) {
      return 0;
    }
    if (iVar8 == 0x375) {
      bVar9 = *(int *)(in_ECX + 0x2c) == 10;
    }
    else {
      if (iVar8 == 0x3c0) {
        return 0;
      }
      if (iVar8 == 0x3c5) {
        return 0;
      }
      bVar9 = iVar8 == 0xf5;
    }
    if (bVar9) {
      return 0;
    }
  }
  else {
    iVar8 = 1;
  }
  if (*(char *)(in_ECX + 0x173) != '\0') {
    return 0;
  }
  if (iVar8 == 0xde) {
LAB_006d8ad0:
    iVar7 = FUN_00447770();
  }
  else {
    if (iVar8 == 0x119) {
      iVar6 = FUN_00447770();
      if (iVar6 == 0) goto LAB_006d8add;
      goto LAB_006d8ad0;
    }
    if (iVar8 == 0x364) {
      iVar7 = *(int *)(in_ECX + 0x3bc);
      iVar8 = in_ECX;
      while (iVar1 = iVar7, iVar1 != 0) {
        iVar8 = iVar1;
        iVar7 = *(int *)(iVar1 + 0x3bc);
      }
      if (((iVar6 < 2) || (*(int *)(iVar8 + 0x28) != 1)) && (0x3dd < *(int *)(iVar8 + 0x28) - 10U))
      {
        iVar8 = 0;
      }
      iVar7 = in_ECX;
      if (iVar8 != 0) {
        iVar7 = iVar8;
      }
    }
    else {
      lVar10 = FUN_006a8db0();
      if ((char)lVar10 != '\0') {
        uVar4 = *(uint *)(in_ECX + 0x3bc);
        uVar3 = (uint)((ulonglong)lVar10 >> 0x20);
        while (uVar2 = uVar4, lVar10 = (ulonglong)uVar3 << 0x20, uVar2 != 0) {
          uVar3 = uVar2;
          uVar4 = *(uint *)(uVar2 + 0x3bc);
        }
      }
      iVar7 = (int)((ulonglong)lVar10 >> 0x20);
      if ((iVar7 == 0) ||
         (((iVar6 < 2 || (*(int *)(iVar7 + 0x28) != 1)) && (0x3dd < *(int *)(iVar7 + 0x28) - 10U))))
      {
        iVar7 = 0;
      }
    }
  }
  if (iVar7 != in_ECX) {
    return 0;
  }
LAB_006d8add:
  if (((*(char *)(in_ECX + 0x173) == '\0') && (*(int *)(in_ECX + 0xf1c) == -1)) &&
     (cVar5 = FUN_00417430(0,0x2000), cVar5 == '\0')) {
    return 1;
  }
  return 0;
}

