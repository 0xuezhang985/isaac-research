/* Static decompiler output; not original source. Address 0x007c3100 */

uint FUN_007c3100(uint param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  bool bVar6;
  
  if ((param_1 & 0x2000) != 0) {
    return param_1 & 0x2000;
  }
  bVar6 = (param_1 & 0x20) != 0;
  cVar2 = FUN_009305f0(0x3a);
  if (cVar2 == '\0') {
LAB_007c3182:
    cVar2 = FUN_009305f0(0x5d);
    if (((((((cVar2 == '\0') && (cVar2 = FUN_009305f0(0x4d), cVar2 == '\0')) &&
           (cVar2 = FUN_009305f0(0x12a), cVar2 == '\0')) &&
          (cVar2 = FUN_009305f0(0x2c), cVar2 == '\0')) &&
         (((cVar2 = FUN_007706e0(0xd2,0), cVar2 == '\0' || (*(float *)(in_ECX + 0x37c) != 1000.0))
          || (bVar6)))) &&
        (((cVar2 = FUN_009305f0(0x146), cVar2 == '\0' &&
          ((cVar2 = FUN_009305f0(299), cVar2 == '\0' ||
           (iVar4 = FUN_00930980(299), *(int *)(iVar4 + 8) == 0)))) &&
         ((cVar2 = FUN_00930680(0x3b), cVar2 == '\0' || (bVar6)))))) &&
       ((((cVar2 = FUN_00930680(0x3f), cVar2 == '\0' || (bVar6)) &&
         (((cVar2 = FUN_009305f0(0x2c1), cVar2 == '\0' && (*(char *)(in_ECX + 0x2004) == '\0')) ||
          (bVar6)))) && ((*(int *)(in_ECX + 0x1f2c) == 0 || (bVar6)))))) {
      cVar2 = FUN_009305f0(0x271);
      bVar3 = 0;
      if (cVar2 == '\0') goto LAB_007c3287;
    }
  }
  else if (param_3 != (int *)0x0) {
    if (*param_3 == 6) {
      if (param_3[1] == 2) {
        bVar1 = true;
        goto LAB_007c3167;
      }
      bVar1 = false;
      if (param_3[1] != 5) goto LAB_007c3167;
    }
    else {
      bVar1 = false;
LAB_007c3167:
      if (!bVar1) goto LAB_007c3285;
    }
    iVar4 = FUN_00930980(0x3a);
    if (*(int *)(iVar4 + 0xc) != 0) goto LAB_007c3182;
  }
LAB_007c3285:
  bVar3 = 1;
LAB_007c3287:
  if ((*(int *)(in_ECX + 0x2c) == 1) && (*(int *)(in_ECX + 0x1aec) == 0x18)) {
    bVar3 = 1;
  }
  uVar5 = (uint)bVar3;
  if (*(char *)(in_ECX + 0x20a9) != '\0') {
    uVar5 = 1;
  }
  return uVar5;
}

