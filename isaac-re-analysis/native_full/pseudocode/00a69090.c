/* Static decompiler output; not original source. Address 0x00a69090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a69090(uint param_1)

{
  byte *pbVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int in_ECX;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uVar11 = *(uint *)(in_ECX + 0xc1c);
  uVar6 = -(uint)(uVar11 < *(uint *)(in_ECX + 0xc20)) & *(uint *)(in_ECX + 0xc20) - uVar11;
  uVar10 = param_1;
  if (uVar6 < param_1) {
    uVar10 = uVar6;
  }
  param_1 = param_1 - uVar10;
  uVar6 = uVar10 + *(int *)(in_ECX + 0x18);
  iVar8 = uVar11 + uVar10;
  *(uint *)(in_ECX + 0x18) = uVar6;
  *(int *)(in_ECX + 0xc1c) = iVar8;
  do {
    if ((param_1 == 0) || (*(char *)(in_ECX + 0xc28) != '\0')) {
      return;
    }
    uVar11 = *(uint *)(*(int *)(in_ECX + 0xc) + 0x10);
    if (uVar6 < uVar11) {
      piVar3 = *(int **)(in_ECX + 8);
      cVar2 = *(char *)(*(int *)(in_ECX + 4) + 4);
      if (cVar2 == '\x01') {
        (**(code **)(*piVar3 + 0x14))(&local_90,4,1);
        if (0x7ff < local_90) {
          FUN_00a112c0(0x10,"ArchivedFile::refill_buffer LZW compressed buffer overflow.\n");
        }
        (**(code **)(**(int **)(in_ECX + 8) + 0x14))(in_ECX + 0x1c,1,local_90);
        uVar4 = FUN_00a85320(in_ECX + 0x81c,in_ECX + 0x1c,local_90);
        *(undefined4 *)(in_ECX + 0xc20) = uVar4;
      }
      else if (cVar2 == '\x02') {
        (**(code **)(*piVar3 + 0x14))(&local_8c,4,1);
        uVar10 = local_8c & 0x7fffffff;
        uVar11 = local_8c >> 0x1f;
        local_8c = uVar10;
        if (0x7ff < uVar10) {
          FUN_00a112c0(0x10,"ArchivedFile::refill_buffer MiniZ compressed buffer overflow.\n");
        }
        (**(code **)(**(int **)(in_ECX + 8) + 0x14))(in_ECX + 0x1c,1,local_8c);
        uVar4 = FUN_00a89f80(in_ECX + 0x81c,0x400,in_ECX + 0x1c,local_8c,uVar11);
        *(undefined4 *)(in_ECX + 0xc20) = uVar4;
      }
      else if (cVar2 == '\x05') {
        uVar4 = (**(code **)(*piVar3 + 0x14))(in_ECX + 0x81c,1,0x400);
        *(undefined4 *)(in_ECX + 0xc20) = uVar4;
        local_88 = 0x475d22b0;
        local_84 = 0xd1591bd3;
        local_80 = 0xd2fb3797;
        local_7c = 0xfd8631c0;
        local_78 = 0x4bacddb5;
        local_74 = 0x521501b4;
        local_70 = 0x8750a01;
        local_6c = 0x8cfe505d;
        local_68 = 0xcbd5afa8;
        local_64 = 0xcadcee09;
        local_60 = 0x673fc476;
        local_5c = 0x648f09ed;
        local_58 = 0x1a305643;
        local_54 = 0xf9df2e89;
        local_50 = 0x1a13b8e4;
        local_4c = 0x2a4afbe;
        local_48 = 0xe02260ff;
        local_44 = 0xc9aeff0b;
        local_40 = 0xf927a07d;
        local_3c = 0xe12f6311;
        local_38 = 0xd7517e20;
        local_34 = 0xd4c4cd0e;
        local_30 = 0x88a1cfcf;
        local_2c = 0xcf964299;
        local_28 = 0xc354c1f0;
        local_24 = 0x92c29436;
        local_20 = 0xca63b8dc;
        local_1c = 0x7a1232ca;
        local_18 = 0xd25f883c;
        local_14 = 0x69e4c34b;
        local_10 = 0x2cbd3274;
        local_c = 0x34b22842;
        pbVar7 = (byte *)(in_ECX + 0x81d);
        do {
          pbVar7[-1] = pbVar7[-1] ^
                       *(byte *)((int)&local_88 + ((uint)(pbVar7 + (-0x81d - in_ECX)) & 0x7f));
          *pbVar7 = *pbVar7 ^ *(byte *)((int)&local_88 + ((uint)(pbVar7 + (-0x81c - in_ECX)) & 0x7f)
                                       );
          pbVar7[1] = pbVar7[1] ^
                      *(byte *)((int)&local_88 + ((uint)(pbVar7 + (-0x81b - in_ECX)) & 0x7f));
          pbVar1 = pbVar7 + 4;
          pbVar7[2] = pbVar7[2] ^
                      *(byte *)((int)&local_88 + ((uint)(pbVar7 + (-0x81a - in_ECX)) & 0x7f));
          pbVar7 = pbVar1;
        } while ((int)(pbVar1 + (-0x81d - in_ECX)) < 0x400);
      }
      else {
        uVar10 = (uVar11 - uVar6) + 3 & 0xfffffffc;
        uVar11 = 0x400;
        if (uVar10 < 0x400) {
          uVar11 = uVar10;
        }
        uVar4 = (**(code **)(*piVar3 + 0x14))(in_ECX + 0x81c,1,uVar11);
        uVar11 = *(uint *)(in_ECX + 0xc24);
        *(undefined4 *)(in_ECX + 0xc20) = uVar4;
        puVar5 = (undefined1 *)(in_ECX + 0x81d);
        iVar8 = 0x100;
        do {
          uVar6 = *(uint *)(puVar5 + -1) ^ uVar11;
          uVar10 = uVar11 & 0xf;
          *(uint *)(puVar5 + -1) = uVar6;
          uVar9 = (undefined1)uVar6;
          if (uVar10 == 2) {
            puVar5[2] = uVar9;
            puVar5[-1] = (char)(uVar6 >> 0x18);
            uVar9 = puVar5[1];
            puVar5[1] = *puVar5;
LAB_00a6942c:
            *puVar5 = uVar9;
          }
          else if (uVar10 == 9) {
            *puVar5 = uVar9;
            uVar9 = puVar5[1];
            puVar5[-1] = (char)(uVar6 >> 8);
            puVar5[1] = puVar5[2];
            puVar5[2] = uVar9;
          }
          else if (uVar10 == 0xd) {
            puVar5[1] = uVar9;
            puVar5[-1] = (char)(uVar6 >> 0x10);
            uVar9 = puVar5[2];
            puVar5[2] = *puVar5;
            goto LAB_00a6942c;
          }
          puVar5 = puVar5 + 4;
          uVar11 = uVar11 << 8 ^ uVar11;
          uVar11 = uVar11 ^ uVar11 >> 9;
          uVar11 = uVar11 << 0x17 ^ uVar11;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        *(uint *)(in_ECX + 0xc24) = uVar11;
      }
      uVar6 = *(uint *)(in_ECX + 0x18);
      iVar8 = 0;
    }
    else {
      *(undefined1 *)(in_ECX + 0xc28) = 1;
    }
    uVar11 = *(uint *)(in_ECX + 0xc20);
    if (param_1 < *(uint *)(in_ECX + 0xc20)) {
      uVar11 = param_1;
    }
    param_1 = param_1 - uVar11;
    uVar6 = uVar6 + uVar11;
    iVar8 = iVar8 + uVar11;
    *(uint *)(in_ECX + 0x18) = uVar6;
    *(int *)(in_ECX + 0xc1c) = iVar8;
  } while( true );
}

