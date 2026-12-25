/* Static decompiler output; not original source. Address 0x008fd410 */

uint FUN_008fd410(void)

{
  uint *in_ECX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = in_ECX[0x270];
  if (0x26f < (int)uVar1) {
    if (uVar1 == 0x271) {
      FUN_008fd3c0(0x1571);
    }
    iVar3 = 0;
    do {
      uVar1 = (in_ECX[iVar3 + 1] ^ in_ECX[iVar3]) & 0x7fffffff ^ in_ECX[iVar3];
      in_ECX[iVar3] = uVar1 >> 1 ^ (uint)(&PTR_00b67f8c)[uVar1 & 1] ^ in_ECX[iVar3 + 0x18d];
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0xe3);
    do {
      uVar1 = (in_ECX[iVar3 + 1] ^ in_ECX[iVar3]) & 0x7fffffff ^ in_ECX[iVar3];
      in_ECX[iVar3] = uVar1 >> 1 ^ (uint)(&PTR_00b67f8c)[uVar1 & 1] ^ in_ECX[iVar3 + -0xe3];
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x26f);
    uVar1 = (*in_ECX ^ in_ECX[0x26f]) & 0x7fffffff ^ in_ECX[0x26f];
    in_ECX[0x26f] = (uint)(&PTR_00b67f8c)[uVar1 & 1] ^ in_ECX[0x18c] ^ uVar1 >> 1;
    uVar1 = 0;
    in_ECX[0x270] = 0;
  }
  uVar2 = in_ECX[uVar1];
  in_ECX[0x270] = uVar1 + 1;
  uVar2 = uVar2 ^ uVar2 >> 0xb;
  uVar2 = uVar2 ^ (uVar2 & 0xff3a58ad) << 7;
  uVar2 = uVar2 ^ (uVar2 & 0xffffdf8c) << 0xf;
  return uVar2 >> 0x12 ^ uVar2;
}

