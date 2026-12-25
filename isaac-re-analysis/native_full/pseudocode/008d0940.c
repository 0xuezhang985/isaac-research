/* Static decompiler output; not original source. Address 0x008d0940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008d0940(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined4 *in_ECX;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  bool bVar11;
  int local_2c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af828d;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar6 = (undefined4 *)FUN_0085afb0();
  local_8 = 0;
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  cVar3 = FUN_00a519a0(puVar6,0,FUN_008d0aa0,in_ECX);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar10 = local_18 + 1;
    iVar8 = local_2c;
    if (0xfff < uVar10) {
      iVar8 = *(int *)(local_2c + -4);
      uVar10 = local_18 + 0x24;
      if (0x1f < (local_2c - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar10,uVar5);
  }
  *in_ECX = 1;
  pbVar2 = (byte *)in_ECX[0x12];
  if (pbVar2 != (byte *)0x0) {
    pbVar7 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar7 = *(byte **)pbVar2;
    }
    pcVar9 = "Loading";
    do {
      bVar1 = *pbVar7;
      bVar11 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_008d0a33:
        uVar5 = -(uint)bVar11 | 1;
        goto LAB_008d0a38;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar11 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_008d0a33;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_008d0a38:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x16) != '\0'))))
    goto LAB_008d0a65;
  }
  cVar4 = FUN_0040a5d0("Loading",1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x16) = 1;
  }
LAB_008d0a65:
  if (cVar3 == '\0') {
    *(undefined1 *)(in_ECX + 0x4e) = 1;
    FUN_00837510();
  }
  ExceptionList = local_10;
  return;
}

