/* Static decompiler output; not original source. Address 0x0064d1d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0064d1d0(char param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int in_ECX;
  
  if ((param_1 == '\0') &&
     ((fVar1 = *(float *)(in_ECX + 0xd90), fVar1 != DAT_00c7b640 ||
      (*(float *)(in_ECX + 0xd94) != DAT_00c7b644)))) {
    if (*(int *)(DAT_00c71678 + 0x1830c) != 0) {
LAB_0064d32e:
      *(undefined4 *)(in_ECX + 0xd60) = 0x3e800000;
      return;
    }
    fVar2 = *(float *)(in_ECX + 0xd94);
    iVar3 = *(int *)(DAT_00c71678 + 0x18304);
    uVar6 = FUN_0064d370();
    if (-1 < iVar3) {
      sVar4 = FUN_0064cf20((int)(fVar2 + 0.5) * 0xd + (int)(fVar1 + 0.5),uVar6,0);
      sVar5 = FUN_0064cf20(iVar3,uVar6,0);
      if (sVar4 + 9 < (int)sVar5) goto LAB_0064d32e;
      if (sVar4 < sVar5) {
        *(undefined4 *)(in_ECX + 0xd60) = 0x3f000000;
        return;
      }
      if (sVar5 + 9 < (int)sVar4) {
        *(undefined4 *)(in_ECX + 0xd60) = 0x41000000;
        return;
      }
      if (sVar5 < sVar4) {
        *(undefined4 *)(in_ECX + 0xd60) = 0x40800000;
        return;
      }
    }
  }
  *(undefined4 *)(in_ECX + 0xd60) = 0x3f800000;
  return;
}

