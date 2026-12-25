/* Static decompiler output; not original source. Address 0x0074dbd0 */

float10 FUN_0074dbd0(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  undefined4 local_10;
  float local_c;
  char local_5;
  
  local_c = 0.01;
  iVar6 = *in_ECX;
  if ((in_ECX[1] == 4) || (in_ECX[1] == 5)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  local_14 = iVar6 + 1;
  if (!bVar1) {
    local_14 = iVar6;
  }
  iVar5 = FUN_009be6b0(0x98);
  if (iVar5 == 0) {
LAB_0074dc38:
    bVar1 = false;
    bVar2 = false;
    if (iVar5 != 0) goto LAB_0074dc3e;
LAB_0074dc52:
    cVar3 = '\0';
    if (iVar5 != 0) goto LAB_0074dc58;
LAB_0074dc6e:
    local_5 = '\0';
  }
  else {
    cVar3 = FUN_00771550(0x98,0);
    if (cVar3 == '\0') goto LAB_0074dc38;
    bVar2 = true;
LAB_0074dc3e:
    bVar1 = bVar2;
    cVar3 = FUN_00771620(0x98);
    if (cVar3 == '\0') goto LAB_0074dc52;
    cVar3 = '\x01';
LAB_0074dc58:
    cVar4 = FUN_007706e0(0x1b7,0);
    if (cVar4 == '\0') goto LAB_0074dc6e;
    local_5 = '\x01';
  }
  iVar5 = DAT_00c71678;
  if (((10 < iVar6) || ((6 < iVar6 && (!bVar1)))) ||
     ((8 < iVar6 && ((cVar3 == '\0' && (local_5 == '\0')))))) {
    return (float10)0;
  }
  if (*(int *)(DAT_00c71678 + 0x2655c) == 0) {
    iVar6 = FUN_00706940();
    local_10 = 4;
    FUN_004288a0(local_20,&local_10);
    if (((*(char *)(local_18 + 0xd) != '\0') || (4 < *(int *)(local_18 + 0x10))) ||
       (local_18 == *(int *)(iVar6 + 0x18))) {
      if (*(int *)(iVar5 + 0x26558) < local_14 + -1) {
        local_c = (float)((local_14 - *(int *)(iVar5 + 0x26558)) + -1) * 0.2 + 0.01;
        iVar6 = FUN_009be080(0x9e,iVar5 + 0x1baa8,1);
        iVar5 = DAT_00c71678;
        if (iVar6 != 0) {
          local_c = local_c + 1.0;
        }
      }
    }
    iVar6 = FUN_009be080(0xc2,iVar5 + 0x1baa8,1);
    if (iVar6 != 0) {
      local_c = local_c + 0.15;
    }
    iVar6 = FUN_009be080(0x9e,DAT_00c71678 + 0x1baa8,1);
    if (iVar6 != 0) {
      local_c = local_c + 0.15;
    }
    iVar6 = FUN_009be080(0x29d,DAT_00c71678 + 0x1baa8,1);
    if (iVar6 != 0) {
      local_c = local_c + 0.069;
    }
    if (!bVar1) goto LAB_0074ddfd;
    local_c = local_c + 0.15;
  }
  else if (!bVar1) goto LAB_0074ddfd;
  if (cVar3 == local_5) {
    if (cVar3 == '\0') {
      local_c = local_c + 0.09;
    }
    else {
      local_c = local_c + 0.33;
    }
  }
  else {
    local_c = local_c + 0.18;
  }
LAB_0074ddfd:
  if (local_c <= 0.01) {
    local_c = 0.01;
  }
  if (1.0 <= local_c) {
    local_c = 1.0;
  }
  return (float10)local_c;
}

