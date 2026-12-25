/* Static decompiler output; not original source. Address 0x00428b60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00428b60(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  bool bVar11;
  undefined1 local_38 [24];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1a5d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar4;
  FUN_0040cf50(param_1);
  local_20 = param_2;
  local_8 = 0;
  iVar8 = *(int *)(in_ECX + 0x10b0);
  uVar9 = *(uint *)(in_ECX + 0x10a8);
  local_1c = 0;
  local_18 = 0;
  if (uVar9 <= iVar8 + 1U) {
    FUN_00923e60(iVar8);
    uVar9 = *(uint *)(in_ECX + 0x10a8);
    iVar8 = *(int *)(in_ECX + 0x10b0);
  }
  *(uint *)(in_ECX + 0x10ac) = *(uint *)(in_ECX + 0x10ac) & uVar9 - 1;
  uVar9 = iVar8 + *(int *)(in_ECX + 0x10ac) & uVar9 - 1;
  iVar6 = *(int *)(in_ECX + 0x10a4);
  iVar8 = uVar9 * 4;
  if (*(int *)(iVar6 + uVar9 * 4) == 0) {
    uVar5 = FUN_00a0f4c0(0x24,uVar4);
    *(undefined4 *)(iVar8 + *(int *)(in_ECX + 0x10a4)) = uVar5;
    iVar6 = *(int *)(in_ECX + 0x10a4);
  }
  iVar8 = *(int *)(iVar8 + iVar6);
  FUN_0040cf50(local_38);
  *(undefined4 *)(iVar8 + 0x18) = local_20;
  *(undefined4 *)(iVar8 + 0x1c) = local_1c;
  *(undefined4 *)(iVar8 + 0x20) = local_18;
  *(int *)(in_ECX + 0x10b0) = *(int *)(in_ECX + 0x10b0) + 1;
  if (*(int *)(in_ECX + 0x10b0) == 1) {
    pbVar2 = *(byte **)(in_ECX + 0x10e8);
    if (pbVar2 != (byte *)0x0) {
      pbVar7 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar7 = *(byte **)pbVar2;
      }
      pcVar10 = "TextIn";
      do {
        bVar1 = *pbVar7;
        bVar11 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_00428c62:
          uVar9 = -(uint)bVar11 | 1;
          goto LAB_00428c67;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar11 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_00428c62;
        pbVar7 = pbVar7 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar9 = 0;
LAB_00428c67:
      if ((uVar9 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x10f8) != '\0'))))
      goto LAB_00428c94;
    }
    cVar3 = FUN_0040a5d0("TextIn",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x10f8) = 1;
    }
  }
LAB_00428c94:
  local_1c = 0;
  local_18 = 0;
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

