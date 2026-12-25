/* Static decompiler output; not original source. Address 0x009be530 */

int FUN_009be530(undefined4 param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *in_ECX;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int local_10;
  
  puVar6 = &DAT_bf800000;
  iVar3 = 0;
  local_10 = 0;
  piVar4 = (int *)*in_ECX;
  if (piVar4 != (int *)in_ECX[1]) {
    do {
      iVar1 = *piVar4;
      if ((((*(int *)(iVar1 + 0x2c) == 0) && (*(char *)(iVar1 + 0x202c) == '\0')) &&
          (*(char *)(iVar1 + 0x20a9) == '\0')) && (2 < *(int *)(iVar1 + 0x17e0))) {
        if (param_2 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar2 = (code *)swi(3);
          iVar3 = (*pcVar2)();
          return iVar3;
        }
        param_2 = param_2 >> 3 ^ param_2;
        param_2 = param_2 << 5 ^ param_2;
        param_2 = param_2 >> 0x14 ^ param_2;
        puVar5 = (undefined1 *)
                 ((float)((double)(int)param_2 + (double)(&DAT_00bacb00)[-((int)param_2 >> 0x1f)]) *
                 2.3283062e-10);
        iVar3 = local_10;
        if ((float)puVar6 < (float)puVar5) {
          iVar3 = iVar1;
          puVar6 = puVar5;
          local_10 = iVar1;
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)in_ECX[1]);
  }
  return iVar3;
}

