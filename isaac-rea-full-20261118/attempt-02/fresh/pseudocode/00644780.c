/* Static decompiler output; not original source. Address 0x00644780 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00644780(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int *local_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  int local_38 [8];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_54;
  piVar1 = (int *)(in_ECX + 0x3c0);
  if (*(int *)(in_ECX + 0x3c0) == 0) {
    uVar3 = FUN_006eef60();
    piVar4 = (int *)FUN_006fe410(1000,0xa6,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar3,0);
    local_18 = 0;
    uStack_14 = 0;
    local_10 = 0;
    if (piVar4 + 0x3c != local_38) {
      piVar4[0x40] = 0;
      piVar4[0x41] = 0;
      piVar4[0x42] = 0;
      piVar4[0x43] = 0;
      piVar4[0x44] = 0;
      piVar4[0x45] = 0;
      piVar4[0x3c] = 0x3f333333;
      piVar4[0x3d] = 0;
      piVar4[0x3e] = 0x3f59999a;
      piVar4[0x3f] = 0;
      piVar4[0x46] = 0;
    }
    fVar10 = DAT_00c3793c;
    fVar9 = DAT_00c37940 * 0.6;
    piVar4[0x115] = 0x3df5c28f;
    piVar4[0x116] = 0x3df5c28f;
    piVar4[0x3a] = (int)fVar9;
    piVar4[0x39] = (int)(fVar10 * 0.6);
    if (piVar4[0xef] != 0) {
      local_54 = piVar4 + 0xef;
      FUN_004cf210(&local_54);
    }
    piVar4[0xef] = in_ECX;
    FUN_004cdcf0(piVar4 + 0xef);
    (**(code **)(*piVar4 + 0xc))();
    if (*piVar1 != 0) {
      local_54 = piVar1;
      FUN_004cf210(&local_54);
    }
    *piVar1 = (int)piVar4;
    FUN_004cdcf0(piVar1);
  }
  iVar8 = (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0);
  if (*(int *)(in_ECX + 0xd88) == 0) {
    *(undefined4 *)(in_ECX + 0xd4c) = 0;
    *(undefined4 *)(in_ECX + 0xd50) = 0;
    *(undefined4 *)(in_ECX + 0xd88) = 1;
LAB_0064490b:
    iVar6 = 0;
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      iVar6 = -0x3c;
    }
    if (*(int *)(in_ECX + 0xd4c) <= iVar6) {
      FUN_00615870(iVar6,0);
    }
  }
  else if (-1 < *(int *)(in_ECX + 0xd50)) goto LAB_0064490b;
  iVar6 = *(int *)(in_ECX + 0x3c4);
  if (iVar6 == 0) {
    if (*(int *)(in_ECX + 0xd4c) < 1) {
      fStack_4c = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
      uStack_48 = *(undefined4 *)(*(int *)(in_ECX + 0x410) + 0x340);
      FUN_006139b0(&fStack_44,&fStack_4c);
      fStack_50 = fStack_40 - *(float *)(in_ECX + 0x340);
      local_54 = (int *)(fStack_44 - *(float *)(in_ECX + 0x33c));
      fVar10 = fStack_50 * fStack_50 + (float)local_54 * (float)local_54;
      fStack_4c = fVar10;
      FUN_00435a50();
      if (24.0 <= fVar10) {
        FUN_00435a50();
        if (0.0 < fStack_4c) {
          fStack_50 = fStack_50 * (1.0 / fStack_4c);
          local_54 = (int *)((float)local_54 * (1.0 / fStack_4c));
        }
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
        *(float *)(in_ECX + 0x360) =
             (float)local_54 * 4.0 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) =
             fStack_50 * 4.0 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
      }
      else {
        iVar6 = *(int *)(in_ECX + 0x410);
        fStack_3c = (*(float *)(iVar6 + 0x360) + *(float *)(iVar6 + 0x360)) /
                    *(float *)(iVar6 + 0x36c);
        fStack_4c = (*(float *)(iVar6 + 0x364) + *(float *)(iVar6 + 0x364)) /
                    *(float *)(iVar6 + 0x36c);
        fStack_50 = (fStack_44 - (fStack_3c + *(float *)(in_ECX + 0x33c))) * 0.5;
        local_54 = (int *)((fStack_40 - (fStack_4c + *(float *)(in_ECX + 0x340))) * 0.5);
        fVar10 = (float)local_54 * (float)local_54 + fStack_50 * fStack_50;
        FUN_00435a50();
        if (((5.0 < fVar10) && (fStack_44 = fVar10, cVar2 = FUN_00417430(0,0x200), cVar2 == '\0'))
           && (0.0 < fStack_44)) {
          fStack_50 = fStack_50 * (5.0 / fStack_44);
          local_54 = (int *)((float)local_54 * (5.0 / fStack_44));
        }
        fVar10 = *(float *)(in_ECX + 0x36c) * 0.8;
        *(float *)(in_ECX + 0x36c) = fVar10;
        *(float *)(in_ECX + 0x360) = (fStack_3c + fStack_50) / fVar10;
        *(float *)(in_ECX + 0x364) = (fStack_4c + (float)local_54) / fVar10;
      }
      if (*(int *)(in_ECX + 0xd50) < 0) {
        iVar8 = *(int *)(in_ECX + 0xd50) + iVar8;
        iVar6 = 0;
        if (iVar8 < 0) {
          iVar6 = iVar8;
        }
        *(int *)(in_ECX + 0xd50) = iVar6;
      }
      *(undefined4 *)(*piVar1 + 0xfc) = 0;
      *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
      goto LAB_00644d80;
    }
    if (0 < *(int *)(in_ECX + 0xd50)) {
      iVar7 = *(int *)(in_ECX + 0xd50) - iVar8;
      iVar6 = 0;
      if (0 < iVar7) {
        iVar6 = iVar7;
      }
      *(int *)(in_ECX + 0xd50) = iVar6;
    }
    if (0 < iVar8) {
      do {
        iVar6 = *(int *)(in_ECX + 0xd4c);
        if (iVar6 == 0xe) {
          *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * -2.0;
          *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * -2.0;
          *(undefined4 *)(in_ECX + 0xd4c) = 0xd;
LAB_00644c4c:
          uVar5 = FUN_006eef60();
          if ((uVar5 & 1) == 0) {
            *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
          }
        }
        else {
          *(int *)(in_ECX + 0xd4c) = iVar6 + -1;
          if (iVar6 - 2U < 0xe) goto LAB_00644c4c;
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    fVar10 = *(float *)(in_ECX + 0x36c) * 0.5;
  }
  else {
    *(undefined4 *)(in_ECX + 0xd4c) = 4;
    fStack_4c = *(float *)(in_ECX + 0x340);
    fVar9 = *(float *)(iVar6 + 0x33c) - *(float *)(in_ECX + 0x33c);
    fVar10 = *(float *)(iVar6 + 0x340) - *(float *)(in_ECX + 0x340);
    fVar10 = fVar10 * fVar10 + fVar9 * fVar9;
    FUN_00435a50();
    iVar6 = *(int *)(in_ECX + 0x3c4);
    fStack_50 = *(float *)(iVar6 + 0x360) * *(float *)(iVar6 + 0x36c) * fVar10 * 0.04 +
                *(float *)(iVar6 + 0x33c);
    fVar9 = *(float *)(iVar6 + 0x364) * *(float *)(iVar6 + 0x36c) * fVar10 * 0.04 +
            *(float *)(iVar6 + 0x340);
    fVar10 = fStack_4c;
    if ((fStack_50 != *(float *)(in_ECX + 0x33c)) ||
       (fVar10 = *(float *)(in_ECX + 0x340), fVar9 != *(float *)(in_ECX + 0x340))) {
      local_54 = (int *)(fVar9 - fVar10);
      fStack_50 = fStack_50 - *(float *)(in_ECX + 0x33c);
      fVar10 = (float)local_54 * (float)local_54 + fStack_50 * fStack_50;
      FUN_00435a50();
      if (0.0 < fVar10) {
        fStack_50 = fStack_50 * (1.0 / fVar10);
        local_54 = (int *)((float)local_54 * (1.0 / fVar10));
      }
      *(float *)(in_ECX + 0x360) =
           fStack_50 * 15.0 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           (float)local_54 * 15.0 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
    }
    *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + iVar8;
    iVar8 = *(int *)(in_ECX + 0xd50);
    fVar10 = *(float *)(in_ECX + 0x36c) * 0.7;
    if (0x3c < iVar8) {
      iVar8 = -0x3c;
    }
    *(int *)(in_ECX + 0xd50) = iVar8;
  }
  *(float *)(in_ECX + 0x36c) = fVar10;
  *(undefined4 *)(*piVar1 + 0xfc) = 0x3f4ccccd;
LAB_00644d80:
  fVar10 = *(float *)(in_ECX + 0x34c);
  fVar9 = *(float *)(in_ECX + 0x33c);
  iVar8 = *piVar1;
  *(float *)(iVar8 + 0x340) = (*(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x350)) - 16.0;
  *(float *)(iVar8 + 0x33c) = fVar10 + fVar9 + 0.0;
  return;
}

