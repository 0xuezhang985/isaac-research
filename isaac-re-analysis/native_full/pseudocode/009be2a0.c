/* Static decompiler output; not original source. Address 0x009be2a0 */

int FUN_009be2a0(uint param_1,int *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int *piVar5;
  char cStack0000000f;
  
  if ((int)(param_1 & 0x7fff) <
      *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) {
    iVar2 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (param_1 & 0x7fff) * 4);
  }
  else {
    iVar2 = 0;
  }
  if (((param_3 == '\0') || (iVar2 == 0)) ||
     (cStack0000000f = '\x01', (*(uint *)(iVar2 + 0xb8) & 0x80000000) == 0)) {
    cStack0000000f = '\0';
  }
  piVar5 = (int *)*in_ECX;
  if (piVar5 != (int *)in_ECX[1]) {
    do {
      iVar2 = *piVar5;
      if (*(int *)(iVar2 + 0x2c) == 0) {
        cVar1 = FUN_00771550(param_1,0);
        if (cVar1 != '\0') {
          if (param_2 != (int *)0x0) {
            if (((int)param_1 < 0) ||
               (*(int *)(iVar2 + 0x1780) - *(int *)(iVar2 + 0x177c) >> 4 <= (int)param_1)) {
              FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
            }
            uVar4 = (*(int *)(iVar2 + 0x1780) - *(int *)(iVar2 + 0x177c) >> 4) - 1;
            param_1 = -(uint)(param_1 != 0) & param_1;
            if (param_1 < uVar4) {
              uVar4 = param_1;
            }
            *param_2 = uVar4 * 0x10 + *(int *)(iVar2 + 0x177c);
          }
          return iVar2;
        }
        if (((cStack0000000f != '\0') && (*(int *)(iVar2 + 0x1e6c) != 0)) &&
           (cVar1 = FUN_00771550(param_1,0), cVar1 != '\0')) {
          if (param_2 != (int *)0x0) {
            iVar3 = FUN_0065cf80(param_1);
            *param_2 = iVar3;
          }
          return *(int *)(iVar2 + 0x1e6c);
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != (int *)in_ECX[1]);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  return 0;
}

