/* Static decompiler output; not original source. Address 0x007d2fc0 */

void FUN_007d2fc0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
LAB_007d2fe0:
  iVar5 = in_ECX;
  iVar4 = *(int *)(iVar5 + 0x13c0);
  if (iVar4 == 0x28) goto code_r0x007d2feb;
  goto LAB_007d2ff9;
code_r0x007d2feb:
  in_ECX = *(int *)(iVar5 + 0x1e68);
  if (*(int *)(iVar5 + 0x1e68) == 0) {
LAB_007d2ff9:
    if (((0 < param_1) && (param_2 == '\0')) && (*(int *)(DAT_00c71678 + 0x26584) == 0x19)) {
      return;
    }
    if ((iVar4 != 0x11) || (*(int *)(iVar5 + 0x1d98) == 0)) {
      iVar2 = FUN_007cafe0();
      if ((iVar2 != 1) && (iVar2 = FUN_007cafe0(), iVar2 != 2)) {
        lVar6 = FUN_007cafe0();
        iVar2 = (int)((ulonglong)lVar6 >> 0x20);
        if ((int)lVar6 == 3) {
          if (0xffffffff < lVar6) {
            FUN_007599d0((iVar2 * 3 + 1) / 2,iVar5 + 0x33c,0);
            return;
          }
        }
        else {
          if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
            FUN_007cacb0(0xc,iVar2);
            return;
          }
          if (((iVar4 == 0x16) && (param_2 == '\0')) && (0xffffffff < lVar6)) {
            iVar2 = iVar2 * 2;
          }
          iVar1 = *(int *)(iVar5 + 0x1da4);
          iVar4 = *(int *)(iVar5 + 0x1340) + *(int *)(iVar5 + 0x1d88) * 2;
          iVar3 = *(int *)(iVar5 + 0x1344) + iVar2;
          if (iVar3 < iVar4) {
            iVar4 = iVar3;
          }
          if (iVar4 < 0) {
            iVar4 = 0;
          }
          *(int *)(iVar5 + 0x1344) = iVar4;
          if (iVar2 < 1) {
            *(int *)(iVar5 + 0x1da4) = (iVar2 + -1) / 2 + iVar1;
            FUN_007c9ea0();
            FUN_007ca7c0(0);
            FUN_007cabc0();
          }
          else {
            *(uint *)(iVar5 + 0x16c) = *(uint *)(iVar5 + 0x16c) & 0xfffffffb;
            *(undefined4 *)(iVar5 + 0x138c) = 0;
            *(int *)(iVar5 + 0x1da4) = (iVar2 + 1) / 2 + iVar1;
            *(undefined4 *)(iVar5 + 0x168) = *(undefined4 *)(iVar5 + 0x168);
            FUN_007c9ea0();
            FUN_007ca7c0(0);
            FUN_007cabc0();
            if (iVar1 < *(int *)(iVar5 + 0x1da4)) {
              FUN_009a90b0(iVar5);
              return;
            }
          }
        }
      }
      return;
    }
    param_2 = '\0';
    in_ECX = *(int *)(iVar5 + 0x1d98);
  }
  goto LAB_007d2fe0;
}

