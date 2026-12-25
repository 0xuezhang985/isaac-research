/* Static decompiler output; not original source. Address 0x009a8620 */

void FUN_009a8620(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 8;
  piVar5 = in_ECX;
  do {
    if (*piVar5 != 0) {
      FUN_00841cf0();
      *piVar5 = 0;
      *(undefined2 *)(piVar5 + 0x1ab) = 0x101;
    }
    iVar3 = DAT_00c71678;
    piVar5 = piVar5 + 0x1b7;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
    *(undefined4 *)(DAT_00c71678 + 0x1bab4) = 0xffffffff;
    uVar4 = 0;
    *(undefined4 *)(iVar3 + 0x1bac8) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x1babc) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x1bac0) = 0;
    *(undefined4 *)(iVar3 + 0x1bab8) = 0;
    *(undefined4 *)(iVar3 + 0x1bad0) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x1bad4) = 0;
    *(undefined4 *)(iVar3 + 0x1bacc) = 0;
    *(undefined4 *)(iVar3 + 0x1badc) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x1bae4) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x1bae8) = 0;
    *(undefined4 *)(iVar3 + 0x1bae0) = 0;
    *(undefined4 *)(iVar3 + 0x1baf0) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x1baf8) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x1bafc) = 0;
    *(undefined4 *)(iVar3 + 0x1baf4) = 0;
    iVar6 = *(int *)(iVar3 + 0x1baa8);
    if (*(int *)(iVar3 + 0x1baac) - iVar6 >> 2 != 0) {
      do {
        iVar1 = *(int *)(iVar6 + uVar4 * 4);
        iVar2 = *(int *)(iVar1 + 0x1e68);
        if (((((iVar2 == 0) || (*(int *)(iVar2 + 0x161c) == -1)) ||
             (*(int *)(iVar1 + 0x161c) <= *(int *)(iVar2 + 0x161c))) || (iVar2 == iVar1)) &&
           ((*(int *)(iVar1 + 0x3bc) == 0 && (*(char *)(iVar1 + 0x172) != '\0')))) {
          FUN_009baaa0(*(undefined4 *)(iVar1 + 0x1618));
          iVar6 = *(int *)(iVar3 + 0x1baa8);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(iVar3 + 0x1baac) - iVar6 >> 2));
    }
  }
  uVar4 = 0;
  piVar5 = (int *)(DAT_00c71678 + 0x1baa8);
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar5 >> 2 != 0) {
    do {
      iVar6 = piVar5[1];
      if (iVar6 - *piVar5 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar6 = piVar5[1];
      }
      piVar5 = (int *)*piVar5;
      if (uVar4 < (uint)(iVar6 - (int)piVar5 >> 2)) {
        piVar5 = piVar5 + uVar4;
      }
      iVar6 = *piVar5;
      iVar3 = *(int *)(iVar6 + 0x1e68);
      if ((((iVar3 == 0) || (*(int *)(iVar3 + 0x161c) == -1)) ||
          ((*(int *)(iVar6 + 0x161c) <= *(int *)(iVar3 + 0x161c) || (iVar3 == iVar6)))) &&
         ((*(int *)(iVar6 + 0x3bc) == 0 && (*(char *)(iVar6 + 0x172) != '\0')))) {
        iVar3 = FUN_009baaa0(*(undefined4 *)(iVar6 + 0x1618));
        if (iVar3 < 0) {
          FUN_00a112c0(8,
                       "HUD::AssignPlayerHUDs() could not determine player HUD slot for player entity %d (ControlerIndex = %d) \n"
                       ,uVar4,*(undefined4 *)(iVar6 + 0x1618));
        }
        else {
          FUN_00a112c0(1,"Assinging player entity %d (ControlerIndex = %d) to HUD slot %d \n",uVar4,
                       *(undefined4 *)(iVar6 + 0x1618),iVar3);
          piVar5 = in_ECX + iVar3 * 0x1b7;
          if (iVar6 != *piVar5) {
            FUN_00841cf0();
            *piVar5 = iVar6;
            *(undefined2 *)(piVar5 + 0x1ab) = 0x101;
          }
          iVar1 = *(int *)(iVar6 + 0x1e68);
          if ((((iVar1 != 0) && (*(char *)(iVar1 + 0x172) != '\0')) &&
              (iVar2 = *(int *)(iVar1 + 0x13c0), iVar2 != 0x28)) &&
             ((((iVar2 != 0x1d && (iVar2 != 0x26)) ||
               ((iVar2 = *(int *)(iVar1 + 0x1e68), iVar2 == 0 ||
                ((*(int *)(iVar2 + 0x161c) == -1 ||
                 (*(int *)(iVar1 + 0x161c) <= *(int *)(iVar2 + 0x161c))))))) || (iVar2 == iVar1))))
          {
            FUN_00a112c0(1,
                         "Assinging player entity %d\'s twin (ControlerIndex = %d) to HUD slot %d \n"
                         ,uVar4,*(undefined4 *)(iVar6 + 0x1618),iVar3 + 4);
            iVar6 = *(int *)(iVar6 + 0x1e68);
            piVar5 = in_ECX + (iVar3 + 4) * 0x1b7;
            if (iVar6 != *piVar5) {
              FUN_00841cf0();
              *piVar5 = iVar6;
              *(undefined2 *)(piVar5 + 0x1ab) = 0x101;
            }
          }
        }
      }
      uVar4 = uVar4 + 1;
      piVar5 = (int *)(DAT_00c71678 + 0x1baa8);
    } while (uVar4 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar5 >> 2));
  }
  return;
}

