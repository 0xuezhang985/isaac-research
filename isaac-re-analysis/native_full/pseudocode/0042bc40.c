/* Static decompiler output; not original source. Address 0x0042bc40 */

void FUN_0042bc40(int param_1)

{
  char cVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = *(undefined4 *)(param_1 + 0x360);
  local_c = *(undefined4 *)(param_1 + 0x364);
  cVar1 = FUN_006ab240(&local_10);
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 0x16c) = *(uint *)(param_1 + 0x16c) & 0xffff7fff;
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_1 + 0x168);
  }
  return;
}

