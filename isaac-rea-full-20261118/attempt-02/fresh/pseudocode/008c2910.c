/* Static decompiler output; not original source. Address 0x008c2910 */

void FUN_008c2910(int param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *in_ECX;
  uint uVar11;
  undefined4 *puVar12;
  
  uVar3 = ((int)param_2 - param_1) / 0x18;
  iVar8 = *in_ECX;
  uVar9 = (in_ECX[1] - iVar8) / 0x18;
  if (uVar9 < uVar3) {
    uVar4 = (in_ECX[2] - iVar8) / 0x18;
    if (uVar4 < uVar3) {
      if (0xaaaaaaa < uVar3) {
        FUN_00415bc0();
LAB_008c2a5e:
        FUN_0040cee0();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (0xaaaaaaa - (uVar4 >> 1) < uVar4) {
        uVar11 = 0xaaaaaaa;
      }
      else {
        uVar11 = (uVar4 >> 1) + uVar4;
        if (uVar11 < uVar3) {
          uVar11 = uVar3;
        }
      }
      if (iVar8 != 0) {
        deallocate(iVar8,uVar4);
        *in_ECX = 0;
        in_ECX[1] = 0;
        in_ECX[2] = 0;
      }
      if (0xaaaaaaa < uVar11) goto LAB_008c2a5e;
      iVar8 = FUN_0040cf00();
      uVar9 = 0;
      *in_ECX = iVar8;
      in_ECX[1] = iVar8;
      in_ECX[2] = uVar11 * 0x18 + iVar8;
    }
    puVar12 = (undefined4 *)(param_1 + uVar9 * 0x18);
    FUN_008c5b30(iVar8);
    puVar10 = (undefined4 *)in_ECX[1];
    if (puVar12 != param_2) {
      do {
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar7 = puVar12[3];
        *puVar10 = *puVar12;
        puVar10[1] = uVar5;
        puVar10[2] = uVar6;
        puVar10[3] = uVar7;
        puVar1 = (undefined8 *)(puVar12 + 4);
        puVar12 = puVar12 + 6;
        *(undefined8 *)(puVar10 + 4) = *puVar1;
        puVar10 = puVar10 + 6;
      } while (puVar12 != param_2);
      in_ECX[1] = (int)puVar10;
      return;
    }
  }
  else {
    FUN_008c5b30(iVar8);
    puVar10 = (undefined4 *)(iVar8 + uVar3 * 0x18);
  }
  in_ECX[1] = (int)puVar10;
  return;
}

