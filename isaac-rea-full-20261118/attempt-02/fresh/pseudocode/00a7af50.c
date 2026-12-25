/* Static decompiler output; not original source. Address 0x00a7af50 */

/* WARNING: Removing unreachable block (ram,0x00a7b0fe) */
/* WARNING: Removing unreachable block (ram,0x00a7b10d) */
/* WARNING: Removing unreachable block (ram,0x00a7b11d) */
/* WARNING: Removing unreachable block (ram,0x00a7b123) */
/* WARNING: Removing unreachable block (ram,0x00a7b046) */

void FUN_00a7af50(void)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  uint local_24;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1445d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00c79c00 == 0) {
    local_24 = 0;
    local_8 = 0;
    local_14 = 0;
    FUN_00a57db0(&local_14,2,1);
    uVar2 = local_14 & 0xffff;
    if (7 < (ushort)local_14) {
      uVar2 = 8;
    }
    memset(&DAT_00c79c00,0,0x40);
    uVar3 = 0;
    if ((short)uVar2 != 0) {
      do {
        local_14 = 0;
        FUN_00a57db0(&local_14,4,1);
        (&DAT_00c79c04)[uVar3 * 2] = local_14;
        if (local_14 != 0) {
          puVar1 = &DAT_00b3db48 + local_24;
          local_24 = local_24 + local_14;
          (&DAT_00c79c00)[uVar3 * 2] = (int)puVar1;
          if (0x8cb6 < local_24) {
            FUN_00a57fc0();
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
  }
  ExceptionList = local_10;
  return;
}

