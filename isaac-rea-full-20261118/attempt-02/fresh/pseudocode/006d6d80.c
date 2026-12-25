/* Static decompiler output; not original source. Address 0x006d6d80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006d6d80(void)

{
  float *pfVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  
  if (in_ECX[10] == 0x362) {
    bVar10 = in_ECX[0xb] == 0;
  }
  else {
    bVar10 = in_ECX[10] == 0x363;
  }
  if ((bVar10) && (1 < *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca])) {
    piVar5 = (int *)FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18308),
                                 *(undefined4 *)(DAT_00c71678 + 0x18310));
    iVar9 = *piVar5;
    piVar5 = (int *)FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                                 *(undefined4 *)(DAT_00c71678 + 0x1830c));
    iVar2 = *piVar5;
    if ((iVar9 < 0) || (iVar2 < 0)) {
      uVar8 = *(uint *)(DAT_00c71678 + 0x1831c);
      if ((int)uVar8 < 0) {
        iVar9 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                             *(undefined4 *)(DAT_00c71678 + 0x1830c));
        uVar8 = *(uint *)(iVar9 + 0x58);
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar8 = uVar8 >> 1 ^ uVar8;
        uVar8 = uVar8 << 0xb ^ uVar8;
        uVar8 = (uVar8 >> 0x10 ^ uVar8) & 3;
      }
      iVar9 = 0;
      iVar6 = 0;
      uVar8 = uVar8 & 0x80000003;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
      }
      switch(uVar8) {
      case 0:
        iVar6 = -1;
        break;
      case 1:
        iVar9 = -1;
        break;
      case 2:
        iVar6 = 1;
        break;
      case 3:
        iVar9 = 1;
      }
    }
    else {
      iVar6 = ((iVar2 / 0xd - iVar9 / 0xd) * 0xd - iVar2) + iVar9;
      iVar9 = iVar9 / 0xd - iVar2 / 0xd;
    }
    pfVar1 = (float *)(in_ECX + 0xcf);
    *pfVar1 = (float)iVar6 * 520.0 + *pfVar1;
    in_ECX[0xd0] = (int)((float)iVar9 * 280.0 + (float)in_ECX[0xd0]);
    if (((((in_ECX[10] == 0x362) && (in_ECX[0xb] == 0)) && (in_ECX[0xc] == 1)) &&
        ((in_ECX[0xef] != 0 && (*(int *)(in_ECX[0xef] + 0x28) == 0x362)))) &&
       (((iVar9 = in_ECX[0xf2], iVar9 != 0 && (*(int *)(iVar9 + 0x28) == 1)) &&
        (((*(int *)(iVar9 + 0x13c0) == 0x25 || (*(int *)(iVar9 + 0x13c0) == 0x27)) &&
         (cVar4 = FUN_007706e0(0x26b,0), cVar4 == '\0')))))) {
      (**(code **)(*in_ECX + 0x28))();
      uVar7 = FUN_006eef60();
      FUN_00428b20(1000,0xf,pfVar1,&DAT_00c7b640,in_ECX,0,uVar7);
      uVar11 = FUN_00435a80();
      (*(code *)((ulonglong)uVar11 >> 0x20))((int)uVar11,0xffffffff,0xff,0,1);
    }
  }
  if ((in_ECX[0x5b] & 0x10000020U) != 0) {
    in_ECX[0x85] = 0x14;
  }
  return;
}

