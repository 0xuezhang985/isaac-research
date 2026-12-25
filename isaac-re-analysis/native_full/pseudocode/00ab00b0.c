/* Static decompiler output; not original source. Address 0x00ab00b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ab00b0(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined2 extraout_CX;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint unaff_EBX;
  int *unaff_EDI;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined4 local_11;
  char local_d;
  byte local_c;
  
  if (*(int *)(in_ECX + 0x60) == 0) {
    if (param_1 != 0xd) goto LAB_00ab02b6;
    *(undefined4 *)(in_ECX + 0x60) = 1;
    FUN_00aafe60(0xd);
    FUN_00aafed0();
    unaff_EBX = local_11 >> 8 & 0xff;
    unaff_EDI = (int *)CONCAT31(CONCAT21(CONCAT11(local_18,local_17),local_16),local_15);
    uVar4 = (uint)CONCAT21(CONCAT11(local_14,local_13),local_12) * 0x100 + (local_11 & 0xff);
    if ((((unaff_EDI == (int *)0x0) || ((int *)0x7fffffff < unaff_EDI)) || (uVar4 == 0)) ||
       (0x7fffffff < uVar4)) {
      FUN_00a64610();
      goto LAB_00ab02ac;
    }
    if (((unaff_EBX != 1) && (unaff_EBX != 2)) &&
       ((unaff_EBX != 4 && ((unaff_EBX != 8 && (unaff_EBX != 0x10)))))) goto LAB_00ab02c0;
    if (((local_11._2_1_ == 1) || (local_11._2_1_ == 5)) || (6 < local_11._2_1_)) goto LAB_00ab02fc;
    if (local_11._2_1_ == 3) {
      if (unaff_EBX < 9) goto LAB_00ab01c8;
      goto LAB_00ab02d8;
    }
    if ((((local_11._2_1_ == 2) || (local_11._2_1_ == 4)) || (local_11._2_1_ == 6)) &&
       (unaff_EBX < 8)) goto LAB_00ab02d8;
LAB_00ab01c8:
    if (1 < local_c) goto LAB_00ab02cc;
    if (local_11 >> 0x18 != 0) goto LAB_00ab02e4;
    if (local_d == '\0') {
      *(uint *)(in_ECX + 0xc4) = uVar4;
      *(int **)(in_ECX + 0xc0) = unaff_EDI;
      *(char *)(in_ECX + 0x11f) = (char)(local_11 >> 8);
      *(byte *)(in_ECX + 0x11b) = local_c;
      *(byte *)(in_ECX + 0x11e) = local_11._2_1_;
      switch(local_11._2_1_) {
      case 0:
      case 3:
        *(undefined1 *)(in_ECX + 0x122) = 1;
        break;
      case 2:
        *(undefined1 *)(in_ECX + 0x122) = 3;
        break;
      case 4:
        *(undefined1 *)(in_ECX + 0x122) = 2;
        break;
      case 6:
        *(undefined1 *)(in_ECX + 0x122) = 4;
      }
      uVar3 = *(byte *)(in_ECX + 0x122) * unaff_EBX;
      *(char *)(in_ECX + 0x121) = (char)uVar3;
      *(uint *)(in_ECX + 0xd0) = (uVar3 & 0xff) * (int)unaff_EDI + 7 >> 3;
      FUN_00a63100(unaff_EDI,uVar4,unaff_EBX,local_11._2_1_,local_c,0,0);
      return;
    }
  }
  else {
LAB_00ab02ac:
    FUN_00a64610();
LAB_00ab02b6:
    FUN_00a64610();
LAB_00ab02c0:
    FUN_00a64610();
LAB_00ab02cc:
    FUN_00a64610();
LAB_00ab02d8:
    FUN_00a64610();
LAB_00ab02e4:
    FUN_00a64610();
  }
  FUN_00a64610();
LAB_00ab02fc:
  iVar2 = FUN_00a64610();
  DAT_3f00ab02 = DAT_3f00ab02 + (char)((ushort)extraout_CX >> 8) + *(char *)(unaff_EBX + 0xab023600)
  ;
  *(char *)(iVar2 + -0x4f00ab00) = *(char *)(iVar2 + -0x4f00ab00) + (char)extraout_CX;
  *unaff_EDI = iVar2 + -0x4f00ab02;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

