/* Static decompiler output; not original source. Address 0x00838eb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00838eb0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int in_ECX;
  undefined **ppuVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  bool bVar11;
  uint local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6ebd;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar4;
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x2c) {
    FUN_0074f690(*(undefined4 *)(DAT_00c71678 + 0x18304));
LAB_00838f10:
    iVar5 = FUN_0082d030(0xffffffff,uVar4);
  }
  else {
    if (*(int *)(DAT_00c71678 + 0x1830c) != 2) goto LAB_00838f10;
    iVar5 = 0x23;
  }
  ppuVar7 = &PTR_s_gfx_grid_grid_teleporter_gehenna_00c5c470;
  local_1c = 0;
  if (iVar5 != 0x20) {
    ppuVar7 = &PTR_s_gfx_grid_grid_teleporter_anm2_00c5c454;
  }
  local_18 = 0xf;
  local_2c[0] = 0;
  pcVar9 = ppuVar7[*(int *)(in_ECX + 8)];
  pcVar8 = pcVar9;
  do {
    cVar3 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(pcVar9,(int)pcVar8 - (int)(pcVar9 + 1));
  local_8 = 0;
  FUN_0040bd50(local_2c,1);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar10 = local_18 + 1;
    uVar4 = local_2c[0];
    if (0xfff < uVar10) {
      uVar4 = *(uint *)(local_2c[0] - 4);
      uVar10 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - uVar4) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar4,uVar10);
  }
  pbVar2 = *(byte **)(in_ECX + 0x74);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = local_2c[0] & 0xffffff00;
  if (pbVar2 != (byte *)0x0) {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pcVar9 = "IdleOn";
    do {
      bVar1 = *pbVar6;
      bVar11 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00839000:
        uVar4 = -(uint)bVar11 | 1;
        goto LAB_00839005;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar11 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00839000;
      pbVar6 = pbVar6 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00839005:
    if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x84) != '\0'))))
    goto LAB_00839038;
  }
  cVar3 = FUN_0040a5d0("IdleOn",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x84) = 1;
  }
LAB_00839038:
  *(undefined1 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11f5) = 0;
  ExceptionList = local_10;
  return;
}

