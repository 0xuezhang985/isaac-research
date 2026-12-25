/* Static decompiler output; not original source. Address 0x0065d200 */

void FUN_0065d200(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar9;
  bool bVar10;
  
  if (((*(int *)(DAT_00c71678 + 0x269c8) == 2) || (*(int *)(DAT_00c71678 + 0x269c8) == 3)) &&
     (param_2 == 2)) {
    param_2 = 5;
  }
  in_ECX[0x152] = DAT_00c7169c + 0x14;
  FUN_006a93a0(param_1,param_2,param_3,param_4);
  if (in_ECX[0xcc] != 0) {
    FUN_0040bd50(in_ECX[0xcc] + 0x74,1);
    pbVar7 = (byte *)(in_ECX + 0x18);
    if (0xf < (uint)in_ECX[0x1d]) {
      pbVar7 = *(byte **)pbVar7;
    }
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 != (byte *)0x0) {
      pbVar4 = pbVar2;
      pbVar8 = pbVar7;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar4 = *(byte **)pbVar2;
      }
      do {
        bVar1 = *pbVar4;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0065d2b0:
          uVar5 = -(uint)bVar10 | 1;
          goto LAB_0065d2b5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0065d2b0;
        pbVar4 = pbVar4 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_0065d2b5:
      if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_0065d2ea;
    }
    cVar3 = FUN_0040a5d0(pbVar7,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
LAB_0065d2ea:
  in_ECX[0xcd] = DAT_00c7b640;
  in_ECX[0xce] = DAT_00c7b644;
  in_ECX[0xd3] = DAT_00c7b640;
  in_ECX[0xd4] = DAT_00c7b644;
  in_ECX[0xdd] = DAT_00c3793c;
  in_ECX[0xde] = DAT_00c37940;
  in_ECX[0x108] = 0;
  in_ECX[0x109] = 0;
  in_ECX[0x10a] = 0;
  *(undefined1 *)(in_ECX + 0x151) = 0;
  *(undefined1 *)(in_ECX + 0x106) = 0;
  in_ECX[0x104] = 1;
  FUN_00407f10();
  in_ECX[0x150] = 0;
  iVar6 = DAT_00c71678;
  if (((param_2 == 2) || (param_2 == 3)) ||
     ((param_2 == 1 || ((param_2 == 0x11 || (param_2 == 0x10)))))) {
    in_ECX[0xd4] = -0x3f000000;
    in_ECX[0xdd] = 0x3fc00000;
    in_ECX[0xde] = 0x3f400000;
    if (param_2 == 2) {
      in_ECX[0xd3] = -0x3f600000;
    }
    goto LAB_0065d8c2;
  }
  if ((param_2 == 6) || (param_2 == 0xf)) {
    in_ECX[0xd4] = -0x3f000000;
    in_ECX[0xdd] = 0x40400000;
    in_ECX[0xde] = 0x3f400000;
    FUN_00407690(in_ECX + 0x12);
    FUN_00407e90();
    goto LAB_0065d8c2;
  }
  if (((((param_2 == 4) || (param_2 == 5)) || (param_2 == 7)) ||
      ((param_2 == 9 || (param_2 == 0xd)))) || (param_2 == 0x12)) {
    in_ECX[0xd4] = 0x41000000;
    goto LAB_0065d8c2;
  }
  if (param_2 == 8) {
    in_ECX[0xd4] = -0x3f000000;
    in_ECX[0xdd] = 0x3fc00000;
    in_ECX[0xde] = 0x3f400000;
    iVar6 = *(int *)(in_ECX[0x152] + 0x30c);
    FUN_0040a6e0("Prize",0);
    FUN_0040a7e0(1,(iVar6 / 100) % 10);
    FUN_0040a7e0(2,(iVar6 / 10) % 10);
    FUN_0040a7e0(3,iVar6 % 10);
    iVar6 = DAT_00c71678;
    cVar3 = FUN_004217a0(0x11);
    if (cVar3 == '\0') {
      if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
        cVar3 = FUN_00705080();
        if (cVar3 != '\0') goto LAB_0065d4fa;
      }
      else if ((*(int *)(iVar6 + 0x26584) != 0) || (*(int *)(iVar6 + 0x26630) != 0))
      goto LAB_0065d4fa;
    }
    else {
LAB_0065d4fa:
      (**(code **)(*in_ECX + 0x28))();
    }
    cVar3 = FUN_004217a0(0x12);
    if (cVar3 != '\0') {
      uVar5 = FUN_006eef60();
      FUN_0040a380((&PTR_s_CoinJam_00b64c3c)[uVar5 & 3],0);
      in_ECX[0x104] = 3;
    }
  }
  else {
    if (param_2 == 0xb) {
      if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
         (iVar6 = FUN_0090c360(in_ECX[0xf2]), iVar6 != 0)) {
        in_ECX[0x152] = iVar6;
      }
      in_ECX[0xd4] = -0x3f000000;
      in_ECX[0xdd] = 0x3fc00000;
      in_ECX[0xde] = 0x3f400000;
      iVar6 = *(int *)(in_ECX[0x152] + 0x488);
      FUN_0040a6e0("Prize",0);
      FUN_0040a7e0(1,(iVar6 / 100) % 10);
      FUN_0040a7e0(2,(iVar6 / 10) % 10);
      FUN_0040a7e0(3,iVar6 % 10);
      cVar3 = FUN_00705080();
      if ((cVar3 != '\0') && (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)))
      {
        (**(code **)(*in_ECX + 0x28))();
      }
      cVar3 = FUN_004217a0(0x22);
      if (cVar3 != '\0') {
        uVar5 = FUN_006eef60();
        FUN_0040a380((&PTR_s_CoinJam_00b64c3c)[uVar5 & 3],0);
        in_ECX[0x104] = 3;
      }
      goto LAB_0065d8c2;
    }
    if (param_2 != 10) {
      if (param_2 == 0xc) {
        in_ECX[0xdd] = 0x3fc00000;
        in_ECX[0xde] = 0x3f400000;
        if (*(char *)(*(int *)(iVar6 + 0x18300) + 1) == '\0') {
          FUN_0040a380(&DAT_00b1bc54,0);
        }
        else {
          FUN_0040a380("Appear",0);
          *(undefined1 *)((int)in_ECX + 0x171) = 0;
        }
      }
      else if (param_2 == 0xe) {
        iVar6 = FUN_00417870(0);
        uVar9 = *(undefined4 *)(iVar6 + 0x13c0);
        if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
          FUN_0090b070();
          iVar6 = FUN_004253d0();
          uVar9 = *(undefined4 *)(iVar6 + 0x13c0);
        }
        switch(uVar9) {
        case 0:
          uVar9 = 0x15;
          break;
        case 1:
          uVar9 = 0x16;
          break;
        case 2:
          uVar9 = 0x17;
          break;
        case 3:
        case 0xc:
          uVar9 = 0x18;
          break;
        case 4:
          uVar9 = 0x19;
          break;
        case 5:
          uVar9 = 0x1a;
          break;
        case 6:
          uVar9 = 0x1b;
          break;
        case 7:
          uVar9 = 0x1c;
          break;
        case 8:
        case 0xb:
          uVar9 = 0x1d;
          break;
        case 9:
          uVar9 = 0x1e;
          break;
        case 10:
          uVar9 = 0x1f;
          break;
        case 0xd:
          uVar9 = 0x20;
          break;
        case 0xe:
          uVar9 = 0x21;
          break;
        case 0xf:
          uVar9 = 0x22;
          break;
        case 0x10:
        case 0x11:
          uVar9 = 0x23;
          break;
        case 0x12:
          uVar9 = 0x24;
          break;
        case 0x13:
        case 0x14:
          uVar9 = 0x25;
        }
        iVar6 = FUN_0069bd10(uVar9);
        if (iVar6 != 0) {
          uVar5 = 0;
          uVar9 = extraout_ECX;
          if (in_ECX[0x32] != 0) {
            do {
              FUN_0040bf30(uVar5,iVar6 + 0x1c);
              uVar5 = uVar5 + 1;
              uVar9 = extraout_ECX_00;
            } while (uVar5 < (uint)in_ECX[0x32]);
          }
          FUN_0040c000(uVar9);
        }
      }
      else if (param_2 == 0x13) {
        cVar3 = FUN_009bf990();
        if ((cVar3 == '\0') || (*(int *)(iVar6 + 0x18304) == -0x14)) {
          (**(code **)(*in_ECX + 0x28))();
        }
        else {
          FUN_006655e0();
        }
      }
      goto LAB_0065d8c2;
    }
    in_ECX[0xd4] = -0x3f000000;
    in_ECX[0xdd] = 0x3fc00000;
    in_ECX[0xde] = 0x3f400000;
  }
  in_ECX[0x5a] = in_ECX[0x5a] | 0x4000000;
  in_ECX[0x5b] = in_ECX[0x5b];
LAB_0065d8c2:
  in_ECX[0x61] = 0;
  *(undefined2 *)(in_ECX + 0x107) = 0;
  return;
}

