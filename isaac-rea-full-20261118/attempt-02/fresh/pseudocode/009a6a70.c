/* Static decompiler output; not original source. Address 0x009a6a70 */

void FUN_009a6a70(void)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *in_ECX;
  float *pfVar8;
  uint uVar9;
  int *piVar10;
  float fVar11;
  float local_c4;
  float local_c0;
  int *local_bc;
  int *local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  int *local_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 local_90;
  undefined1 local_80 [124];
  
  local_ac = DAT_00c78dc4 * 0.5;
  piVar10 = (int *)0x42400000;
  local_b8 = (int *)0x42400000;
  local_bc = in_ECX;
  if ((char)in_ECX[0xf39] != '\0') {
    if (*(char *)((int)in_ECX + 0x3ce5) == '\0') {
      local_b0 = DAT_00c78edc - 48.0;
    }
    else {
      local_b0 = 48.0;
    }
    local_c0 = local_b0;
    local_c4 = local_ac;
    local_b4 = local_ac;
    FUN_00840e10(local_ac,local_b0);
    if (*(char *)((int)in_ECX + 0x3ce5) == '\0') {
      piVar10 = (int *)0x42a60000;
      local_b8 = (int *)0x42a60000;
    }
    else {
      piVar10 = (int *)0x42400000;
    }
  }
  uVar9 = 0;
  piVar7 = in_ECX + 0xfb4;
  do {
    if ((char)piVar7[2] != '\0') {
      local_c4 = local_ac + 0.0;
      local_c0 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]) * 35.0
                 + (float)piVar10;
      FUN_00840e10(local_c4,local_c0);
    }
    uVar9 = uVar9 + 1;
    piVar7 = piVar7 + 0x7d;
    piVar10 = local_b8;
  } while (uVar9 < 6);
  uVar9 = 0;
  piVar10 = local_bc + 0x12a4;
  piVar7 = local_bc;
  local_b8 = local_bc;
  do {
    fVar11 = 35.0;
    if ((char)*piVar10 != '\0') {
      local_a8 = piVar10;
      if (*local_b8 == 0) {
        FUN_00840f70();
        *(char *)piVar10 = '\0';
        piVar7 = local_bc;
      }
      else {
        FUN_009a6140(&local_c4,uVar9,2);
        iVar4 = *(int *)(*local_b8 + 0x13c0);
        if ((iVar4 == 0x13) || (iVar4 == 0x14)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (uVar9 < 2) {
          iVar4 = 0x23;
          if (bVar2) {
            iVar4 = 0x41;
          }
          local_c0 = (float)iVar4 + local_c0;
          if (uVar9 != 0) goto LAB_009a6dfc;
LAB_009a6c53:
          local_c4 = local_c4 + fVar11;
        }
        else {
          iVar4 = 0x1e;
          if (bVar2) {
            iVar4 = 0x32;
          }
          local_c0 = local_c0 - (float)iVar4;
LAB_009a6dfc:
          if (uVar9 == 2) goto LAB_009a6c53;
          local_c4 = local_c4 + 20.0;
        }
        iVar4 = 0;
        piVar10 = (int *)(DAT_00c71678 + 0x1bb08);
        do {
          if (*piVar10 == *(int *)(*local_b8 + 0x1618)) goto LAB_009a6c87;
          iVar4 = iVar4 + 1;
          piVar10 = piVar10 + 1;
        } while (iVar4 < 4);
        iVar4 = 5;
LAB_009a6c87:
        FUN_009b9570(&local_a0,iVar4);
        uVar5 = FUN_00aefca0();
        iVar4 = FUN_00aefca0();
        uVar6 = FUN_00aefca0();
        local_b4 = (float)(((uVar5 & 0xff | iVar4 << 8) << 8 | uVar6 & 0xff) << 8);
        bVar3 = FUN_00aefca0();
        piVar10 = local_a8;
        local_a0 = ((float)(uVar5 & 0xff) + 0.0) / 255.0;
        fStack_9c = ((float)(uVar6 & 0xff) + 0.0) / 255.0;
        fStack_98 = ((float)bVar3 + 0.0) / 255.0;
        fStack_94 = ((float)((iVar4 << 8 & 0xffffU) >> 8) + 0.0) / 255.0;
        local_a8[0x4b] = (int)local_a0;
        local_a8[0x4c] = (int)fStack_9c;
        local_a8[0x4d] = (int)fStack_98;
        local_a8[0x4e] = (int)fStack_94;
        local_a8[0x4f] = 0;
        FUN_00840e10(local_c4,local_c0);
        piVar7 = local_bc;
      }
    }
    uVar9 = uVar9 + 1;
    local_b8 = local_b8 + 0x1b7;
    piVar10 = piVar10 + 0x7d;
    if (3 < uVar9) {
      if ((piVar7[0x14a3] != 0) && ((char)piVar7[0x14a7] != '\0')) {
        local_c4 = local_ac;
        local_c0 = 64.0;
        local_a8 = piVar10;
        if (*(char *)((int)piVar7 + 0x5361) != '\0') {
          if ((char)piVar7[0x14b2] == '\0') {
            FUN_0040a030(&local_c4,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_c4,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_c4,&DAT_00c7b640,&DAT_00c7b640);
          piVar7 = local_bc;
        }
        if (piVar7[0x14a3] == 0) {
          pfVar8 = (float *)0x0;
        }
        else {
          pfVar8 = (float *)FUN_0040ac70(0);
          piVar7 = local_bc;
        }
        local_90 = 0;
        iVar4 = *(int *)(piVar7[0x14db] + 0x10);
        iVar1 = *(int *)(piVar7[0x14db] + 0x14);
        local_b4 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * pfVar8[4];
        local_b0 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * pfVar8[5];
        local_a8 = (int *)(((local_c4 + *pfVar8) - local_b4 * 0.5) +
                          *(float *)(DAT_00c71678 + 0x2650c));
        local_a4 = ((local_c0 + pfVar8[1]) - 16.0) + *(float *)(DAT_00c71678 + 0x26510);
        local_a0 = 1.0;
        fStack_9c = 1.0;
        fStack_98 = 1.0;
        fStack_94 = 1.0;
        FUN_00a10e70(&local_a8,&local_b4,&local_a0);
        (**(code **)(*(int *)local_bc[0x14db] + 0x1c))(local_80,&DAT_00c37944);
      }
      return;
    }
  } while( true );
}

