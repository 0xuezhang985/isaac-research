/* Static decompiler output; not original source. Address 0x009be140 */

int FUN_009be140(uint param_1,uint param_2,int *param_3)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 *local_14;
  int local_c;
  
  local_14 = &DAT_bf800000;
  local_c = 0;
  piVar6 = (int *)*in_ECX;
  iVar4 = 0;
  if (piVar6 != (int *)in_ECX[1]) {
    do {
      iVar4 = *piVar6;
      if ((*(int *)(iVar4 + 0x2c) == 0) && (cVar3 = FUN_007706e0(param_1,0), cVar3 != '\0')) {
        if (param_2 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar2 = (code *)swi(3);
          iVar4 = (*pcVar2)();
          return iVar4;
        }
        param_2 = param_2 >> 3 ^ param_2;
        param_2 = param_2 << 5 ^ param_2;
        param_2 = param_2 >> 0x14 ^ param_2;
        puVar7 = (undefined1 *)
                 ((float)((double)(int)param_2 + (double)(&DAT_00bacb00)[-((int)param_2 >> 0x1f)]) *
                 2.3283062e-10);
        if ((float)local_14 < (float)puVar7) {
          local_14 = puVar7;
          local_c = iVar4;
        }
      }
      piVar6 = piVar6 + 1;
      iVar4 = local_c;
    } while (piVar6 != (int *)in_ECX[1]);
  }
  if (param_3 != (int *)0x0) {
    if (iVar4 != 0) {
      if (-1 < (int)param_1) {
        iVar5 = *(int *)(iVar4 + 0x1774);
        if (iVar5 - *(int *)(iVar4 + 6000) >> 4 <= (int)param_1) {
          FUN_00a112c0(0x10,"Collectible ID out of bounds!\n");
          iVar5 = *(int *)(iVar4 + 0x1774);
        }
        uVar1 = (iVar5 - *(int *)(iVar4 + 6000) >> 4) - 1;
        if (uVar1 < param_1) {
          param_1 = uVar1;
        }
        *param_3 = param_1 * 0x10 + *(int *)(iVar4 + 6000);
        return iVar4;
      }
      *param_3 = *(int *)(iVar4 + 6000);
      return iVar4;
    }
    *param_3 = 0;
  }
  return iVar4;
}

