/* Static decompiler output; not original source. Address 0x0090e2a0 */

void FUN_0090e2a0(int param_1,int param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 local_18;
  
  FUN_00923450();
  FUN_007384d0();
  FUN_009b9150();
  iVar6 = DAT_00c7169c;
  cVar1 = *(char *)(DAT_00c7169c + 0x15);
  FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",&DAT_00b64ff0);
  *(undefined1 *)(iVar6 + 0x15) = 1;
  FUN_006f8140(param_1,1);
  iVar6 = DAT_00c7169c;
  pcVar2 = "True";
  if (cVar1 == '\0') {
    pcVar2 = "False";
  }
  FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",pcVar2);
  iVar9 = DAT_00c71678;
  piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
  *(char *)(iVar6 + 0x15) = cVar1;
  uVar8 = 0;
  if (*(int *)(iVar9 + 0x1baac) - *piVar10 >> 2 != 0) {
    do {
      iVar6 = piVar10[1];
      if (iVar6 - *piVar10 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar6 = piVar10[1];
      }
      iVar9 = DAT_00c71678;
      piVar10 = (int *)*piVar10;
      uVar7 = iVar6 - (int)piVar10 >> 2;
      if (uVar8 < uVar7) {
        piVar10 = piVar10 + uVar8;
      }
      iVar6 = *piVar10;
      piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
      puVar3 = (undefined4 *)FUN_009bc690(local_30,iVar6,&DAT_00c7b640,uVar7);
      uVar8 = uVar8 + 1;
      *(undefined4 *)(iVar6 + 0x33c) = *puVar3;
      *(undefined4 *)(iVar6 + 0x340) = puVar3[1];
      *(undefined1 *)(iVar6 + 0x410) = 0;
    } while (uVar8 < (uint)(*(int *)(iVar9 + 0x1baac) - *piVar10 >> 2));
  }
  if (param_2 != 0) {
    FUN_006f6500(param_2,param_3);
  }
  iVar6 = DAT_00c7169c;
  uVar8 = FUN_009b9480();
  if (uVar8 != (*(int *)(iVar6 + 0x4b27c) - *(int *)(iVar6 + 0x4b278)) / 0x14) {
    FUN_00a112c0(0x10,"Num Players in match != Num Remote players! \n");
  }
  uVar7 = 0;
  if (uVar8 != 0) {
    iVar9 = 0;
    do {
      iVar4 = *(int *)(iVar9 + 4 + *(int *)(iVar6 + 0x4b278));
      if (iVar4 == 0) {
        local_18 = 0;
        local_18._4_4_ = 0;
        local_18._0_4_ = 0;
        uVar11 = local_18._4_4_;
        uVar12 = (undefined4)local_18;
      }
      else {
        uVar11 = *(undefined4 *)(iVar4 + 0xc);
        uVar12 = *(undefined4 *)(iVar4 + 8);
      }
      local_20 = CONCAT44(uVar11,uVar12);
      iVar4 = FUN_0090abf0(&local_20);
      iVar5 = FUN_009b9310(uVar7);
      if (((iVar4 != 0) && (iVar5 != 0)) &&
         (FUN_007a6450(*(undefined4 *)(iVar4 + 0xc),0), *(int *)(iVar5 + 0x1e68) != 0)) {
        FUN_007a6450(*(undefined4 *)(iVar4 + 0xc),0);
      }
      uVar7 = uVar7 + 1;
      iVar9 = iVar9 + 0x14;
    } while (uVar7 < uVar8);
  }
  FUN_009a8620();
  uVar8 = 0;
  piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar10 >> 2 != 0) {
    do {
      iVar9 = piVar10[1];
      if (iVar9 - *piVar10 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar9 = piVar10[1];
      }
      piVar10 = (int *)*piVar10;
      if (uVar8 < (uint)(iVar9 - (int)piVar10 >> 2)) {
        piVar10 = piVar10 + uVar8;
      }
      FUN_009baaa0(*(undefined4 *)(*piVar10 + 0x1618));
      uVar8 = uVar8 + 1;
      piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
    } while (uVar8 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar10 >> 2));
  }
  iVar9 = DAT_00c71678;
  FUN_00a112c0(1,"Clearing player color assignments \n");
  puVar3 = (undefined4 *)(iVar9 + 0x1bb08);
  iVar9 = 0;
  do {
    FUN_00a112c0(1,"Clearing player color assignment for color %d \n",iVar9);
    iVar9 = iVar9 + 1;
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  } while (iVar9 < 4);
  param_3 = 0;
  iVar9 = *(int *)(iVar6 + 0x4b278);
  iVar5 = *(int *)(iVar6 + 0x4b27c) - iVar9;
  iVar4 = iVar5 >> 0x1f;
  if (iVar5 / 0x14 + iVar4 != iVar4) {
    param_1 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0x10 + iVar9);
      local_18 = CONCAT44(iVar4,(undefined4)local_18);
      if (iVar4 != 5) {
        iVar9 = *(int *)(param_1 + 4 + iVar9);
        if (iVar9 == 0) {
          local_20 = 0;
          local_20._4_4_ = 0;
          local_20._0_4_ = 0;
          local_24 = local_20._4_4_;
          local_28 = (undefined4)local_20;
        }
        else {
          local_24 = *(undefined4 *)(iVar9 + 0xc);
          local_28 = *(undefined4 *)(iVar9 + 8);
        }
        iVar4 = FUN_0090abf0(&local_28);
        iVar9 = DAT_00c71678;
        if ((iVar4 != 0) &&
           (iVar4 = *(int *)(iVar4 + 0xc), *(char *)(DAT_00c71678 + 0x1bb04) != '\0')) {
          iVar5 = 0;
          piVar10 = (int *)(DAT_00c71678 + 0x1bb08);
          do {
            if (*piVar10 == iVar4) {
              if (iVar5 == local_18._4_4_) goto LAB_0090e650;
              if (iVar5 != 5) {
                FUN_00a112c0(1,"Clearing player color assignment for color %d \n",iVar5);
                *(undefined4 *)(iVar9 + 0x1bb08 + iVar5 * 4) = 0xffffffff;
              }
              break;
            }
            iVar5 = iVar5 + 1;
            piVar10 = piVar10 + 1;
          } while (iVar5 < 4);
          *(int *)(iVar9 + 0x1bb08 + local_18._4_4_ * 4) = iVar4;
        }
      }
LAB_0090e650:
      param_3 = param_3 + 1;
      param_1 = param_1 + 0x14;
      iVar9 = *(int *)(iVar6 + 0x4b278);
    } while (param_3 < (uint)((*(int *)(iVar6 + 0x4b27c) - iVar9) / 0x14));
  }
  uVar11 = 1;
  FUN_009a8970(1,1);
  uVar12 = 0x90e6ab;
  FUN_0084bfd0();
  FUN_009a8a40(uVar11,uVar12);
  return;
}

