/* Static decompiler output; not original source. Address 0x006e83a0 */

undefined4 FUN_006e83a0(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  
  if (*(char *)(param_1 + 0x20a9) != '\0') {
    return 0;
  }
  iVar6 = *(int *)(in_ECX + 0x534);
  if (iVar6 < 1) {
    if (iVar6 == -10) {
      return 0;
    }
  }
  else {
    iVar5 = FUN_0041b770(0x209);
    if (iVar5 + *(int *)(param_1 + 0x1368) < iVar6) {
      return 0;
    }
  }
  iVar5 = FUN_007cafe0();
  if (iVar5 == 2) {
    return 1;
  }
  cVar4 = FUN_007db6b0();
  if (cVar4 != '\0') {
    return 1;
  }
  if (iVar6 + 9U < 9) {
    puVar1 = ReferenceCount<IsaacRepentancePlus::EntitySaveState>::vftable[iVar6 * -2 + 4];
    puVar2 = ReferenceCount<IsaacRepentancePlus::EntitySaveState>::vftable[iVar6 * -2 + 5];
    if ((puVar1 != (undefined *)0x0) || (puVar2 != (undefined *)0x0)) {
      if (((int)puVar2 < 1) || (puVar1 != (undefined *)0x0)) {
        if ((int)puVar1 < 1) {
          return 1;
        }
        if (0 < (int)puVar2) {
          iVar6 = FUN_007cb060();
          if (1 < iVar6) {
            return 1;
          }
          return 0;
        }
        if (puVar2 != (undefined *)0x0) {
          return 1;
        }
        iVar6 = FUN_007cb060();
        bVar8 = false;
        bVar7 = iVar6 == 0;
      }
      else {
        uVar9 = FUN_007cafe0();
        iVar5 = (int)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 == 2) {
          return 1;
        }
        iVar3 = *(int *)(param_1 + 0x134c);
        bVar8 = SBORROW4(iVar3,iVar5);
        iVar6 = iVar3 - iVar5;
        bVar7 = iVar3 == iVar5;
      }
      if (!bVar7 && bVar8 == iVar6 < 0) {
        return 1;
      }
      return 0;
    }
  }
  if (iVar6 == -5) {
    uVar9 = FUN_00435c70();
    cVar4 = (*(code *)((ulonglong)uVar9 >> 0x20))(0x40000000,0x10002080,0,(int)uVar9,0x1e);
    if (cVar4 == '\0') {
      return 0;
    }
  }
  return 1;
}

