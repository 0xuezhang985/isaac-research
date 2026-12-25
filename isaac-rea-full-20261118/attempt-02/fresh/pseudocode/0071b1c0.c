/* Static decompiler output; not original source. Address 0x0071b1c0 */

undefined4 FUN_0071b1c0(void)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  int *piVar8;
  int iVar9;
  uint uVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar9 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afcbc7;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 4) != 3) {
    piVar8 = *(int **)(DAT_00c71678 + 0x1baa8);
    if (piVar8 != *(int **)(DAT_00c71678 + 0x1baac)) {
      do {
        iVar5 = *piVar8;
        if ((*(int *)(iVar5 + 0x2c) == 0) && (cVar3 = FUN_00771550(0x4a,0), cVar3 != '\0')) {
          iVar9 = *(int *)(iVar5 + 0x1780);
          if (iVar9 - *(int *)(iVar5 + 0x177c) >> 4 < 0x4b) {
            FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
            iVar9 = *(int *)(iVar5 + 0x1780);
          }
          uVar10 = (iVar9 - *(int *)(iVar5 + 0x177c) >> 4) - 1;
          if (0x4a < uVar10) {
            uVar10 = 0x4a;
          }
          iVar9 = uVar10 * 0x10 + *(int *)(iVar5 + 0x177c);
          goto LAB_0071b23a;
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(iVar9 + 0x1baac));
    }
    iVar9 = 0;
LAB_0071b23a:
    if (-1 < *(int *)(DAT_00c71678 + 0x18304)) {
      if ((*(uint *)(DAT_00c71678 + 0x1839c) & 0x2000) == 0) {
        iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x768);
      }
      else {
        iVar5 = -1;
      }
      if (iVar5 == *(int *)(in_ECX + 0x24)) goto LAB_0071b300;
    }
    if (((*(uint *)(DAT_00c71678 + 0x1839c) & 0x2000) == 0) && (iVar9 != 0)) {
      iVar9 = FUN_009bea80(0x4a);
      iVar9 = FUN_007e9020((int)(200 / (longlong)iVar9));
      if (iVar9 == 0) {
LAB_0071b300:
        iVar5 = DAT_00c71678;
        iVar9 = *(int *)(DAT_00c71678 + 0x18300);
        if (((*(uint *)(in_ECX + 0x24) < 0x1c0) &&
            (iVar1 = *(int *)(iVar9 + 0x24 + *(uint *)(in_ECX + 0x24) * 4), iVar1 != 0)) &&
           (0 < *(int *)(iVar1 + 0x3c))) {
          *(undefined4 *)(iVar1 + 0x3c) = 0;
          iVar9 = *(int *)(iVar5 + 0x18300);
        }
        uVar6 = FUN_006eef60(uVar4);
        uVar4 = *(uint *)(in_ECX + 0x24);
        if (((int)uVar4 < 0) || (0x1bf < (int)uVar4)) {
          FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
        }
        if ((uVar4 < 0x1c0) && (iVar5 = FUN_007f0800(uVar4), iVar5 < 1)) {
          puVar7 = (undefined4 *)FUN_00a0f4c0(0x154);
          local_8 = 0x11;
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            FUN_00709c40();
            *puVar7 = IsaacRepentancePlus::GridEntity_Stairs::vftable;
          }
          local_8 = 0xffffffff;
          if (puVar7 != (undefined4 *)0x0) {
            puVar7[1] = 0x12;
            puVar7[9] = uVar4;
            puVar2 = *(undefined4 **)(iVar9 + 0x24 + uVar4 * 4);
            if (puVar2 != (undefined4 *)0x0) {
              (**(code **)*puVar2)(1);
            }
            *(undefined4 **)(iVar9 + 0x24 + uVar4 * 4) = puVar7;
            puVar7[2] = 0;
            puVar7[6] = 0;
            FUN_00709db0(uVar6);
          }
        }
        *(uint *)(DAT_00c71678 + 0x1839c) = *(uint *)(DAT_00c71678 + 0x1839c) | 0x2000;
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

