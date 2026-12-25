/* Static decompiler output; not original source. Address 0x004a8680 */

void FUN_004a8680(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  byte *pbVar10;
  int *in_ECX;
  uint uVar11;
  char *pcVar12;
  bool bVar13;
  float fVar14;
  int *piVar15;
  int in_XMM1_Da;
  float local_30;
  float local_2c;
  float local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  float local_c;
  float local_8;
  
  if (in_ECX[10] == 0x13) {
    local_20 = in_XMM1_Da;
    local_1c = in_ECX;
    uVar6 = FUN_006eef60();
    local_18 = uVar6 % 6 + 4;
    iVar7 = FUN_006be840();
    local_8 = (float)in_ECX[0xcf] - *(float *)(iVar7 + 0x33c);
    local_c = (float)in_ECX[0xd0] - *(float *)(iVar7 + 0x340);
    fVar14 = local_8 * local_8 + local_c * local_c;
    FUN_00435a50();
    if (0.0 < fVar14) {
      local_8 = local_8 * (1.0 / fVar14);
      local_c = local_c * (1.0 / fVar14);
    }
    uVar6 = FUN_006eef60();
    piVar15 = (int *)((float)(int)(uVar6 % 0x5a - 0x2d) * 0.017453292);
    local_14 = piVar15;
    FUN_0041d540();
    piVar9 = local_14;
    local_10 = piVar15;
    FUN_0041d520();
    local_14 = (int *)0x1;
    local_28 = local_8 * (float)local_10 - local_c * (float)piVar9;
    local_8 = local_8 * (float)piVar9 + local_c * (float)local_10;
    piVar9 = in_ECX;
    if (0 < local_18) {
      do {
        piVar15 = local_14;
        local_2c = (float)(int)local_14 * 20.0 * local_8 + (float)piVar9[0xd0];
        local_30 = (float)(int)local_14 * 20.0 * local_28 + (float)piVar9[0xcf];
        uVar6 = FUN_006eef60();
        local_10 = (int *)(((float)(int)((ulonglong)uVar6 % 5000) + 0.0) / 1000.0);
        uVar6 = FUN_006eef60();
        local_30 = ((float)(int)((ulonglong)uVar6 % 5000) + 0.0) / 1000.0 + local_30;
        local_2c = local_2c + (float)local_10;
        uVar8 = FUN_006eef60();
        piVar9 = (int *)FUN_00428b20(piVar9[10],piVar9[0xb],&local_30,&DAT_00c7b640,piVar9,0,uVar8);
        if (piVar15 == (int *)0x1) {
          piVar9[0xe0] = local_20;
          piVar9[0xe1] = local_20;
          *(undefined1 *)(piVar9 + 0xec) = 1;
        }
        piVar15 = piVar9 + 0xef;
        if (piVar9[0xef] != 0) {
          local_10 = piVar15;
          FUN_004cf210(&local_10);
        }
        *piVar15 = (int)in_ECX;
        if (in_ECX != (int *)0x0) {
          FUN_004cdcf0(piVar15);
        }
        piVar15 = in_ECX + 0xf0;
        if (in_ECX[0xf0] != 0) {
          local_10 = piVar15;
          FUN_004cf210(&local_10);
        }
        *piVar15 = (int)piVar9;
        FUN_004cdcf0(piVar15);
        uVar11 = piVar9[0x5a] & 0xfffffffbU | 0x80040000;
        piVar9[0x5b] = piVar9[0x5b];
        piVar9[0x5a] = uVar11;
        piVar9[0x2d9] = 4;
        uVar6 = piVar9[0x304];
        if (((uVar6 & 1) == 0) && ((uint)piVar9[0x303] <= piVar9[0x305] + 2U >> 1)) {
          FUN_00499410(uVar11);
          uVar6 = piVar9[0x304];
        }
        uVar11 = piVar9[0x303] * 2;
        uVar6 = uVar11 - 1 & uVar6;
        piVar9[0x304] = uVar6;
        if (uVar6 == 0) {
          uVar6 = uVar11;
        }
        uVar6 = uVar6 - 1;
        local_c = (float)(piVar9[0x303] - 1U & uVar6 >> 1);
        local_10 = (int *)piVar9[0x302];
        local_24 = (int *)uVar6;
        if (local_10[(int)local_c] == 0) {
          uVar8 = FUN_00a0f4c0(0x10);
          *(undefined4 *)(piVar9[0x302] + (int)local_c * 4) = uVar8;
          local_10 = (int *)piVar9[0x302];
        }
        iVar7 = piVar9[0xd0];
        iVar2 = piVar9[0xcf];
        iVar3 = local_10[(int)local_c];
        *(int *)(iVar3 + (uVar6 & 1) * 8) = iVar2;
        *(int *)(iVar3 + 4 + (uVar6 & 1) * 8) = iVar7;
        piVar9[0x305] = piVar9[0x305] + 1;
        piVar9[0x304] = (int)local_24;
        uVar6 = piVar9[0x309];
        if (((uVar6 & 1) == 0) && ((uint)piVar9[0x308] <= piVar9[0x30a] + 2U >> 1)) {
          FUN_00499410(iVar2);
          uVar6 = piVar9[0x309];
        }
        uVar11 = piVar9[0x308] * 2;
        uVar6 = uVar11 - 1 & uVar6;
        piVar9[0x309] = uVar6;
        if (uVar6 == 0) {
          uVar6 = uVar11;
        }
        uVar6 = uVar6 - 1;
        local_10 = (int *)(piVar9[0x308] - 1U & uVar6 >> 1);
        local_c = (float)piVar9[0x307];
        local_24 = (int *)uVar6;
        if (*(int *)((int)local_c + (int)local_10 * 4) == 0) {
          uVar8 = FUN_00a0f4c0(0x10);
          *(undefined4 *)(piVar9[0x307] + (int)local_10 * 4) = uVar8;
          local_c = (float)piVar9[0x307];
        }
        iVar7 = piVar9[0xd8];
        iVar2 = *(int *)((int)local_c + (int)local_10 * 4);
        *(int *)(iVar2 + 4 + (uVar6 & 1) * 8) = piVar9[0xd9];
        *(int *)(iVar2 + (uVar6 & 1) * 8) = iVar7;
        piVar9[0x30a] = piVar9[0x30a] + 1;
        piVar9[0x309] = (int)local_24;
        piVar9[799] = local_1c[799];
        FUN_004a5d10(local_1c[0xb],1);
        pbVar4 = (byte *)piVar9[0x1f];
        local_24 = piVar9;
        if (pbVar4 == (byte *)0x0) {
LAB_004a8acc:
          cVar5 = FUN_0040a5d0("WalkBodyHori",1);
          if (cVar5 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(piVar9 + 0x23) = 1;
          }
        }
        else {
          pbVar10 = pbVar4;
          if (0xf < *(uint *)(pbVar4 + 0x14)) {
            pbVar10 = *(byte **)pbVar4;
          }
          pcVar12 = "WalkBodyHori";
          do {
            bVar1 = *pbVar10;
            bVar13 = bVar1 < (byte)*pcVar12;
            if (bVar1 != *pcVar12) {
LAB_004a8ab6:
              uVar6 = -(uint)bVar13 | 1;
              goto LAB_004a8abb;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar10[1];
            bVar13 = bVar1 < (byte)pcVar12[1];
            if (bVar1 != pcVar12[1]) goto LAB_004a8ab6;
            pbVar10 = pbVar10 + 2;
            pcVar12 = pcVar12 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_004a8abb:
          if ((uVar6 != 0) || ((pbVar4[0x34] != 0 && ((char)piVar9[0x23] == '\0'))))
          goto LAB_004a8acc;
        }
        (**(code **)(*piVar9 + 0xc))();
        local_14 = (int *)((int)local_14 + 1);
        in_ECX = local_24;
        piVar9 = local_1c;
        if (local_18 < (int)local_14) {
          return;
        }
      } while( true );
    }
  }
  else if (in_ECX[10] == 0x10a) {
    uVar8 = FUN_006eef60();
    FUN_00428b20(in_ECX[10],1,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar8);
    uVar8 = FUN_006eef60();
    FUN_00428b20(in_ECX[10],2,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar8);
  }
  return;
}

