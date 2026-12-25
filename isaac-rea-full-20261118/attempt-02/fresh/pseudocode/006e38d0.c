/* Static decompiler output; not original source. Address 0x006e38d0 */

void FUN_006e38d0(void)

{
  char cVar1;
  float *pfVar2;
  int extraout_EDX;
  float local_c;
  float local_8;
  
  cVar1 = FUN_006ee340();
  if (cVar1 != '\0') {
    local_c = 0.0;
    local_8 = *(float *)(extraout_EDX + 0x6e8) * *(float *)(extraout_EDX + 0x39c) * 0.5 +
              *(float *)(extraout_EDX + 0x6e4);
    pfVar2 = &local_8;
    if (0.0 <= local_8) {
      pfVar2 = &local_c;
    }
    *(float *)(extraout_EDX + 0x350) = *pfVar2;
  }
  FUN_006b0eb0();
  return;
}

