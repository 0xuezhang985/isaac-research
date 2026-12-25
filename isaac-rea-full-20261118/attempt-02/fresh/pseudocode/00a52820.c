/* Static decompiler output; not original source. Address 0x00a52820 */

int FUN_00a52820(void *param_1,size_t param_2,size_t param_3)

{
  size_t sVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    return 0;
  }
  sVar1 = fread(param_1,param_2,param_3,*(FILE **)(in_ECX + 0xc));
  return sVar1 * param_2;
}

