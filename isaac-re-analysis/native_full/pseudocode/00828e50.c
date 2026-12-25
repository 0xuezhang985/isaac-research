/* Static decompiler output; not original source. Address 0x00828e50 */

undefined4 * FUN_00828e50(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  uint *puVar4;
  uint local_1c;
  undefined4 *local_18;
  undefined1 local_14 [8];
  int local_c;
  
  _Find_lower_bound<>(local_14,&param_1);
  uVar2 = param_1;
  if (((*(char *)(local_c + 0xd) == '\0') && (*(uint *)(local_c + 0x10) <= param_1)) &&
     (local_c != *(int *)(in_ECX + 0x20))) {
    return *(undefined4 **)(local_c + 0x14);
  }
  if (DAT_00c7de78 == 0) {
    puVar4 = &DAT_00c7f618;
  }
  else {
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar3 = malloc(8);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
  }
  else {
    uVar1 = *puVar4;
    *puVar4 = *puVar4 + 8;
    *puVar3 = 8;
    puVar4[1] = puVar4[1] + (uint)(0xfffffff7 < uVar1);
    puVar3 = puVar3 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      goto LAB_00828ec0;
    }
  }
  puVar3 = (undefined4 *)0x0;
LAB_00828ec0:
  local_1c = uVar2;
  local_18 = puVar3;
  FUN_005cca10(local_14,&local_1c);
  return puVar3;
}

