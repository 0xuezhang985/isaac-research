/* Static decompiler output; not original source. Address 0x00419e70 */

void FUN_00419e70(void)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint local_1c;
  uint local_14;
  
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  FUN_0041baf0();
  FUN_0041baf0();
  FUN_0041baf0();
  FUN_0041baf0();
  FUN_0041baf0();
  FUN_0041baf0();
  FUN_0041baf0();
  FUN_0041baf0();
  local_14 = 0;
  bVar2 = false;
  local_1c = 0;
  if (*(int *)(in_ECX + 0x4c) != 0) {
    do {
      iVar6 = *(int *)(*(int *)(in_ECX + 0x44) + local_1c * 4);
      *(undefined1 *)(iVar6 + 0x18c) = 0;
      if (*(int *)(iVar6 + 0x188) != 0) {
        iVar5 = *(int *)(iVar6 + 0x28);
        if (iVar5 == 3) {
          if (*(int *)(iVar6 + 0x2c) == 0xef) {
            FUN_0041bb50(iVar6);
          }
LAB_0041a0aa:
          FUN_0041bb50(iVar6);
LAB_0041a0b4:
          *(uint *)(iVar6 + 0x24) = local_14;
          iVar5 = *(int *)(iVar6 + 0x28);
          local_14 = local_14 + 1;
        }
        else {
          if (iVar5 == 9) {
            FUN_0041bb50(iVar6);
            if ((!bVar2) && ((*(uint *)(iVar6 + 0x43c) & 0x1000) != 0)) {
              bVar2 = true;
            }
            if ((*(uint *)(iVar6 + 0x438) & 0x80) == 0) goto LAB_0041a0b4;
            goto LAB_0041a0aa;
          }
          if ((iVar5 == 2) || (iVar5 == 8)) {
            if ((!bVar2) && (iVar5 == 2)) {
              if (((*(uint *)(iVar6 + 0x428) & DAT_00c34c60) != 0 ||
                   (*(uint *)(iVar6 + 0x42c) & DAT_00c34c64) != 0) ||
                 ((*(uint *)(iVar6 + 0x430) & DAT_00c34c68) != 0 ||
                  (*(uint *)(iVar6 + 0x434) & DAT_00c34c6c) != 0)) {
                bVar2 = true;
              }
            }
            goto LAB_0041a0aa;
          }
          if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (iVar5 == 1)) || (iVar5 - 10U < 0x3de)) ||
             (iVar5 == 4)) {
            FUN_0041bb50(iVar6);
            iVar5 = *(int *)(iVar6 + 0x28);
            if (((iVar5 == 0x196) || (iVar5 == 0x394)) ||
               ((iVar5 == 4 &&
                ((*(int *)(iVar6 + 0x2c) == 0x13 || (*(int *)(iVar6 + 0x2c) == 0x14)))))) {
              FUN_0041bb50(iVar6);
              iVar5 = *(int *)(iVar6 + 0x28);
            }
            if ((((((*(uint *)(iVar6 + 0x168) & 0x20000000) != 0) || (iVar5 == 0xf5)) ||
                 (iVar5 == 0x3c3)) ||
                (((*(uint *)(iVar6 + 0x16c) & 0x100000) != 0 || (iVar5 == 0x322)))) ||
               (iVar5 == 0x362)) goto LAB_0041a0aa;
            goto LAB_0041a0b4;
          }
          if ((iVar5 == 5) || (iVar5 == 6)) goto LAB_0041a0aa;
          if (iVar5 == 1) goto LAB_0041a0b4;
        }
        if (iVar5 == 1000) {
          iVar5 = *(int *)(in_ECX + 0x6c);
          if (*(uint *)(in_ECX + 0x68) < iVar5 + 1U) {
            FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
            iVar5 = *(int *)(in_ECX + 0x6c);
          }
          *(int *)(*(int *)(in_ECX + 100) + iVar5 * 4) = iVar6;
          *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + 1;
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c < *(uint *)(in_ECX + 0x4c));
  }
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(in_ECX + 0xc4);
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  uVar3 = FUN_0041ca00(local_14 * local_14,*(undefined4 *)(in_ECX + 0xc4),0);
  uVar1 = *(undefined4 *)(in_ECX + 0xc4);
  FUN_0041c910(uVar3);
  FUN_0041c910(local_14 * local_14);
  FUN_0041cb90(uVar1,0,uVar1,0);
  *(uint *)(in_ECX + 0xd4) = local_14;
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    FUN_0041c070(*(undefined4 *)(in_ECX + 4));
    FUN_0041c070(*(undefined4 *)(in_ECX + 4));
  }
  FUN_0041c070(*(undefined4 *)(in_ECX + 0xc));
  FUN_0041c070(*(undefined4 *)(in_ECX + 8));
  piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
  local_14 = 0;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2 != 0) {
    do {
      iVar6 = piVar8[1];
      if (iVar6 - *piVar8 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar6 = piVar8[1];
      }
      puVar4 = (undefined4 *)*piVar8;
      if (local_14 < (uint)(iVar6 - (int)puVar4 >> 2)) {
        puVar4 = puVar4 + local_14;
      }
      FUN_0041bdf0(*puVar4);
      piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
      local_14 = local_14 + 1;
    } while (local_14 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2));
  }
  FUN_0041c070(*(undefined4 *)(in_ECX + 8));
  FUN_0041c2a0();
  local_14 = 0;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
    do {
      iVar5 = DAT_00c71678;
      iVar6 = *(int *)(DAT_00c71678 + 0x1baac);
      if (iVar6 - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar6 = *(int *)(iVar5 + 0x1baac);
      }
      puVar4 = *(undefined4 **)(iVar5 + 0x1baa8);
      if (local_14 < (uint)(iVar6 - (int)puVar4 >> 2)) {
        puVar4 = puVar4 + local_14;
      }
      FUN_0041bdf0(*puVar4);
      local_14 = local_14 + 1;
    } while (local_14 <
             (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
  }
  local_14 = 0;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
    do {
      iVar5 = DAT_00c71678;
      iVar6 = *(int *)(DAT_00c71678 + 0x1baac);
      if (iVar6 - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar6 = *(int *)(iVar5 + 0x1baac);
      }
      puVar4 = *(undefined4 **)(iVar5 + 0x1baa8);
      if (local_14 < (uint)(iVar6 - (int)puVar4 >> 2)) {
        puVar4 = puVar4 + local_14;
      }
      FUN_0041bdf0(*puVar4);
      local_14 = local_14 + 1;
    } while (local_14 <
             (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
  }
  local_14 = 0;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
    do {
      iVar5 = DAT_00c71678;
      iVar6 = *(int *)(DAT_00c71678 + 0x1baac);
      if (iVar6 - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar6 = *(int *)(iVar5 + 0x1baac);
      }
      puVar4 = *(undefined4 **)(iVar5 + 0x1baa8);
      if (local_14 < (uint)(iVar6 - (int)puVar4 >> 2)) {
        puVar4 = puVar4 + local_14;
      }
      FUN_0041bdf0(*puVar4);
      local_14 = local_14 + 1;
    } while (local_14 <
             (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
  }
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
    local_14 = 0;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2 != 0) {
      do {
        iVar6 = piVar8[1];
        if (iVar6 - *piVar8 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar6 = piVar8[1];
        }
        puVar4 = (undefined4 *)*piVar8;
        if (local_14 < (uint)(iVar6 - (int)puVar4 >> 2)) {
          puVar4 = puVar4 + local_14;
        }
        FUN_0041bdf0(*puVar4);
        piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
        local_14 = local_14 + 1;
      } while (local_14 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2));
    }
  }
  FUN_0041c2a0();
  FUN_0041c070(*(undefined4 *)(in_ECX + 0x18));
  FUN_0041c070(*(undefined4 *)(in_ECX + 8));
  if (bVar2) {
    FUN_0041c070(*(undefined4 *)(in_ECX + 4));
  }
  FUN_0041c070(*(undefined4 *)(in_ECX + 0xc));
  FUN_0041c070(*(undefined4 *)(in_ECX + 8));
  piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
  local_14 = 0;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2 != 0) {
    do {
      iVar6 = piVar8[1];
      piVar7 = (int *)*piVar8;
      if (iVar6 - (int)piVar7 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar6 = piVar8[1];
        piVar7 = (int *)*piVar8;
      }
      if (local_14 < (uint)(iVar6 - (int)piVar7 >> 2)) {
        piVar7 = piVar7 + local_14;
      }
      iVar6 = *piVar7;
      iVar5 = *(int *)(iVar6 + 0x1e68);
      if ((iVar5 != 0) &&
         (((*(int *)(iVar5 + 0x161c) == -1 || (*(int *)(iVar6 + 0x161c) <= *(int *)(iVar5 + 0x161c))
           ) || (iVar5 == iVar6)))) {
        if ((*(byte *)(DAT_00c71678 + 0x264f8) & 1) == 0) {
          if ((((*(float *)(iVar6 + 0x374) == DAT_00c3793c) &&
               (*(float *)(iVar6 + 0x378) == DAT_00c37940)) &&
              (*(float *)(iVar5 + 0x374) == DAT_00c3793c)) &&
             (*(float *)(iVar5 + 0x378) == DAT_00c37940)) {
            FUN_006b2940();
          }
          else {
            FUN_006b25b0();
          }
          if (((*(float *)(iVar5 + 0x374) == DAT_00c3793c) &&
              (*(float *)(iVar5 + 0x378) == DAT_00c37940)) &&
             ((*(float *)(iVar6 + 0x374) == DAT_00c3793c &&
              (*(float *)(iVar6 + 0x378) == DAT_00c37940)))) {
            FUN_006b2940();
          }
          else {
LAB_0041a727:
            FUN_006b25b0();
          }
        }
        else {
          if (((*(float *)(iVar5 + 0x374) == DAT_00c3793c) &&
              (*(float *)(iVar5 + 0x378) == DAT_00c37940)) &&
             ((*(float *)(iVar6 + 0x374) == DAT_00c3793c &&
              (*(float *)(iVar6 + 0x378) == DAT_00c37940)))) {
            FUN_006b2940();
          }
          else {
            FUN_006b25b0();
          }
          if (((*(float *)(iVar6 + 0x374) != DAT_00c3793c) ||
              (*(float *)(iVar6 + 0x378) != DAT_00c37940)) ||
             ((*(float *)(iVar5 + 0x374) != DAT_00c3793c ||
              (*(float *)(iVar5 + 0x378) != DAT_00c37940)))) goto LAB_0041a727;
          FUN_006b2940();
        }
      }
      piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
      local_14 = local_14 + 1;
    } while (local_14 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2));
  }
  uVar9 = 0;
  if (*(int *)(in_ECX + 0x4c) != 0) {
    do {
      iVar6 = *(int *)(*(int *)(*(int *)(in_ECX + 0x44) + uVar9 * 4) + 0x28);
      if (iVar6 != 7) {
        if (iVar6 == 1) {
          FUN_006ab440(0);
        }
        else {
          FUN_006a9c90(0);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(in_ECX + 0x4c));
  }
  return;
}

