/* Static decompiler output; not original source. Address 0x00ac2430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ac2430(int param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *in_ECX;
  char in_DL;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint _Size;
  undefined4 *puVar13;
  byte *pbVar14;
  int local_52c;
  int local_524;
  uint local_520;
  int local_51c;
  undefined4 uStack_514;
  int aiStack_510 [257];
  byte local_10c [260];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uStack_514._3_1_ = in_DL;
  if ((param_1 < 0) || (3 < param_1)) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x34;
    *(int *)(*in_ECX + 0x18) = param_1;
    (**(code **)*in_ECX)();
  }
  if (uStack_514._3_1_ == '\0') {
    iVar4 = in_ECX[param_1 + 0x2c];
  }
  else {
    iVar4 = in_ECX[param_1 + 0x28];
  }
  if (iVar4 == 0) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x34;
    *(int *)(*in_ECX + 0x18) = param_1;
    (**(code **)*in_ECX)();
  }
  iVar5 = *param_2;
  if (iVar5 == 0) {
    iVar5 = (**(code **)in_ECX[1])();
    *param_2 = iVar5;
  }
  uVar8 = 0;
  *(int *)(iVar5 + 0x90) = iVar4;
  iVar11 = 1;
  local_520 = 0;
  do {
    _Size = (uint)*(byte *)(iVar11 + iVar4);
    uVar1 = _Size + uVar8;
    if (0x100 < (int)uVar1) {
      *(undefined4 *)(*in_ECX + 0x14) = 9;
      (**(code **)*in_ECX)();
      uVar8 = local_520;
    }
    if (_Size != 0) {
      memset(local_10c + uVar8,iVar11,_Size);
      uVar8 = uVar1;
      local_520 = uVar1;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < 0x11);
  if (0x100 < uVar8) {
    FUN_00aef86f();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  local_10c[uVar8] = 0;
  iVar11 = 0;
  iVar12 = 0;
  iVar10 = (int)(char)local_10c[0];
  if (local_10c[0] != 0) {
    uVar8 = 1 << (local_10c[0] & 0x1f) | 1U >> 0x20 - (local_10c[0] & 0x1f);
    do {
      while ((char)local_10c[0] == iVar10) {
        bVar2 = local_10c[iVar12 + 1];
        aiStack_510[iVar12] = iVar11;
        iVar12 = iVar12 + 1;
        iVar11 = iVar11 + 1;
        local_10c[0] = bVar2;
      }
      if ((int)uVar8 <= iVar11) {
        *(undefined4 *)(*in_ECX + 0x14) = 9;
        (**(code **)*in_ECX)(in_ECX);
      }
      local_10c[0] = local_10c[iVar12];
      iVar11 = iVar11 * 2;
      uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
      iVar10 = iVar10 + 1;
    } while (local_10c[0] != 0);
  }
  iVar12 = 0;
  iVar11 = 1;
  do {
    if (*(char *)(iVar11 + iVar4) == '\0') {
      uVar6 = 0xffffffff;
    }
    else {
      *(int *)(iVar5 + 0x48 + iVar11 * 4) = iVar12 - aiStack_510[iVar12];
      iVar12 = iVar12 + (uint)*(byte *)(iVar11 + iVar4);
      uVar6 = (&uStack_514)[iVar12];
    }
    *(undefined4 *)(iVar5 + iVar11 * 4) = uVar6;
    iVar11 = iVar11 + 1;
  } while (iVar11 < 0x11);
  *(undefined4 *)(iVar5 + 0x8c) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0xfffff;
  iVar12 = 0;
  puVar13 = (undefined4 *)(iVar5 + 0x94);
  for (iVar11 = 0x100; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = 0x900;
    puVar13 = puVar13 + 1;
  }
  local_51c = 0;
  local_52c = 1;
  local_524 = 7;
  do {
    if (*(char *)(local_52c + iVar4) != '\0') {
      iVar11 = 1 << ((byte)local_524 & 0x1f);
      iVar10 = 1;
      pbVar14 = (byte *)(iVar4 + 0x11 + iVar12);
      do {
        if (0 < iVar11) {
          iVar7 = iVar11;
          puVar9 = (uint *)(iVar5 + 0x94 + (aiStack_510[iVar12] << ((byte)local_524 & 0x1f)) * 4);
          do {
            iVar7 = iVar7 + -1;
            *puVar9 = (uint)*pbVar14 | local_52c << 8;
            puVar9 = puVar9 + 1;
          } while (0 < iVar7);
        }
        iVar10 = iVar10 + 1;
        pbVar14 = pbVar14 + 1;
        iVar12 = local_51c + 1;
        local_51c = iVar12;
      } while (iVar10 <= (int)(uint)*(byte *)(local_52c + iVar4));
    }
    local_52c = local_52c + 1;
    local_524 = local_524 + -1;
  } while (-1 < local_524);
  if ((uStack_514._3_1_ != '\0') && (iVar5 = 0, 0 < (int)local_520)) {
    do {
      if ((byte)((*(char *)(in_ECX[100] + 9) != '\0') + 0xfU) < *(byte *)(iVar4 + 0x11 + iVar5)) {
        *(undefined4 *)(*in_ECX + 0x14) = 9;
        (**(code **)*in_ECX)(in_ECX);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)local_520);
  }
  return;
}

