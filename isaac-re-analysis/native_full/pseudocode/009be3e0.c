/* Static decompiler output; not original source. Address 0x009be3e0 */

int FUN_009be3e0(uint param_1,uint param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 *local_10;
  
  piVar6 = (int *)*in_ECX;
  iVar5 = 0;
  local_10 = &DAT_bf800000;
  if (piVar6 != (int *)in_ECX[1]) {
    do {
      iVar1 = *piVar6;
      if ((*(int *)(iVar1 + 0x2c) == 0) && (cVar3 = FUN_00771550(param_1,0), cVar3 != '\0')) {
        if (param_2 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar2 = (code *)swi(3);
          iVar5 = (*pcVar2)();
          return iVar5;
        }
        param_2 = param_2 >> 3 ^ param_2;
        param_2 = param_2 << 5 ^ param_2;
        param_2 = param_2 >> 0x14 ^ param_2;
        puVar7 = (undefined1 *)
                 ((float)((double)(int)param_2 + (double)(&DAT_00bacb00)[-((int)param_2 >> 0x1f)]) *
                 2.3283062e-10);
        if ((float)local_10 < (float)puVar7) {
          iVar5 = iVar1;
          local_10 = puVar7;
        }
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != (int *)in_ECX[1]);
  }
  if (param_3 != (int *)0x0) {
    if (iVar5 != 0) {
      if (((int)param_1 < 0) ||
         (*(int *)(iVar5 + 0x1780) - *(int *)(iVar5 + 0x177c) >> 4 <= (int)param_1)) {
        FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
      }
      uVar4 = (*(int *)(iVar5 + 0x1780) - *(int *)(iVar5 + 0x177c) >> 4) - 1;
      param_1 = -(uint)(param_1 != 0) & param_1;
      if (param_1 < uVar4) {
        uVar4 = param_1;
      }
      *param_3 = uVar4 * 0x10 + *(int *)(iVar5 + 0x177c);
      return iVar5;
    }
    *param_3 = 0;
  }
  return iVar5;
}

