/* Static decompiler output; not original source. Address 0x009b4810 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009b4810(void)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  char cVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  int *in_ECX;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined4 local_40;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af19c5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar2 = (undefined4 *)in_ECX[0x9f];
  in_ECX[0xa0] = (int)puVar2;
  if ((*in_ECX == 0) || (*in_ECX == 3)) {
    local_40 = 0;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) goto LAB_009b489a;
    *puVar2 = 0;
    in_ECX[0xa0] = in_ECX[0xa0] + 4;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    local_40 = 1;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
LAB_009b489a:
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 1;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
      puStack_20 = &stack0xfffffffc;
    }
  }
  if (*in_ECX != 3) {
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 2;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 2;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 3;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 3;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 4;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 4;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 6;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 6;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 7;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 7;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 8;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 8;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 0xf;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 0xf;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    iVar7 = DAT_00c7169c + 0x4b434;
    if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
      iVar7 = DAT_00c7169c + 0x14;
    }
    if ((*(char *)(iVar7 + 0x2b9) != '\0') ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
        ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
    {
      puVar2 = (undefined4 *)in_ECX[0xa0];
      local_40 = 0x1c;
      if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
        FUN_00428590(puVar2,&local_40);
      }
      else {
        *puVar2 = 0x1c;
        in_ECX[0xa0] = in_ECX[0xa0] + 4;
      }
    }
  }
  puVar2 = (undefined4 *)in_ECX[0xa0];
  local_40 = 9;
  if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
    FUN_00428590(puVar2,&local_40);
  }
  else {
    *puVar2 = 9;
    in_ECX[0xa0] = in_ECX[0xa0] + 4;
  }
  puVar2 = (undefined4 *)in_ECX[0xa0];
  local_40 = 0xb;
  if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
    FUN_00428590(puVar2,&local_40);
  }
  else {
    *puVar2 = 0xb;
    in_ECX[0xa0] = in_ECX[0xa0] + 4;
  }
  puVar2 = (undefined4 *)in_ECX[0xa0];
  local_40 = 0xc;
  if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
    FUN_00428590(puVar2,&local_40);
  }
  else {
    *puVar2 = 0xc;
    in_ECX[0xa0] = in_ECX[0xa0] + 4;
  }
  if (*in_ECX != 3) {
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 0xd;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 0xd;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
  }
  puVar2 = (undefined4 *)in_ECX[0xa0];
  local_40 = 0xe;
  if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
    FUN_00428590(puVar2,&local_40);
  }
  else {
    *puVar2 = 0xe;
    in_ECX[0xa0] = in_ECX[0xa0] + 4;
  }
  if (*in_ECX != 3) {
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 0x10;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 0x10;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 0x11;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 0x11;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 0x14;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 0x14;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
  }
  if (*in_ECX == 1) {
LAB_009b4d28:
    iVar7 = in_ECX[0x29];
    iVar10 = 0;
    if (0 < iVar7) {
      do {
        piVar5 = (int *)FUN_0040b220(iVar10);
        iVar7 = *piVar5;
        if (iVar7 == 0) {
          pcVar6 = "";
        }
        else {
          pcVar6 = (char *)(iVar7 + 8);
          if (0xf < *(uint *)(iVar7 + 0x1c)) {
            pcVar6 = *(char **)pcVar6;
          }
        }
        pcVar6 = strstr(pcVar6,"Sketch");
        if (pcVar6 != (char *)0x0) {
          iVar7 = FUN_0040b220(iVar10);
          *(undefined1 *)(iVar7 + 0x74) = 0;
        }
        iVar7 = in_ECX[0x29];
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar7);
    }
    iVar10 = 0;
    if (0 < iVar7) {
      do {
        FUN_0040b220(iVar10);
        iVar7 = FUN_00557bd0(0,"OptionsMenu.png",0xf);
        if (iVar7 != -1) {
          local_3c[0] = (char *)FUN_0040cf00();
          local_2c = 0x24;
          local_28 = 0x2f;
          builtin_strncpy(local_3c[0],"gfx/ui/main menu/OptionsMenuDark.png",0x25);
          local_14 = 0;
          FUN_0040bf30(iVar10,local_3c);
          local_14 = 0xffffffff;
          if (0xf < local_28) {
            uVar9 = local_28 + 1;
            pcVar6 = local_3c[0];
            if (0xfff < uVar9) {
              pcVar6 = *(char **)(local_3c[0] + -4);
              uVar9 = local_28 + 0x24;
              if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) goto LAB_009b4f13;
            }
            FUN_00aef15c(pcVar6,uVar9);
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < in_ECX[0x29]);
    }
    FUN_0040c000(in_ECX + 9);
  }
  else {
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 0x15;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 0x15;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 0x16;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 0x16;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 0x17;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 0x17;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 0x18;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 0x18;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 0x19;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 0x19;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 0x1a;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 0x1a;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    puVar2 = (undefined4 *)in_ECX[0xa0];
    local_40 = 0x1b;
    if (puVar2 == (undefined4 *)in_ECX[0xa1]) {
      FUN_00428590(puVar2,&local_40);
    }
    else {
      *puVar2 = 0x1b;
      in_ECX[0xa0] = in_ECX[0xa0] + 4;
    }
    if ((*in_ECX == 1) || (*in_ECX == 2)) goto LAB_009b4d28;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x1f;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/GammaMenu.anm2",0x20);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar9 = local_28 + 1;
    pcVar6 = local_3c[0];
    if (0xfff < uVar9) {
      pcVar6 = *(char **)(local_3c[0] + -4);
      uVar9 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) {
LAB_009b4f13:
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar9);
  }
  pbVar3 = (byte *)in_ECX[0x5b];
  if (pbVar3 != (byte *)0x0) {
    pbVar8 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar8 = *(byte **)pbVar3;
    }
    pcVar6 = "Counter";
    do {
      bVar1 = *pbVar8;
      bVar11 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_009b4f60:
        uVar9 = -(uint)bVar11 | 1;
        goto LAB_009b4f65;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar11 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_009b4f60;
      pbVar8 = pbVar8 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    uVar9 = 0;
LAB_009b4f65:
    if ((uVar9 == 0) && ((pbVar3[0x34] == 0 || ((char)in_ECX[0x5f] != '\0')))) goto LAB_009b4fa2;
  }
  cVar4 = FUN_0040a5d0("Counter",1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x5f) = 1;
  }
LAB_009b4fa2:
  in_ECX[2] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[5] = in_ECX[3];
  in_ECX[6] = in_ECX[4];
  in_ECX[7] = DAT_00c7b640;
  in_ECX[8] = DAT_00c7b644;
  in_ECX[0x93] = 0;
  in_ECX[0x94] = 0;
  in_ECX[0x95] = 0;
  ExceptionList = local_1c;
  return;
}

