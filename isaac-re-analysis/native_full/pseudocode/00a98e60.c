/* Static decompiler output; not original source. Address 0x00a98e60 */

void FUN_00a98e60(undefined4 param_1,byte param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint *in_ECX;
  undefined1 *puVar5;
  int in_EDX;
  undefined1 *puVar6;
  undefined1 uVar7;
  int iVar8;
  
  uVar2 = *in_ECX;
  uVar7 = (undefined1)param_1;
  uVar4 = (undefined1)((uint)param_1 >> 8);
  if ((char)in_ECX[2] == '\0') {
    if (*(char *)((int)in_ECX + 9) == '\b') {
      puVar5 = (undefined1 *)(uVar2 + in_EDX);
      puVar6 = puVar5 + uVar2;
      uVar3 = uVar2;
      if ((param_2 & 0x80) == 0) {
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          puVar1 = puVar5 + -1;
          puVar5 = puVar5 + -1;
          puVar6[-1] = *puVar1;
          puVar6 = puVar6 + -2;
          *puVar6 = uVar7;
        }
      }
      else if (1 < uVar2) {
        iVar8 = uVar2 - 1;
        do {
          puVar6[-1] = uVar7;
          puVar5 = puVar5 + -1;
          puVar6 = puVar6 + -2;
          *puVar6 = *puVar5;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        *(undefined2 *)((int)in_ECX + 10) = 0x1002;
        in_ECX[1] = uVar2 * 2;
        return;
      }
      *(undefined2 *)((int)in_ECX + 10) = 0x1002;
      in_ECX[1] = uVar2 * 2;
      return;
    }
    if (*(char *)((int)in_ECX + 9) == '\x10') {
      puVar5 = (undefined1 *)(uVar2 + in_EDX);
      puVar6 = puVar5 + uVar2;
      uVar3 = uVar2;
      if ((param_2 & 0x80) == 0) {
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          puVar1 = puVar5 + -1;
          puVar5 = puVar5 + -2;
          puVar6[-1] = *puVar1;
          puVar6[-2] = *puVar5;
          puVar6[-3] = uVar4;
          puVar6[-4] = uVar7;
          puVar6 = puVar6 + -4;
        }
        *(undefined2 *)((int)in_ECX + 10) = 0x1002;
        in_ECX[1] = uVar2 * 2;
        return;
      }
      if (1 < uVar2) {
        iVar8 = uVar2 - 1;
        do {
          puVar6[-1] = uVar4;
          puVar6[-2] = uVar7;
          puVar6[-3] = puVar5[-1];
          puVar6[-4] = puVar5[-2];
          iVar8 = iVar8 + -1;
          puVar5 = puVar5 + -2;
          puVar6 = puVar6 + -4;
        } while (iVar8 != 0);
      }
      *(undefined2 *)((int)in_ECX + 10) = 0x2002;
      in_ECX[1] = uVar2 * 2;
      return;
    }
  }
  else if ((char)in_ECX[2] == '\x02') {
    if (*(char *)((int)in_ECX + 9) == '\b') {
      puVar5 = (undefined1 *)(in_EDX + uVar2 * 3);
      puVar6 = puVar5 + uVar2;
      uVar3 = uVar2;
      if ((param_2 & 0x80) == 0) {
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          puVar6[-1] = puVar5[-1];
          puVar6[-2] = puVar5[-2];
          puVar6[-3] = puVar5[-3];
          puVar6[-4] = uVar7;
          puVar5 = puVar5 + -3;
          puVar6 = puVar6 + -4;
        }
      }
      else if (1 < uVar2) {
        iVar8 = uVar2 - 1;
        do {
          puVar6[-1] = uVar7;
          puVar6[-2] = puVar5[-1];
          puVar6[-3] = puVar5[-2];
          puVar6[-4] = puVar5[-3];
          iVar8 = iVar8 + -1;
          puVar5 = puVar5 + -3;
          puVar6 = puVar6 + -4;
        } while (iVar8 != 0);
        *(undefined2 *)((int)in_ECX + 10) = 0x2004;
        in_ECX[1] = uVar2 * 4;
        return;
      }
      *(undefined2 *)((int)in_ECX + 10) = 0x2004;
      in_ECX[1] = uVar2 * 4;
      return;
    }
    if (*(char *)((int)in_ECX + 9) == '\x10') {
      puVar5 = (undefined1 *)(in_EDX + uVar2 * 3);
      puVar6 = puVar5 + uVar2;
      uVar3 = uVar2;
      if ((param_2 & 0x80) == 0) {
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          puVar6[-1] = puVar5[-1];
          puVar6[-2] = puVar5[-2];
          puVar6[-3] = puVar5[-3];
          puVar6[-4] = puVar5[-4];
          puVar6[-5] = puVar5[-5];
          puVar6[-6] = puVar5[-6];
          puVar6[-7] = uVar4;
          puVar6[-8] = uVar7;
          puVar5 = puVar5 + -6;
          puVar6 = puVar6 + -8;
        }
      }
      else if (1 < uVar2) {
        iVar8 = uVar2 - 1;
        do {
          puVar6[-1] = uVar4;
          puVar6[-2] = uVar7;
          puVar6[-3] = puVar5[-1];
          puVar6[-4] = puVar5[-2];
          puVar6[-5] = puVar5[-3];
          puVar6[-6] = puVar5[-4];
          puVar6[-7] = puVar5[-5];
          puVar6[-8] = puVar5[-6];
          iVar8 = iVar8 + -1;
          puVar5 = puVar5 + -6;
          puVar6 = puVar6 + -8;
        } while (iVar8 != 0);
      }
      *(undefined2 *)((int)in_ECX + 10) = 0x4004;
      in_ECX[1] = uVar2 * 4;
    }
  }
  return;
}

