
undefined1 FUN_007c7b10(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined8 uVar11;
  char local_24 [4];
  int local_20;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afffdd;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0041af60(local_24,3,0xce,0xffffffff,0,0);
  iVar2 = local_20;
  local_8 = 0;
  uVar10 = 0;
  uVar7 = local_18;
  if (local_18 != 0) {
    do {
      iVar1 = *(int *)(iVar2 + uVar10 * 4);
      if ((((*(char *)(iVar1 + 0x173) == '\0') && (*(int *)(iVar1 + 0x410) == local_14)) &&
          (*(int *)(iVar1 + 0x2c) == 0xce)) &&
         (((*(int *)(iVar1 + 0x30) == 0x1e6 && ((param_1 & 0x200020) == 0)) &&
          (uVar4 = FUN_006eef60(uVar3), uVar7 = local_18, uVar4 % 5 == 0)))) {
        if (*(int *)(iVar1 + 0x410) != 0) {
          piVar8 = (int *)(*(int *)(iVar1 + 0x410) + 0x13bc);
          param_2 = 0xf;
          piVar6 = &param_2;
          if (0xe < *piVar8) {
            piVar6 = piVar8;
          }
          *piVar8 = *piVar6;
        }
        uVar11 = FUN_00435c70();
        (*(code *)((ulonglong)uVar11 >> 0x20))((int)uVar11);
        uVar9 = 1;
        goto LAB_007c7bd2;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar7);
  }
  uVar9 = 0;
LAB_007c7bd2:
  if (local_24[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_20 != 0) {
      uVar3 = *(uint *)(local_20 + -4);
      uVar7 = *puVar5;
      *puVar5 = *puVar5 - uVar3;
      puVar5[1] = puVar5[1] - (uint)(uVar7 < uVar3);
      free((uint *)(local_20 + -4));
    }
  }
  ExceptionList = local_10;
  return uVar9;
}

