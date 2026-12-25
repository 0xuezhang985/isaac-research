/* Static decompiler output; not original source. Address 0x00a19bf0 */

void FUN_00a19bf0(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  int *piVar2;
  
  if (((param_1 == DAT_00c7999c) && (param_2 != 0)) && (param_3 != 0)) {
    DAT_00c799a0 = param_2;
    DAT_00c799a4 = param_3;
    piVar2 = (int *)*DAT_00c799b8;
    if (piVar2 != DAT_00c799b8) {
      do {
        (*(code *)piVar2[2])(param_2,param_3,piVar2[3]);
        piVar2 = (int *)*piVar2;
      } while (piVar2 != DAT_00c799b8);
    }
    pfVar1 = (float *)&DAT_00c79984;
    if (((byte)DAT_00c798e4 & 0x40) == 0) {
      pfVar1 = (float *)&DAT_00c7b640;
    }
    (*(code *)epoxy_glViewport)((int)*pfVar1,(int)pfVar1[1],DAT_00c799a8,DAT_00c799ac);
    FUN_00a18750(0);
    FUN_00a18530();
  }
  return;
}

