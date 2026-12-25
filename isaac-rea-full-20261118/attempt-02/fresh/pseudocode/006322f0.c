/* Static decompiler output; not original source. Address 0x006322f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006322f0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint extraout_ECX;
  int iVar8;
  uint extraout_ECX_00;
  char *pcVar9;
  uint uVar10;
  bool bVar11;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6ebd;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar5 = *(uint *)(in_ECX + 0x30);
  if (4 < uVar5) {
    FUN_00a112c0(0x10,"[err] Wrong Harbinger subtype %u!\n",uVar5,local_14);
    uVar5 = *(uint *)(in_ECX + 0x30);
  }
  uVar5 = -(uint)(uVar5 != 0) & uVar5;
  uVar6 = 4;
  if (uVar5 < 4) {
    uVar6 = uVar5;
  }
  uVar10 = 0;
  *(uint *)(in_ECX + 0x30) = uVar6;
  if (*(int *)(in_ECX + 200) != 0) {
    do {
      local_1c = 0;
      local_18 = 0xf;
      uVar6 = -(uint)(*(int *)(in_ECX + 0x30) != 0) & *(uint *)(in_ECX + 0x30);
      local_2c[0] = 0;
      uVar5 = 4;
      if (uVar6 < 4) {
        uVar5 = uVar6;
      }
      pcVar9 = (&PTR_s_gfx_familiar_familiar_122_miniwa_00b64890)[uVar5];
      pcVar7 = pcVar9;
      do {
        cVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      FUN_0040ccd0(pcVar9,(int)pcVar7 - (int)(pcVar9 + 1));
      local_8 = 0;
      FUN_0040bf30(uVar10,local_2c);
      local_8 = 0xffffffff;
      uVar5 = extraout_ECX;
      if (0xf < local_18) {
        uVar5 = local_18 + 1;
        iVar8 = local_2c[0];
        if (0xfff < uVar5) {
          iVar8 = *(int *)(local_2c[0] + -4);
          uVar5 = local_18 + 0x24;
          if (0x1f < (local_2c[0] - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar8,uVar5);
        uVar5 = extraout_ECX_00;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(in_ECX + 200));
  }
  FUN_0040c000(uVar5);
  pbVar2 = *(byte **)(in_ECX + 0x7c);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar9 = "FloatDown";
    do {
      bVar1 = *pbVar4;
      bVar11 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00632450:
        uVar5 = -(uint)bVar11 | 1;
        goto LAB_00632455;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar11 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00632450;
      pbVar4 = pbVar4 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00632455:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
    goto LAB_00632488;
  }
  cVar3 = FUN_0040a5d0("FloatDown",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_00632488:
  uVar6 = -(uint)(*(int *)(in_ECX + 0x30) != 0) & *(uint *)(in_ECX + 0x30);
  uVar5 = 4;
  if (uVar6 < 4) {
    uVar5 = uVar6;
  }
  *(undefined4 *)(in_ECX + 0x388) = *(undefined4 *)(&DAT_00b64878 + uVar5 * 4);
  ExceptionList = local_10;
  return;
}

