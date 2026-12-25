/* Static decompiler output; not original source. Address 0x007a2220 */

void FUN_007a2220(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *local_10;
  undefined4 local_c;
  
  if (*(char *)(in_ECX + 0x173) != '\0') {
    *(undefined1 *)(in_ECX + 0x173) = 0;
    *(undefined4 *)(in_ECX + 0x13bc) = 1;
    iVar1 = FUN_007cae60(0);
    if (iVar1 < 1) {
      iVar3 = *(int *)(in_ECX + 0x1da0) + -1;
      iVar1 = 0;
      if (0 < iVar3) {
        iVar1 = iVar3;
      }
      *(int *)(in_ECX + 0x1da0) = iVar1;
    }
    if (*(int *)(in_ECX + 0x1340) < 1) {
      if (*(int *)(in_ECX + 0x1d88) < 1) {
        *(undefined4 *)(in_ECX + 0x1344) = 0;
        *(undefined4 *)(in_ECX + 0x134c) = 1;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x1344) = 1;
      *(undefined4 *)(in_ECX + 0x134c) = 0;
    }
    if ((*(int *)(in_ECX + 0x2c) == 1) || (*(char *)(in_ECX + 0x20a9) != '\0')) {
      FUN_007abe20("Appear");
      local_10 = *(undefined4 **)(in_ECX + 0x33c);
      local_c = *(undefined4 *)(in_ECX + 0x340);
      puVar2 = (undefined4 *)FUN_009bc280(&local_10,local_10,local_c);
      *(undefined4 *)(in_ECX + 0x33c) = *puVar2;
      *(undefined4 *)(in_ECX + 0x340) = puVar2[1];
      *(undefined4 *)(in_ECX + 0x13bc) = 0x96;
    }
    if (*(int *)(in_ECX + 0x13c0) == 0x23) {
      iVar1 = *(int *)(in_ECX + 0x1e68);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x1410) == in_ECX) {
          if (*(int *)(iVar1 + 0x1410) != 0) {
            local_10 = (undefined4 *)(iVar1 + 0x1410);
            FUN_004cf210(&local_10);
          }
          *(undefined4 *)(iVar1 + 0x1410) = 0;
          *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) & 0xf9ffffff;
          *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(in_ECX + 0x168);
        }
      }
      *(undefined4 *)(in_ECX + 0x1574) = 0xffff;
      *(undefined4 *)(in_ECX + 0x13f0) = 0;
      *(undefined4 *)(in_ECX + 0x13f4) = 0;
      *(undefined4 *)(in_ECX + 0x13f8) = 0;
      *(undefined4 *)(in_ECX + 0x13fc) = 0;
      *(undefined1 *)(in_ECX + 0x1400) = 0;
      FUN_00763570();
    }
    iVar1 = FUN_0040b220(0xc);
    *(undefined1 *)(iVar1 + 0x74) = 1;
  }
  return;
}

