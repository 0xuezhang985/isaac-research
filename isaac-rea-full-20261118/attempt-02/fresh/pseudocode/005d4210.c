/* Static decompiler output; not original source. Address 0x005d4210 */

void FUN_005d4210(void)

{
  uint *puVar1;
  int iVar2;
  float *pfVar3;
  int *in_ECX;
  float fVar4;
  float local_10;
  float local_c [2];
  
  iVar2 = FUN_00694fb0(in_ECX[0x11f],in_ECX[0x120],in_ECX[0x126]);
  if (iVar2 != 0) {
    local_10 = *(float *)(iVar2 + 0x38) * 0.0625;
    local_c[0] = 0.8;
    pfVar3 = &local_10;
    if (local_10 <= 0.8) {
      pfVar3 = local_c;
    }
    fVar4 = *pfVar3;
    if (2.0 < fVar4) {
      fVar4 = 2.0;
    }
    in_ECX[0x39] = (int)fVar4;
    in_ECX[0x3a] = (int)fVar4;
  }
  if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
    iVar2 = FUN_006fe410(in_ECX[0x11f],in_ECX[0x120],in_ECX + 0x121,in_ECX + 0x123,in_ECX[0x125],
                         in_ECX[0x126],in_ECX[0x127],in_ECX[0x128]);
    *(int *)(iVar2 + 0x32c) = in_ECX[0x129];
    if (*(int *)(iVar2 + 0x28) - 10U < 0x3de) {
      *(undefined1 *)(iVar2 + 0xf5c) = 1;
    }
    if ((in_ECX[0x5b] & 0x80U) != 0) {
      *(uint *)(iVar2 + 0x16c) = *(uint *)(iVar2 + 0x16c) | 0x80;
      *(undefined4 *)(iVar2 + 0x168) = *(undefined4 *)(iVar2 + 0x168);
    }
    (**(code **)(*in_ECX + 0x28))();
  }
  puVar1 = (uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44);
  *puVar1 = *puVar1 & 0xfffffffe;
  return;
}

