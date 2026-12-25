/* Static decompiler output; not original source. Address 0x00a7da40 */

void FUN_00a7da40(undefined4 *param_1,void *param_2,int param_3)

{
  alDeleteSources(1,param_1);
  alDeleteBuffers(param_3,param_2);
  *param_1 = 0;
  memset(param_2,0,param_3 * 4);
  return;
}

