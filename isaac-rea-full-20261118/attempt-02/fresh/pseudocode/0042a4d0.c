/* Static decompiler output; not original source. Address 0x0042a4d0 */

undefined4 FUN_0042a4d0(void)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iStack_24;
  code *pcStack_20;
  int *local_1c;
  undefined4 uStack_18;
  undefined8 uStack_14;
  
  in_ECX[2] = 0xa8c;
  local_1c = in_ECX;
  FUN_00734cc0();
  uVar3 = 0;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
    do {
      iVar2 = DAT_00c71678;
      iVar5 = *(int *)(DAT_00c71678 + 0x1baac);
      if (iVar5 - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar5 = *(int *)(iVar2 + 0x1baac);
      }
      piVar4 = *(int **)(iVar2 + 0x1baa8);
      if (uVar3 < (uint)(iVar5 - (int)piVar4 >> 2)) {
        piVar4 = piVar4 + uVar3;
      }
      iVar5 = 4;
      piVar4 = (int *)(*piVar4 + 0x13e0);
      do {
        if ((int *)*piVar4 != (int *)0x0) {
          (**(code **)(*(int *)*piVar4 + 0x14))();
        }
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2
                           ));
  }
  FUN_009b9150();
  piVar4 = local_1c;
  uVar3 = 0;
  pcStack_20 = DAT_00c7169c;
  iVar5 = *(int *)(DAT_00c7169c + 0x4b27c) - *(int *)(DAT_00c7169c + 0x4b278) >> 0x1f;
  if ((*(int *)(DAT_00c7169c + 0x4b27c) - *(int *)(DAT_00c7169c + 0x4b278)) / 0x14 + iVar5 != iVar5)
  {
    do {
      pcStack_20 = (code *)(**(code **)(*piVar4 + 0x7c))
                                     (*(undefined4 *)
                                       (*(int *)(pcStack_20 + 0x4b278) + 0xc + uVar3 * 0x14));
      iVar2 = DAT_00c71678;
      iVar5 = *(int *)(*(int *)(iStack_24 + 0x4b278) + 4 + uVar3 * 0x14);
      if (iVar5 == 0) {
        uStack_14 = 0;
        uStack_14._4_4_ = 0;
        uStack_14._0_4_ = (int *)0x0;
        uStack_18 = uStack_14._4_4_;
        local_1c = (int *)uStack_14;
      }
      else {
        uStack_18 = *(undefined4 *)(iVar5 + 0xc);
        local_1c = *(int **)(iVar5 + 8);
      }
      if (uVar3 == 0) {
        if (*(int *)(DAT_00c71678 + 0x1bb88) == 0) {
          FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
        }
        FUN_009b8f40(pcStack_20,*(undefined4 *)(iVar2 + 0x1bbd4));
        iVar5 = DAT_00c71678;
        pcStack_20 = *(code **)(*piVar4 + 0x78);
        if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        }
        (*pcStack_20)(**(undefined4 **)(iVar5 + 0x1baa8),&local_1c);
      }
      else {
        pcVar1 = *(code **)(*piVar4 + 0x78);
        uVar6 = FUN_009b9cd0(pcStack_20);
        (*pcVar1)(uVar6,&local_1c);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int *)(pcStack_20 + 0x4b27c) - *(int *)(pcStack_20 + 0x4b278)) / 0x14
                           ));
  }
  iVar5 = DAT_00c71678;
  *(undefined4 *)(DAT_00c71678 + 0x1bab4) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x1bac8) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x1babc) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x1bac0) = 0;
  *(undefined4 *)(iVar5 + 0x1bab8) = 0;
  *(undefined4 *)(iVar5 + 0x1bad0) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x1bad4) = 0;
  *(undefined4 *)(iVar5 + 0x1bacc) = 0;
  *(undefined4 *)(iVar5 + 0x1badc) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x1bae4) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x1bae8) = 0;
  *(undefined4 *)(iVar5 + 0x1bae0) = 0;
  *(undefined4 *)(iVar5 + 0x1baf0) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x1baf8) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x1bafc) = 0;
  *(undefined4 *)(iVar5 + 0x1baf4) = 0;
  FUN_009a8620();
  FUN_00943830();
  iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11f8);
  if ((*(int *)(DAT_00c7169c + 0x2a380) == 1) || (*(int *)(DAT_00c7169c + 0x2a380) != 2)) {
    FUN_009439d0(0);
    *(undefined1 *)(iVar5 + 0x8c) = 0;
  }
  else {
    FUN_009446e0();
  }
  uVar6 = 1;
  FUN_009a8970(1,1);
  uVar7 = 0x42a832;
  FUN_0084bfd0();
  FUN_009a8a40(uVar6,uVar7);
  iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
  if (((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 0x10), iVar5 == 0)) ||
     (((iVar5 = *(int *)(iVar5 + 0x48), iVar5 != 8 &&
       (((iVar5 != 0xb && (iVar5 != 0xc)) && (iVar5 != 9)))) && (iVar5 != 10)))) {
    uVar3 = FUN_006eef60();
    uVar3 = uVar3 % 5 + 8;
  }
  else {
    uVar3 = FUN_006eef60();
    uVar3 = uVar3 % 6 + 5;
  }
  piVar4[10] = uVar3 * 0x1e;
  return CONCAT31((int3)(uVar3 / 9),1);
}

