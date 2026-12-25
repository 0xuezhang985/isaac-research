/* Static decompiler output; not original source. Address 0x00715940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00715940(void)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 ******ppppppuVar8;
  byte *pbVar9;
  undefined *puVar10;
  byte *pbVar11;
  int in_ECX;
  undefined4 ******extraout_ECX;
  undefined4 ******extraout_ECX_00;
  undefined4 ******extraout_ECX_01;
  undefined4 ******extraout_ECX_02;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  undefined4 ******ppppppuVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  TypeDescriptor *pTVar20;
  TypeDescriptor *pTVar21;
  undefined4 uVar22;
  undefined1 local_1f4 [8];
  int local_1ec;
  undefined1 local_1e8 [8];
  int local_1e0;
  undefined1 local_1dc [8];
  int local_1d4;
  undefined1 local_1d0 [8];
  int local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  undefined *local_1b4;
  int local_1b0;
  undefined *local_1ac;
  int local_1a8;
  uint local_1a4;
  char local_19d;
  char *local_19c [4];
  undefined4 local_18c;
  uint local_188;
  char *local_184 [4];
  undefined4 local_174;
  uint local_170;
  undefined4 *****local_16c [4];
  undefined4 local_15c;
  uint local_158;
  char local_154 [256];
  undefined1 local_54 [32];
  byte local_34 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_1a8 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afcac6;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined2 *)(in_ECX + 0x170) = 0;
  local_19d = '\0';
  local_1b0 = in_ECX;
  local_14 = uVar4;
  if (**(char **)(local_1a8 + 0x18300) != '\0') {
    piVar5 = (int *)(local_1a8 + 0x1baa8);
    local_1a4 = 0;
    local_19d = '\0';
    if (*(int *)(local_1a8 + 0x1baac) - *piVar5 >> 2 != 0) {
      do {
        iVar7 = piVar5[1];
        if (iVar7 - *piVar5 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n",uVar4);
          iVar7 = piVar5[1];
          local_1a8 = DAT_00c71678;
        }
        piVar5 = (int *)*piVar5;
        if (local_1a4 < (uint)(iVar7 - (int)piVar5 >> 2)) {
          piVar5 = piVar5 + local_1a4;
        }
        iVar7 = *piVar5;
        if (((((*(int *)(iVar7 + 0x2c) == 0) && (iVar14 = *(int *)(iVar7 + 0x184), iVar14 != 0)) &&
             (iVar14 != 3)) && ((iVar14 != 1 && (iVar14 != 2)))) &&
           (iVar14 = *(int *)(*(int *)(local_1a8 + 0x18300) + 0xc),
           fVar18 = *(float *)(iVar7 + 0x340) -
                    ((float)(*(int *)(in_ECX + 0x24) / iVar14) * 40.0 + 120.0),
           fVar17 = *(float *)(iVar7 + 0x33c) -
                    ((float)(*(int *)(in_ECX + 0x24) % iVar14) * 40.0 + 40.0),
           fVar18 * fVar18 + fVar17 * fVar17 < 400.0)) {
          *(undefined1 *)(in_ECX + 0x170) = 1;
          local_19d = '\x01';
          goto LAB_00715af4;
        }
        local_1a4 = local_1a4 + 1;
        piVar5 = (int *)(local_1a8 + 0x1baa8);
      } while (local_1a4 < (uint)(*(int *)(local_1a8 + 0x1baac) - *piVar5 >> 2));
      local_19d = *(char *)(in_ECX + 0x170);
    }
  }
LAB_00715af4:
  uVar6 = 0;
  if (local_19d == '\0') {
    uVar6 = 3;
  }
  *(undefined4 *)(in_ECX + 0x3c) = uVar6;
  iVar7 = *(int *)(in_ECX + 8);
  if (iVar7 == 2) {
    if (*(int *)(in_ECX + 0xc) != 1000) {
      uVar6 = FUN_006eef60();
      uVar22 = 0;
      pTVar21 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
      iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
      pTVar20 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar19 = 0;
      local_1bc = (float)(*(int *)(local_1b0 + 0x24) % iVar7) * 40.0 + 40.0;
      local_1b8 = (float)(*(int *)(local_1b0 + 0x24) / iVar7) * 40.0 + 120.0;
      uVar6 = FUN_00428b20(0x60,0,&local_1bc,&DAT_00c7b640,0,0,uVar6);
      iVar7 = __RTDynamicCast(uVar6,uVar19,pTVar20,pTVar21,uVar22);
      local_1a8 = DAT_00c71678;
      *(undefined4 *)(iVar7 + 0xb64) = 0;
      iVar7 = *(int *)(local_1b0 + 8);
      in_ECX = local_1b0;
      goto LAB_00715bc8;
    }
  }
  else {
LAB_00715bc8:
    if ((iVar7 == 1) && (*(int *)(in_ECX + 0xc) == 1000)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  uVar6 = 0;
  *(undefined4 *)(in_ECX + 0x154) = 0;
  if (*(int *)(in_ECX + 0xc) != 1000) {
    uVar6 = 0x5dc;
  }
  if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
    *(undefined4 *)(*(int *)(local_1a8 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = uVar6;
  }
  iVar7 = DAT_00c7169c;
  local_1a4 = 0x3e802b00;
  local_1a8 = DAT_00c7169c + 0x2a670;
  _Find_lower_bound<>(local_1d0,&local_1a4);
  if (((*(char *)(local_1c8 + 0xd) == '\0') && (*(uint *)(local_1c8 + 0x10) < 0x3e802b01)) &&
     (local_1c8 != *(int *)(iVar7 + 0x2a670))) {
    local_1c8 = local_1c8 + 0x18;
  }
  else {
    local_1c8 = FUN_00694fb0(1000,0,0);
  }
  if (local_1c8 != 0) {
    FUN_0069ba90(local_1c8);
    iVar7 = DAT_00c7169c;
  }
  local_1a8 = 0x3e803a00;
  local_1a4 = iVar7 + 0x2a670;
  _Find_lower_bound<>(local_1dc,&local_1a8);
  if (((*(char *)(local_1d4 + 0xd) == '\0') && (*(uint *)(local_1d4 + 0x10) < 0x3e803a01)) &&
     (local_1d4 != *(int *)(iVar7 + 0x2a670))) {
    local_1d4 = local_1d4 + 0x18;
  }
  else {
    local_1d4 = FUN_00694fb0(1000,0,0);
  }
  if (local_1d4 != 0) {
    FUN_0069ba90(local_1d4);
    iVar7 = DAT_00c7169c;
  }
  local_1b4 = &DAT_00500a00;
  local_1a4 = iVar7 + 0x2a670;
  _Find_lower_bound<>(local_1e8,&local_1b4);
  if (((*(char *)(local_1e0 + 0xd) == '\0') && (*(undefined **)(local_1e0 + 0x10) <= &DAT_00500a00))
     && (local_1e0 != *(int *)(iVar7 + 0x2a670))) {
    local_1e0 = local_1e0 + 0x18;
  }
  else {
    local_1e0 = FUN_00694fb0(5,0,0);
  }
  if (local_1e0 != 0) {
    FUN_0069ba90(local_1e0);
    iVar7 = DAT_00c7169c;
  }
  local_1ac = &DAT_00501400;
  _Find_lower_bound<>(local_1f4,&local_1ac);
  if (((*(char *)(local_1ec + 0xd) == '\0') && (*(undefined **)(local_1ec + 0x10) <= &DAT_00501400))
     && (local_1ec != *(int *)(iVar7 + 0x2a670))) {
    local_1ec = local_1ec + 0x18;
  }
  else {
    local_1ec = FUN_00694fb0(5,0,0);
  }
  if (local_1ec != 0) {
    FUN_0069ba90(local_1ec);
  }
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined8 *)(in_ECX + 0x30) = 0x900000005;
  *(undefined4 *)(in_ECX + 0x38) = 7;
  if (*(int *)(in_ECX + 8) - 7U < 4) {
    local_174 = 0;
    local_170 = 0xf;
    local_184[0] = (char *)0x0;
    local_184[0] = (char *)FUN_0040cf00();
    local_174 = 0x1d;
    local_170 = 0x1f;
    builtin_strncpy(local_184[0],"gfx/grid/grid_poop_giant.anm2",0x1e);
    local_8 = 0;
    FUN_0040bd50(local_184,1);
    local_8 = 0xffffffff;
    if (0xf < local_170) {
      uVar4 = local_170 + 1;
      pcVar12 = local_184[0];
      if (0xfff < uVar4) {
        pcVar12 = *(char **)(local_184[0] + -4);
        uVar4 = local_170 + 0x24;
        if ((char *)0x1f < local_184[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar12,uVar4);
    }
    local_174 = 0;
    local_170 = 0xf;
    local_184[0] = (char *)((uint)local_184[0] & 0xffffff00);
    goto LAB_007162ed;
  }
  local_18c = 0;
  local_188 = 0xf;
  local_19c[0] = (char *)0x0;
  local_19c[0] = (char *)FUN_0040cf00();
  local_18c = 0x17;
  local_188 = 0x1f;
  builtin_strncpy(local_19c[0],"gfx/grid/grid_poop.anm2",0x18);
  local_8 = 1;
  FUN_0040bd50(local_19c,0);
  local_8 = 0xffffffff;
  if (0xf < local_188) {
    uVar4 = local_188 + 1;
    pcVar12 = local_19c[0];
    if (0xfff < uVar4) {
      pcVar12 = *(char **)(local_19c[0] + -4);
      uVar4 = local_188 + 0x24;
      if ((char *)0x1f < local_19c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar4);
  }
  local_18c = 0;
  local_188 = 0xf;
  local_19c[0] = (char *)((uint)local_19c[0] & 0xffffff00);
  switch(*(undefined4 *)(in_ECX + 8)) {
  case 0:
    uVar4 = *(uint *)(in_ECX + 0x2c);
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *(uint *)(in_ECX + 0x2c);
      if (uVar4 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x30) & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x34) & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x38) & 0x1f) ^ uVar4;
    *(uint *)(in_ECX + 0x2c) = uVar4;
    iVar7 = uVar4 % 3 + 1;
    pcVar12 = "gfx/grid/grid_poop_%u.png";
    goto code_r0x00716065;
  case 1:
    uVar4 = *(uint *)(in_ECX + 0x2c);
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *(uint *)(in_ECX + 0x2c);
      if (uVar4 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x30) & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x34) & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x38) & 0x1f) ^ uVar4;
    *(uint *)(in_ECX + 0x2c) = uVar4;
    iVar7 = uVar4 % 3 + 1;
    pcVar12 = "gfx/grid/grid_poop_red_%u.png";
    goto code_r0x00716065;
  case 2:
    strncpy(local_154,"gfx/grid/grid_poop_corn.png",0xff);
    break;
  case 3:
    strncpy(local_154,"gfx/grid/grid_poop_gold.png",0xff);
    break;
  case 4:
    strncpy(local_154,"gfx/grid/grid_poop_rainbow.png",0xff);
    break;
  case 5:
    strncpy(local_154,"gfx/grid/grid_poop_black.png",0xff);
    break;
  case 6:
    uVar4 = *(uint *)(in_ECX + 0x2c);
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *(uint *)(in_ECX + 0x2c);
      if (uVar4 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x30) & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x34) & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x38) & 0x1f) ^ uVar4;
    *(uint *)(in_ECX + 0x2c) = uVar4;
    iVar7 = uVar4 % 3 + 1;
    pcVar12 = "gfx/grid/grid_poop_white_%u.png";
code_r0x00716065:
    FUN_0041e420(local_154,0xff,pcVar12,iVar7);
    break;
  default:
    FUN_00a112c0(0x10,"Unknown poop variant: %d",*(undefined4 *)(in_ECX + 8));
    break;
  case 0xb:
    strncpy(local_154,"gfx/grid/grid_poop_charming.png",0xff);
  }
  pcVar12 = local_154;
  local_15c = 0;
  local_158 = 0xf;
  local_16c[0] = (undefined4 ******)0x0;
  do {
    cVar3 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(local_154,(int)pcVar12 - (int)(local_154 + 1));
  ppppppuVar15 = (undefined4 ******)local_16c[0];
  local_8 = 2;
  ppppppuVar8 = extraout_ECX;
  if (0 < *(int *)(in_ECX + 0xc0)) {
    local_1ac = *(undefined **)(in_ECX + 0xbc);
    puVar10 = local_1ac + 8;
    if (0xf < *(uint *)(local_1ac + 0x1c)) {
      puVar10 = *(undefined **)(local_1ac + 8);
    }
    cVar3 = FUN_0040cae0(puVar10,*(undefined4 *)(local_1ac + 0x18));
    ppppppuVar8 = extraout_ECX_00;
    if (cVar3 == '\0') {
      ppppppuVar8 = (undefined4 ******)(local_1ac + 8);
      puVar10 = local_1ac;
      if (ppppppuVar8 != local_16c) {
        ppppppuVar8 = local_16c;
        if (0xf < local_158) {
          ppppppuVar8 = ppppppuVar15;
        }
        FUN_0040ccd0(ppppppuVar8,local_15c);
        puVar10 = *(undefined **)(in_ECX + 0xbc);
        ppppppuVar8 = extraout_ECX_01;
        ppppppuVar15 = (undefined4 ******)local_16c[0];
      }
      puVar10[0x30] = 0;
    }
  }
  local_8 = 0xffffffff;
  if (0xf < local_158) {
    uVar4 = local_158 + 1;
    ppppppuVar8 = ppppppuVar15;
    if (0xfff < uVar4) {
      ppppppuVar8 = (undefined4 ******)ppppppuVar15[-1];
      uVar4 = local_158 + 0x24;
      if ((undefined *)0x1f < (undefined *)((int)ppppppuVar15 + (-4 - (int)ppppppuVar8))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppppuVar8,uVar4);
    ppppppuVar8 = extraout_ECX_02;
  }
  local_15c = 0;
  local_158 = 0xf;
  local_16c[0] = (undefined4 *****)((uint)local_16c[0] & 0xffffff00);
  FUN_0040c000(ppppppuVar8);
LAB_007162ed:
  if (*(int *)(in_ECX + 0xc) == 1000) {
    iVar7 = 4;
  }
  else {
    iVar7 = *(int *)(in_ECX + 0xc) / 0xfa;
    iVar14 = 3;
    if (iVar7 < 3) {
      iVar14 = iVar7;
    }
    iVar7 = 0;
    if (0 < iVar14) {
      iVar7 = iVar14;
    }
  }
  if (**(char **)(DAT_00c71678 + 0x18300) == '\0') {
    FUN_0041e420(local_54,0x1f,"State%d",iVar7 + 1);
    iVar7 = FUN_0040bcd0(local_54);
    local_1ac = *(undefined **)(iVar7 + 0x30);
    cVar3 = FUN_0040a5d0(local_54,1);
    if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x74) != 0)) {
      *(undefined1 *)(in_ECX + 0x84) = 0;
    }
  }
  else {
    if (iVar7 == 0) {
      pbVar9 = *(byte **)(in_ECX + 0x74);
      if (pbVar9 != (byte *)0x0) {
        if (0xf < *(uint *)(pbVar9 + 0x14)) {
          pbVar9 = *(byte **)pbVar9;
        }
        pcVar12 = "Appear";
        do {
          bVar1 = *pbVar9;
          bVar16 = bVar1 < (byte)*pcVar12;
          if (bVar1 != *pcVar12) {
LAB_00716370:
            uVar4 = -(uint)bVar16 | 1;
            goto LAB_00716375;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar16 = bVar1 < (byte)pcVar12[1];
          if (bVar1 != pcVar12[1]) goto LAB_00716370;
          pbVar9 = pbVar9 + 2;
          pcVar12 = pcVar12 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_00716375:
        if ((uVar4 == 0) &&
           ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) == '\0' || (*(char *)(in_ECX + 0x84) != '\0')
            ))) goto LAB_00716493;
      }
      pcVar12 = "Appear";
    }
    else {
      FUN_0041e420(local_34,0x1f,"State%d",iVar7 + 1);
      pbVar9 = *(byte **)(in_ECX + 0x74);
      if (pbVar9 != (byte *)0x0) {
        if (0xf < *(uint *)(pbVar9 + 0x14)) {
          pbVar9 = *(byte **)pbVar9;
        }
        pbVar11 = local_34;
        do {
          bVar1 = *pbVar9;
          bVar16 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_007163e7:
            uVar4 = -(uint)bVar16 | 1;
            goto LAB_007163ec;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar16 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_007163e7;
          pbVar9 = pbVar9 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_007163ec:
        if ((uVar4 == 0) &&
           ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) == '\0' || (*(char *)(in_ECX + 0x84) != '\0')
            ))) goto LAB_00716493;
      }
      pcVar12 = (char *)local_34;
    }
    cVar3 = FUN_0040a5d0(pcVar12,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x84) = 1;
    }
  }
LAB_00716493:
  uVar4 = *(uint *)(in_ECX + 0x2c);
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *(uint *)(in_ECX + 0x2c);
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x30) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x34) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x38) & 0x1f) ^ uVar4;
  *(uint *)(in_ECX + 0x2c) = uVar4;
  *(byte *)(in_ECX + 0x140) = ~(byte)uVar4 & 1;
  if (*(int *)(in_ECX + 8) != 6) {
    ExceptionList = local_10;
    return;
  }
  iVar7 = FUN_0040b430(&DAT_00b1de50);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0x58) = 0x3ff33333;
    *(undefined4 *)(iVar7 + 0x5c) = 0x40000000;
    *(undefined4 *)(iVar7 + 0x60) = 0x40000000;
    *(undefined4 *)(iVar7 + 100) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x68) = 0x3dcccccd;
    *(undefined4 *)(iVar7 + 0x6c) = 0x3e99999a;
    *(undefined4 *)(iVar7 + 0x70) = 0x3ecccccd;
  }
  if (*(int *)(in_ECX + 0xc) == 1000) {
    ExceptionList = local_10;
    return;
  }
  uVar6 = FUN_006eef60();
  iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  local_1c4 = (float)(*(int *)(local_1b0 + 0x24) % iVar7) * 40.0 + 40.0;
  local_1c0 = (float)(*(int *)(local_1b0 + 0x24) / iVar7) * 40.0 + 120.0;
  puVar10 = (undefined *)FUN_00428b20(1000,0x70,&local_1c4,&DAT_00c7b640,0,0,uVar6);
  local_1ac = puVar10;
  if (**(char **)(DAT_00c71678 + 0x18300) == '\0') {
    pbVar9 = *(byte **)(puVar10 + 0x7c);
    if (pbVar9 != (byte *)0x0) {
      pbVar11 = pbVar9;
      if (0xf < *(uint *)(pbVar9 + 0x14)) {
        pbVar11 = *(byte **)pbVar9;
      }
      pbVar13 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar11;
        bVar16 = bVar1 < *pbVar13;
        if (bVar1 != *pbVar13) {
LAB_00716606:
          uVar4 = -(uint)bVar16 | 1;
          goto LAB_0071660b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar16 = bVar1 < pbVar13[1];
        if (bVar1 != pbVar13[1]) goto LAB_00716606;
        pbVar11 = pbVar11 + 2;
        pbVar13 = pbVar13 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_0071660b:
      if ((uVar4 == 0) && ((pbVar9[0x34] == 0 || (puVar10[0x8c] != '\0')))) goto LAB_00716637;
    }
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      puVar10[0x8c] = 1;
    }
  }
LAB_00716637:
  *(undefined4 *)(local_1ac + 0x34c) = 0;
  *(undefined4 *)(local_1ac + 0x350) = 0xc0800000;
  *(undefined4 *)(local_1ac + 0x354) = 10000;
  ExceptionList = local_10;
  return;
}

