/* Static decompiler output; not original source. Address 0x006924d0 */

void FUN_006924d0(void)

{
  char *pcVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  int in_ECX;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  undefined2 local_8 [2];
  
  local_c = DAT_00c7169c;
  iVar7 = 0;
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 0x34);
  uVar3 = 0;
  local_8[0] = 0;
  local_10 = 0;
  iVar4 = *(int *)(local_c + 0x2a39c);
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      local_c = local_c + 0x4af58;
      goto LAB_0069252a;
    }
    if (iVar4 == 2) {
      local_c = local_c + 0x4b03c;
      goto LAB_0069252a;
    }
  }
  local_c = local_c + 0x4af0c;
LAB_0069252a:
  pcVar1 = (char *)(in_ECX + 0x1c);
  pcVar6 = pcVar1;
  local_14 = in_ECX;
  if (0xf < *(uint *)(in_ECX + 0x30)) {
    pcVar6 = *(char **)pcVar1;
  }
  do {
    while( true ) {
      local_18 = (uint)uVar3;
      pcVar5 = pcVar1;
      if (0xf < *(uint *)(in_ECX + 0x30)) {
        pcVar5 = *(char **)pcVar1;
      }
      if (pcVar6 == pcVar5 + *(int *)(in_ECX + 0x2c)) {
        return;
      }
      local_8[0] = CONCAT11(local_8[0]._1_1_,*pcVar6);
      iVar4 = FUN_00a1b8e0(local_8,0xffffffff);
      iVar7 = iVar7 + iVar4;
      if (DAT_00c78dc4 - 20.0 < (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]))
      break;
LAB_0069261d:
      pcVar6 = pcVar6 + 1;
      uVar3 = uVar3 + 1;
    }
    pcVar5 = pcVar6 + -1;
    while( true ) {
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar6 + -1;
      if (uVar3 <= (ushort)local_10) break;
      iVar4 = isspace((int)*pcVar6);
      if ((iVar4 != 0) || (iVar4 = ispunct((int)*pcVar6), iVar4 != 0)) goto LAB_006925de;
    }
    uVar3 = (short)local_18 - 1;
    pcVar6 = pcVar5;
LAB_006925de:
    local_18 = (uint)(ushort)(uVar3 + 1);
    iVar7 = 0;
    puVar2 = *(ushort **)(local_14 + 0x38);
    local_10 = local_18;
    if (puVar2 == *(ushort **)(local_14 + 0x3c)) {
      FUN_0042f580(puVar2,&local_18);
      local_10 = local_18;
      goto LAB_0069261d;
    }
    *puVar2 = uVar3 + 1;
    pcVar6 = pcVar6 + 1;
    *(int *)(local_14 + 0x38) = *(int *)(local_14 + 0x38) + 2;
    uVar3 = uVar3 + 1;
  } while( true );
}

