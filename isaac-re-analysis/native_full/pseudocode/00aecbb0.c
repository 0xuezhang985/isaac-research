/* Static decompiler output; not original source. Address 0x00aecbb0 */

int FUN_00aecbb0(uint param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  uVar3 = param_1;
  if (1 < param_1) {
    uVar5 = param_1 - 1;
    if (uVar5 == 0) {
      uVar7 = 0x20;
    }
    else {
      iVar4 = 0x1f;
      if (uVar5 != 0) {
        for (; uVar5 >> iVar4 == 0; iVar4 = iVar4 + -1) {
        }
      }
      uVar7 = 0x1f - (0x1f - iVar4);
      if (uVar7 < 3) goto LAB_00aecbe7;
    }
    uVar3 = (uVar5 >> ((char)uVar7 - 2U & 0x1f) & 3 | uVar7 * 4) - 4;
  }
LAB_00aecbe7:
  puVar6 = (uint *)(param_3 + uVar3 * 0xc);
  uVar3 = 1;
  if (param_1 != 0) {
    uVar3 = param_1;
  }
  if ((uint *)(param_3 + 0x1a4) < puVar6) {
    return 0;
  }
  do {
    for (puVar1 = (uint *)*puVar6; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[10]) {
      if (uVar3 <= *puVar1) {
        puVar8 = (undefined4 *)((int)puVar1 - 1U & 0xffc00000);
        cVar2 = FUN_00ae5ba0(*puVar8,param_2);
        if (cVar2 != '\0') {
          if (puVar1[0xb] != 0) {
            *(uint *)(puVar1[0xb] + 0x28) = puVar1[10];
          }
          if (puVar1 == (uint *)*puVar6) {
            *puVar6 = puVar1[10];
          }
          if (puVar1[10] != 0) {
            *(uint *)(puVar1[10] + 0x2c) = puVar1[0xb];
          }
          if (puVar1 == (uint *)puVar6[1]) {
            puVar6[1] = puVar1[0xb];
          }
          uVar5 = *puVar1;
          puVar1[0xb] = 0;
          puVar1[10] = 0;
          puVar1[6] = 1;
          if (uVar3 < uVar5) {
            iVar4 = (int)puVar1 - (int)puVar8;
            FUN_00aec650(puVar8,(iVar4 + -0x6c) / 0x30 + uVar3,uVar5 - uVar3,param_3);
            *puVar1 = uVar3;
            uVar5 = uVar3;
          }
          else {
            iVar4 = (int)puVar1 - (int)puVar8;
          }
          iVar4 = FUN_00aec4f0(puVar8,(iVar4 + -0x6c) / 0x30,uVar5,param_3);
          if (iVar4 == 0) {
            FUN_00aec850(puVar1,param_3);
            return 0;
          }
          return iVar4;
        }
      }
    }
    puVar6 = puVar6 + 3;
    if ((uint *)(param_3 + 0x1a4) < puVar6) {
      return 0;
    }
  } while( true );
}

