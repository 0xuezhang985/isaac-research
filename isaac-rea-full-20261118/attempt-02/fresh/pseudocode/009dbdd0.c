/* Static decompiler output; not original source. Address 0x009dbdd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009dbdd0(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  char ****ppppcVar7;
  int iVar8;
  char ****ppppcVar9;
  char ****ppppcVar10;
  int in_ECX;
  char *pcVar11;
  undefined1 uVar12;
  char *pcVar13;
  int *piVar14;
  int local_50;
  int local_44;
  byte local_3d;
  char ***local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0f59d;
  local_1c = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_24 = uVar3;
  ExceptionList = &local_1c;
  local_3d = 0;
  pbVar5 = &local_3d;
  if (*(byte *)(in_ECX + 0x468) != 0) {
    pbVar5 = (byte *)(in_ECX + 0x468);
  }
  bVar1 = *(byte *)(in_ECX + 0x469);
  local_3d = *pbVar5;
  pbVar4 = &local_3d;
  if (*pbVar5 < bVar1) {
    pbVar4 = (byte *)(in_ECX + 0x469);
  }
  local_3d = *pbVar4;
  pbVar5 = &local_3d;
  if (*pbVar4 < *(byte *)(in_ECX + 0x46a)) {
    pbVar5 = (byte *)(in_ECX + 0x46a);
  }
  local_3d = *pbVar5;
  cVar2 = (*(byte *)(in_ECX + 0x46a) == local_3d) + (bVar1 == local_3d) +
          (*(byte *)(in_ECX + 0x468) == local_3d);
  if ((local_3d == 2) && (cVar2 == '\x03')) {
    uVar12 = 1;
  }
  else {
    uVar12 = 0;
  }
  *(undefined1 *)(DAT_00c72a20 + 0x2f0) = uVar12;
  FUN_009ef740(uVar3);
  iVar6 = 0;
  do {
    if (*(char *)(in_ECX + 0x46b + iVar6) != '\0') {
      uVar12 = 1;
      goto LAB_009dbec6;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  uVar12 = 0;
LAB_009dbec6:
  *(undefined1 *)(DAT_00c72a20 + 0x2f1) = uVar12;
  FUN_009ef740(uVar3);
  if ((local_3d == 0) || (cVar2 != '\x03')) {
    iVar6 = 0;
    piVar14 = (int *)(in_ECX + 0x1a8);
    local_50 = 0;
    local_44 = 0;
    do {
      if (*(char *)(in_ECX + 0x468 + local_44) == '\x01') {
        pcVar13 = "gfx/ui/main menu/SaveDrawings/1SaveFileToGo.png";
        local_2c = 0;
        if (iVar6 != 1) {
          pcVar13 = "gfx/ui/main menu/SaveDrawings/2SaveFilesToGo.png";
        }
        local_28 = 0xf;
        local_3c[0] = (char ***)0x0;
        pcVar11 = pcVar13;
        do {
          cVar2 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar2 != '\0');
        FUN_0040ccd0(pcVar13,(int)pcVar11 - (int)(pcVar13 + 1));
        ppppcVar7 = (char ****)local_3c[0];
        local_14 = 6;
        if (0 < piVar14[1]) {
          iVar6 = *piVar14;
          ppppcVar10 = (char ****)(iVar6 + 8);
          ppppcVar9 = ppppcVar10;
          if (0xf < *(uint *)(iVar6 + 0x1c)) {
            ppppcVar9 = (char ****)*ppppcVar10;
          }
          cVar2 = FUN_0040cae0(ppppcVar9,*(undefined4 *)(iVar6 + 0x18));
          if (cVar2 == '\0') {
            if (ppppcVar10 == local_3c) {
              *(undefined1 *)(iVar6 + 0x30) = 0;
            }
            else {
              ppppcVar10 = local_3c;
              if (0xf < local_28) {
                ppppcVar10 = ppppcVar7;
              }
              FUN_0040ccd0(ppppcVar10,local_2c);
              *(undefined1 *)(*piVar14 + 0x30) = 0;
              ppppcVar7 = (char ****)local_3c[0];
            }
          }
        }
        local_14 = 0xffffffff;
        if (0xf < local_28) {
          uVar3 = local_28 + 1;
          ppppcVar10 = ppppcVar7;
          if (0xfff < uVar3) {
            ppppcVar10 = (char ****)ppppcVar7[-1];
            uVar3 = local_28 + 0x24;
            if ((char *)0x1f < (char *)((int)ppppcVar7 + (-4 - (int)ppppcVar10))) goto LAB_009dc591;
          }
          FUN_00aef15c(ppppcVar10,uVar3);
        }
        iVar8 = FUN_0040b220(0);
        iVar6 = local_50 + 1;
        *(undefined1 *)(iVar8 + 0x74) = 1;
        local_50 = iVar6;
      }
      local_44 = local_44 + 1;
      piVar14 = piVar14 + 0x45;
    } while (local_44 < 3);
  }
  else {
    if (local_3d == 2) {
      ppppcVar7 = (char ****)FUN_0040cf00();
      local_2c = 0x2b;
      local_28 = 0x2f;
      *ppppcVar7 = (char ***)0x2f786667;
      ppppcVar7[1] = (char ***)0x6d2f6975;
      ppppcVar7[2] = (char ***)0x206e6961;
      ppppcVar7[3] = (char ***)0x756e656d;
      ppppcVar7[4] = (char ***)0x7661532f;
      ppppcVar7[5] = (char ***)0x61724465;
      ppppcVar7[6] = (char ***)0x676e6977;
      ppppcVar7[7] = (char ***)0x6e492f73;
      ppppcVar7[8] = (char ***)0x696e6966;
      ppppcVar7[9] = (char ***)0x2e317974;
      *(undefined2 *)(ppppcVar7 + 10) = 0x6e70;
      *(char *)((int)ppppcVar7 + 0x2a) = 'g';
      *(char *)((int)ppppcVar7 + 0x2b) = '\0';
      local_14 = 0;
      local_3c[0] = (char ***)ppppcVar7;
      if (0 < *(int *)(in_ECX + 0x1ac)) {
        iVar8 = *(int *)(in_ECX + 0x1a8);
        iVar6 = iVar8 + 8;
        if (0xf < *(uint *)(iVar8 + 0x1c)) {
          iVar6 = *(int *)(iVar8 + 8);
        }
        cVar2 = FUN_0040cae0(iVar6,*(undefined4 *)(iVar8 + 0x18));
        if (cVar2 == '\0') {
          if ((char ****)(iVar8 + 8) != local_3c) {
            FUN_0040ccd0(ppppcVar7,0x2b);
            iVar8 = *(int *)(in_ECX + 0x1a8);
            ppppcVar7 = (char ****)local_3c[0];
          }
          *(undefined1 *)(iVar8 + 0x30) = 0;
        }
      }
      local_14 = 0xffffffff;
      if (0xf < local_28) {
        uVar3 = local_28 + 1;
        ppppcVar10 = ppppcVar7;
        if (0xfff < uVar3) {
          ppppcVar10 = (char ****)ppppcVar7[-1];
          uVar3 = local_28 + 0x24;
          if ((char *)0x1f < (char *)((int)ppppcVar7 + (-4 - (int)ppppcVar10))) goto LAB_009dc591;
        }
        FUN_00aef15c(ppppcVar10,uVar3);
      }
      ppppcVar7 = (char ****)FUN_0040cf00();
      local_2c = 0x2b;
      local_28 = 0x2f;
      *ppppcVar7 = (char ***)0x2f786667;
      ppppcVar7[1] = (char ***)0x6d2f6975;
      ppppcVar7[2] = (char ***)0x206e6961;
      ppppcVar7[3] = (char ***)0x756e656d;
      ppppcVar7[4] = (char ***)0x7661532f;
      ppppcVar7[5] = (char ***)0x61724465;
      ppppcVar7[6] = (char ***)0x676e6977;
      ppppcVar7[7] = (char ***)0x6e492f73;
      ppppcVar7[8] = (char ***)0x696e6966;
      ppppcVar7[9] = (char ***)0x2e327974;
      *(undefined2 *)(ppppcVar7 + 10) = 0x6e70;
      *(char *)((int)ppppcVar7 + 0x2a) = 'g';
      *(char *)((int)ppppcVar7 + 0x2b) = '\0';
      local_14 = 1;
      local_3c[0] = (char ***)ppppcVar7;
      if (0 < *(int *)(in_ECX + 0x2c0)) {
        iVar8 = *(int *)(in_ECX + 700);
        iVar6 = iVar8 + 8;
        if (0xf < *(uint *)(iVar8 + 0x1c)) {
          iVar6 = *(int *)(iVar8 + 8);
        }
        cVar2 = FUN_0040cae0(iVar6,*(undefined4 *)(iVar8 + 0x18));
        if (cVar2 == '\0') {
          if ((char ****)(iVar8 + 8) != local_3c) {
            FUN_0040ccd0(ppppcVar7,0x2b);
            iVar8 = *(int *)(in_ECX + 700);
            ppppcVar7 = (char ****)local_3c[0];
          }
          *(undefined1 *)(iVar8 + 0x30) = 0;
        }
      }
      local_14 = 0xffffffff;
      if (0xf < local_28) {
        uVar3 = local_28 + 1;
        ppppcVar10 = ppppcVar7;
        if (0xfff < uVar3) {
          ppppcVar10 = (char ****)ppppcVar7[-1];
          uVar3 = local_28 + 0x24;
          if ((char *)0x1f < (char *)((int)ppppcVar7 + (-4 - (int)ppppcVar10))) goto LAB_009dc591;
        }
        FUN_00aef15c(ppppcVar10,uVar3);
      }
      ppppcVar7 = (char ****)FUN_0040cf00();
      *ppppcVar7 = (char ***)0x2f786667;
      ppppcVar7[1] = (char ***)0x6d2f6975;
      ppppcVar7[2] = (char ***)0x206e6961;
      ppppcVar7[3] = (char ***)0x756e656d;
      ppppcVar7[4] = (char ***)0x7661532f;
      ppppcVar7[5] = (char ***)0x61724465;
      ppppcVar7[6] = (char ***)0x676e6977;
      ppppcVar7[7] = (char ***)0x6e492f73;
      ppppcVar7[8] = (char ***)0x696e6966;
      ppppcVar7[9] = (char ***)0x2e337974;
      *(undefined2 *)(ppppcVar7 + 10) = 0x6e70;
      *(char *)((int)ppppcVar7 + 0x2a) = 'g';
      *(char *)((int)ppppcVar7 + 0x2b) = '\0';
      local_14 = 2;
    }
    else {
      ppppcVar7 = (char ****)FUN_0040cf00();
      local_2c = 0x2b;
      local_28 = 0x2f;
      *ppppcVar7 = (char ***)0x2f786667;
      ppppcVar7[1] = (char ***)0x6d2f6975;
      ppppcVar7[2] = (char ***)0x206e6961;
      ppppcVar7[3] = (char ***)0x756e656d;
      ppppcVar7[4] = (char ***)0x7661532f;
      ppppcVar7[5] = (char ***)0x61724465;
      ppppcVar7[6] = (char ***)0x676e6977;
      ppppcVar7[7] = (char ***)0x6f432f73;
      ppppcVar7[8] = (char ***)0x656c706d;
      ppppcVar7[9] = (char ***)0x2e316574;
      *(undefined2 *)(ppppcVar7 + 10) = 0x6e70;
      *(char *)((int)ppppcVar7 + 0x2a) = 'g';
      *(char *)((int)ppppcVar7 + 0x2b) = '\0';
      local_14 = 3;
      local_3c[0] = (char ***)ppppcVar7;
      if (0 < *(int *)(in_ECX + 0x1ac)) {
        iVar8 = *(int *)(in_ECX + 0x1a8);
        iVar6 = iVar8 + 8;
        if (0xf < *(uint *)(iVar8 + 0x1c)) {
          iVar6 = *(int *)(iVar8 + 8);
        }
        cVar2 = FUN_0040cae0(iVar6,*(undefined4 *)(iVar8 + 0x18));
        if (cVar2 == '\0') {
          if ((char ****)(iVar8 + 8) != local_3c) {
            FUN_0040ccd0(ppppcVar7,0x2b);
            iVar8 = *(int *)(in_ECX + 0x1a8);
            ppppcVar7 = (char ****)local_3c[0];
          }
          *(undefined1 *)(iVar8 + 0x30) = 0;
        }
      }
      local_14 = 0xffffffff;
      if (0xf < local_28) {
        uVar3 = local_28 + 1;
        ppppcVar10 = ppppcVar7;
        if (0xfff < uVar3) {
          ppppcVar10 = (char ****)ppppcVar7[-1];
          uVar3 = local_28 + 0x24;
          if ((char *)0x1f < (char *)((int)ppppcVar7 + (-4 - (int)ppppcVar10))) goto LAB_009dc591;
        }
        FUN_00aef15c(ppppcVar10,uVar3);
      }
      ppppcVar7 = (char ****)FUN_0040cf00();
      local_2c = 0x2b;
      local_28 = 0x2f;
      *ppppcVar7 = (char ***)0x2f786667;
      ppppcVar7[1] = (char ***)0x6d2f6975;
      ppppcVar7[2] = (char ***)0x206e6961;
      ppppcVar7[3] = (char ***)0x756e656d;
      ppppcVar7[4] = (char ***)0x7661532f;
      ppppcVar7[5] = (char ***)0x61724465;
      ppppcVar7[6] = (char ***)0x676e6977;
      ppppcVar7[7] = (char ***)0x6f432f73;
      ppppcVar7[8] = (char ***)0x656c706d;
      ppppcVar7[9] = (char ***)0x2e326574;
      *(undefined2 *)(ppppcVar7 + 10) = 0x6e70;
      *(char *)((int)ppppcVar7 + 0x2a) = 'g';
      *(char *)((int)ppppcVar7 + 0x2b) = '\0';
      local_14 = 4;
      local_3c[0] = (char ***)ppppcVar7;
      if (0 < *(int *)(in_ECX + 0x2c0)) {
        iVar8 = *(int *)(in_ECX + 700);
        iVar6 = iVar8 + 8;
        if (0xf < *(uint *)(iVar8 + 0x1c)) {
          iVar6 = *(int *)(iVar8 + 8);
        }
        cVar2 = FUN_0040cae0(iVar6,*(undefined4 *)(iVar8 + 0x18));
        if (cVar2 == '\0') {
          if ((char ****)(iVar8 + 8) != local_3c) {
            FUN_0040ccd0(ppppcVar7,0x2b);
            iVar8 = *(int *)(in_ECX + 700);
            ppppcVar7 = (char ****)local_3c[0];
          }
          *(undefined1 *)(iVar8 + 0x30) = 0;
        }
      }
      local_14 = 0xffffffff;
      if (0xf < local_28) {
        uVar3 = local_28 + 1;
        ppppcVar10 = ppppcVar7;
        if (0xfff < uVar3) {
          ppppcVar10 = (char ****)ppppcVar7[-1];
          uVar3 = local_28 + 0x24;
          if ((char *)0x1f < (char *)((int)ppppcVar7 + (-4 - (int)ppppcVar10))) goto LAB_009dc591;
        }
        FUN_00aef15c(ppppcVar10,uVar3);
      }
      ppppcVar7 = (char ****)FUN_0040cf00();
      *ppppcVar7 = (char ***)0x2f786667;
      ppppcVar7[1] = (char ***)0x6d2f6975;
      ppppcVar7[2] = (char ***)0x206e6961;
      ppppcVar7[3] = (char ***)0x756e656d;
      ppppcVar7[4] = (char ***)0x7661532f;
      ppppcVar7[5] = (char ***)0x61724465;
      ppppcVar7[6] = (char ***)0x676e6977;
      ppppcVar7[7] = (char ***)0x6f432f73;
      ppppcVar7[8] = (char ***)0x656c706d;
      ppppcVar7[9] = (char ***)0x2e336574;
      *(undefined2 *)(ppppcVar7 + 10) = 0x6e70;
      *(char *)((int)ppppcVar7 + 0x2a) = 'g';
      *(char *)((int)ppppcVar7 + 0x2b) = '\0';
      local_14 = 5;
    }
    local_28 = 0x2f;
    local_2c = 0x2b;
    local_3c[0] = (char ***)ppppcVar7;
    if (0 < *(int *)(in_ECX + 0x3d4)) {
      iVar8 = *(int *)(in_ECX + 0x3d0);
      iVar6 = iVar8 + 8;
      if (0xf < *(uint *)(iVar8 + 0x1c)) {
        iVar6 = *(int *)(iVar8 + 8);
      }
      cVar2 = FUN_0040cae0(iVar6,*(undefined4 *)(iVar8 + 0x18));
      if (cVar2 == '\0') {
        if ((char ****)(iVar8 + 8) != local_3c) {
          FUN_0040ccd0(ppppcVar7,0x2b);
          iVar8 = *(int *)(in_ECX + 0x3d0);
          ppppcVar7 = (char ****)local_3c[0];
        }
        *(undefined1 *)(iVar8 + 0x30) = 0;
      }
    }
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar3 = local_28 + 1;
      ppppcVar10 = ppppcVar7;
      if (0xfff < uVar3) {
        ppppcVar10 = (char ****)ppppcVar7[-1];
        uVar3 = local_28 + 0x24;
        if ((char *)0x1f < (char *)((int)ppppcVar7 + (-4 - (int)ppppcVar10))) {
LAB_009dc591:
          local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppcVar10,uVar3);
    }
    iVar6 = 3;
    do {
      iVar8 = FUN_0040b220(0);
      *(undefined1 *)(iVar8 + 0x74) = 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  ExceptionList = local_1c;
  return;
}

