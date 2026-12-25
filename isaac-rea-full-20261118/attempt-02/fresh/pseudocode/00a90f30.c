/* Static decompiler output; not original source. Address 0x00a90f30 */

uint FUN_00a90f30(uint param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint in_ECX;
  uint uVar3;
  byte *in_EDX;
  uint uVar4;
  
  if (in_EDX != (byte *)0x0) {
    uVar3 = ~in_ECX;
    if (7 < param_1) {
      uVar4 = param_1 >> 3;
      do {
        param_1 = param_1 - 8;
        uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((*in_EDX ^ uVar3) & 0xff) * 4);
        uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((in_EDX[1] ^ uVar3) & 0xff) * 4);
        uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((in_EDX[2] ^ uVar3) & 0xff) * 4);
        uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((in_EDX[3] ^ uVar3) & 0xff) * 4);
        uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((in_EDX[4] ^ uVar3) & 0xff) * 4);
        uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((in_EDX[5] ^ uVar3) & 0xff) * 4);
        uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((in_EDX[6] ^ uVar3) & 0xff) * 4);
        pbVar1 = in_EDX + 7;
        in_EDX = in_EDX + 8;
        uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((*pbVar1 ^ uVar3) & 0xff) * 4);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    for (; param_1 != 0; param_1 = param_1 - 1) {
      bVar2 = *in_EDX;
      in_EDX = in_EDX + 1;
      uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((bVar2 ^ uVar3) & 0xff) * 4);
    }
    return ~uVar3;
  }
  return 0;
}

