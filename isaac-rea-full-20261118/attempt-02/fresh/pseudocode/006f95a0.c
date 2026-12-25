/* Static decompiler output; not original source. Address 0x006f95a0 */

byte FUN_006f95a0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  local_8 = 0x3f;
  piVar3 = (int *)(DAT_00c71678 + 0x1bbd8);
  FUN_004288a0(local_14,&local_8);
  if ((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x40)) {
    iVar1 = local_c;
    iVar2 = *piVar3;
  }
  else {
    iVar1 = *piVar3;
    iVar2 = iVar1;
  }
  local_8 = 0x40;
  bVar4 = iVar1 != iVar2;
  FUN_004288a0(local_14,&local_8);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x41)) &&
     (local_c != iVar2)) {
    bVar4 = bVar4 | 2;
  }
  local_8 = 0x41;
  FUN_004288a0(local_14,&local_8);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x42)) &&
     (local_c != iVar2)) {
    bVar4 = bVar4 | 4;
  }
  local_8 = 0x42;
  FUN_004288a0(local_14,&local_8);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x43)) &&
     (local_c != iVar2)) {
    bVar4 = bVar4 | 8;
  }
  local_8 = 0x43;
  FUN_004288a0(local_14,&local_8);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x44)) &&
     (local_c != iVar2)) {
    bVar4 = bVar4 | 0x20;
  }
  local_8 = 0x44;
  FUN_004288a0(local_14,&local_8);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x45)) &&
     (local_c != iVar2)) {
    bVar4 = bVar4 | 0x40;
  }
  local_8 = 0x46;
  FUN_004288a0(local_14,&local_8);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x47)) &&
     (local_c != iVar2)) {
    bVar4 = 0x7f;
  }
  local_8 = 0x4f;
  FUN_004288a0(local_14,&local_8);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x50)) &&
     (local_c != iVar2)) {
    bVar4 = bVar4 | 0x40;
  }
  return bVar4;
}

