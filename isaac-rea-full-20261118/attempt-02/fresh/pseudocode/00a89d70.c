/* Static decompiler output; not original source. Address 0x00a89d70 */

void FUN_00a89d70(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int *in_ECX;
  undefined4 *extraout_ECX;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      if ((uVar4 & 3) == 0) {
        puVar1 = (uint *)*in_ECX;
        uVar3 = puVar1[*puVar1 + 1];
        uVar2 = *puVar1 + 1;
        *puVar1 = uVar2;
        if (0xff < uVar2) {
          FUN_00aa94a0();
          *extraout_ECX = 0;
        }
      }
      else {
        uVar3 = uVar3 >> 8;
      }
      *(byte *)(uVar4 + param_1) = *(byte *)(uVar4 + param_1) ^ (byte)uVar3;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

