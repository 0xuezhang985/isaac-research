/* Static decompiler output; not original source. Address 0x0084c170 */

void FUN_0084c170(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  
  if (*(char *)(DAT_00c7169c + 0x2a37c) != '\0') {
    iVar1 = FUN_009be080(0x1f2,DAT_00c71678 + 0x1baa8,1);
    iVar5 = DAT_00c71678;
    piVar6 = (int *)(DAT_00c71678 + 0x1baa8);
    *(bool *)(in_ECX + 0x2ac) = iVar1 != 0;
    uVar7 = 0;
    if (*(int *)(iVar5 + 0x1baac) - *piVar6 >> 2 != 0) {
      do {
        iVar5 = piVar6[1];
        if (iVar5 - *piVar6 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar5 = piVar6[1];
        }
        puVar2 = (undefined4 *)*piVar6;
        uVar4 = iVar5 - (int)puVar2 >> 2;
        if (uVar7 < uVar4) {
          puVar2 = puVar2 + uVar7;
        }
        uVar8 = 0xfffffeff;
        uVar3 = FUN_0084bf30(*puVar2);
        FUN_0084ca00(uVar3,uVar8,uVar4);
        uVar7 = uVar7 + 1;
        piVar6 = (int *)(DAT_00c71678 + 0x1baa8);
      } while (uVar7 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar6 >> 2));
    }
    piVar6 = (int *)(in_ECX + 0x13c);
    iVar5 = 2;
    do {
      if (0 < piVar6[-5]) {
        piVar6[-5] = piVar6[-5] + -1;
      }
      if (0 < *piVar6) {
        *piVar6 = *piVar6 + -1;
      }
      if (0 < piVar6[5]) {
        piVar6[5] = piVar6[5] + -1;
      }
      if (0 < piVar6[10]) {
        piVar6[10] = piVar6[10] + -1;
      }
      if (0 < piVar6[0xf]) {
        piVar6[0xf] = piVar6[0xf] + -1;
      }
      if (0 < piVar6[0x14]) {
        piVar6[0x14] = piVar6[0x14] + -1;
      }
      if (0 < piVar6[0x19]) {
        piVar6[0x19] = piVar6[0x19] + -1;
      }
      if (0 < piVar6[0x1e]) {
        piVar6[0x1e] = piVar6[0x1e] + -1;
      }
      if (0 < piVar6[0x23]) {
        piVar6[0x23] = piVar6[0x23] + -1;
      }
      if (0 < piVar6[0x28]) {
        piVar6[0x28] = piVar6[0x28] + -1;
      }
      piVar6 = piVar6 + 0x33;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

