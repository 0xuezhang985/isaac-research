/* Static decompiler output; not original source. Address 0x00683410 */

void FUN_00683410(int param_1,uint param_2)

{
  byte *pbVar1;
  int *in_ECX;
  uint uVar2;
  uint uVar3;
  
  if (in_ECX[3] == 0) {
    uVar3 = 0;
    if (param_2 != 0) {
      do {
        *(undefined1 *)((uint)*(byte *)(in_ECX + 1) + (int)in_ECX) =
             *(undefined1 *)(uVar3 + param_1);
        *(char *)(in_ECX + 1) = (char)in_ECX[1] + '\x01';
        if ((3 < *(byte *)(in_ECX + 1)) && (in_ECX[3] == 0)) {
          *(undefined1 *)(in_ECX + 1) = 0;
          in_ECX[2] = ((uint)in_ECX[2] >> 1) + in_ECX[2] * -0x80000000 + *in_ECX;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_2);
      return;
    }
  }
  else if (in_ECX[3] == 1) {
    if (DAT_00c7e864 == 0) {
      uVar3 = 0;
      do {
        uVar2 = -(uint)((uVar3 & 1) != 0) & 0xedb88320 ^ uVar3 >> 1;
        uVar2 = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
        uVar2 = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
        uVar2 = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
        uVar2 = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
        uVar2 = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
        uVar2 = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
        (&DAT_00c7e860)[uVar3] = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < 0x100);
    }
    uVar2 = 0;
    uVar3 = ~in_ECX[2];
    in_ECX[2] = uVar3;
    if (param_2 != 0) {
      do {
        pbVar1 = (byte *)(uVar2 + param_1);
        uVar2 = uVar2 + 1;
        uVar3 = uVar3 >> 8 ^ (&DAT_00c7e860)[(uint)*pbVar1 ^ uVar3 & 0xff];
        in_ECX[2] = uVar3;
      } while (uVar2 < param_2);
    }
    in_ECX[2] = ~uVar3;
  }
  return;
}

