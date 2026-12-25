/* Static decompiler output; not original source. Address 0x00a26240 */

undefined4 * FUN_00a26240(uint param_1,int param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  char *in_ECX;
  char *in_EDX;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  iVar4 = 0;
  piVar2 = &DAT_00c73d9c;
  while (piVar2[-0x3b] != 0) {
    if (*piVar2 == 0) {
      iVar4 = iVar4 + 1;
      break;
    }
    if (piVar2[0x3b] == 0) {
      iVar4 = iVar4 + 2;
      break;
    }
    if (piVar2[0x76] == 0) {
      iVar4 = iVar4 + 3;
      break;
    }
    piVar2 = piVar2 + 0xec;
    iVar4 = iVar4 + 4;
    if (0xc74b70 < (int)piVar2) {
      return (undefined4 *)0x0;
    }
  }
  if (0xf < iVar4) {
    return (undefined4 *)0x0;
  }
  iVar5 = iVar4 * 0xec;
  (&DAT_00c73cb0)[iVar4 * 0x3b] = 1;
  if (param_1 == 0) {
LAB_00a26308:
    pvVar3 = (void *)0x0;
  }
  else {
    if (0x3fffffff < param_1) {
      pcVar7 = "Allocation size overflow";
      uVar6 = 0x10004;
LAB_00a26300:
      FUN_00a69f60(uVar6,pcVar7);
      goto LAB_00a26308;
    }
    pvVar3 = (void *)(*DAT_00c73684)(param_1 * 4,DAT_00c73690);
    if (pvVar3 == (void *)0x0) {
      pcVar7 = (char *)0x0;
      uVar6 = 0x10005;
      goto LAB_00a26300;
    }
    pvVar3 = memset(pvVar3,0,param_1 * 4);
  }
  (&DAT_00c73cb8)[iVar4 * 0x3b] = pvVar3;
  iVar1 = param_2 + param_3 * 4;
  if (iVar1 == 0) {
LAB_00a26351:
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)(*DAT_00c73684)(iVar1,DAT_00c73690);
    if (pvVar3 == (void *)0x0) {
      FUN_00a69f60(0x10005,0);
      goto LAB_00a26351;
    }
    pvVar3 = memset(pvVar3,0,param_2 + param_3 * 4);
  }
  (&DAT_00c73cc0)[iVar4 * 0x3b] = pvVar3;
  if (param_3 != 0) {
    pvVar3 = (void *)(*DAT_00c73684)(param_3,DAT_00c73690);
    if (pvVar3 != (void *)0x0) {
      pvVar3 = memset(pvVar3,0,param_3);
      goto LAB_00a2638d;
    }
    FUN_00a69f60(0x10005,0);
  }
  pvVar3 = (void *)0x0;
LAB_00a2638d:
  (&DAT_00c73cc8)[iVar4 * 0x3b] = pvVar3;
  *(int *)(iVar5 + 0xc73cc4) = param_2;
  *(size_t *)(iVar5 + 0xc73ccc) = param_3;
  *(uint *)(iVar5 + 0xc73cbc) = param_1;
  strncpy((char *)(iVar5 + 0xc73cd0),in_ECX,0x7f);
  strncpy((char *)(iVar5 + 0xc73d54),in_EDX,0x20);
  uVar6 = FUN_00a256d0();
  *(undefined4 *)(iVar5 + 0xc73d78) = uVar6;
  return &DAT_00c73cb0 + iVar4 * 0x3b;
}

