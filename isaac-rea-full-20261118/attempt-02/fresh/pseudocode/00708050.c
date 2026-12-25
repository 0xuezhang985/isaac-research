/* Static decompiler output; not original source. Address 0x00708050 */

void FUN_00708050(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar5 = DAT_00c71678;
  if ((param_1 < 1) || (7 < param_1)) {
    FUN_00a112c0(0x10,"Invalid backwards path stage ID");
  }
  iVar3 = DAT_00c71678;
  iVar5 = param_1 * 800 + iVar5;
  iVar1 = iVar5 + 0x6746c;
  *(undefined4 *)(iVar5 + 0x67780) = 0;
  *(undefined4 *)(iVar5 + 0x67784) = *(undefined4 *)(iVar3 + 4);
  *(undefined4 *)(iVar5 + 0x6777c) = 1;
  FUN_006f8d60(*(int *)(iVar3 + 0x18314) * 0xb8 + 0x14 + iVar3);
  if (*(int *)(iVar5 + 0x6747c) != 0) {
    FUN_00747360(*(int *)(iVar5 + 0x6747c),iVar5 + 0x675dc,0);
  }
  *(undefined4 *)(iVar5 + 0x6747c) = 0;
  local_8 = 0;
  if (0 < *(int *)(iVar3 + 0x182cc)) {
    iVar6 = iVar3 + 0x14;
    do {
      if ((*(int *)(iVar6 + 0x10) != 0) && (*(int *)(iVar6 + 0xc) == 0)) {
        iVar4 = *(int *)(*(int *)(iVar6 + 0x10) + 8);
        if (iVar4 == 5) {
          if ((local_8 != *(int *)(iVar3 + 0x18314)) && (*(uint *)(iVar5 + 0x6777c) < 2)) {
            FUN_006f8d60(iVar6);
            iVar4 = *(int *)(iVar5 + 0x6777c);
            iVar2 = *(int *)(iVar4 * 0xb8 + 0x10 + iVar1);
            if (iVar2 != 0) {
              FUN_00747360(iVar2,iVar1 + iVar4 * 0xc + 0x170,0);
              iVar4 = *(int *)(iVar5 + 0x6777c);
            }
            *(undefined4 *)(iVar4 * 0xb8 + 0x10 + iVar1) = 0;
            *(int *)(iVar5 + 0x6777c) = *(int *)(iVar5 + 0x6777c) + 1;
          }
        }
        else if ((iVar4 == 4) && (*(uint *)(iVar5 + 0x67780) < 2)) {
          FUN_006f8d60(iVar6);
          iVar4 = *(int *)(iVar5 + 0x67780);
          iVar2 = *(int *)(iVar4 * 0xb8 + 0x198 + iVar1);
          if (iVar2 != 0) {
            FUN_00747360(iVar2,iVar1 + iVar4 * 0xc + 0x2f8,0);
            iVar4 = *(int *)(iVar5 + 0x67780);
          }
          *(undefined4 *)(iVar4 * 0xb8 + 0x198 + iVar1) = 0;
          *(int *)(iVar5 + 0x67780) = *(int *)(iVar5 + 0x67780) + 1;
        }
      }
      local_8 = local_8 + 1;
      iVar6 = iVar6 + 0xb8;
    } while (local_8 < *(int *)(iVar3 + 0x182cc));
  }
  *(bool *)(iVar5 + 0x67788) = 1 < *(uint *)(iVar5 + 0x6777c);
  if ((1 < *(uint *)(iVar5 + 0x6777c)) && (param_1 < 7)) {
    *(undefined4 *)(iVar5 + 0x67a9c) = 0;
    *(undefined4 *)(iVar5 + 0x67aa0) = 0;
  }
  return;
}

