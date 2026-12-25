/* Static decompiler output; not original source. Address 0x00a9a2f0 */

void FUN_00a9a2f0(int param_1,int param_2,byte param_3)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *in_ECX;
  byte *pbVar6;
  byte *in_EDX;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  bVar2 = *(byte *)((int)in_ECX + 9);
  iVar7 = *in_ECX;
  if (((bVar2 < 9) && (param_1 != 0)) || ((bVar2 == 0x10 && (param_2 != 0)))) {
    switch((char)in_ECX[2]) {
    case '\0':
      if (bVar2 == 2) {
        if (iVar7 == 0) {
          return;
        }
        iVar3 = (iVar7 - 1U >> 2) + 1;
        pbVar6 = in_EDX;
        do {
          uVar9 = (uint)*pbVar6;
          uVar4 = uVar9 & 0xc0;
          uVar8 = uVar9 & 0xc;
          uVar5 = uVar9 & 0x30;
          uVar9 = uVar9 & 3;
          *pbVar6 = (byte)((byte)(*(byte *)(((uVar8 * 4 | uVar8) << 2 | uVar8 >> 2 | uVar8) +
                                           param_1) & 0xcf |
                                 *(byte *)((((uVar9 * 4 | uVar9) << 2 | uVar9) << 2 | uVar9) +
                                          param_1) >> 2) >> 2 |
                          *(byte *)(((uVar5 >> 2 | uVar5) >> 2 | uVar5 * 4 | uVar5) + param_1) &
                          0xc3) >> 2 |
                    *(byte *)((((uVar4 >> 2 | uVar4) >> 2 | uVar4) >> 2 | uVar4) + param_1) & 0xc0;
          pbVar6 = pbVar6 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        bVar2 = *(byte *)((int)in_ECX + 9);
      }
      if (bVar2 == 4) {
        if (iVar7 != 0) {
          iVar7 = (iVar7 - 1U >> 1) + 1;
          do {
            bVar2 = *in_EDX;
            uVar4 = bVar2 & 0xf;
            *in_EDX = *(byte *)(((uint)(bVar2 >> 4) | bVar2 & 0xf0) + param_1) & 0xf0 |
                      *(byte *)((uVar4 << 4 | uVar4) + param_1) >> 4;
            iVar7 = iVar7 + -1;
            in_EDX = in_EDX + 1;
          } while (iVar7 != 0);
          return;
        }
      }
      else if (bVar2 == 8) {
        if (iVar7 != 0) {
          do {
            *in_EDX = *(byte *)((uint)*in_EDX + param_1);
            iVar7 = iVar7 + -1;
            in_EDX = in_EDX + 1;
          } while (iVar7 != 0);
          return;
        }
      }
      else if (bVar2 == 0x10) {
        for (; iVar7 != 0; iVar7 = iVar7 + -1) {
          uVar1 = *(undefined2 *)
                   (*(int *)(param_2 + (uint)(in_EDX[1] >> (param_3 & 0x1f)) * 4) +
                   (uint)*in_EDX * 2);
          in_EDX[1] = (byte)uVar1;
          *in_EDX = (byte)((ushort)uVar1 >> 8);
          in_EDX = in_EDX + 2;
        }
      }
      break;
    case '\x02':
      if (bVar2 == 8) {
        if (iVar7 != 0) {
          do {
            *in_EDX = *(byte *)((uint)*in_EDX + param_1);
            in_EDX[1] = *(byte *)((uint)in_EDX[1] + param_1);
            in_EDX[2] = *(byte *)((uint)in_EDX[2] + param_1);
            iVar7 = iVar7 + -1;
            in_EDX = in_EDX + 3;
          } while (iVar7 != 0);
          return;
        }
      }
      else if (iVar7 != 0) {
        do {
          uVar1 = *(undefined2 *)
                   (*(int *)(param_2 + (uint)(in_EDX[1] >> (param_3 & 0x1f)) * 4) +
                   (uint)*in_EDX * 2);
          in_EDX[1] = (byte)uVar1;
          *in_EDX = (byte)((ushort)uVar1 >> 8);
          uVar1 = *(undefined2 *)
                   (*(int *)(param_2 + (uint)(in_EDX[3] >> (param_3 & 0x1f)) * 4) +
                   (uint)in_EDX[2] * 2);
          in_EDX[3] = (byte)uVar1;
          in_EDX[2] = (byte)((ushort)uVar1 >> 8);
          uVar1 = *(undefined2 *)
                   (*(int *)(param_2 + (uint)(in_EDX[5] >> (param_3 & 0x1f)) * 4) +
                   (uint)in_EDX[4] * 2);
          in_EDX[5] = (byte)uVar1;
          in_EDX[4] = (byte)((ushort)uVar1 >> 8);
          iVar7 = iVar7 + -1;
          in_EDX = in_EDX + 6;
        } while (iVar7 != 0);
        return;
      }
      break;
    case '\x04':
      if (bVar2 == 8) {
        if (iVar7 != 0) {
          do {
            *in_EDX = *(byte *)((uint)*in_EDX + param_1);
            iVar7 = iVar7 + -1;
            in_EDX = in_EDX + 2;
          } while (iVar7 != 0);
          return;
        }
      }
      else if (iVar7 != 0) {
        do {
          uVar1 = *(undefined2 *)
                   (*(int *)(param_2 + (uint)(in_EDX[1] >> (param_3 & 0x1f)) * 4) +
                   (uint)*in_EDX * 2);
          in_EDX[1] = (byte)uVar1;
          *in_EDX = (byte)((ushort)uVar1 >> 8);
          iVar7 = iVar7 + -1;
          in_EDX = in_EDX + 4;
        } while (iVar7 != 0);
        return;
      }
      break;
    case '\x06':
      if (bVar2 == 8) {
        if (iVar7 != 0) {
          do {
            *in_EDX = *(byte *)((uint)*in_EDX + param_1);
            in_EDX[1] = *(byte *)((uint)in_EDX[1] + param_1);
            in_EDX[2] = *(byte *)((uint)in_EDX[2] + param_1);
            iVar7 = iVar7 + -1;
            in_EDX = in_EDX + 4;
          } while (iVar7 != 0);
          return;
        }
      }
      else if (iVar7 != 0) {
        do {
          uVar1 = *(undefined2 *)
                   (*(int *)(param_2 + (uint)(in_EDX[1] >> (param_3 & 0x1f)) * 4) +
                   (uint)*in_EDX * 2);
          in_EDX[1] = (byte)uVar1;
          *in_EDX = (byte)((ushort)uVar1 >> 8);
          uVar1 = *(undefined2 *)
                   (*(int *)(param_2 + (uint)(in_EDX[3] >> (param_3 & 0x1f)) * 4) +
                   (uint)in_EDX[2] * 2);
          in_EDX[3] = (byte)uVar1;
          in_EDX[2] = (byte)((ushort)uVar1 >> 8);
          uVar1 = *(undefined2 *)
                   (*(int *)(param_2 + (uint)(in_EDX[5] >> (param_3 & 0x1f)) * 4) +
                   (uint)in_EDX[4] * 2);
          in_EDX[5] = (byte)uVar1;
          in_EDX[4] = (byte)((ushort)uVar1 >> 8);
          iVar7 = iVar7 + -1;
          in_EDX = in_EDX + 8;
        } while (iVar7 != 0);
        return;
      }
    }
  }
  return;
}

