/* Static decompiler output; not original source. Address 0x00aaeda0 */

void FUN_00aaeda0(int param_1,ushort param_2)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  int in_ECX;
  ushort uVar4;
  undefined1 *in_EDX;
  
  iVar2 = *(int *)(in_ECX + 0x16b4);
  if (iVar2 < 0xe) {
    *(int *)(in_ECX + 0x16b4) = iVar2 + 3;
    param_2 = param_2 << ((byte)iVar2 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
  }
  else {
    uVar4 = param_2 << ((byte)iVar2 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
    *(ushort *)(in_ECX + 0x16b0) = uVar4;
    *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar4;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
         *(undefined1 *)(in_ECX + 0x16b1);
    uVar1 = *(undefined2 *)(in_ECX + 0x16b4);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(int *)(in_ECX + 0x16b4) = *(int *)(in_ECX + 0x16b4) + -0xd;
    param_2 = param_2 >> (0x10U - (char)uVar1 & 0x1f);
  }
  *(ushort *)(in_ECX + 0x16b0) = param_2;
  FUN_00aaf650();
  *(undefined4 *)(in_ECX + 0x16ac) = 8;
  *(byte *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (byte)param_1;
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  bVar3 = (byte)((uint)param_1 >> 8);
  *(byte *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) = bVar3;
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  *(byte *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) = ~(byte)param_1;
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  *(byte *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) = ~bVar3;
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  iVar2 = *(int *)(in_ECX + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *(undefined1 *)(iVar2 + *(int *)(in_ECX + 8)) = *in_EDX;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    iVar2 = *(int *)(in_ECX + 0x14);
    in_EDX = in_EDX + 1;
  }
  return;
}

