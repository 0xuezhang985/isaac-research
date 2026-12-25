/* Static decompiler output; not original source. Address 0x00721540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00721540(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int in_ECX;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  char *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc99d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)0x0;
  local_2c[0] = (char *)FUN_0040cf00(local_14);
  local_1c = 0x16;
  local_18 = 0x1f;
  builtin_strncpy(local_2c[0],"gfx/grid/grid_web.anm2",0x17);
  local_8 = 0;
  FUN_0040bd50(local_2c,1);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar6 = local_18 + 1;
    pcVar5 = local_2c[0];
    if (0xfff < uVar6) {
      pcVar5 = *(char **)(local_2c[0] + -4);
      uVar6 = local_18 + 0x24;
      if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar5)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar5,uVar6);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
  if (*(int *)(in_ECX + 0xc) != 0) {
    cVar1 = FUN_0040a5d0("Bombed",1);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(in_ECX + 0x74) == 0) {
      ExceptionList = local_10;
      return;
    }
    FUN_00408e00();
    if (*(int *)(in_ECX + 0x74) == 0) {
      ExceptionList = local_10;
      return;
    }
    *(undefined1 *)(in_ECX + 0x84) = 0;
    ExceptionList = local_10;
    return;
  }
  pbVar3 = *(byte **)(in_ECX + 0x74);
  if (pbVar3 != (byte *)0x0) {
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar3 = *(byte **)pbVar3;
    }
    pcVar5 = "Swaying";
    do {
      bVar2 = *pbVar3;
      bVar7 = bVar2 < (byte)*pcVar5;
      if (bVar2 != *pcVar5) {
LAB_00721670:
        uVar6 = -(uint)bVar7 | 1;
        goto LAB_00721675;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar3[1];
      bVar7 = bVar2 < (byte)pcVar5[1];
      if (bVar2 != pcVar5[1]) goto LAB_00721670;
      pbVar3 = pbVar3 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar2 != 0);
    uVar6 = 0;
LAB_00721675:
    if ((uVar6 == 0) &&
       ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) == '\0' || (*(char *)(in_ECX + 0x84) != '\0'))))
    goto LAB_007216ad;
  }
  cVar1 = FUN_0040a5d0("Swaying",1);
  if (cVar1 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x84) = 1;
  }
LAB_007216ad:
  iVar4 = *(int *)(in_ECX + 0x74);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x30) != 0)) {
    FUN_006eef60();
    iVar4 = *(int *)(in_ECX + 0x74);
  }
  if ((iVar4 != 0) && (FUN_00408e00(), *(int *)(in_ECX + 0x74) != 0)) {
    *(undefined1 *)(in_ECX + 0x84) = 0;
  }
  bVar2 = FUN_006eef60();
  *(byte *)(in_ECX + 0x140) = ~bVar2 & 1;
  uVar6 = FUN_006eef60();
  *(float *)(in_ECX + 0xe4) = ((float)(uVar6 & 3) + 0.0) * 90.0;
  ExceptionList = local_10;
  return;
}

