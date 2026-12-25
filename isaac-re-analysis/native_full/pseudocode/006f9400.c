/* Static decompiler output; not original source. Address 0x006f9400 */

byte FUN_006f9400(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  undefined1 local_18 [8];
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = 0x38;
  puVar2 = DAT_00c71678 + 0x6ef6;
  FUN_004288a0(local_18,&local_8);
  if ((*(char *)(local_10 + 0xd) == '\0') && (*(int *)(local_10 + 0x10) < 0x39)) {
    uVar1 = local_10;
    uVar3 = *puVar2;
  }
  else {
    uVar1 = *puVar2;
    uVar3 = uVar1;
  }
  local_c = 0x39;
  bVar4 = uVar1 != uVar3;
  local_8 = uVar3;
  FUN_004288a0(local_18,&local_c);
  if ((((*(char *)(local_10 + 0xd) == '\0') && (*(int *)(local_10 + 0x10) < 0x3a)) &&
      (local_10 != local_8)) && (DAT_00c71678[0x9961] != 0x2c)) {
    uVar1 = *DAT_00c71678 & 0x80000001;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
    }
    if (((uVar1 == 1) && ((int)*DAT_00c71678 < 8)) &&
       ((DAT_00c71678[0x9a72] != 2 && (DAT_00c71678[0x9a72] != 3)))) {
      bVar4 = bVar4 | 2;
    }
  }
  local_c = 0x3a;
  FUN_004288a0(local_18,&local_c);
  if (((*(char *)(local_10 + 0xd) == '\0') && (*(int *)(local_10 + 0x10) < 0x3b)) &&
     (uVar3 = *puVar2, local_10 != uVar3)) {
    bVar4 = bVar4 | 4;
  }
  local_c = 0x3b;
  FUN_004288a0(local_18,&local_c);
  if (((*(char *)(local_10 + 0xd) == '\0') && (*(int *)(local_10 + 0x10) < 0x3c)) &&
     (local_10 != uVar3)) {
    bVar4 = bVar4 | 8;
  }
  local_c = 0x3c;
  FUN_004288a0(local_18,&local_c);
  if (((*(char *)(local_10 + 0xd) == '\0') && (*(int *)(local_10 + 0x10) < 0x3d)) &&
     (local_10 != uVar3)) {
    bVar4 = bVar4 | 0x20;
  }
  local_c = 0x3d;
  FUN_004288a0(local_18,&local_c);
  if (((*(char *)(local_10 + 0xd) == '\0') && (*(int *)(local_10 + 0x10) < 0x3e)) &&
     (local_10 != uVar3)) {
    bVar4 = bVar4 | 0x40;
  }
  local_c = 0x3e;
  FUN_004288a0(local_18,&local_c);
  if (((*(char *)(local_10 + 0xd) == '\0') && (*(int *)(local_10 + 0x10) < 0x3f)) &&
     (local_10 != uVar3)) {
    bVar4 = bVar4 | 0x10;
  }
  return bVar4;
}

