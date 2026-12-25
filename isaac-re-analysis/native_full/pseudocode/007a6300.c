/* Static decompiler output; not original source. Address 0x007a6300 */

void FUN_007a6300(void)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  float local_10;
  undefined1 *local_c;
  
  if ((NAN(DAT_00c7b640)) || (NAN((float)DAT_00c7b644))) {
    local_10 = DAT_00c7b640;
    local_c = DAT_00c7b644;
  }
  else if ((*(float *)(in_ECX + 0x1644) == DAT_00c7b640) &&
          (*(float *)(in_ECX + 0x1648) == (float)DAT_00c7b644)) {
    local_10 = 0.0;
    local_c = &DAT_bf800000;
  }
  else {
    local_10 = -*(float *)(in_ECX + 0x1644);
    local_c = (undefined1 *)(*(uint *)(in_ECX + 0x1648) ^ 0x80000000);
  }
  cVar1 = FUN_007706e0(0x268,0);
  cVar2 = FUN_007706e0(0x1ef,0);
  if (cVar1 == '\0') {
    if (cVar2 == '\0') {
      return;
    }
  }
  else if ((cVar2 == '\0') || (uVar3 = FUN_006eef60(), (uVar3 & 1) == 0)) {
    FUN_007c9130(&local_10);
    return;
  }
  FUN_007c9350(&local_10);
  return;
}

