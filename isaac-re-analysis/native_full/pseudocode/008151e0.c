/* Static decompiler output; not original source. Address 0x008151e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_008151e0(uint param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int in_ECX;
  int extraout_ECX;
  uint uVar9;
  char cVar10;
  
  uVar9 = param_2 + param_1 | *(uint *)(*(int *)(in_ECX + 4) + 0x58) & 0xfffff800;
  if (param_4 == 0) {
    iVar6 = FUN_009be6b0(0xab);
    iVar7 = FUN_009be080(0x2a0,DAT_00c71678 + 0x1baa8,1);
    cVar10 = iVar7 != 0;
    iVar7 = FUN_009be630(0xe);
    if (((iVar7 != 0) || (iVar7 = FUN_009be630(0x21), iVar7 != 0)) ||
       (((iVar6 != 0 && (cVar4 = FUN_00771550(0xab,0), cVar4 != '\0')) &&
        ((iVar6 = FUN_007cb6e0(0xab), 1 < iVar6 || (iVar6 = FUN_007e9020(2), iVar6 == 0))))))
    goto LAB_00815375;
LAB_008152fc:
    bVar3 = false;
  }
  else {
    cVar10 = FUN_007706e0(0x2a0,0);
    if ((*(int *)(param_4 + 0x13c0) != 0xe) && (*(int *)(param_4 + 0x13c0) != 0x21)) {
      cVar4 = FUN_00771550(0xab,0);
      if (cVar4 == '\0') goto LAB_008152fc;
      iVar6 = FUN_007cb6e0(0xab);
      if ((iVar6 < 2) && (iVar6 = FUN_007e9020(2), iVar6 != 0)) {
        bVar3 = false;
        goto LAB_00815377;
      }
    }
LAB_00815375:
    bVar3 = true;
  }
LAB_00815377:
  if (*(int *)(DAT_00c71678 + 0x18304) == -0xd) {
    if (300 < param_1) {
      if (param_1 != 0x15e) {
        return 5;
      }
      if ((cVar10 != '\0') && (!bVar3)) {
        return 0xfffffffb;
      }
      return 0xf;
    }
    if (param_1 == 300) {
      if ((cVar10 != '\0') && (!bVar3)) {
        return 0xfffffffb;
      }
      return 6;
    }
    if (param_1 != 10) {
      if (param_1 != 100) {
        return 5;
      }
      if ((cVar10 != '\0') && (!bVar3)) {
        iVar6 = FUN_007e9020(2);
        return 0xffffffff - (iVar6 != 0);
      }
      iVar6 = 0x1e;
      if ((-1 < (int)param_3) && (iVar6 = 0x1e, param_3 < 8)) {
        sVar1 = *(short *)(*(int *)(in_ECX + 4) + 0x94 + param_3 * 2);
        if ((sVar1 == 0xc) || (sVar1 == 0xd)) {
          iVar6 = 0x32;
        }
        else if (sVar1 == 0xe) {
          iVar6 = FUN_007e9020(0x50);
          return iVar6 + 0x14;
        }
      }
      iVar6 = FUN_007e9020(iVar6 + -0xe);
      return iVar6 + 0xf;
    }
    if ((cVar10 != '\0') && (!bVar3)) {
      return 0xfffffffb;
    }
    if (param_2 == 4) {
      return 0xf;
    }
    if ((param_2 != 0xb) && (param_2 != 6)) {
      if (param_2 != 3) {
        return 5;
      }
      return 6;
    }
    return 8;
  }
  iVar6 = *(int *)(in_ECX + 8);
  if (((((iVar6 != 0xe) && (iVar6 != 0x16)) &&
       ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 0xb & 1) == 0)) &&
      ((iVar6 != 5 ||
       (((*(uint *)(DAT_00c71678 + 0x1839c) & 0x20000) == 0 &&
        (iVar6 = FUN_009be630(0x21), iVar6 == 0)))))) && (param_3 != 0xfffffffe)) {
    if (param_1 == 10) {
      if ((param_2 == 1) || (param_2 == 2)) {
        if ((cVar10 != '\0') && (!bVar3)) {
          return 0xfffffffb;
        }
        return 3;
      }
    }
    else if (param_1 == 0x28) {
      if (param_2 == 4) {
LAB_008155cf:
        if ((cVar10 != '\0') && (!bVar3)) {
          return 0xfffffffb;
        }
        return 10;
      }
    }
    else if (param_1 == 0x1e) {
      if (param_2 == 2) goto LAB_008155cf;
    }
    else if (param_1 == 100) {
      iVar6 = FUN_0072fd10(param_2);
      if ((cVar10 != '\0') && (!bVar3)) {
        if (iVar6 != 0) {
          return -(int)*(short *)(iVar6 + 0x7c);
        }
        return 0xffffffff;
      }
      if (iVar6 == 0) {
        FUN_00a112c0(1,"[warn] Room::GetShopItemPrice: no config for collectible %d.\n",param_2);
        return 0xf;
      }
      uVar9 = (uint)*(short *)(iVar6 + 0x7e);
      if (*(int *)(in_ECX + 8) != 0xf) {
        return uVar9;
      }
      if (uVar9 != 0xf) {
        return uVar9;
      }
      if (*(short *)(iVar6 + 0x7c) != 2) {
        return 0xf;
      }
      return 0x1e;
    }
    if ((cVar10 != '\0') && (!bVar3)) {
      return 0xfffffffb;
    }
    return (uint)(param_1 == 0x45) * 2 + 5;
  }
  if (param_4 == 0) {
    cVar4 = FUN_0044bfb0(0xad);
  }
  else {
    cVar4 = FUN_00771550(0xad,0);
    if (((cVar4 == '\0') && (iVar6 = FUN_007cafe0(), iVar6 != 2)) &&
       (*(int *)(extraout_ECX + 0x13c0) != 0x27)) {
      cVar5 = FUN_00930680(0x70);
      cVar4 = '\0';
      if (cVar5 == '\0') goto LAB_008156ef;
    }
    cVar4 = '\x01';
  }
LAB_008156ef:
  if ((bVar3) && (cVar4 == '\0')) {
    cVar10 = '\x01';
  }
  if (param_1 == 100) {
    iVar6 = FUN_0072fd10(param_2);
    if (iVar6 == 0) {
      FUN_00a112c0(1,"[warn] Room::GetShopItemPrice: no config for collectible %d.\n",param_2);
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        uVar9 = (*pcVar2)();
        return uVar9;
      }
      uVar9 = uVar9 >> 5 ^ uVar9;
      uVar9 = uVar9 << 9 ^ uVar9;
      uVar9 = ~(uVar9 >> 7 ^ uVar9) | 0xfffffffe;
    }
    else {
      uVar9 = (*(short *)(iVar6 + 0x7c) < 2) - 2;
    }
    if (cVar10 != '\0') {
      uVar8 = 0xf;
      if (uVar9 == 0xfffffffe) {
        uVar8 = 0x1e;
      }
      return uVar8;
    }
    if ((iVar6 != 0) && (cVar10 = FUN_005b1500(0,2), cVar10 != '\0')) {
      uVar9 = 0xfffffff6;
    }
  }
  else {
    uVar9 = 0xfffffffb;
    if (cVar10 != '\0') {
      return 5;
    }
  }
  return uVar9;
}

