/* Static decompiler output; not original source. Address 0x007eff50 */

void FUN_007eff50(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int *local_20;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  DAT_00c71674 = DAT_00c71674 + 1;
  iVar8 = *(int *)(in_ECX + 4);
  piVar7 = *(int **)(iVar8 + 0x74);
  if (piVar7 != *(int **)(iVar8 + 0x78)) {
    local_20 = piVar7 + 10;
    do {
      if ((*piVar7 == 0x3c5) && (piVar7[1] == 0)) {
        local_20 = local_20 + 0x1e;
        piVar6 = piVar7 + 0x1e;
        uVar2 = FUN_006fe410(*piVar6,piVar7[0x1f],local_20,&DAT_00c7b640,0,piVar7[0x20],piVar7[0x2b]
                             ,0);
        FUN_007ef420(uVar2,piVar6);
        fVar9 = (float)piVar7[0x14] * 0.017453292;
        fVar10 = fVar9;
        FUN_0041d540();
        local_18 = fVar10;
        FUN_0041d520();
        local_10 = (float)((int)(short)piVar7[8] % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0;
        local_c = (float)((int)(short)piVar7[8] / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0;
        local_14 = fVar9;
        FUN_006b7be0(&local_10,&local_18);
        piVar7 = piVar6;
      }
      else {
        uVar2 = FUN_006fe410(*piVar7,piVar7[1],local_20,&DAT_00c7b640,0,piVar7[2],piVar7[0xd],0);
        FUN_007ef420(uVar2,piVar7);
      }
      iVar8 = *(int *)(in_ECX + 4);
      piVar7 = piVar7 + 0x1e;
      local_20 = local_20 + 0x1e;
    } while (piVar7 != *(int **)(iVar8 + 0x78));
  }
  iVar3 = *(int *)(iVar8 + 0x78);
  iVar4 = *(int *)(iVar8 + 0x74);
  if (iVar4 != iVar3) {
    do {
      FUN_004d6ee0();
      iVar4 = iVar4 + 0x78;
    } while (iVar4 != iVar3);
    iVar4 = *(int *)(iVar8 + 0x74);
  }
  iVar3 = DAT_00c71674;
  *(int *)(iVar8 + 0x78) = iVar4;
  if (((**(int **)(in_ECX + 4) == -10) && (*DAT_00c71678 == 8)) &&
     ((*(byte *)(*(int **)(in_ECX + 4) + 0x11) & 1) != 0)) {
    iVar8 = 1;
    if (1 < *(int *)(in_ECX + 0x10) + -1) {
      do {
        iVar3 = *(int *)(in_ECX + 0xc);
        iVar4 = 1;
        if (1 < iVar3 + -1) {
          do {
            if ((((-1 < iVar4) && (iVar4 < iVar3)) &&
                ((-1 < iVar8 &&
                 ((iVar8 < *(int *)(in_ECX + 0x10) && (iVar3 = iVar3 * iVar8 + iVar4, -1 < iVar3))))
                )) && ((iVar3 = *(int *)(in_ECX + 0x24 + iVar3 * 4), iVar3 != 0 &&
                       ((((*(int *)(iVar3 + 4) == 0xf &&
                          (uVar5 = *(uint *)(iVar3 + 0x24), uVar5 < 0x1c0)) &&
                         (puVar1 = *(undefined4 **)(in_ECX + 0x24 + uVar5 * 4),
                         puVar1 != (undefined4 *)0x0)) && (puVar1[1] != 1)))))) {
              *(undefined4 *)(in_ECX + 0x76c + uVar5 * 4) = 900;
              *(undefined4 *)(in_ECX + 0x24 + uVar5 * 4) = 0;
              (**(code **)*puVar1)(1);
            }
            iVar3 = *(int *)(in_ECX + 0xc);
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar3 + -1);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(in_ECX + 0x10) + -1);
    }
    uVar5 = 0;
    do {
      FUN_008167e0(uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8);
    DAT_00c71674 = DAT_00c71674 + -1;
    return;
  }
  DAT_00c71674 = iVar3 + -1;
  return;
}

