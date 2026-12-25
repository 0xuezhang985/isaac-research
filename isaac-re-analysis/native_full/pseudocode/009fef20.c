/* Static decompiler output; not original source. Address 0x009fef20 */

void FUN_009fef20(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  int in_ECX;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  bool bVar10;
  int *local_c;
  int local_8;
  
  piVar9 = (int *)(in_ECX + 0x44);
  local_8 = 4;
  do {
    iVar3 = *piVar9;
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 0x3c4);
      *(undefined4 *)(iVar3 + 0x334) = DAT_00c7b640;
      *(undefined4 *)(iVar3 + 0x338) = DAT_00c7b644;
      if (*piVar1 != 0) {
        local_c = piVar1;
        FUN_004cf210(&local_c);
      }
      *piVar1 = 0;
      *(undefined4 *)(iVar3 + 0x444) = 0;
      *(undefined1 *)(iVar3 + 0x464) = 0;
      *(undefined4 *)(iVar3 + 0x448) = 0;
      *(undefined2 *)(iVar3 + 0x4e5) = 0;
      switch(*(int *)(iVar3 + 0x2c)) {
      case 2:
      case 3:
      case 4:
      case 8:
      case 9:
code_r0x009fefcb:
        if ((*(int *)(iVar3 + 0x7c) != 0) && (*(char *)(iVar3 + 0x8c) != '\0')) {
          pbVar5 = *(byte **)(iVar3 + 0x7c);
          if (0xf < *(uint *)(pbVar5 + 0x14)) {
            pbVar5 = *(byte **)pbVar5;
          }
          pbVar7 = &DAT_00b602e8;
          do {
            bVar2 = *pbVar5;
            bVar10 = bVar2 < *pbVar7;
            if (bVar2 != *pbVar7) {
LAB_009ff012:
              uVar6 = -(uint)bVar10 | 1;
              goto LAB_009ff017;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar5[1];
            bVar10 = bVar2 < pbVar7[1];
            if (bVar2 != pbVar7[1]) goto LAB_009ff012;
            pbVar5 = pbVar5 + 2;
            pbVar7 = pbVar7 + 2;
          } while (bVar2 != 0);
          uVar6 = 0;
LAB_009ff017:
          if (uVar6 == 0) {
            pbVar5 = *(byte **)(iVar3 + 0x7c);
            if (pbVar5 != (byte *)0x0) {
              pbVar7 = pbVar5;
              if (0xf < *(uint *)(pbVar5 + 0x14)) {
                pbVar7 = *(byte **)pbVar5;
              }
              pbVar8 = &DAT_00b1bc54;
              do {
                bVar2 = *pbVar7;
                bVar10 = bVar2 < *pbVar8;
                if (bVar2 != *pbVar8) {
LAB_009ff054:
                  uVar6 = -(uint)bVar10 | 1;
                  goto LAB_009ff059;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar7[1];
                bVar10 = bVar2 < pbVar8[1];
                if (bVar2 != pbVar8[1]) goto LAB_009ff054;
                pbVar7 = pbVar7 + 2;
                pbVar8 = pbVar8 + 2;
              } while (bVar2 != 0);
              uVar6 = 0;
LAB_009ff059:
              if ((uVar6 == 0) && ((pbVar5[0x34] == 0 || (*(char *)(iVar3 + 0x8c) != '\0')))) break;
            }
            cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
            if (cVar4 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(iVar3 + 0x8c) = 1;
            }
          }
        }
        break;
      case 5:
      case 0xb:
        break;
      default:
        if (*(int *)(iVar3 + 0x2c) == 1) goto code_r0x009fefcb;
      }
    }
    piVar9 = piVar9 + 1;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      return;
    }
  } while( true );
}

