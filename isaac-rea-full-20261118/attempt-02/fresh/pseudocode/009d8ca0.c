/* Static decompiler output; not original source. Address 0x009d8ca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_009d8ca0(void)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int local_38 [13];
  
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  puVar3 = &DAT_00c35ed0;
  local_38[0] = 0;
  local_38[1] = 1;
  local_38[2] = 2;
  local_38[3] = 4;
  local_38[4] = 5;
  local_38[5] = 3;
  local_38[6] = 6;
  local_38[7] = 9;
  iVar4 = 0;
  local_38[8] = 0xc;
  local_38[9] = 7;
  local_38[10] = 0xd;
  local_38[0xb] = 0xe;
  do {
    if (iVar4 != 0x14) {
      uVar1 = 0;
      do {
        if (((int)puVar3 < 0xc375e0) && (puVar3 != (undefined *)0x0)) {
          iVar2 = *(int *)(puVar3 + local_38[uVar1] * 8);
        }
        else {
          iVar2 = 0;
        }
        if ((*(byte *)(DAT_00c7169c + 0x2d0 + iVar2 * 4) & 0xc) == 0) {
          return uVar1 & 0xffffff00;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < 0xc);
    }
    puVar3 = puVar3 + 0x90;
    iVar4 = iVar4 + 1;
    if (0xc375df < (int)puVar3) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  } while( true );
}

