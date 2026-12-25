/* Static decompiler output; not original source. Address 0x00a19bc0 */

void FUN_00a19bc0(void)

{
  int in_ECX;
  float *pfVar1;
  
  pfVar1 = (float *)&DAT_00c7b640;
  if ((*(byte *)(in_ECX + 4) & 0x40) != 0) {
    pfVar1 = (float *)(in_ECX + 0xa4);
  }
  (*(code *)epoxy_glViewport)
            ((int)*pfVar1,(int)pfVar1[1],*(undefined4 *)(in_ECX + 200),
             *(undefined4 *)(in_ECX + 0xcc));
  return;
}

