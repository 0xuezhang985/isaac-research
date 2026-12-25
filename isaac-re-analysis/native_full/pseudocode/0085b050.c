/* Static decompiler output; not original source. Address 0x0085b050 */

void FUN_0085b050(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b03826;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  in_ECX[6] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0xf;
  *(undefined1 *)(in_ECX + 6) = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0xf;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  local_8 = 2;
  puVar4 = in_ECX + 6;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 4;
  *(undefined1 *)(in_ECX + 4) = 1;
  in_ECX[5] = 0;
  if (0xf < (uint)in_ECX[0xb]) {
    puVar4 = (undefined4 *)in_ECX[6];
  }
  in_ECX[10] = 0;
  puVar3 = in_ECX + 0xc;
  *(undefined1 *)puVar4 = 0;
  if (0xf < (uint)in_ECX[0x11]) {
    puVar3 = (undefined4 *)in_ECX[0xc];
  }
  in_ECX[0x10] = 0;
  *(undefined1 *)puVar3 = 0;
  iVar1 = DAT_00c72a20;
  in_ECX[0x13] = in_ECX[0x12];
  if ((iVar1 != 0) && (in_ECX == (undefined4 *)(DAT_00c7169c + 0x4b0d8))) {
    FUN_008e9ac0(uVar2);
  }
  ExceptionList = local_10;
  return;
}

