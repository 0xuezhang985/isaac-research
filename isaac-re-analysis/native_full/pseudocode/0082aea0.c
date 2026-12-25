/* Static decompiler output; not original source. Address 0x0082aea0 */

void FUN_0082aea0(uint param_1,int *param_2)

{
  code *pcVar1;
  ushort uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int in_ECX;
  uint *puVar8;
  byte *pbVar9;
  char cVar10;
  int in_EDX;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  uint local_50;
  uint local_4c;
  uint local_48;
  float local_44;
  uint local_40;
  uint local_3c;
  undefined2 local_38 [2];
  undefined2 local_34 [2];
  ushort local_30 [2];
  undefined2 local_2c [2];
  undefined2 local_28 [2];
  uint local_24;
  int local_20;
  ushort local_1c [3];
  byte local_15;
  undefined1 local_14;
  undefined1 local_13;
  byte local_12;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar12 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01c56;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar13 = (uint *)(in_EDX * 0x5c + *(int *)(in_ECX + 0x18));
  *puVar13 = param_1;
  (**(code **)(*param_2 + 0x14))(&local_4c,4,1,uVar3);
  (**(code **)(*piVar12 + 0x14))(&local_3c,4,1);
  (**(code **)(*piVar12 + 0x14))(&local_50,4,1);
  (**(code **)(*piVar12 + 0x14))(&local_12,1,1);
  (**(code **)(*piVar12 + 0x14))(local_1c,2,1);
  puVar4 = puVar13 + 5;
  if (local_1c[0] == 0) {
    if (0xf < puVar13[10]) {
      puVar4 = (uint *)*puVar4;
    }
    puVar13[9] = 0;
    *(undefined1 *)puVar4 = 0;
  }
  else {
    uVar3 = (uint)local_1c[0];
    if (puVar13[9] < uVar3) {
      FUN_00414870(uVar3 - puVar13[9],0);
    }
    else {
      puVar8 = puVar4;
      if (0xf < puVar13[10]) {
        puVar8 = (uint *)*puVar4;
      }
      puVar13[9] = uVar3;
      *(undefined1 *)((int)puVar8 + uVar3) = 0;
    }
    if (0xf < puVar13[10]) {
      puVar4 = (uint *)*puVar4;
    }
    (**(code **)(*piVar12 + 0x14))(puVar4,1,local_1c[0]);
  }
  (**(code **)(*piVar12 + 0x14))(&local_40,4,1);
  (**(code **)(*piVar12 + 0x14))(&local_13,1,1);
  (**(code **)(*piVar12 + 0x14))(&local_14,1,1);
  (**(code **)(*piVar12 + 0x14))(&local_15,1,1);
  puVar13[2] = local_4c;
  puVar13[0x16] = local_3c;
  puVar13[3] = local_3c;
  puVar13[4] = local_50;
  puVar13[0xb] = (uint)local_12;
  puVar13[0xd] = local_40;
  puVar13[0xc] = local_40;
  *(undefined1 *)((int)puVar13 + 0x46) = local_13;
  *(undefined1 *)((int)puVar13 + 0x47) = local_14;
  puVar13[0x12] = (uint)local_15;
  puVar13[0x13] = 0;
  (**(code **)(*piVar12 + 0x14))((int)&param_1 + 3,1,1);
  (**(code **)(*piVar12 + 0x14))(puVar13 + 0x11,2,1);
  uVar2 = (ushort)puVar13[0x11];
  uVar3 = 0;
  if (param_1._3_1_ != '\0') {
    do {
      (**(code **)(*piVar12 + 0x14))(&local_24,2,1);
      (**(code **)(*piVar12 + 0x14))(&local_20,2,1);
      (**(code **)(*piVar12 + 0x14))(&local_11,1,1);
      if ((local_11 != 0) && (uVar5 = FUN_00829a10(puVar13[0x12]), -1 < (int)uVar5)) {
        if (7 < uVar5) {
LAB_0082b2de:
          FUN_0042a030();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        puVar13[(uVar5 >> 5) + 0xe] = puVar13[(uVar5 >> 5) + 0xe] | 1 << ((byte)uVar5 & 0x1f);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_1 >> 0x18);
    uVar2 = (ushort)puVar13[0x11];
  }
  if (uVar2 != 0) {
    uVar5 = (uint)uVar2;
    uVar3 = FUN_00a0f4e0();
    if (uVar3 == 0) {
      uVar3 = 0;
    }
    else if (uVar5 != 0) {
      puVar6 = (undefined4 *)(uVar3 + 4);
      do {
        puVar6[-1] = 0;
        *puVar6 = 0;
        *(undefined1 *)(puVar6 + 1) = 0;
        puVar6[2] = 0;
        uVar5 = uVar5 - 1;
        puVar6 = puVar6 + 4;
      } while (uVar5 != 0);
    }
    local_8 = 0xffffffff;
    puVar13[0x10] = uVar3;
    local_48 = 0;
    if ((short)puVar13[0x11] != 0) {
      local_20 = 0;
      do {
        iVar14 = local_20;
        local_24 = puVar13[0x10];
        (**(code **)(*piVar12 + 0x14))(local_28,2,1);
        (**(code **)(*piVar12 + 0x14))(local_2c,2,1);
        pbVar9 = (byte *)(local_24 + 8 + iVar14);
        (**(code **)(*piVar12 + 0x14))(pbVar9,1,1);
        *(undefined2 *)(iVar14 + local_24) = local_28[0];
        *(undefined2 *)(iVar14 + 2 + local_24) = local_2c[0];
        cVar10 = '\0';
        if (*(char *)(local_24 + 8 + iVar14) != '\0') {
          uVar7 = FUN_00a0f4e0();
          cVar10 = *(char *)(iVar14 + 8 + local_24);
          *(undefined4 *)(iVar14 + 4 + local_24) = uVar7;
        }
        local_11 = 0;
        if (cVar10 != '\0') {
          do {
            uVar3 = (uint)local_11;
            iVar14 = *(int *)(local_20 + 4 + local_24);
            (**(code **)(*param_2 + 0x14))(local_30,2,1);
            (**(code **)(*param_2 + 0x14))(local_34,2,1);
            (**(code **)(*param_2 + 0x14))(local_38,2,1);
            (**(code **)(*param_2 + 0x14))(&local_44,4,1);
            *(uint *)(iVar14 + uVar3 * 0xc) = (uint)local_30[0];
            *(undefined2 *)(iVar14 + 4 + uVar3 * 0xc) = local_34[0];
            *(undefined2 *)(iVar14 + 6 + uVar3 * 0xc) = local_38[0];
            *(float *)(iVar14 + 8 + uVar3 * 0xc) = local_44;
            *(float *)(local_20 + 0xc + local_24) = local_44 + *(float *)(local_20 + 0xc + local_24)
            ;
            iVar11 = *(int *)(iVar14 + uVar3 * 0xc);
            if (iVar11 == 0x3ca) {
              if ((*(short *)(iVar14 + 4 + uVar3 * 0xc) == 2) &&
                 (uVar5 = FUN_00829a10(puVar13[0x12]), -1 < (int)uVar5)) {
                if (uVar5 < 8) {
                  puVar13[(uVar5 >> 5) + 0xf] =
                       puVar13[(uVar5 >> 5) + 0xf] | 1 << ((byte)uVar5 & 0x1f);
                  iVar11 = *(int *)(iVar14 + uVar3 * 0xc);
                  goto LAB_0082b280;
                }
                goto LAB_0082b2de;
              }
            }
            else {
LAB_0082b280:
              if ((iVar11 == 0x1194) && (*(short *)(iVar14 + 4 + uVar3 * 0xc) == 0)) {
                puVar13[0x13] = puVar13[0x13] | 0x80;
              }
            }
            local_11 = local_11 + 1;
            piVar12 = param_2;
            iVar14 = local_20;
          } while (local_11 < *pbVar9);
        }
        local_20 = iVar14 + 0x10;
        local_48 = local_48 + 1;
      } while (local_48 < (ushort)puVar13[0x11]);
    }
  }
  ExceptionList = local_10;
  return;
}

