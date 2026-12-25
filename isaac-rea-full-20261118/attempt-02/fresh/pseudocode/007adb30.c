/* Static decompiler output; not original source. Address 0x007adb30 */

void FUN_007adb30(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_18 [3];
  undefined4 local_c;
  
  iVar3 = DAT_00c71678;
  if (*(int *)(in_ECX + 0x2c) != 0) {
    return;
  }
  uVar4 = param_1 & 0x7fff;
  switch(uVar4) {
  case 7:
    *(int *)(DAT_00c71678 + 0x1a8ac) = *(int *)(DAT_00c71678 + 0x1a8ac) + -5;
    *(int *)(iVar3 + 0x1a7a8) = *(int *)(iVar3 + 0x1a7a8) + -5;
    break;
  case 0x30:
    iVar3 = -1;
    uVar6 = 0xf;
    goto LAB_007adda7;
  case 0x47:
    iVar3 = -1;
    uVar6 = 4;
    goto LAB_007adda7;
  case 0x79:
    cVar1 = FUN_00771550(0x79,0);
    if (cVar1 == '\0') {
      FUN_007db160();
      cVar1 = FUN_007706e0(0x1b7,0);
      if (cVar1 != '\0') {
        FUN_007db160();
      }
    }
    break;
  case 0x84:
    if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (cVar1 = FUN_00771550(param_1,0), cVar1 == '\0'))
       && (*(int *)(in_ECX + 0x2edc) != 0)) {
      FUN_009304a0(*(int *)(in_ECX + 0x2edc),1);
      *(undefined4 *)(in_ECX + 0x2edc) = 0;
    }
    break;
  case 0x92:
    FUN_0074d920();
    break;
  case 0x99:
    if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (cVar1 = FUN_00771550(param_1,0), cVar1 == '\0'))
       && (*(int *)(in_ECX + 12000) != 0)) {
      FUN_009304a0(*(int *)(in_ECX + 12000),1);
      *(undefined4 *)(in_ECX + 12000) = 0;
    }
    break;
  case 0x9c:
    FUN_007ce420();
    break;
  case 0xa6:
    cVar1 = FUN_00771550(param_1,0);
    if (cVar1 == '\0') {
      iVar3 = *(int *)(in_ECX + 0x1fb8);
      *(undefined4 *)(in_ECX + 0x1fb8) = 0;
      if (iVar3 != 0) {
        iVar2 = FUN_0072fd10(iVar3);
        if (iVar2 != 0) {
          *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | *(uint *)(iVar2 + 0x54);
          *(undefined1 *)(in_ECX + 0x1518) = 1;
        }
        FUN_007ad330(iVar3,0);
      }
    }
    break;
  case 0xa9:
    iVar3 = -1 - (uint)((param_1 & 0x8000) != 0);
    uVar6 = 0;
LAB_007adda7:
    FUN_0075e320(uVar6,iVar3);
    break;
  case 0xb7:
    if ((1 < *(int *)(DAT_00c71678 + 0x26614)) && (cVar1 = FUN_00771550(param_1,0), cVar1 == '\0'))
    {
      uVar5 = 0;
      iVar3 = *(int *)(in_ECX + 0x2ee4);
      if (*(int *)(in_ECX + 0x2ee8) - iVar3 >> 2 != 0) {
        do {
          iVar3 = FUN_0072fd10(*(undefined4 *)(iVar3 + uVar5 * 4));
          if (iVar3 != 0) {
            local_18[2] = *(undefined4 *)(iVar3 + 0x78);
            local_18[1] = 0;
            local_c = 0;
            local_18[0] = iVar3;
            FUN_009303f0(local_18,1);
          }
          uVar5 = uVar5 + 1;
          iVar3 = *(int *)(in_ECX + 0x2ee4);
        } while (uVar5 < (uint)(*(int *)(in_ECX + 0x2ee8) - iVar3 >> 2));
      }
      *(int *)(in_ECX + 0x2ee8) = iVar3;
    }
  }
  if ((((int)uVar4 < *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
      (iVar3 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + uVar4 * 4), iVar3 != 0)) &&
     (uVar4 = *(uint *)(iVar3 + 0x54), uVar4 != 0)) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | uVar4;
    *(undefined1 *)(in_ECX + 0x1518) = 1;
  }
  return;
}

