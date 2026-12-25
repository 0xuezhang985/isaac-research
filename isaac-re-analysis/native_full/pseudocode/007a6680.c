/* Static decompiler output; not original source. Address 0x007a6680 */

void FUN_007a6680(char param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int in_ECX;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int iStack_48;
  int local_44;
  int local_30 [3];
  undefined4 uStack_24;
  int aiStack_20 [3];
  undefined4 uStack_14;
  
  FUN_0075e1d0();
  if (param_1 == '\0') {
    *(undefined1 *)(in_ECX + 0x13b4) = 0;
  }
  *(undefined2 *)(in_ECX + 0x13b5) = 0;
  *(undefined4 *)(in_ECX + 0x13b8) = 0;
  *(undefined4 *)(in_ECX + 0x16b0) = 0;
  *(undefined4 *)(in_ECX + 0x16b8) = 0;
  cVar3 = FUN_009305f0(0x15);
  if ((cVar3 != '\0') && (cVar3 = FUN_007706e0(0x15,0), cVar3 == '\0')) {
    FUN_00748ae0();
  }
  local_44 = *(int *)(in_ECX + 5000);
  if (local_44 != 0) {
    if ((0x7a0 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                      0xfffffffcU)) &&
       (iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x7a0), iVar5 != 0)) {
      local_30[2] = *(int *)(iVar5 + 0x78);
      local_30[1] = 0;
      uStack_24 = 0;
      local_30[0] = iVar5;
      FUN_009303f0(local_30,1);
      local_44 = *(int *)(in_ECX + 5000);
    }
    uVar4 = FUN_0072fd10(local_44);
    *(undefined4 *)(in_ECX + 5000) = 0;
    if ((*(int *)(in_ECX + 0x1580) != local_44) && (cVar3 = FUN_007706e0(local_44,0), cVar3 == '\0')
       ) {
      FUN_0075d850(uVar4);
    }
  }
  if (*(char *)(in_ECX + 0x1519) == '\0') {
    for (piVar7 = *(int **)(in_ECX + 0x150c); piVar7 != *(int **)(in_ECX + 0x1510);
        piVar7 = piVar7 + 4) {
      if ((*(int *)*piVar7 == 2) && (((int *)*piVar7)[1] == 0x76)) {
        if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU)
            < 0xa1) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0xa0);
        }
        FUN_0075d850(uVar4);
        break;
      }
    }
  }
  if (((*(char *)(in_ECX + 0x1519) == '\0') && (iVar5 = FUN_00930980(0x246), iVar5 != 0)) &&
     (iVar5 = *(int *)(iVar5 + 4), 0 < iVar5)) {
    do {
      if ((0x11c < (int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) &
                        0xfffffffcU)) &&
         (iVar9 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x11c), iVar9 != 0)) {
        local_30[2] = *(int *)(iVar9 + 0x78);
        local_30[1] = 0;
        uStack_24 = 0;
        local_30[0] = iVar9;
        if (*(char *)(in_ECX + 0x1519) == '\0') {
          piVar7 = *(int **)(in_ECX + 0x1510);
          for (piVar6 = *(int **)(in_ECX + 0x150c); piVar6 != piVar7; piVar6 = piVar6 + 4) {
            if (*piVar6 == iVar9) {
              piVar6[1] = piVar6[1] + 1;
              piVar6[2] = piVar6[2] + local_30[2];
              goto LAB_007a68f1;
            }
          }
          if (piVar7 == *(int **)(in_ECX + 0x1514)) {
            FUN_004b39b0(piVar7,local_30);
          }
          else {
            *piVar7 = iVar9;
            piVar7[1] = 0;
            piVar7[2] = local_30[2];
            piVar7[3] = 0;
            *(int *)(in_ECX + 0x1510) = *(int *)(in_ECX + 0x1510) + 0x10;
          }
          *(undefined4 *)
           (((*(int *)(in_ECX + 0x1510) - *(int *)(in_ECX + 0x150c) & 0xfffffff0U) - 0xc) +
           *(int *)(in_ECX + 0x150c)) = 1;
LAB_007a68f1:
          *(uint *)(in_ECX + 0x1508) = *(uint *)(in_ECX + 0x1508) | *(uint *)(local_30[0] + 0x54);
          *(undefined1 *)(in_ECX + 0x1518) = 1;
        }
      }
      if ((0x918 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                        0xfffffffcU)) &&
         (iVar9 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x918), iVar9 != 0)) {
        aiStack_20[2] = *(undefined4 *)(iVar9 + 0x78);
        aiStack_20[1] = 0;
        uStack_14 = 0;
        aiStack_20[0] = iVar9;
        FUN_009303f0(aiStack_20,1);
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (*(char *)(in_ECX + 0x1519) == '\0') {
    piVar7 = *(int **)(in_ECX + 0x150c);
    if (piVar7 != *(int **)(in_ECX + 0x1510)) {
LAB_007a6984:
      if ((*(int *)*piVar7 != 0) || (((int *)*piVar7)[1] != 0x6e)) goto LAB_007a6991;
      if ((*(int *)(in_ECX + 0x13c0) != 0x1a) ||
         (*(int *)(in_ECX + 0x1d88) + *(int *)(in_ECX + 0x194c) + *(int *)(in_ECX + 0x134c) +
          *(int *)(in_ECX + 0x1348) + *(int *)(in_ECX + 0x1344) != 1)) goto LAB_007a6a2f;
      iVar9 = 0;
      iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1254);
      if (iVar5 != 0) {
        piVar7 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x124c);
        do {
          iVar1 = *piVar7;
          if (((((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 3)) &&
               (*(int *)(iVar1 + 0x410) == in_ECX)) &&
              ((*(int *)(iVar1 + 0x2c) == 0xee && (*(int *)(iVar1 + 0x30) != 7)))) &&
             (*(char *)(iVar1 + 0x173) == '\0')) {
            iVar9 = iVar9 + 1;
          }
          piVar7 = piVar7 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        if (iVar9 == 0) goto LAB_007a6a3a;
LAB_007a6a2f:
        FUN_00930550(0x6e,0xffffffff);
      }
    }
  }
