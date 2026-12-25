/* Static decompiler output; not original source. Address 0x00719f80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00719f80(void)

{
  float *pfVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  double dVar15;
  undefined8 uVar16;
  undefined8 local_74;
  float local_68;
  float local_64;
  undefined8 local_5c;
  float local_50;
  uint local_4c;
  int local_48;
  char local_41;
  float local_40;
  undefined8 local_38;
  char *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afcb7d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar4;
  FUN_0040ccd0("normal",6);
  FUN_0040ccd0("rubble",6);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)0x0;
  local_2c[0] = (char *)FUN_0040cf00(uVar4);
  local_1c = 0x17;
  local_18 = 0x1f;
  builtin_strncpy(local_2c[0],"gfx/grid/grid_rock.anm2",0x18);
  local_8 = 0;
  FUN_0040bd50(local_2c,0);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar4 = local_18 + 1;
    pcVar6 = local_2c[0];
    if (0xfff < uVar4) {
      pcVar6 = *(char **)(local_2c[0] + -4);
      uVar4 = local_18 + 0x24;
      if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar6)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar4);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
  local_4c = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18) * 0x13c +
             *(int *)(DAT_00c71678 + 0x18300) + 0x1d1c;
  iVar7 = local_4c;
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x2d) {
    uVar4 = *(uint *)(DAT_00c71678 + 0x1832c);
    uVar11 = *(uint *)(in_ECX + 0x14);
    local_74 = 0x700000002;
    local_48 = 0x19;
    local_38 = 0x700000002;
    if (uVar11 == 0) {
      local_50 = (float)uVar11;
      local_40 = (float)uVar4;
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar5 = uVar11 >> 2 ^ uVar11;
    uVar5 = uVar5 << 7 ^ uVar5;
    local_50 = (float)(uVar5 >> 0x19 ^ uVar5);
    if ((uint)local_50 % 10 == 0) {
      local_74 = 0x900000005;
      local_48 = 7;
      uVar4 = uVar11;
    }
    local_40 = *(float *)(DAT_00c71678 + 0x18300);
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar4 = uVar4 >> (sbyte)local_74 ^ uVar4;
    uVar4 = uVar4 << (sbyte)((ulonglong)local_74 >> 0x20) ^ uVar4;
    iVar9 = (int)local_40 + 0x1e58 + ((uVar4 >> (sbyte)local_48 ^ uVar4) % 0x3e) * 0x13c;
    if ((iVar9 != 0) && (*(int *)(iVar9 + 0xa0) != 0)) {
      iVar7 = iVar9;
    }
  }
  if (*(int *)(in_ECX + 0xc0) != 0) {
    local_40 = (float)(iVar7 + 0x90);
    uVar4 = 0;
    do {
      FUN_0040bf30(uVar4,local_40);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(in_ECX + 0xc0));
  }
  FUN_0040c000();
  local_48 = *(int *)(in_ECX + 0xc);
  local_41 = '\0';
  if (local_48 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 1;
    if (*(int *)(in_ECX + 8) == 10000) {
      *(undefined4 *)(in_ECX + 0x18) = 1;
      *(undefined4 *)(in_ECX + 8) = 0;
    }
    local_41 = '\x01';
    local_48 = 1;
  }
  iVar7 = *(int *)(in_ECX + 0x24);
  if ((-1 < iVar7) && (iVar7 < 0x1c0)) {
    local_40 = 1.4013e-42;
    uVar10 = 0;
    if (local_48 == 1) {
      uVar10 = 1000;
    }
    *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + iVar7 * 4) = uVar10;
    local_48 = *(int *)(in_ECX + 0xc);
  }
  switch(*(undefined4 *)(in_ECX + 4)) {
  case 3:
    uVar16 = 0x500b66f88;
    break;
  case 4:
    uVar16 = 0x600b6914c;
    break;
  case 5:
    FUN_0040ccd0("bombrock",8);
    *(uint *)(in_ECX + 400) = (uint)(*(int *)(in_ECX + 0xc) == 1) * 4 + -1;
    goto LAB_0071a3d7;
  case 6:
    FUN_0040ccd0(&DAT_00b66e44,3);
    uVar16 = 0xa00b63848;
    break;
  default:
    if ((*(uint *)(in_ECX + 8) < 1000) || ((int)(*(uint *)(in_ECX + 8) - 1000) < 0))
    goto LAB_0071a3d7;
    uVar16 = 0x300b69228;
    break;
  case 0x16:
    uVar10 = 9;
    if (local_48 != 4) {
      uVar10 = 0xc;
    }
    pcVar6 = "superspecial";
    if (local_48 == 4) {
      pcVar6 = "ss_broken";
    }
    uVar16 = CONCAT44(uVar10,pcVar6);
    break;
  case 0x18:
    FUN_0040ccd0("pillar",6);
    iVar7 = FUN_0040b220();
    *(undefined1 *)(iVar7 + 0x74) = 0;
    goto LAB_0071a3d7;
  case 0x19:
    uVar10 = 0x10;
    uVar13 = 6;
    if (local_48 != 4) {
      uVar10 = 6;
    }
    pcVar6 = "spiked";
    if (local_48 == 4) {
      pcVar6 = "spiked_retracted";
    }
    FUN_0040ccd0(pcVar6,uVar10);
    if (local_48 != 4) {
      uVar13 = 0xd;
    }
    pcVar6 = "rubble_spiked";
    if (local_48 == 4) {
      pcVar6 = "rubble";
    }
    uVar16 = CONCAT44(uVar13,pcVar6);
    break;
  case 0x1a:
    FUN_0040ccd0(&DAT_00b69144,4);
    uVar16 = 0xa00b63848;
    break;
  case 0x1b:
    uVar16 = 0x900b6921c;
  }
  FUN_0040ccd0(uVar16);
LAB_0071a3d7:
  piVar8 = (int *)(in_ECX + 0x154);
  if (local_41 != '\0') {
    local_40 = (float)FUN_0040bcd0();
    if (local_40 == 0.0) {
      if (0xf < *(uint *)(in_ECX + 0x168)) {
        piVar8 = (int *)*piVar8;
      }
      FUN_00a112c0(1,"[warn] GridEntityRock animation %s is NULL\n",piVar8);
      *(undefined4 *)(in_ECX + 8) = 0;
    }
    else {
      iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar7 + 0x58);
      }
      uVar4 = *(int *)(in_ECX + 0x24) + iVar7;
      uVar4 = uVar4 >> 5 ^ (uVar4 | 1);
      uVar4 = uVar4 << 9 ^ uVar4;
      uVar11 = 0;
      if (*(uint *)((int)local_40 + 0x30) != 0) {
        uVar11 = (uVar4 >> 7 ^ uVar4) % *(uint *)((int)local_40 + 0x30);
      }
      *(uint *)(in_ECX + 8) = uVar11;
    }
  }
  local_40 = *(float *)(in_ECX + 0x14);
  local_5c = 0x900000005;
  local_48 = 7;
  if (*(int *)(in_ECX + 0xc) == 2) {
    if (local_40 == 0.0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar4 = (uint)local_40 >> 5 ^ (uint)local_40;
    uVar4 = uVar4 << 9 ^ uVar4;
    fVar12 = (float)(uVar4 >> 7 ^ uVar4);
    local_40 = fVar12;
    for (local_4c = ((uint)fVar12 & 1) + 1; local_4c != 0; local_4c = local_4c + -1) {
      if (fVar12 == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar4 = (uint)fVar12 >> ((byte)local_5c & 0x1f) ^ (uint)fVar12;
      uVar4 = uVar4 << ((byte)((ulonglong)local_5c >> 0x20) & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)local_48 & 0x1f) ^ uVar4;
      local_40 = (float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) *
                 2.3283062e-10 * 16.0;
      dVar15 = floor((double)local_40);
      local_40 = (float)dVar15;
      local_50 = 8.0 - local_40;
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar4 = uVar4 >> ((byte)local_5c & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)((ulonglong)local_5c >> 0x20) & 0x1f) ^ uVar4;
      fVar12 = (float)(uVar4 >> ((byte)local_48 & 0x1f) ^ uVar4);
      local_40 = (float)((double)(int)fVar12 + (double)(&DAT_00bacb00)[-((int)fVar12 >> 0x1f)]) *
                 2.3283062e-10 * 16.0;
      dVar15 = floor((double)local_40);
      local_40 = (float)dVar15;
      pfVar1 = *(float **)(in_ECX + 0x188);
      local_68 = 8.0 - local_40;
      local_64 = local_50;
      if (pfVar1 == *(float **)(in_ECX + 0x18c)) {
        FUN_0042f430(pfVar1,&local_68);
      }
      else {
        *pfVar1 = local_68;
        pfVar1[1] = local_50;
        *(int *)(in_ECX + 0x188) = *(int *)(in_ECX + 0x188) + 8;
      }
    }
  }
  puVar14 = (undefined4 *)(in_ECX + 0x154);
  uVar4 = *(uint *)(in_ECX + 8);
  if ((uVar4 < 1000) || (local_4c = uVar4 - 1000, (int)(uVar4 - 1000) < 0)) {
    local_4c = uVar4;
  }
  if (0xf < *(uint *)(in_ECX + 0x168)) {
    puVar14 = (undefined4 *)*puVar14;
  }
  cVar3 = FUN_0040a5d0(puVar14,1);
  if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) &&
     (FUN_00408e00(), *(int *)(in_ECX + 0x74) != 0)) {
    *(undefined1 *)(in_ECX + 0x84) = 0;
  }
  iVar9 = DAT_00c71678;
  iVar7 = *(int *)(in_ECX + 0xc);
  if ((iVar7 == 1) || (iVar7 == 4)) {
    *(undefined4 *)(in_ECX + 0x3c) = 3;
    uVar10 = *(undefined4 *)(in_ECX + 0x3c);
    if (*(int *)(*(int *)(iVar9 + 0x18300) + 8) == 0x10) {
      uVar10 = 4;
    }
    if (*(int *)(in_ECX + 4) == 0x18) {
      uVar10 = 4;
    }
    *(undefined4 *)(in_ECX + 0x3c) = uVar10;
  }
  else if (iVar7 == 2) {
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  else if (iVar7 == 3) {
    *(undefined4 *)(in_ECX + 0x3c) = 3;
  }
  *(int *)(in_ECX + 0x194) = iVar7;
  ExceptionList = local_10;
  return;
}

