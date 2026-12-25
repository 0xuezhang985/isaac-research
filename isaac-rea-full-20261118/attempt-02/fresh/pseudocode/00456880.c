/* Static decompiler output; not original source. Address 0x00456880 */

int FUN_00456880(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  int in_EDX;
  undefined1 *puVar3;
  undefined1 *puVar4;
  float in_XMM2_Da;
  
  iVar1 = *(int *)(in_ECX + 0x34);
  puVar3 = &DAT_bf800000;
  if (iVar1 == 0) {
    puVar4 = &DAT_bf800000;
  }
  else {
    puVar4 = *(undefined1 **)(in_ECX + 0x40);
  }
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((float)puVar4 - in_XMM2_Da * *(float *)(in_ECX + 0x104) < (float)in_EDX) {
    if (iVar1 != 0) {
      puVar3 = *(undefined1 **)(in_ECX + 0x40);
    }
    if ((float)in_EDX <= (float)puVar3) {
      return CONCAT31(uVar2,1);
    }
  }
  return (uint)uVar2 << 8;
}

