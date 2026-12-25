/* Static decompiler output; not original source. Address 0x007dac80 */

undefined4 FUN_007dac80(void)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [12];
  
  if ((((*(int *)(in_ECX + 0x13c0) == 0x23) && (iVar1 = *(int *)(in_ECX + 0x1e68), iVar1 != 0)) &&
      (*(int *)(iVar1 + 0x1410) == in_ECX)) && (*(int *)(in_ECX + 0x18f8) < 1)) {
    FUN_00a10030(&local_18);
    local_20 = local_18 * 10.0;
    local_1c = local_14 * 10.0;
    pfVar2 = (float *)FUN_007aaea0(local_10,&local_18,0);
    local_20 = (local_20 + *pfVar2) * 1.2;
    local_1c = (pfVar2[1] + local_1c) * 1.2;
    FUN_007d2470(&local_20);
    FUN_00407f10();
    *(undefined4 *)(iVar1 + 0x1338) = 1;
    *(undefined4 *)(iVar1 + 0x1604) = 5;
    FUN_007abe90("HideItem");
    return 1;
  }
  return 0;
}

