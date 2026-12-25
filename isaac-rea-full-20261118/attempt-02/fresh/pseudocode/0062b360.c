/* Static decompiler output; not original source. Address 0x0062b360 */

void FUN_0062b360(void)

{
  float fVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  char cVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *in_ECX;
  byte *pbVar11;
  int extraout_ECX;
  bool bVar12;
  int local_18 [3];
  undefined4 local_c;
  
  if (in_ECX[0xb] != 100) goto LAB_0062b462;
  in_ECX[0xc] = 0;
  *(undefined1 *)((int)in_ECX + 0x171) = 1;
  in_ECX[0x57] = *(int *)(in_ECX[0xcc] + 0x24);
  pbVar4 = (byte *)in_ECX[0x1f];
  if (pbVar4 == (byte *)0x0) {
LAB_0062b3e6:
    cVar6 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar6 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar7 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar7 = *(byte **)pbVar4;
    }
    pbVar11 = &DAT_00b1bc54;
    do {
      bVar3 = *pbVar7;
      bVar12 = bVar3 < *pbVar11;
      if (bVar3 != *pbVar11) {
LAB_0062b3d0:
        uVar8 = -(uint)bVar12 | 1;
        goto LAB_0062b3d5;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar7[1];
      bVar12 = bVar3 < pbVar11[1];
      if (bVar3 != pbVar11[1]) goto LAB_0062b3d0;
      pbVar7 = pbVar7 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar3 != 0);
    uVar8 = 0;
LAB_0062b3d5:
    if ((uVar8 != 0) || ((pbVar4[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_0062b3e6;
  }
  if ((0x6d0 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                    0xfffffffcU)) &&
     (iVar9 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x6d0), iVar9 != 0)) {
    local_18[2] = *(undefined4 *)(iVar9 + 0x78);
    local_18[1] = 0;
    local_c = 0;
    local_18[0] = iVar9;
    FUN_009303f0(local_18,1);
  }
LAB_0062b462:
  iVar9 = in_ECX[0xb];
  if (iVar9 == 0x2a) {
    in_ECX[0xc] = (uint)in_ECX[0xc] >> 1;
  }
  else if ((iVar9 == 0x77) || (iVar9 == 0x18)) {
    in_ECX[0xc] = 0;
  }
  else if (iVar9 == 0xcb) {
    if (*(char *)(DAT_00c71678 + 0x269e9) == '\0') {
      in_ECX[0x360] = 0;
      iVar9 = FUN_007cafe0();
      if ((int)(2 - (uint)(iVar9 != 3)) < *(int *)(extraout_ECX + 0x1344)) {
        in_ECX[0x362] = 4;
        iVar9 = *(int *)(extraout_ECX + 0x340);
        in_ECX[0xcf] = *(int *)(extraout_ECX + 0x33c);
        in_ECX[0xd0] = iVar9;
      }
    }
    FUN_00640050();
  }
  else if (iVar9 == 0xdd) {
    FUN_006402f0();
  }
  else if (iVar9 == 0xd3) {
    if (*(char *)(DAT_00c71678 + 0x269e9) == '\0') {
      if (in_ECX[0x362] == 4) {
        *(undefined1 *)((int)in_ECX + 0x171) = 1;
        iVar9 = 1;
      }
      else {
        iVar9 = 2;
      }
      in_ECX[0x362] = iVar9;
      fVar1 = *(float *)(in_ECX[0x104] + 0x340);
      in_ECX[0xcf] = (int)(*(float *)(in_ECX[0x104] + 0x33c) + 0.0);
      in_ECX[0xd0] = (int)(fVar1 + 48.0);
      return;
    }
  }
  else if (iVar9 == 0xce) {
    if (in_ECX[0xc] == 0x2be) {
      (**(code **)(*in_ECX + 0x28))();
    }
    else if ((in_ECX[0xc] == 0x7f) && (5 < *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca])) {
      (**(code **)(*in_ECX + 0x28))();
    }
  }
  else if (iVar9 == 0xec) {
    iVar9 = *(int *)(DAT_00c71678 + 0x18304);
    if (iVar9 < 0) {
      iVar9 = *(int *)(DAT_00c71678 + 0x182d0);
    }
    in_ECX[0x35f] = -1;
    in_ECX[0x366] = (int)(float)(iVar9 % 0xd);
    in_ECX[0x364] = (int)(float)(iVar9 % 0xd);
    in_ECX[0x367] = (int)(float)(iVar9 / 0xd);
    in_ECX[0x365] = (int)(float)(iVar9 / 0xd);
  }
  else if (iVar9 == 0xf0) {
    (**(code **)(*in_ECX + 0x28))();
  }
  piVar10 = (int *)FUN_0063b4a0(local_18,0);
  in_ECX[0xcf] = *piVar10;
  in_ECX[0xd0] = piVar10[1];
  iVar9 = in_ECX[0xb];
  if (iVar9 == 0xf1) {
    uVar8 = 0;
    iVar9 = *(int *)(DAT_00c71678 + 0x18300);
    if (*(int *)(iVar9 + 0x1254) == 0) {
      return;
    }
    do {
      iVar5 = *(int *)(*(int *)(iVar9 + 0x124c) + uVar8 * 4);
      if ((*(int *)(iVar5 + 0x28) == 0x322) && (*(int **)(iVar5 + 0x3bc) == in_ECX)) {
        *(float *)(iVar5 + 0x33c) = *(float *)(iVar5 + 0x33c) + 0.0;
        *(float *)(iVar5 + 0x340) = *(float *)(iVar5 + 0x340) + 80.0;
        iVar5 = *(int *)(*(int *)(iVar9 + 0x124c) + uVar8 * 4);
        if (iVar5 == in_ECX[0x370]) {
          iVar2 = *(int *)(iVar5 + 0x340);
          in_ECX[0xcf] = *(int *)(iVar5 + 0x33c);
          in_ECX[0xd0] = iVar2;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(iVar9 + 0x1254));
    iVar9 = in_ECX[0xb];
  }
  if (iVar9 == 0xf2) {
    in_ECX[0x362] = 0;
  }
  return;
}

