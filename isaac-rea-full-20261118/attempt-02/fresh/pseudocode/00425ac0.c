/* Static decompiler output; not original source. Address 0x00425ac0 */

void FUN_00425ac0(uint param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float in_XMM3_Da;
  longlong lVar3;
  
  if ((*(int *)(DAT_00c71678 + 0x26614) < 2) && (param_2 != 0)) {
    lVar3 = FUN_004264c0(param_2);
    if ((lVar3 != -1) &&
       (((*(int *)(DAT_00c71678 + 0x26614) < 2 && (*(char *)(in_ECX + 0x450) == '\0')) &&
        (param_1 < 0x16)))) {
      cVar1 = FUN_00425a70(lVar3);
      if (cVar1 == '\0') {
        FUN_004259b0(lVar3);
      }
      iVar2 = FUN_00426560(lVar3);
      if (iVar2 != 0) {
        *(float *)(iVar2 + 0xc + param_1 * 4) = in_XMM3_Da + *(float *)(iVar2 + 0xc + param_1 * 4);
      }
    }
  }
  return;
}

