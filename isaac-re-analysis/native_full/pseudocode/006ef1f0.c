/* Static decompiler output; not original source. Address 0x006ef1f0 */

uint FUN_006ef1f0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (DAT_00c7ec74 == 0) {
    uVar3 = 0;
    do {
      uVar2 = -(uint)((uVar3 & 1) != 0) & 0xedb88320 ^ uVar3 >> 1;
      uVar2 = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
      uVar2 = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
      uVar2 = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
      uVar2 = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
      uVar2 = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
      uVar2 = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
      (&DAT_00c7ec70)[uVar3] = -(uint)((uVar2 & 1) != 0) & 0xedb88320 ^ (int)uVar2 >> 1;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 0x100);
  }
  uVar3 = 0xffffffff;
  uVar2 = 0;
  do {
    uVar3 = uVar3 >> 8 ^ (&DAT_00c7ec70)[(uint)*(byte *)((int)&DAT_00c7ac70 + uVar2) ^ uVar3 & 0xff]
    ;
    uVar3 = uVar3 >> 8 ^
            (&DAT_00c7ec70)[uVar3 & 0xff ^ (uint)*(byte *)((int)&DAT_00c7ac70 + uVar2 + 1)];
    uVar3 = uVar3 >> 8 ^
            (&DAT_00c7ec70)[(uint)*(byte *)((int)&DAT_00c7ac70 + uVar2 + 2) ^ uVar3 & 0xff];
    uVar3 = uVar3 >> 8 ^
            (&DAT_00c7ec70)[(uint)*(byte *)((int)&DAT_00c7ac70 + uVar2 + 3) ^ uVar3 & 0xff];
    uVar3 = uVar3 >> 8 ^ (&DAT_00c7ec70)[(uint)*(byte *)((int)&DAT_00c7ac74 + uVar2) ^ uVar3 & 0xff]
    ;
    iVar1 = uVar2 + 1;
    uVar2 = uVar2 + 6;
    uVar3 = uVar3 >> 8 ^ (&DAT_00c7ec70)[(uint)*(byte *)((int)&DAT_00c7ac74 + iVar1) ^ uVar3 & 0xff]
    ;
  } while (uVar2 < 0x9c0);
  uVar3 = uVar3 >> 8 ^ (&DAT_00c7ec70)[uVar3 & 0xff ^ DAT_00c34f04 & 0xff];
  uVar3 = uVar3 >> 8 ^ (&DAT_00c7ec70)[uVar3 & 0xff ^ DAT_00c34f04 >> 8 & 0xff];
  uVar3 = uVar3 >> 8 ^ (&DAT_00c7ec70)[uVar3 & 0xff ^ DAT_00c34f04 >> 0x10 & 0xff];
  return ~(uVar3 >> 8 ^ (&DAT_00c7ec70)[uVar3 & 0xff ^ DAT_00c34f04 >> 0x18]);
}

