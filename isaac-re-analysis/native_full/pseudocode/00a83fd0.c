/* Static decompiler output; not original source. Address 0x00a83fd0 */

int FUN_00a83fd0(void *param_1,size_t param_2,size_t param_3)

{
  size_t sVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 1) {
    fflush(*(FILE **)(in_ECX + 0xc));
    return 0;
  }
  sVar1 = fwrite(param_1,param_2,param_3,*(FILE **)(in_ECX + 0xc));
  fflush(*(FILE **)(in_ECX + 0xc));
  return sVar1 * param_2;
}

