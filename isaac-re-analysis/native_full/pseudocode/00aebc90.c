/* Static decompiler output; not original source. Address 0x00aebc90 */

void FUN_00aebc90(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_1[0x1a];
  for (piVar3 = param_1 + 0x1b; piVar3 < param_1 + iVar2 * 0xc + 0x1b;
      piVar3 = piVar3 + *piVar3 * 0xc) {
    if ((piVar3[6] == 0) && (param_1[0x18] != 1)) {
      FUN_00aec930(piVar3,param_3);
    }
  }
  FUN_00aedf10(*(int *)(param_3 + 0x1c0) + 0xa0,param_1[0x17] << 0xf);
  LOCK();
  param_1[0x19] = 0;
  UNLOCK();
  FUN_00aead40(param_1);
  FUN_00aecd30(param_1[0x16] * -0x8000,param_3);
  iVar2 = param_1[0x16];
  if (((iVar2 << 0xf != 0x400000) || (param_1[3] != 0)) ||
     (cVar1 = FUN_00aeab10(param_1,0x400000,*param_1,param_1 + 0xc,param_1 + 8,
                           *(undefined1 *)((int)param_1 + 5),*(undefined1 *)(param_1 + 1),
                           *(undefined4 *)(param_3 + 0x1c4)), cVar1 == '\0')) {
    iVar2 = FUN_00aeb150(param_1 + 0xc,iVar2 << 0xf);
    if ((iVar2 != 0) && (*(char *)(param_1 + 1) == '\0')) {
      FUN_00aedf10(&DAT_00c69e60,iVar2);
    }
    while (DAT_00c71280 != 0) {
      _Thrd_yield();
    }
    FUN_00ae5a90(param_1,param_1[0x16] << 0xf,param_1[2],param_1[3],*param_1,
                 *(undefined1 *)(param_1 + 1),*(undefined4 *)(param_3 + 0x1c0));
  }
  return;
}

