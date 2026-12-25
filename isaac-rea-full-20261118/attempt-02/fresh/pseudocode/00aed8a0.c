/* Static decompiler output; not original source. Address 0x00aed8a0 */

void FUN_00aed8a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  char cVar8;
  undefined4 *puVar9;
  
  uVar6 = param_2[2];
  if (uVar6 < 0x201) {
    puVar7 = &DAT_00c6a040;
    if ((undefined *)*param_2 != (undefined *)0x0) {
      puVar7 = (undefined *)*param_2;
    }
    uVar4 = uVar6 + 3 >> 2;
    if (*(undefined **)(param_1 + 4 + uVar4 * 4) != puVar7) {
      if (uVar4 < 2) {
        uVar5 = 0;
      }
      else {
        bVar2 = FUN_00aed620(uVar6);
        do {
          puVar9 = param_2 + -3;
          uVar6 = param_2[-1] + 3 >> 2;
          if (uVar6 < 2) {
            bVar3 = 1;
          }
          else if (uVar6 < 5) {
            bVar3 = (char)uVar6 + 1U & 0xfe;
          }
          else if (uVar6 < 0x4001) {
            uVar5 = uVar6;
            if (uVar6 < 0x11) {
              uVar5 = uVar6 + 3 & 0xfffffffc;
            }
            uVar5 = uVar5 - 1;
            if (uVar5 == 0) {
              cVar8 = ' ';
            }
            else {
              iVar1 = 0x1f;
              if (uVar5 != 0) {
                for (; uVar5 >> iVar1 == 0; iVar1 = iVar1 + -1) {
                }
              }
              cVar8 = '\x1f' - ('\x1f' - (char)iVar1);
            }
            bVar3 = ((byte)(uVar5 >> (cVar8 - 2U & 0x1f)) & 3) + cVar8 * '\x04' + -3;
          }
          else {
            bVar3 = 0x49;
          }
        } while ((bVar2 == bVar3) && (param_2 = puVar9, (undefined4 *)(param_1 + 0x208) < puVar9));
        uVar5 = uVar6 + 1;
        if (uVar4 < uVar6 + 1) {
          uVar5 = uVar4;
        }
      }
      puVar9 = (undefined4 *)(param_1 + 4 + uVar5 * 4);
      for (uVar6 = (uVar4 - uVar5) * 4 + 4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = puVar7;
        puVar9 = puVar9 + 1;
      }
    }
  }
  return;
}

