/* Static decompiler output; not original source. Address 0x00a7b4c0 */

void FUN_00a7b4c0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  uint *puVar4;
  
  uVar1 = param_1;
  param_1 = 0x10;
  *(undefined4 *)(in_ECX + 0x20698) = uVar1;
  puVar4 = (uint *)(in_ECX + 0x2c);
  do {
    *puVar4 = 0;
    *(undefined2 *)(puVar4 + -1) = 0;
    if ((ushort)puVar4[-3] != 0) {
      piVar3 = (int *)puVar4[-4];
      uVar2 = 0;
      do {
        if (*(int *)(in_ECX + 0x20698) <= *piVar3) break;
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 2;
        *puVar4 = uVar2;
      } while (uVar2 < (ushort)puVar4[-3]);
    }
    puVar4 = puVar4 + 0x81a;
    param_1 = param_1 + -1;
    if (param_1 == 0) {
      return;
    }
  } while( true );
}