LAB_007a6a3a:
  FUN_007907a0();
  puVar10 = (uint *)(in_ECX + 0x1580);
  local_44 = 4;
  do {
    uVar2 = *puVar10;
    if (uVar2 != 0) {
      if (*(char *)(in_ECX + 0x1519) == '\0') {
        for (piVar7 = *(int **)(in_ECX + 0x150c); piVar7 != *(int **)(in_ECX + 0x1510);
            piVar7 = piVar7 + 4) {
          iVar5 = *(int *)*piVar7;
          if ((((iVar5 == 1) || (iVar5 == 3)) || (iVar5 == 4)) && (*(uint *)(*piVar7 + 4) == uVar2))
          {
            if (uVar2 != 0x31) goto LAB_007a6b37;
            break;
          }
        }
      }
      if (DAT_00c71678 == 0) {
        if (-1 < (int)uVar2) goto LAB_007a6af0;
LAB_007a6b0a:
        iStack_48 = 0;
      }
      else if ((int)uVar2 < 0) {
        if (((int)uVar2 < 0) &&
           ((int)~uVar2 < *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2))
        {
          iStack_48 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar2 * 4);
        }
        else {
          iStack_48 = 0;
        }
      }
      else {
LAB_007a6af0:
        if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <= (int)uVar2)
        goto LAB_007a6b0a;
        iStack_48 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar2 * 4);
      }
      if ((*(char *)(iStack_48 + 0xb2) == '\0') || (cVar3 = FUN_007706e0(uVar2,0), cVar3 == '\0')) {
        FUN_0075d850(iStack_48);
      }
    }
LAB_007a6b37:
    puVar10 = puVar10 + 8;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  if ((*(int *)(in_ECX + 0x1600) != 0x25c) || (*(int *)(DAT_00c71678 + 0x1ba78) != 0)) {
    FUN_00407f10();
    *(undefined1 *)(in_ECX + 0x139a) = 0;
    FUN_007c36b0();
    *(undefined4 *)(in_ECX + 0x1604) = 0;
  }
  if (*(float *)(in_ECX + 0x1d78) <= *(float *)(in_ECX + 0x1c54) &&
      *(float *)(in_ECX + 0x1c54) != *(float *)(in_ECX + 0x1d78)) {
    FUN_00839380(in_ECX + 0x1b34);
  }
  if (*(int *)(in_ECX + 0x1c5c) != 0) {
    *(undefined4 *)(in_ECX + 0x1c60) = **(undefined4 **)(in_ECX + 0x1c58);
  }
  FUN_007dce00();
  if ((*(int *)(in_ECX + 0x3bc) != 0) && (*(char *)(in_ECX + 0x1519) == '\0')) {
    piVar7 = *(int **)(in_ECX + 0x150c);
    piVar6 = *(int **)(in_ECX + 0x1510);
    piVar8 = piVar7;
    if (piVar7 != piVar6) {
      do {
        if ((*(int *)*piVar8 == 0) && (((int *)*piVar8)[1] == 0x78)) goto LAB_007a6c2c;
        piVar8 = piVar8 + 4;
      } while (piVar8 != piVar6);
      while ((piVar8 = (int *)*piVar7, *piVar8 != 0 || (piVar8[1] != 0x79))) {
        piVar7 = piVar7 + 4;
        if (piVar7 == piVar6) {
          return;
        }
      }
LAB_007a6c2c:
      FUN_009ba000(in_ECX,piVar8);
    }
  }
  return;
LAB_007a6991:
  piVar7 = piVar7 + 4;
  if (piVar7 == *(int **)(in_ECX + 0x1510)) goto LAB_007a6a3a;
  goto LAB_007a6984;
}

