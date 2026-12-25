/* Static decompiler output; not original source. Address 0x0055d0b0 */

uint FUN_0055d0b0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x3c8);
  if ((uVar2 == 0) || (*(int *)(uVar2 + 0x28) != 5)) {
    if (*(int *)(in_ECX + 0xbc4) < 0) {
LAB_0055d16d:
      return uVar2 & 0xffffff00;
    }
    iVar1 = *(int *)(DAT_00c71678 + 0x18300);
    uVar5 = FUN_00825730(*(int *)(in_ECX + 0xbc4));
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    uVar2 = (uint)uVar5;
    if ((char)uVar5 == '\0') goto LAB_0055d16d;
    if (*(int *)(in_ECX + 0x2c) == 1) goto LAB_0055d104;
    iVar1 = *(int *)(iVar1 + 0xc);
    uVar2 = iVar3 / iVar1;
    fVar4 = (float)(int)uVar2 * 40.0 + 120.0;
    *(float *)(in_ECX + 0x33c) = (float)(iVar3 % iVar1) * 40.0 + 40.0;
  }
  else {
    fVar4 = *(float *)(uVar2 + 0x340);
    *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(uVar2 + 0x33c);
  }
  *(float *)(in_ECX + 0x340) = fVar4;
  *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
LAB_0055d104:
  return CONCAT31((int3)(uVar2 >> 8),1);
}

