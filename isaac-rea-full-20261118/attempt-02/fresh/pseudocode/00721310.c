/* Static decompiler output; not original source. Address 0x00721310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00721310(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *local_34;
  float local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_34;
  iVar3 = *(int *)(DAT_00c71678 + 0x18300);
  if (*(int *)(iVar3 + 8) != 0x10) {
    return;
  }
  if (*(int *)(iVar3 + 0x1d18) != 0x38) {
    if (*(int *)(in_ECX + 8) == 1) {
      pcVar8 = "Decoration1";
    }
    else if (*(int *)(in_ECX + 8) == 2) {
      pcVar8 = "Decoration2";
    }
    else {
      iVar7 = 0;
      local_34 = (char *)((float)(*(int *)(in_ECX + 0x24) % *(int *)(iVar3 + 0xc)) * 40.0 + 40.0 +
                         0.0);
      local_30 = ((float)(*(int *)(in_ECX + 0x24) / *(int *)(iVar3 + 0xc)) * 40.0 + 120.0) - 40.0;
      iVar3 = FUN_00456620(&local_34);
      if (((iVar3 == 0) || (*(int *)(iVar3 + 4) == 1)) || (*(int *)(iVar3 + 4) == 0x13)) {
        iVar7 = 1;
      }
      uVar4 = FUN_006eef60();
      pcVar8 = "Brick";
      if ((char)iVar7 == '\0') {
        pcVar8 = "LowBrick";
      }
      FUN_0041e420(local_2c,0x1f,&DAT_00b69520,pcVar8,uVar4 % (iVar7 + 2U) + 1);
      pcVar8 = local_2c;
    }
    FUN_0040a380(pcVar8,0);
    return;
  }
  uVar4 = *(uint *)(iVar3 + 0xc);
  uVar2 = *(uint *)(in_ECX + 0x24) / uVar4;
  uVar6 = *(uint *)(in_ECX + 0x24) % uVar4;
  iVar7 = uVar2 - 1;
  if ((((int)uVar6 < 0) || ((int)uVar4 <= (int)uVar6)) ||
     ((iVar7 < 0 || (*(int *)(iVar3 + 0x10) <= iVar7)))) {
    iVar7 = 0;
    if ((-1 < (int)uVar6) && ((int)uVar6 < (int)uVar4)) goto LAB_00721391;
  }
  else {
    iVar7 = uVar4 * iVar7 + uVar6;
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar3 + 0x24 + iVar7 * 4);
    }
LAB_00721391:
    iVar5 = uVar2 + 1;
    if (((-1 < iVar5) && (iVar5 < *(int *)(iVar3 + 0x10))) &&
       (iVar5 = uVar4 * iVar5 + uVar6, -1 < iVar5)) {
      iVar3 = *(int *)(iVar3 + 0x24 + iVar5 * 4);
      goto LAB_007213a9;
    }
  }
  iVar3 = 0;
LAB_007213a9:
  local_34 = "MiddleBrick";
  if (((iVar7 == 0) || (*(int *)(iVar7 + 4) == 1)) || (*(int *)(iVar7 + 4) == 0x13)) {
    local_34 = "Brick";
  }
  else if (((iVar3 == 0) || (*(int *)(iVar3 + 4) == 1)) || (*(int *)(iVar3 + 4) == 0x13)) {
    local_34 = "LowBrick";
  }
  iVar3 = FUN_0040bcd0(local_34);
  if ((((iVar3 != 0) && (cVar1 = FUN_0040a5d0(local_34,1), cVar1 != '\0')) &&
      (*(int *)(in_ECX + 0x74) != 0)) && (FUN_00408e00(), *(int *)(in_ECX + 0x74) != 0)) {
    *(undefined1 *)(in_ECX + 0x84) = 0;
    return;
  }
  return;
}

