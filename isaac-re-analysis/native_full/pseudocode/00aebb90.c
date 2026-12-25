/* Static decompiler output; not original source. Address 0x00aebb90 */

void FUN_00aebb90(int param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  uint local_14 [4];
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    uVar3 = 0;
    piVar1 = (int *)(param_1 + 0x20);
    while (*piVar1 == 0) {
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
      if (3 < uVar3) {
        return;
      }
    }
    uVar8 = FUN_00aede40();
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    if ((param_2 != '\0') ||
       ((*(int *)(param_1 + 0x1c) <= iVar4 &&
        ((*(int *)(param_1 + 0x1c) < iVar4 || (*(uint *)(param_1 + 0x18) <= (uint)uVar8)))))) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      local_14[0] = *(uint *)(param_1 + 0x20);
      local_14[1] = *(undefined4 *)(param_1 + 0x24);
      local_14[2] = *(undefined4 *)(param_1 + 0x28);
      local_14[3] = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x20) = 0;
      uVar3 = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      while( true ) {
        uVar6 = uVar3 & 0x1f;
        uVar5 = uVar3 >> 5;
        while( true ) {
          if (3 < uVar5) {
            return;
          }
          uVar2 = local_14[uVar5] >> (sbyte)uVar6;
          if (uVar2 != 0) break;
          uVar5 = uVar5 + 1;
          uVar6 = 0;
        }
        for (; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1) {
          uVar6 = uVar6 + 1;
        }
        if (3 < uVar5) break;
        iVar4 = 0;
        iVar7 = uVar5 * 0x20 + uVar6;
        do {
          do {
            uVar2 = uVar2 >> 1;
            iVar4 = iVar4 + 1;
          } while ((uVar2 & 1) != 0);
          uVar3 = iVar4 + iVar7;
          if ((uVar3 & 0x1f) == 0) {
            uVar5 = uVar5 + 1;
            if (3 < uVar5) break;
            uVar2 = local_14[uVar5];
          }
        } while ((uVar2 & 1) != 0);
        if (iVar4 == 0) {
          return;
        }
        FUN_00aeb9b0(param_1,0,iVar7 * 0x8000 + param_1,iVar4 * 0x8000,param_3);
      }
    }
  }
  return;
}

