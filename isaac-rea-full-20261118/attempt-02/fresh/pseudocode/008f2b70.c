/* Static decompiler output; not original source. Address 0x008f2b70 */

char * FUN_008f2b70(uint param_1,uint param_2)

{
  longlong lVar1;
  char *in_ECX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  while (param_2 != 0) {
    lVar1 = (ulonglong)param_2 * 0x6d694b2f + ((ulonglong)param_1 * 0x6d694b2f >> 0x20);
    uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar2 = (int)((ulonglong)param_1 * 0x12e0be82 >> 0x20) +
            (uint)CARRY4((uint)((ulonglong)param_1 * 0x12e0be82),(uint)lVar1);
    iVar4 = 9;
    lVar1 = (ulonglong)param_2 * 0x12e0be82 + (ulonglong)CONCAT14(CARRY4(uVar3,uVar2),uVar3 + uVar2)
    ;
    uVar2 = (param_2 - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(param_1 < (uint)lVar1);
    lVar1 = lVar1 + CONCAT44(uVar2 >> 1,param_1 - (uint)lVar1 >> 1 | uVar2 * -0x80000000);
    param_2 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar3 = (uint)lVar1 >> 0x1d | param_2 * 8;
    param_2 = param_2 >> 0x1d;
    uVar2 = param_1 + uVar3 * -1000000000;
    do {
      in_ECX = in_ECX + -1;
      *in_ECX = (char)uVar2 + (char)(uVar2 / 10) * -10 + '0';
      iVar4 = iVar4 + -1;
      uVar2 = uVar2 / 10;
      param_1 = uVar3;
    } while (iVar4 != 0);
  }
  do {
    in_ECX = in_ECX + -1;
    uVar2 = param_1 / 10;
    *in_ECX = (char)param_1 + (char)uVar2 * -10 + '0';
    param_1 = uVar2;
  } while (uVar2 != 0);
  return in_ECX;
}

