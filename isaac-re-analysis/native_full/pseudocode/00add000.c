/* Static decompiler output; not original source. Address 0x00add000 */

void FUN_00add000(int param_1,undefined2 *param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_18;
  undefined2 local_14 [2];
  uint local_10;
  int local_c;
  int local_8;
  
  iVar5 = *(int *)(param_1 + 0x68);
  iVar6 = *(int *)(param_1 + 0xd0);
  iVar12 = *(int *)(param_1 + 0xd138);
  piVar1 = (int *)(param_2 + (param_3 + 0x2c0) * 2);
  iVar11 = *piVar1;
  local_c = *(int *)(param_2 + param_3 * 2 + 0x58c);
  local_14[0] = **(undefined2 **)(param_2 + param_3 * 0xc + 0x598);
  local_18 = 0;
  local_14[1] = **(undefined2 **)(param_2 + param_3 * 0xc + 0x59a);
  local_8 = iVar12;
  if (0 < local_c) {
    do {
      iVar7 = *(int *)(iVar11 + local_18 * 4);
      puVar2 = (uint *)(iVar6 + iVar7 * 4);
      uVar10 = *puVar2;
      uVar9 = (uint)((uVar10 & 0x700) != 0x100);
      iVar8 = *(int *)(param_2 + (uVar9 + ((uVar10 >> 2 & 0xf) + param_3 * 3) * 2) * 2 + 0x598);
      iVar14 = 0;
      do {
        iVar13 = iVar14;
        uVar10 = *(uint *)(param_2 + (param_3 + 8) * 0x80 + iVar13 * 2);
        if (uVar10 != 0) {
          *(uint *)(param_2 + (param_3 + 8) * 0x80 + iVar13 * 2) = uVar10 - 1;
          break;
        }
        iVar14 = *(int *)(param_2 + (param_3 + 2) * 0x80 + iVar13 * 2);
        bVar4 = *(byte *)(iVar14 + iVar12);
        iVar12 = iVar14 + 1;
        local_10 = *(uint *)(&DAT_00b19060 + (uint)bVar4 * 4);
        if (bVar4 < 0xf) {
          local_10 = local_10 +
                     ((uint)*(byte *)(iVar12 + local_8) <<
                     ((-(bVar4 < 0xc) & 0x15U) + (-(bVar4 < 2) & 0xf3U) & 0x1f));
          iVar12 = iVar14 + 2;
        }
        uVar10 = (int)local_10 >> 8 & 0xfff;
        if (bVar4 == 0) {
          pbVar3 = (byte *)(iVar12 + local_8);
          iVar12 = iVar12 + 1;
          uVar10 = uVar10 + (uint)*pbVar3 * 0x100;
          if (uVar10 == 0) {
            uVar10 = 0x7fffffff;
          }
        }
        *(uint *)(param_2 + (param_3 + 8) * 0x80 + iVar13 * 2) = uVar10;
        *(int *)(param_2 + (param_3 + 2) * 0x80 + iVar13 * 2) = iVar12;
        iVar14 = iVar13 + (local_10 & 0xff);
        param_2[*(byte *)(iVar14 + iVar5)] =
             ((short)((ushort)(-(local_10 & 0x100000) >> 0x10) ^ (ushort)(local_10 >> 0x10)) >> 5) *
             *(short *)(iVar8 + iVar14 * 2);
        iVar14 = iVar14 + (uint)(uVar10 == 0);
        iVar12 = local_8;
      } while (iVar14 < 0x40);
      *param_2 = *(undefined2 *)((int)puVar2 + 2);
      (**(code **)(param_1 + 0x58))(param_1,iVar7,param_3,param_2,iVar13,local_14[uVar9]);
      local_18 = local_18 + 1;
    } while (local_18 < local_c);
    iVar11 = *piVar1;
  }
  *piVar1 = iVar11 + local_c * 4;
  iVar5 = *(int *)(param_2 + param_3 * 2 + 0x592);
  if (0 < iVar5) {
    *(int *)(param_2 + param_3 * 2 + 0x586) = *(int *)(param_2 + param_3 * 2 + 0x586) + iVar5 * -4;
    (**(code **)(param_1 + 0x44))
              (*(undefined4 *)(param_1 + 0x254),*(undefined4 *)(param_1 + 0x250),
               *(undefined4 *)(param_1 + 0x268 + param_3 * 4),
               *(undefined4 *)(param_2 + param_3 * 2 + 0x586),iVar5,*(undefined4 *)(param_1 + 0xd4))
    ;
  }
  return;
}

