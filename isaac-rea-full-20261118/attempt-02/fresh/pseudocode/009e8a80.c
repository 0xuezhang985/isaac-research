/* Static decompiler output; not original source. Address 0x009e8a80 */

void FUN_009e8a80(uint param_1)

{
  undefined2 *puVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  int *in_ECX;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  
  if (param_1 < 0x55555556) {
    iVar3 = (in_ECX[1] - *in_ECX) / 3;
    uVar6 = (in_ECX[2] - *in_ECX) / 3;
    if (0x55555555 - (uVar6 >> 1) < uVar6) {
      uVar4 = 0x55555555;
    }
    else {
      uVar6 = (uVar6 >> 1) + uVar6;
      uVar4 = param_1;
      if ((param_1 <= uVar6) && (uVar4 = uVar6, 0x55555555 < uVar6)) goto LAB_009e8bb9;
    }
    puVar5 = (undefined2 *)FUN_0040cf00();
    puVar8 = (undefined2 *)((int)puVar5 + iVar3 * 3);
    for (iVar7 = param_1 - iVar3; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = 0;
      *(undefined1 *)(puVar8 + 1) = 0;
      puVar8 = (undefined2 *)((int)puVar8 + 3);
    }
    puVar8 = (undefined2 *)*in_ECX;
    puVar9 = (undefined2 *)in_ECX[1];
    puVar10 = puVar5;
    if (puVar8 != puVar9) {
      do {
        *puVar10 = *puVar8;
        puVar1 = puVar8 + 1;
        puVar8 = (undefined2 *)((int)puVar8 + 3);
        *(undefined1 *)(puVar10 + 1) = *(undefined1 *)puVar1;
        puVar10 = (undefined2 *)((int)puVar10 + 3);
      } while (puVar8 != puVar9);
      puVar8 = (undefined2 *)*in_ECX;
    }
    if (puVar8 != (undefined2 *)0x0) {
      uVar6 = ((in_ECX[2] - (int)puVar8) / 3) * 3;
      puVar9 = puVar8;
      if (0xfff < uVar6) {
        puVar9 = *(undefined2 **)(puVar8 + -2);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (uint)((int)puVar8 + (-4 - (int)puVar9))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar9,uVar6);
    }
    *in_ECX = (int)puVar5;
    in_ECX[1] = (int)puVar5 + param_1 * 3;
    in_ECX[2] = uVar4 * 3 + (int)puVar5;
    return;
  }
  FUN_00415bc0();
LAB_009e8bb9:
  FUN_0040cee0();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

