/* Static decompiler output; not original source. Address 0x00a89de0 */

size_t FUN_00a89de0(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  size_t local_c;
  size_t local_8;
  
  iVar2 = DAT_00c7de54;
  local_c = param_4;
  local_8 = param_2;
  if (*(char *)(DAT_00c7de54 + 8) != '\0') {
    memcpy(param_1,param_3,param_4);
    FUN_00a89d70(param_1,param_4);
    return param_4;
  }
  piVar1 = *(int **)(DAT_00c7de54 + 4);
  if (piVar1 == (int *)0x0) {
    *(undefined1 *)(DAT_00c7de54 + 8) = 0;
    return 0;
  }
  piVar1[0x1e] = (int)&local_c;
  piVar1[0x1c] = (int)param_3;
  piVar1[0x1d] = (int)param_1;
  piVar1[0x1f] = (int)&local_8;
  piVar1[0x21] = (int)param_3;
  piVar1[0x22] = param_4;
  piVar1[0x23] = 0;
  piVar1[0x20] = 4;
  if ((((*piVar1 == 0) && (piVar1[0x1b] == 0)) && ((param_4 == 0 || (param_3 != (void *)0x0)))) &&
     ((param_2 == 0 || (param_1 != (void *)0x0)))) {
    piVar1[0x1a] = piVar1[0x1a] | 1;
    if ((piVar1[0x17] == 0) && (piVar1[0x18] == 0)) {
      if (((piVar1[2] & 0xfffU) == 1) && ((piVar1[2] & 0xb4000U) == 0x4000)) {
        iVar3 = FUN_00a88bb0();
      }
      else {
        iVar3 = FUN_00a890e0();
      }
      if (iVar3 == 0) goto LAB_00a89f4b;
      if (((piVar1[2] & 0x3000U) != 0) && (param_3 != (void *)0x0)) {
        iVar3 = FUN_00a855a0(piVar1[0x21] - (int)param_3);
        piVar1[6] = iVar3;
      }
      if (((piVar1[8] == 0) && (piVar1[0x22] == 0)) && (piVar1[0x17] == 0)) {
        iVar3 = FUN_00a88650();
        if (iVar3 < 0) goto LAB_00a89f4b;
        piVar1[0x18] = 1;
      }
    }
    iVar3 = FUN_00a899e0();
    piVar1[0x1b] = iVar3;
    *(undefined1 *)(iVar2 + 8) = 0;
    return local_8;
  }
  local_8 = 0;
  piVar1[0x1b] = -2;
LAB_00a89f4b:
  *(undefined1 *)(iVar2 + 8) = 0;
  return local_8;
}

