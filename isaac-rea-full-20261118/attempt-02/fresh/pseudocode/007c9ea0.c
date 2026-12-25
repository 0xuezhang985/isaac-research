/* Static decompiler output; not original source. Address 0x007c9ea0 */

void FUN_007c9ea0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  char *pcVar8;
  int local_18 [3];
  undefined4 local_c;
  
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    iVar6 = *(int *)(in_ECX + 0x1344);
    iVar3 = (iVar6 + 1) / 2;
    iVar5 = *(int *)(in_ECX + 0x1da4);
    if (iVar3 < *(int *)(in_ECX + 0x1da4)) {
      iVar5 = iVar3;
    }
    *(int *)(in_ECX + 0x1da4) = iVar5;
    if (iVar6 < iVar5 * 2) {
      iVar6 = iVar5 * 2;
    }
    *(int *)(in_ECX + 0x1344) = iVar6;
  }
  FUN_007ce420();
  iVar6 = DAT_00c71678;
  if (((((*(char *)(in_ECX + 0x173) == '\0') && (*(int *)(in_ECX + 0x13c0) == 0x1a)) &&
       (*(int *)(in_ECX + 0x1d88) + *(int *)(in_ECX + 0x194c) + *(int *)(in_ECX + 0x134c) +
        *(int *)(in_ECX + 0x1348) + *(int *)(in_ECX + 0x1344) == 1)) &&
      ((pcVar8 = *(char **)(DAT_00c71678 + 0x18300), *pcVar8 != '\0' &&
       (1 < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(pcVar8 + 0x11f0))))) &&
     (cVar2 = FUN_00930680(0x6e), cVar2 == '\0')) {
    iVar5 = *(int *)(pcVar8 + 0x1254);
    iVar3 = 0;
    if (iVar5 != 0) {
      piVar4 = *(int **)(*(int *)(iVar6 + 0x18300) + 0x124c);
      do {
        iVar1 = *piVar4;
        if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 3)) &&
           ((*(int *)(iVar1 + 0x410) == in_ECX &&
            (((*(int *)(iVar1 + 0x2c) == 0xee && (*(int *)(iVar1 + 0x30) != 7)) &&
             (*(char *)(iVar1 + 0x173) == '\0')))))) {
          iVar3 = iVar3 + 1;
        }
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      if (iVar3 != 0) goto LAB_007ca02e;
    }
    FUN_009ad210(3,3,0);
    iVar6 = DAT_00c71678;
    if ((0x1b8 < (int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) &
                      0xfffffffcU)) &&
       (iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1b8), iVar5 != 0)) {
      local_18[2] = *(undefined4 *)(iVar5 + 0x78);
      local_18[1] = 0;
      local_c = 0;
      local_18[0] = iVar5;
      FUN_00930220(local_18,1,1);
      iVar6 = DAT_00c71678;
    }
  }
LAB_007ca02e:
  iVar5 = *(int *)(iVar6 + 0x26614);
  iVar3 = (1 < iVar5) + 1;
  if (*(char *)(in_ECX + 0x173) == '\0') {
    if (1 < iVar5) {
      iVar3 = iVar3 * 8;
    }
    if (iVar3 < *(int *)(in_ECX + 0x1344)) {
      if (*(int *)(in_ECX + 0x13c0) == 5) {
        iVar3 = 0x10;
        if (iVar5 < 2) {
          iVar3 = 2;
        }
        if (((*(int *)(in_ECX + 0x1344) <= iVar3) ||
            (cVar2 = FUN_007706e0(0x26b,0), iVar6 = DAT_00c71678, cVar2 != '\0')) &&
           ((**(char **)(iVar6 + 0x18300) != '\0' &&
            (1 < *(int *)(iVar6 + 0x264f8) - *(int *)(*(char **)(iVar6 + 0x18300) + 0x11f0)))))
        goto LAB_007ca0b0;
      }
    }
    else {
LAB_007ca0b0:
      cVar2 = FUN_007706e0(0x7a,0);
      if ((cVar2 != '\0') && (cVar2 = FUN_009305f0(0x7a), cVar2 == '\0')) {
        if (*(char *)(in_ECX + 0x1824) != '\0') {
          FUN_009ad210(3,3,0);
        }
        FUN_009302e0(0x7a,1,1);
      }
    }
  }
  cVar2 = FUN_007706e0(0x19f,0);
  if (cVar2 != '\0') {
    if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
      if ((*(char *)(in_ECX + 0x13b5) != '\0') || (cVar2 = FUN_006dacd0(), cVar2 == '\0'))
      goto LAB_007ca198;
LAB_007ca169:
      cVar2 = FUN_009305f0(0x19f);
      if (cVar2 != '\0') goto LAB_007ca1c8;
      FUN_009302e0(0x19f,1,1);
      pcVar8 = "FloatGlow";
    }
    else {
      if (0.8 <= (float)*(int *)(in_ECX + 0x1344) / (float)*(int *)(in_ECX + 0x1340))
      goto LAB_007ca169;
LAB_007ca198:
      cVar2 = FUN_009305f0(0x19f);
      if (cVar2 == '\0') goto LAB_007ca1c8;
      FUN_009304a0(0x19f,1);
      pcVar8 = "FloatNoGlow";
    }
    FUN_0040a380(pcVar8,0);
  }
LAB_007ca1c8:
  cVar2 = FUN_007706e0(0x1ba,0);
  if (cVar2 == '\0') goto LAB_007ca260;
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    if (*(int *)(in_ECX + 0x1344) == 2) goto LAB_007ca2a6;
LAB_007ca230:
    cVar2 = FUN_009305f0(0x1ba);
    if (cVar2 == '\0') goto LAB_007ca260;
    FUN_009304a0(0x1ba,1);
    pcVar8 = "FloatNoGlow";
  }
  else {
    fVar7 = (float)*(int *)(in_ECX + 0x1344) / (float)*(int *)(in_ECX + 0x1340);
    if ((fVar7 < 0.1) || (0.3 < fVar7)) goto LAB_007ca230;
LAB_007ca2a6:
    cVar2 = FUN_009305f0(0x1ba);
    if (cVar2 != '\0') goto LAB_007ca260;
    FUN_009302e0(0x1ba,1,1);
    pcVar8 = "FloatGlow";
  }
  FUN_0040a380(pcVar8,0);
LAB_007ca260:
  cVar2 = FUN_007706e0(0x1ed,0);
  if ((cVar2 != '\0') || (cVar2 = FUN_009305f0(0x1ed), cVar2 != '\0')) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 1;
    FUN_00763570();
  }
  return;
}

