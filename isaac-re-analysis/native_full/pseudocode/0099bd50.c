/* Static decompiler output; not original source. Address 0x0099bd50 */

void FUN_0099bd50(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int in_ECX;
  uint extraout_ECX;
  undefined4 extraout_ECX_00;
  char *pcVar9;
  uint *puVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  undefined4 uVar16;
  char local_3c [4];
  int local_38;
  uint local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d94d;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((((*(int *)(DAT_00c71678 + 0x269c8) != 2) && (*(int *)(DAT_00c71678 + 0x269c8) != 3)) ||
      (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) != 1)) ||
     (local_11 = '\x01', (*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) != 0
     )) {
    local_11 = '\0';
  }
  iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  local_24 = (float)(*(int *)(in_ECX + 0x24) % iVar11) * 40.0 + 40.0;
  local_20 = (float)(*(int *)(in_ECX + 0x24) / iVar11) * 40.0 + 120.0;
  local_20 = (float)FUN_00703ab0(&local_24,1,0,0);
  local_18 = (float)(extraout_ECX & 0xffffff00);
  local_1c = 1e+09;
  if (local_20 != 0.0) {
    iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    fVar14 = ((float)(*(int *)(in_ECX + 0x24) % iVar11) * 40.0 + 40.0) -
             *(float *)((int)local_20 + 0x33c);
    fVar13 = ((float)(*(int *)(in_ECX + 0x24) / iVar11) * 40.0 + 120.0) -
             *(float *)((int)local_20 + 0x340);
    fVar13 = fVar13 * fVar13 + fVar14 * fVar14;
    FUN_00435a50(uVar6);
    local_18 = (float)CONCAT31((int3)((uint)extraout_ECX_00 >> 8),fVar13 < 50.0);
    local_1c = fVar13;
  }
  iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  local_2c = (float)(*(int *)(in_ECX + 0x24) % iVar11) * 40.0 + 40.0;
  local_28 = (float)(*(int *)(in_ECX + 0x24) / iVar11) * 40.0 + 120.0;
  FUN_0041a790(local_3c,&local_2c,1);
  iVar11 = DAT_00c71678;
  cVar5 = SUB41(local_18,0);
  uVar6 = 0;
  local_8 = 0;
  fVar13 = local_18;
  if (local_30 != 0) {
    do {
      cVar5 = SUB41(fVar13,0);
      if (cVar5 != '\0') break;
      iVar8 = *(int *)(local_38 + uVar6 * 4);
      if ((*(int *)(iVar8 + 0x28) == 3) &&
         (fVar13 = (float)((uint)fVar13 & 0xff), *(int *)(iVar8 + 0x2c) == 900)) {
        fVar13 = 1.4013e-45;
      }
      cVar5 = SUB41(fVar13,0);
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_30);
  }
  if (((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0) ||
     (cVar5 != '\0')) {
    if (*(int *)(in_ECX + 0x74) != 0) {
      local_18 = *(float *)(in_ECX + 0x80);
      dVar15 = floor((double)local_18);
      local_18 = (float)dVar15;
      if (9 < (int)dVar15) goto LAB_0099bf89;
    }
LAB_0099c032:
    pbVar7 = *(byte **)(in_ECX + 0x74);
    if (pbVar7 == (byte *)0x0) {
LAB_0099c083:
      cVar5 = FUN_0040a5d0("Closed",1);
      iVar11 = DAT_00c71678;
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x84) = 1;
        iVar11 = DAT_00c71678;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar7 = *(byte **)pbVar7;
      }
      pcVar9 = "Closed";
      do {
        bVar1 = *pbVar7;
        bVar12 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_0099c068:
          uVar6 = -(uint)bVar12 | 1;
          goto LAB_0099c06d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar12 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_0099c068;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_0099c06d:
      if ((uVar6 != 0) ||
         ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) != '\0' && (*(char *)(in_ECX + 0x84) == '\0')))
         ) goto LAB_0099c083;
    }
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  else {
LAB_0099bf89:
    if (local_11 != '\0') goto LAB_0099c032;
    pbVar7 = *(byte **)(in_ECX + 0x74);
    if (pbVar7 == (byte *)0x0) {
LAB_0099bfeb:
      cVar5 = FUN_0040a5d0("Open Animation",1);
      iVar11 = DAT_00c71678;
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x84) = 1;
        iVar11 = DAT_00c71678;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar7 = *(byte **)pbVar7;
      }
      pcVar9 = "Open Animation";
      do {
        bVar1 = *pbVar7;
        bVar12 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_0099bfd0:
          uVar6 = -(uint)bVar12 | 1;
          goto LAB_0099bfd5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar12 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_0099bfd0;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_0099bfd5:
      if ((uVar6 != 0) ||
         ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) != '\0' && (*(char *)(in_ECX + 0x84) == '\0')))
         ) goto LAB_0099bfeb;
    }
    if ((*(int *)(in_ECX + 0x74) == 0) || (*(char *)(in_ECX + 0x84) == '\0')) {
      *(undefined4 *)(in_ECX + 0xc) = 1;
    }
  }
  if ((((local_20 != 0.0) && (local_1c < 21.0)) && (*(int *)(in_ECX + 0xc) == 1)) &&
     (((*(char *)((int)local_20 + 0x1398) == '\0' && (*(char *)((int)local_20 + 0x139a) == '\0')) ||
      ((*(int *)((int)local_20 + 0x1410) != 0 &&
       (*(int *)((int)local_20 + 0x1410) == *(int *)((int)local_20 + 0x1e68))))))) {
    switch(*(undefined4 *)(in_ECX + 8)) {
    case 0:
      uVar16 = 0xfffffffc;
      break;
    case 1:
      uVar16 = 0xfffffff5;
      break;
    case 2:
      uVar16 = 0xfffffff3;
      break;
    case 3:
      FUN_006fd7c0(*(undefined4 *)(iVar11 + 0x182d0),0xffffffff,2,local_20,0xffffffff);
      goto LAB_0099c224;
    default:
      goto LAB_0099c12a;
    }
    FUN_006fd7c0(uVar16,0xffffffff,2,CONCAT44(0xffffffff,local_20));
    iVar11 = DAT_00c71678;
LAB_0099c12a:
    uVar16 = DAT_00c7b644;
    local_20 = *(float *)(iVar11 + 0x18304);
    iVar8 = *(int *)(iVar11 + 0x18308);
    if ((int)local_20 < 0) {
      *(undefined4 *)(iVar11 + 0x18320) = DAT_00c7b640;
      *(undefined4 *)(iVar11 + 0x18324) = uVar16;
      if (iVar8 < -0x13) {
        iVar8 = -0x14;
      }
      else if (0xa7 < iVar8) {
        iVar8 = 0xa8;
      }
    }
    else {
      iVar2 = *(int *)(in_ECX + 0x24);
      iVar3 = *(int *)(*(int *)(iVar11 + 0x18300) + 0xc);
      iVar8 = 0xa8;
      if ((int)local_20 < 0xa8) {
        iVar8 = (int)local_20;
      }
      *(float *)(iVar11 + 0x18320) = (float)(iVar2 % iVar3) * 40.0 + 40.0;
      *(float *)(iVar11 + 0x18324) = (float)(iVar2 / iVar3) * 40.0 + 120.0;
    }
    *(int *)(iVar11 + 0x18328) = iVar8;
  }
  if (*(char *)(in_ECX + 0x149) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
LAB_0099c224:
  if (local_3c[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar10 = &DAT_00c7f618;
    }
    else {
      puVar10 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_38 != 0) {
      uVar4 = *(uint *)(local_38 + -4);
      uVar6 = *puVar10;
      *puVar10 = *puVar10 - uVar4;
      puVar10[1] = puVar10[1] - (uint)(uVar6 < uVar4);
      free((void *)(local_38 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

