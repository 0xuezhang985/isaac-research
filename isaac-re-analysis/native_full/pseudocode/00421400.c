/* Static decompiler output; not original source. Address 0x00421400 */

void FUN_00421400(void)

{
  int *in_ECX;
  float fVar1;
  
  if (*in_ECX != 0) {
    DAT_00c33910 = 0;
    fVar1 = DAT_00c78edc / 270.0;
    in_ECX[0x29] = (int)(DAT_00c78dc4 / 480.0);
    in_ECX[0x2a] = (int)fVar1;
    if (*(char *)((int)in_ECX + 0x111) != '\0') {
      if ((char)in_ECX[0x1e] == '\0') {
        FUN_0040a030(&DAT_00c7b640,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&DAT_00c7b640,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&DAT_00c7b640,&DAT_00c7b640,&DAT_00c7b640);
    }
    DAT_00c33910 = 1;
  }
  return;
}

