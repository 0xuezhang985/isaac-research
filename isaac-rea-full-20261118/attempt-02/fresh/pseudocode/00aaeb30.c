/* Static decompiler output; not original source. Address 0x00aaeb30 */

void FUN_00aaeb30(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  int in_ECX;
  ushort uVar4;
  int in_EDX;
  int iVar5;
  int iVar6;
  ushort uVar7;
  
  iVar6 = *(int *)(in_ECX + 0x16b4);
  if (iVar6 < 0xc) {
    iVar5 = iVar6 + 5;
    uVar7 = (short)in_EDX + -0x101 << ((byte)iVar6 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
    *(int *)(in_ECX + 0x16b4) = iVar5;
  }
  else {
    uVar7 = (short)in_EDX - 0x101;
    uVar4 = uVar7 << ((byte)iVar6 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
    *(ushort *)(in_ECX + 0x16b0) = uVar4;
    *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar4;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
         *(undefined1 *)(in_ECX + 0x16b1);
    uVar3 = *(undefined2 *)(in_ECX + 0x16b4);
    *(int *)(in_ECX + 0x16b4) = *(int *)(in_ECX + 0x16b4) + -0xb;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    iVar5 = *(int *)(in_ECX + 0x16b4);
    uVar7 = uVar7 >> (0x10U - (char)uVar3 & 0x1f);
  }
  *(ushort *)(in_ECX + 0x16b0) = uVar7;
  if (iVar5 < 0xc) {
    iVar6 = iVar5 + 5;
    *(int *)(in_ECX + 0x16b4) = iVar6;
    uVar4 = (short)param_1 + -1 << ((byte)iVar5 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
  }
  else {
    uVar4 = (short)param_1 - 1;
    uVar7 = uVar4 << ((byte)iVar5 & 0x1f) | uVar7;
    *(ushort *)(in_ECX + 0x16b0) = uVar7;
    *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar7;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
         *(undefined1 *)(in_ECX + 0x16b1);
    uVar3 = *(undefined2 *)(in_ECX + 0x16b4);
    *(int *)(in_ECX + 0x16b4) = *(int *)(in_ECX + 0x16b4) + -0xb;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    iVar6 = *(int *)(in_ECX + 0x16b4);
    uVar4 = uVar4 >> (0x10U - (char)uVar3 & 0x1f);
  }
  *(ushort *)(in_ECX + 0x16b0) = uVar4;
  if (iVar6 < 0xd) {
    iVar5 = iVar6 + 4;
    *(int *)(in_ECX + 0x16b4) = iVar5;
    uVar7 = (short)param_2 + -4 << ((byte)iVar6 & 0x1f) | uVar4;
  }
  else {
    uVar7 = (short)param_2 - 4;
    uVar4 = uVar7 << ((byte)iVar6 & 0x1f) | uVar4;
    *(ushort *)(in_ECX + 0x16b0) = uVar4;
    *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar4;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
         *(undefined1 *)(in_ECX + 0x16b1);
    uVar3 = *(undefined2 *)(in_ECX + 0x16b4);
    *(int *)(in_ECX + 0x16b4) = *(int *)(in_ECX + 0x16b4) + -0xc;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    iVar5 = *(int *)(in_ECX + 0x16b4);
    uVar7 = uVar7 >> (0x10U - (char)uVar3 & 0x1f);
  }
  iVar6 = 0;
  *(ushort *)(in_ECX + 0x16b0) = uVar7;
  if (0 < param_2) {
    do {
      iVar1 = in_ECX + (uint)(byte)(&DAT_00b4f750)[iVar6] * 4;
      if (iVar5 < 0xe) {
        *(ushort *)(in_ECX + 0x16b0) =
             *(ushort *)(in_ECX + 0x16b0) | *(short *)(iVar1 + 0xa76) << ((byte)iVar5 & 0x1f);
        iVar5 = iVar5 + 3;
        *(int *)(in_ECX + 0x16b4) = iVar5;
      }
      else {
        uVar7 = *(ushort *)(iVar1 + 0xa76);
        *(ushort *)(in_ECX + 0x16b0) = *(ushort *)(in_ECX + 0x16b0) | uVar7 << ((byte)iVar5 & 0x1f);
        *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) =
             (char)*(undefined2 *)(in_ECX + 0x16b0);
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
        *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
             *(undefined1 *)(in_ECX + 0x16b1);
        cVar2 = *(char *)(in_ECX + 0x16b4);
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
        *(int *)(in_ECX + 0x16b4) = *(int *)(in_ECX + 0x16b4) + -0xd;
        iVar5 = *(int *)(in_ECX + 0x16b4);
        *(ushort *)(in_ECX + 0x16b0) = uVar7 >> (0x10U - cVar2 & 0x1f);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2);
  }
  FUN_00aae610(in_EDX + -1);
  FUN_00aae610(param_1 + -1);
  return;
}

