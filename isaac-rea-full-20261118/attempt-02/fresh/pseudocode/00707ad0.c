/* Static decompiler output; not original source. Address 0x00707ad0 */

void FUN_00707ad0(void)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint local_24;
  
  piVar2 = DAT_00c71678;
  FUN_006f4520();
  uVar8 = 0;
  while( true ) {
    uVar4 = -(uint)(uVar8 != 0) & uVar8;
    uVar7 = 0xd;
    if (uVar4 < 0xd) {
      uVar7 = uVar4;
    }
    uVar4 = piVar2[uVar7 + 0x6ee7];
    if (uVar4 == 0) break;
    uVar8 = uVar8 + 1;
    uVar4 = uVar4 >> 5 ^ uVar4;
    uVar4 = uVar4 << 0xf ^ uVar4;
    piVar2[uVar7 + 0x6ee7] = uVar4 >> 0x11 ^ uVar4;
    if (0xd < uVar8) {
      iVar9 = *piVar2;
      if ((0 < iVar9) && ((6 < iVar9 || ((DAT_00c71678[0x9953] & 0x10000U) == 0)))) {
        if ((piVar2[1] == 4) || (piVar2[1] == 5)) {
          iVar9 = iVar9 + 1;
        }
        if (iVar9 < 8) {
          FUN_00708050(iVar9);
        }
      }
      iVar9 = DAT_00c7169c;
      piVar6 = DAT_00c71678;
      *piVar2 = 0;
      piVar2[1] = 0;
      *(undefined1 *)(iVar9 + 0x21c10) = 0;
      if ((piVar6[0x9a72] == 2) || (piVar6[0x9a72] == 3)) {
        uVar5 = 0xfffffffd;
      }
      else {
        uVar5 = 0;
      }
      *(undefined4 *)(iVar9 + 0x21994) = uVar5;
      if ((((piVar6[0x9a72] == 2) || (piVar6[0x9a72] == 3)) || (6 < *piVar2)) ||
         ((piVar2[1] != 4 && (piVar2[1] != 5)))) {
        piVar6[0x9940] = 36000;
      }
      else {
        piVar6[0x9940] = 45000;
      }
      FUN_007467c0();
      FUN_00744940(1);
      piVar6 = DAT_00c71678;
      if (piVar2[0x6e0f] != 0) {
        iVar9 = piVar2[0x6e16];
        if (((iVar9 == 3) || (iVar9 == 0xc)) || ((iVar9 == 0xd || (iVar9 == 0xb)))) {
          FUN_006fd7c0(piVar2[0x60b4],0xffffffff,3,DAT_00c71678[0x6edd],0xffffffff);
        }
        else {
          piVar2[0x6e10] = 0;
          piVar2[0x6e12] = 0;
          piVar2[0x6e0f] = 0;
          piVar2[0x6e13] = 0;
          piVar2[0x6e16] = 0;
          piVar2[0x6e17] = 0;
          piVar2[0x6e18] = 0;
          piVar6[0x6edd] = 0;
        }
      }
      iVar9 = piVar2[0x6eab];
      piVar6 = (int *)piVar2[0x6eaa];
      local_24 = 0;
      if (iVar9 - (int)piVar6 >> 2 != 0) {
        do {
          if (iVar9 - (int)piVar6 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            iVar9 = piVar2[0x6eab];
            piVar6 = (int *)piVar2[0x6eaa];
          }
          if (local_24 < (uint)(iVar9 - (int)piVar6 >> 2)) {
            piVar6 = piVar6 + local_24;
          }
          iVar9 = *piVar6;
          cVar3 = FUN_007bf490();
          if (cVar3 != '\0') {
            FUN_00407f10();
          }
          *(undefined4 *)(iVar9 + 0x17c4) = 0;
          *(undefined4 *)(iVar9 + 0x17c8) = 0;
          *(undefined1 *)(iVar9 + 0x17cc) = 0;
          *(undefined4 *)(iVar9 + 0x17d0) = 0;
          iVar9 = piVar2[0x6eab];
          piVar6 = (int *)piVar2[0x6eaa];
          local_24 = local_24 + 1;
        } while (local_24 < (uint)(iVar9 - (int)piVar6 >> 2));
      }
      piVar2[0x9963] = 0;
      piVar2[0x9964] = 0;
      piVar2[0x9965] = 0;
      piVar2[0x9966] = 0x3f800000;
      piVar2[0x9967] = 0;
      if ((char)piVar2[0x9a7a] == '\0') {
        iVar9 = 0x3f800000;
      }
      else {
        iVar9 = 0x3727c5ac;
      }
      piVar2[0x9966] = iVar9;
      piVar2[0x996e] = 0x3d23d70a;
      *(undefined1 *)(piVar2 + 0x9968) = 1;
      if (piVar6 != (int *)piVar2[0x6eab]) {
        do {
          iVar9 = *piVar6;
          piVar6 = piVar6 + 1;
          *(undefined1 *)(iVar9 + 0x410) = 0;
        } while (piVar6 != (int *)piVar2[0x6eab]);
      }
      return;
    }
  }
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

