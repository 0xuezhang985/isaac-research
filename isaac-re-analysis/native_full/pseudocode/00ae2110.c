/* Static decompiler output; not original source. Address 0x00ae2110 */

float10 FUN_00ae2110(int param_1,longlong param_2)

{
  double dVar1;
  double dVar2;
  
  if (-1 < param_2) {
    __allshr();
    __allshl();
    dVar1 = (double)*(int *)(param_1 + 0x1c) +
            (double)(&DAT_00bacb00)[-(*(int *)(param_1 + 0x1c) >> 0x1f)];
    dVar2 = ((double)*(int *)(param_1 + 0x20) +
            (double)(&DAT_00bacb00)[-(*(int *)(param_1 + 0x20) >> 0x1f)]) / dVar1;
    FUN_00aefe80();
    return (float10)(dVar2 * dVar1);
  }
  return (float10)-1.0;
}

