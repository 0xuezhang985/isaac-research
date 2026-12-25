/* Static decompiler output; not original source. Address 0x00aa8360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00aa8360(int param_1,undefined4 *param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar1 = (int *)(param_2[1] + param_2[2] * 8);
  bVar2 = *(byte *)(param_1 + 0x18);
  if ((bVar2 & 3) != 0) {
    piVar8 = (int *)(param_1 + 4);
    uVar7 = 0xc;
    piVar6 = &DAT_00b4ecec;
    piVar4 = piVar8;
    do {
      if (*piVar4 != *piVar6) {
        piVar6 = &DAT_00b4eccc;
        uVar7 = 0xc;
        piVar4 = piVar8;
        goto LAB_00aa83d0;
      }
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
      bVar9 = 3 < uVar7;
      uVar7 = uVar7 - 4;
    } while (bVar9);
    iVar3 = param_2[4] * 4 + 0x18;
    goto LAB_00aa84aa;
  }
  if ((bVar2 & 0xc) == 0) {
    if ((bVar2 & 0x10) != 0) {
      iVar3 = param_2[6];
      piVar1[1] = 3;
      *piVar1 = iVar3 * 4 + 0x20;
      param_2[6] = param_2[6] + 1;
    }
  }
  else {
    iVar3 = param_2[5];
    piVar1[1] = 2;
    *piVar1 = iVar3 + 0x30;
    param_2[5] = param_2[5] + 1;
  }
  goto LAB_00aa8588;
  while( true ) {
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
    bVar9 = uVar7 < 4;
    uVar7 = uVar7 - 4;
    if (bVar9) break;
LAB_00aa83d0:
    if (*piVar4 != *piVar6) {
      piVar6 = &DAT_00b4ed2c;
      uVar7 = 0xc;
      piVar4 = piVar8;
      goto LAB_00aa83f4;
    }
  }
  iVar3 = 0;
  goto LAB_00aa84aa;
  while( true ) {
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
    bVar9 = uVar7 < 4;
    uVar7 = uVar7 - 4;
    if (bVar9) break;
LAB_00aa83f4:
    if (*piVar4 != *piVar6) {
      piVar6 = &DAT_00b4ed3c;
      uVar7 = 0xc;
      piVar4 = piVar8;
      goto LAB_00aa8420;
    }
  }
  iVar3 = 4;
  goto LAB_00aa84aa;
  while( true ) {
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
    bVar9 = uVar7 < 4;
    uVar7 = uVar7 - 4;
    if (bVar9) break;
LAB_00aa8420:
    if (*piVar4 != *piVar6) {
      piVar6 = &DAT_00b4ecdc;
      uVar7 = 0xc;
      piVar4 = piVar8;
      goto LAB_00aa8444;
    }
  }
  iVar3 = 8;
  goto LAB_00aa84aa;
LAB_00aa8468:
  if (*piVar4 == *piVar6) goto code_r0x00aa846e;
  piVar6 = &DAT_00b4ed1c;
  uVar7 = 0xc;
  piVar4 = piVar8;
  do {
    if (*piVar4 != *piVar6) {
      return 1;
    }
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
    bVar9 = 3 < uVar7;
    uVar7 = uVar7 - 4;
  } while (bVar9);
  iVar3 = 0x14;
  goto LAB_00aa84aa;
code_r0x00aa846e:
  piVar4 = piVar4 + 1;
  piVar6 = piVar6 + 1;
  bVar9 = uVar7 < 4;
  uVar7 = uVar7 - 4;
  if (bVar9) goto code_r0x00aa8479;
  goto LAB_00aa8468;
code_r0x00aa8479:
  iVar3 = 0x10;
  goto LAB_00aa84aa;
  while( true ) {
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
    bVar9 = uVar7 < 4;
    uVar7 = uVar7 - 4;
    if (bVar9) break;
LAB_00aa8444:
    if (*piVar4 != *piVar6) {
      piVar6 = &DAT_00b4ed4c;
      uVar7 = 0xc;
      piVar4 = piVar8;
      goto LAB_00aa8468;
    }
  }
  iVar3 = 0xc;
LAB_00aa84aa:
  *piVar1 = iVar3;
  local_20 = 0x18;
  local_1c = 0x10;
  local_14 = 2;
  local_18 = *(undefined4 *)(param_1 + 0x18);
  local_10 = 0xffff8000;
  local_c = 0x7fff;
  iVar3 = (**(code **)(*(int *)*param_2 + 0x18))((int *)*param_2,4,&local_20);
  if (-1 < iVar3) {
    pbVar5 = (byte *)&DAT_00b4ecec;
    uVar7 = 0xc;
    do {
      if (*piVar8 != *(int *)pbVar5) {
        bVar2 = (byte)*piVar8;
        bVar9 = bVar2 < *pbVar5;
        if ((((bVar2 == *pbVar5) &&
             (bVar9 = *(byte *)((int)piVar8 + 1) < pbVar5[1],
             *(byte *)((int)piVar8 + 1) == pbVar5[1])) &&
            (bVar9 = *(byte *)((int)piVar8 + 2) < pbVar5[2], *(byte *)((int)piVar8 + 2) == pbVar5[2]
            )) && (bVar9 = *(byte *)((int)piVar8 + 3) < pbVar5[3],
                  *(byte *)((int)piVar8 + 3) == pbVar5[3])) {
          uVar7 = 0;
        }
        else {
          uVar7 = -(uint)bVar9 | 1;
        }
        goto LAB_00aa853a;
      }
      piVar8 = piVar8 + 1;
      pbVar5 = pbVar5 + 4;
      bVar9 = 3 < uVar7;
      uVar7 = uVar7 - 4;
    } while (bVar9);
    uVar7 = 0;
LAB_00aa853a:
    if (uVar7 == 0) {
      piVar1[1] = 1;
      param_2[4] = param_2[4] + 1;
    }
    else {
      piVar1[1] = 0;
      param_2[3] = param_2[3] + 1;
    }
LAB_00aa8588:
    param_2[2] = param_2[2] + 1;
  }
  return 1;
}

