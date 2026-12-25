/* Static decompiler output; not original source. Address 0x00ad3b30 */

void FUN_00ad3b30(int param_1)

{
  uint *puVar1;
  byte bVar2;
  undefined1 uVar3;
  uint *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte bVar7;
  int in_ECX;
  uint uVar8;
  int *in_EDX;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uStack_24;
  byte *pbStack_20;
  uint local_14;
  byte *local_10;
  uint local_c;
  
  puVar4 = *(uint **)(in_ECX + 4);
  local_14 = in_EDX[1];
  puVar11 = *(undefined1 **)(in_ECX + 0x34);
  uVar12 = *(uint *)(in_ECX + 0x1c);
  local_10 = (byte *)*in_EDX;
  local_c = *(uint *)(in_ECX + 0x20);
  if (puVar11 < *(undefined1 **)(in_ECX + 0x30)) {
    puVar6 = *(undefined1 **)(in_ECX + 0x30) + (-1 - (int)puVar11);
  }
  else {
    puVar6 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar11);
  }
  uVar8 = *puVar4;
  while (puVar10 = puVar11, uVar8 < 10) {
    switch((&PTR_LAB_00ad41a4)[*puVar4]) {
    case (undefined *)0xad3b8c:
      if ((puVar6 < (undefined1 *)0x102) || (local_14 < 10)) {
LAB_00ad3c29:
        puVar4[3] = (uint)(byte)puVar4[4];
        puVar4[2] = puVar4[5];
        *puVar4 = 1;
        goto LAB_00ad3c46;
      }
      *(uint *)(in_ECX + 0x1c) = uVar12;
      *(uint *)(in_ECX + 0x20) = local_c;
      in_EDX[2] = (int)(local_10 + (in_EDX[2] - *in_EDX));
      in_EDX[1] = local_14;
      *in_EDX = (int)local_10;
      *(undefined1 **)(in_ECX + 0x34) = puVar11;
      param_1 = FUN_00adb9c0(puVar4[5],puVar4[6],in_ECX,in_EDX);
      local_10 = (byte *)*in_EDX;
      local_14 = in_EDX[1];
      puVar11 = *(undefined1 **)(in_ECX + 0x34);
      uVar12 = *(uint *)(in_ECX + 0x1c);
      local_c = *(uint *)(in_ECX + 0x20);
      if (puVar11 < *(undefined1 **)(in_ECX + 0x30)) {
        puVar6 = *(undefined1 **)(in_ECX + 0x30) + (-1 - (int)puVar11);
      }
      else {
        puVar6 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar11);
      }
      if (param_1 == 0) goto LAB_00ad3c29;
      *puVar4 = (uint)(param_1 != 1) * 2 + 7;
      goto LAB_00ad4073;
    case (undefined *)0xad3c46:
LAB_00ad3c46:
      if (uVar12 < puVar4[3]) {
        do {
          if (local_14 == 0) {
LAB_00ad40b2:
            *(uint *)(in_ECX + 0x20) = local_c;
            *(uint *)(in_ECX + 0x1c) = uVar12;
            in_EDX[2] = (int)(local_10 + (in_EDX[2] - *in_EDX));
            *in_EDX = (int)local_10;
            in_EDX[1] = 0;
            *(undefined1 **)(in_ECX + 0x34) = puVar11;
            FUN_00ad41d0(param_1);
            return;
          }
          local_14 = local_14 - 1;
          param_1 = 0;
          bVar2 = *local_10;
          local_10 = local_10 + 1;
          bVar7 = (byte)uVar12;
          uVar12 = uVar12 + 8;
          local_c = local_c | (uint)bVar2 << (bVar7 & 0x1f);
        } while (uVar12 < puVar4[3]);
      }
      pbStack_20 = (byte *)(puVar4[2] + (*(uint *)(&DAT_00b5f660 + puVar4[3] * 4) & local_c) * 8);
      local_c = local_c >> (pbStack_20[1] & 0x1f);
      uVar12 = uVar12 - pbStack_20[1];
      bVar2 = *pbStack_20;
      uVar8 = (uint)bVar2;
      if (uVar8 == 0) {
        puVar4[2] = *(uint *)(pbStack_20 + 4);
        *puVar4 = 6;
        goto LAB_00ad4073;
      }
      if ((bVar2 & 0x10) != 0) {
        puVar4[2] = uVar8 & 0xf;
        puVar4[1] = *(uint *)(pbStack_20 + 4);
        *puVar4 = 2;
        goto LAB_00ad4073;
      }
      if ((bVar2 & 0x40) != 0) {
        if ((bVar2 & 0x20) == 0) {
          *puVar4 = 9;
          in_EDX[6] = (int)"invalid literal/length code";
          *(uint *)(in_ECX + 0x20) = local_c;
          *(uint *)(in_ECX + 0x1c) = uVar12;
          in_EDX[1] = local_14;
          in_EDX[2] = (int)(local_10 + (in_EDX[2] - *in_EDX));
          *in_EDX = (int)local_10;
          *(undefined1 **)(in_ECX + 0x34) = puVar11;
          FUN_00ad41d0(0xfffffffd);
          return;
        }
        *puVar4 = 7;
        goto LAB_00ad4073;
      }
      goto LAB_00ad3cff;
    case (undefined *)0xad3d32:
      if (uVar12 < puVar4[2]) {
        do {
          if (local_14 == 0) goto LAB_00ad40b2;
          local_14 = local_14 - 1;
          param_1 = 0;
          bVar2 = *local_10;
          local_10 = local_10 + 1;
          bVar7 = (byte)uVar12;
          uVar12 = uVar12 + 8;
          local_c = local_c | (uint)bVar2 << (bVar7 & 0x1f);
        } while (uVar12 < puVar4[2]);
      }
      puVar4[1] = puVar4[1] + (*(uint *)(&DAT_00b5f660 + puVar4[2] * 4) & local_c);
      local_c = local_c >> ((byte)puVar4[2] & 0x1f);
      uVar12 = uVar12 - puVar4[2];
      puVar4[3] = (uint)*(byte *)((int)puVar4 + 0x11);
      puVar4[2] = puVar4[6];
      *puVar4 = 3;
    case (undefined *)0xad3da8:
      if (uVar12 < puVar4[3]) {
        do {
          if (local_14 == 0) goto LAB_00ad40b2;
          local_14 = local_14 - 1;
          param_1 = 0;
          bVar2 = *local_10;
          local_10 = local_10 + 1;
          bVar7 = (byte)uVar12;
          uVar12 = uVar12 + 8;
          local_c = local_c | (uint)bVar2 << (bVar7 & 0x1f);
        } while (uVar12 < puVar4[3]);
      }
      pbStack_20 = (byte *)(puVar4[2] + (*(uint *)(&DAT_00b5f660 + puVar4[3] * 4) & local_c) * 8);
      local_c = local_c >> (pbStack_20[1] & 0x1f);
      uVar12 = uVar12 - pbStack_20[1];
      bVar2 = *pbStack_20;
      uVar8 = (uint)bVar2;
      if ((bVar2 & 0x10) == 0) {
        if ((bVar2 & 0x40) != 0) {
          *puVar4 = 9;
          in_EDX[6] = (int)"invalid distance code";
          *(uint *)(in_ECX + 0x20) = local_c;
          *(uint *)(in_ECX + 0x1c) = uVar12;
          in_EDX[1] = local_14;
          in_EDX[2] = (int)(local_10 + (in_EDX[2] - *in_EDX));
          *in_EDX = (int)local_10;
          *(undefined1 **)(in_ECX + 0x34) = puVar11;
          FUN_00ad41d0(0xfffffffd);
          return;
        }
LAB_00ad3cff:
        puVar4[3] = uVar8;
        puVar4[2] = (uint)(pbStack_20 + *(int *)(pbStack_20 + 4) * 8);
      }
      else {
        puVar4[2] = uVar8 & 0xf;
        puVar4[3] = *(uint *)(pbStack_20 + 4);
        *puVar4 = 4;
      }
LAB_00ad4073:
      uVar8 = *puVar4;
      break;
    case (undefined *)0xad3e93:
      if (uVar12 < puVar4[2]) {
        do {
          if (local_14 == 0) goto LAB_00ad40b2;
          local_14 = local_14 - 1;
          param_1 = 0;
          bVar2 = *local_10;
          local_10 = local_10 + 1;
          bVar7 = (byte)uVar12;
          uVar12 = uVar12 + 8;
          local_c = local_c | (uint)bVar2 << (bVar7 & 0x1f);
        } while (uVar12 < puVar4[2]);
      }
      puVar4[3] = puVar4[3] + (*(uint *)(&DAT_00b5f660 + puVar4[2] * 4) & local_c);
      local_c = local_c >> ((byte)puVar4[2] & 0x1f);
      uVar12 = uVar12 - puVar4[2];
      *puVar4 = 5;
    case (undefined *)0xad3f02:
      puVar9 = puVar11 + -puVar4[3];
      puVar10 = *(undefined1 **)(in_ECX + 0x28);
      if (puVar9 < puVar10) {
        do {
          puVar9 = puVar9 + (*(int *)(in_ECX + 0x2c) - (int)puVar10);
        } while (puVar9 < puVar10);
      }
      uVar8 = puVar4[1];
      while (uVar8 != 0) {
        puVar10 = puVar11;
        if (puVar6 == (undefined1 *)0x0) {
          if (puVar11 == *(undefined1 **)(in_ECX + 0x2c)) {
            puVar6 = *(undefined1 **)(in_ECX + 0x30);
            puVar10 = *(undefined1 **)(in_ECX + 0x28);
            if (puVar6 != puVar10) {
              if (puVar10 < puVar6) {
                puVar6 = puVar6 + (-1 - (int)puVar10);
              }
              else {
                puVar6 = (undefined1 *)(*(int *)(in_ECX + 0x2c) - (int)puVar10);
              }
              puVar11 = puVar10;
              if (puVar6 != (undefined1 *)0x0) goto LAB_00ad3fb2;
            }
          }
          *(undefined1 **)(in_ECX + 0x34) = puVar11;
          uStack_24 = FUN_00ad41d0(param_1);
          puVar10 = *(undefined1 **)(in_ECX + 0x34);
          puVar11 = *(undefined1 **)(in_ECX + 0x30);
          puVar5 = *(undefined1 **)(in_ECX + 0x2c);
          if (puVar10 < puVar11) {
            puVar6 = puVar11 + (-1 - (int)puVar10);
          }
          else {
            puVar6 = puVar5 + -(int)puVar10;
          }
          if ((puVar10 == puVar5) && (puVar11 != *(undefined1 **)(in_ECX + 0x28))) {
            puVar10 = *(undefined1 **)(in_ECX + 0x28);
            if (puVar10 < puVar11) {
              puVar6 = puVar11 + (-1 - (int)puVar10);
            }
            else {
              puVar6 = puVar5 + -(int)puVar10;
            }
          }
          if (puVar6 == (undefined1 *)0x0) goto LAB_00ad4129;
        }
LAB_00ad3fb2:
        uVar3 = *puVar9;
        puVar6 = puVar6 + -1;
        puVar9 = puVar9 + 1;
        *puVar10 = uVar3;
        puVar11 = puVar10 + 1;
        param_1 = 0;
        if (puVar9 == *(undefined1 **)(in_ECX + 0x2c)) {
          puVar9 = *(undefined1 **)(in_ECX + 0x28);
        }
        puVar1 = puVar4 + 1;
        *puVar1 = *puVar1 - 1;
        uVar8 = *puVar1;
      }
LAB_00ad406d:
      *puVar4 = 0;
      goto LAB_00ad4073;
    case (undefined *)0xad3fe0:
      if (puVar6 == (undefined1 *)0x0) {
        if (puVar11 == *(undefined1 **)(in_ECX + 0x2c)) {
          puVar6 = *(undefined1 **)(in_ECX + 0x30);
          puVar10 = *(undefined1 **)(in_ECX + 0x28);
          if (puVar6 != puVar10) {
            if (puVar10 < puVar6) {
              puVar6 = puVar6 + (-1 - (int)puVar10);
            }
            else {
              puVar6 = *(undefined1 **)(in_ECX + 0x2c) + -(int)puVar10;
            }
            puVar11 = puVar10;
            if (puVar6 != (undefined1 *)0x0) goto LAB_00ad4059;
          }
        }
        *(undefined1 **)(in_ECX + 0x34) = puVar11;
        uStack_24 = FUN_00ad41d0(param_1);
        puVar10 = *(undefined1 **)(in_ECX + 0x34);
        puVar11 = *(undefined1 **)(in_ECX + 0x30);
        puVar9 = *(undefined1 **)(in_ECX + 0x2c);
        if (puVar10 < puVar11) {
          puVar6 = puVar11 + (-1 - (int)puVar10);
        }
        else {
          puVar6 = puVar9 + -(int)puVar10;
        }
        if ((puVar10 == puVar9) && (puVar11 != *(undefined1 **)(in_ECX + 0x28))) {
          puVar10 = *(undefined1 **)(in_ECX + 0x28);
          if (puVar10 < puVar11) {
            puVar6 = puVar11 + (-1 - (int)puVar10);
          }
          else {
            puVar6 = puVar9 + -(int)puVar10;
          }
        }
        if (puVar6 == (undefined1 *)0x0) {
LAB_00ad4129:
          *(uint *)(in_ECX + 0x20) = local_c;
          *(uint *)(in_ECX + 0x1c) = uVar12;
          in_EDX[1] = local_14;
          in_EDX[2] = (int)(local_10 + (in_EDX[2] - *in_EDX));
          *in_EDX = (int)local_10;
          *(undefined1 **)(in_ECX + 0x34) = puVar10;
          FUN_00ad41d0(uStack_24);
          return;
        }
      }
LAB_00ad4059:
      param_1 = 0;
      *puVar10 = (char)puVar4[2];
      puVar11 = puVar10 + 1;
      puVar6 = puVar6 + -1;
      goto LAB_00ad406d;
    case (undefined *)0xad415e:
      if (7 < uVar12) {
        local_14 = local_14 + 1;
        uVar12 = uVar12 - 8;
        local_10 = local_10 + -1;
      }
      *(undefined1 **)(in_ECX + 0x34) = puVar11;
      uStack_24 = FUN_00ad41d0(param_1);
      puVar10 = *(undefined1 **)(in_ECX + 0x34);
      if (*(undefined1 **)(in_ECX + 0x30) != puVar10) goto LAB_00ad4129;
      *puVar4 = 8;
    case (undefined *)0xad4193:
      uVar13 = 1;
      goto LAB_00ad407e;
    case (undefined *)0xad419a:
      uVar13 = 0xfffffffd;
      goto LAB_00ad407e;
    }
  }
  uVar13 = 0xfffffffe;
LAB_00ad407e:
  *(uint *)(in_ECX + 0x1c) = uVar12;
  *(uint *)(in_ECX + 0x20) = local_c;
  in_EDX[2] = (int)(local_10 + (in_EDX[2] - *in_EDX));
  in_EDX[1] = local_14;
  *in_EDX = (int)local_10;
  *(undefined1 **)(in_ECX + 0x34) = puVar10;
  FUN_00ad41d0(uVar13);
  return;
}

