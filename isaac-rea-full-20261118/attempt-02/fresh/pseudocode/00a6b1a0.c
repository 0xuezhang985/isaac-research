/* Static decompiler output; not original source. Address 0x00a6b1a0 */

undefined4 FUN_00a6b1a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  
  iVar1 = in_ECX[1];
  if (((iVar1 != 0x36001) && (iVar1 != 0x36002)) && (iVar1 != 0x36003)) {
    FUN_00a69f60(0x10003,"Invalid context creation API 0x%08X",iVar1);
    return 0;
  }
  iVar2 = *in_ECX;
  if (((iVar2 != 0) && (iVar2 != 0x30001)) && (iVar2 != 0x30002)) {
    FUN_00a69f60(0x10003,"Invalid client API 0x%08X",iVar2);
    return 0;
  }
  iVar3 = in_ECX[10];
  if (iVar3 != 0) {
    if ((iVar2 == 0) || (*(int *)(iVar3 + 500) == 0)) {
      FUN_00a69f60(0x1000a,0);
      return 0;
    }
    if (iVar1 != *(int *)(iVar3 + 0x1f8)) {
      FUN_00a69f60(0x10003,"Context creation APIs do not match between contexts");
      return 0;
    }
  }
  if (iVar2 != 0x30001) {
    if (iVar2 != 0x30002) goto LAB_00a6b32f;
    iVar1 = in_ECX[2];
    if ((iVar1 < 1) || (iVar2 = in_ECX[3], iVar2 < 0)) {
LAB_00a6b364:
      FUN_00a69f60(0x10004,"Invalid OpenGL ES version %i.%i",iVar1,in_ECX[3]);
      return 0;
    }
    if (iVar1 == 1) {
      if (1 < iVar2) goto LAB_00a6b364;
    }
    else if ((iVar1 == 2) && (0 < iVar2)) goto LAB_00a6b364;
    goto LAB_00a6b32f;
  }
  iVar1 = in_ECX[2];
  if ((iVar1 < 1) || (iVar2 = in_ECX[3], iVar2 < 0)) goto LAB_00a6b2f6;
  if (iVar1 == 1) {
    bVar6 = SBORROW4(iVar2,5);
    bVar5 = iVar2 + -5 < 0;
    bVar4 = iVar2 == 5;
LAB_00a6b280:
    if (!bVar4 && bVar6 == bVar5) {
LAB_00a6b2f6:
      FUN_00a69f60(0x10004,"Invalid OpenGL version %i.%i",iVar1,in_ECX[3]);
      return 0;
    }
  }
  else {
    if (iVar1 == 2) {
      bVar6 = SBORROW4(iVar2,1);
      bVar5 = iVar2 + -1 < 0;
      bVar4 = iVar2 == 1;
      goto LAB_00a6b280;
    }
    if (iVar1 == 3) {
      bVar6 = SBORROW4(iVar2,3);
      bVar5 = iVar2 + -3 < 0;
      bVar4 = iVar2 == 3;
      goto LAB_00a6b280;
    }
  }
  iVar3 = in_ECX[7];
  if (iVar3 != 0) {
    if ((iVar3 != 0x32001) && (iVar3 != 0x32002)) {
      FUN_00a69f60(0x10003,"Invalid OpenGL profile 0x%08X",iVar3);
      return 0;
    }
    if ((iVar1 < 3) || ((iVar1 == 3 && (iVar2 < 2)))) {
      FUN_00a69f60(0x10004,"Context profiles are only defined for OpenGL version 3.2 and above");
      return 0;
    }
  }
  if ((in_ECX[4] != 0) && (iVar1 < 3)) {
    FUN_00a69f60(0x10004,"Forward-compatibility is only defined for OpenGL version 3.0 and above");
    return 0;
  }
LAB_00a6b32f:
  iVar1 = in_ECX[8];
  if (((iVar1 != 0) && (iVar1 != 0x31001)) && (iVar1 != 0x31002)) {
    FUN_00a69f60(0x10003,"Invalid context robustness mode 0x%08X",iVar1);
    return 0;
  }
  iVar1 = in_ECX[9];
  if (((iVar1 != 0) && (iVar1 != 0x35002)) && (iVar1 != 0x35001)) {
    FUN_00a69f60(0x10003,"Invalid context release behavior 0x%08X",iVar1);
    return 0;
  }
  return 1;
}

