/* Static decompiler output; not original source. Address 0x00a990f0 */

void FUN_00a990f0(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  int *in_ECX;
  int in_EDX;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  
  bVar1 = *(byte *)((int)in_ECX + 9);
  iVar3 = *in_ECX;
  if ((7 < bVar1) && (bVar2 = *(byte *)(in_ECX + 2), (bVar2 & 2) == 0)) {
    if (bVar2 == 0) {
      if (bVar1 == 8) {
        puVar5 = (undefined1 *)(iVar3 + in_EDX);
        puVar4 = puVar5 + iVar3 * 2 + -1;
        for (iVar6 = iVar3; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar5 = puVar5 + -1;
          *puVar4 = *puVar5;
          puVar4[-1] = *puVar5;
          puVar4[-2] = *puVar5;
          puVar4 = puVar4 + -3;
        }
      }
      else {
        iVar6 = in_EDX + iVar3 * 2;
        puVar5 = (undefined1 *)(iVar6 + -1);
        puVar4 = (undefined1 *)(iVar6 + iVar3 * 4 + -1);
        for (iVar7 = iVar3; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar4 = *puVar5;
          puVar4[-1] = puVar5[-1];
          puVar4[-2] = *puVar5;
          puVar4[-3] = puVar5[-1];
          puVar4[-4] = *puVar5;
          puVar4[-5] = puVar5[-1];
          puVar5 = puVar5 + -2;
          puVar4 = puVar4 + -6;
        }
      }
    }
    else if (bVar2 == 4) {
      if (bVar1 == 8) {
        iVar6 = in_EDX + iVar3 * 2;
        puVar5 = (undefined1 *)(iVar3 * 2 + -1 + iVar6);
        puVar4 = (undefined1 *)(iVar6 + -1);
        for (iVar7 = iVar3; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar5 = *puVar4;
          puVar5[-1] = puVar4[-1];
          puVar5[-2] = puVar4[-1];
          puVar5[-3] = puVar4[-1];
          puVar5 = puVar5 + -4;
          puVar4 = puVar4 + -2;
        }
      }
      else {
        iVar6 = in_EDX + iVar3 * 4;
        puVar5 = (undefined1 *)(iVar3 * 4 + -1 + iVar6);
        puVar4 = (undefined1 *)(iVar6 + -1);
        for (iVar7 = iVar3; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar5 = *puVar4;
          puVar5[-1] = puVar4[-1];
          puVar5[-2] = puVar4[-2];
          puVar5[-3] = puVar4[-3];
          puVar5[-4] = puVar4[-2];
          puVar5[-5] = puVar4[-3];
          puVar5[-6] = puVar4[-2];
          puVar5[-7] = puVar4[-3];
          puVar5 = puVar5 + -8;
          puVar4 = puVar4 + -4;
        }
      }
    }
    *(char *)((int)in_ECX + 10) = *(char *)((int)in_ECX + 10) + '\x02';
    *(byte *)(in_ECX + 2) = *(byte *)(in_ECX + 2) | 2;
    bVar1 = *(char *)((int)in_ECX + 9) * *(char *)((int)in_ECX + 10);
    *(byte *)((int)in_ECX + 0xb) = bVar1;
    in_ECX[1] = (uint)bVar1 * iVar3 + 7 >> 3;
  }
  return;
}

