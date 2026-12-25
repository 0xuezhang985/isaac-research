/* Static decompiler output; not original source. Address 0x00abd900 */

void FUN_00abd900(uint param_1)

{
  byte bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  uint *in_ECX;
  uint *puVar7;
  uint *puVar8;
  int *in_EDX;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint *puStack_2c;
  uint uStack_28;
  int iStack_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  byte *local_14;
  void *local_10;
  uint *local_c;
  int *local_8;
  
  local_18 = in_ECX[8];
  local_10 = (void *)in_ECX[0xd];
  uVar12 = in_ECX[7];
  if (local_10 < (void *)in_ECX[0xc]) {
    local_20 = (int)in_ECX[0xc] + (-1 - (int)local_10);
  }
  else {
    local_20 = in_ECX[0xb] - (int)local_10;
  }
  uVar9 = *in_ECX;
  uVar11 = in_EDX[1];
  pbVar13 = (byte *)*in_EDX;
  piVar4 = in_EDX;
  puVar7 = in_ECX;
  do {
    local_c = puVar7;
    local_1c = uVar11;
    local_14 = pbVar13;
    local_8 = in_EDX;
    if (9 < uVar9) {
      param_1 = 0xfffffffe;
LAB_00abe236:
      local_c[8] = local_18;
      local_c[7] = uVar12;
      piVar4[1] = uVar11;
      in_EDX = local_8;
      pbVar13 = local_14;
LAB_00abe242:
      in_EDX[2] = (int)(pbVar13 + (in_EDX[2] - *in_EDX));
      *in_EDX = (int)pbVar13;
      local_c[0xd] = (uint)local_10;
      FUN_00ad41d0(param_1);
      return;
    }
    puVar8 = local_c;
    puVar7 = in_ECX;
    uVar9 = local_18;
    switch((&PTR_LAB_00abe4b8)[*local_c]) {
    case (undefined *)0xabd95a:
      for (; local_1c = uVar11, local_18 = uVar9, local_14 = pbVar13, uVar12 < 3;
          uVar12 = uVar12 + 8) {
        local_c = in_ECX;
        if (uVar11 == 0) goto LAB_00abe260;
        bVar1 = *pbVar13;
        uVar11 = uVar11 - 1;
        pbVar13 = pbVar13 + 1;
        param_1 = 0;
        uVar9 = uVar9 | (uint)bVar1 << ((byte)uVar12 & 0x1f);
      }
      uStack_3c = uVar9 & 7;
      in_ECX[6] = uVar9 & 1;
      switch(uStack_3c) {
      default:
        uVar11 = uVar12 - 3 & 7;
        local_18 = (uVar9 >> 3) >> (sbyte)uVar11;
        uVar12 = (uVar12 - 3) - uVar11;
        *in_ECX = 1;
        local_c = in_ECX;
        break;
      case 2:
      case 3:
        local_c = in_ECX;
        puVar3 = (undefined4 *)(*(code *)in_EDX[8])(in_EDX[10],1,0x1c);
        if (puVar3 == (undefined4 *)0x0) {
          local_c[1] = 0;
LAB_00abe27b:
          local_c[8] = local_18;
          local_c[7] = uVar12;
          local_8[1] = uVar11;
          param_1 = 0xfffffffc;
          in_EDX = local_8;
          goto LAB_00abe242;
        }
        local_18 = local_18 >> 3;
        uVar12 = uVar12 - 3;
        *puVar3 = 0;
        *(undefined2 *)(puVar3 + 4) = 0x509;
        puVar3[5] = &DAT_00c5b058;
        puVar3[6] = &DAT_00c5c058;
        local_c[1] = (uint)puVar3;
        *local_c = 6;
        in_EDX = local_8;
        puVar7 = local_c;
        break;
      case 4:
      case 5:
        local_18 = uVar9 >> 3;
        uVar12 = uVar12 - 3;
        *in_ECX = 3;
        local_c = in_ECX;
        break;
      case 6:
      case 7:
        param_1 = 0xfffffffd;
        *in_ECX = 9;
        in_EDX[6] = (int)"invalid block type";
        in_ECX[8] = uVar9 >> 3;
        in_ECX[7] = uVar12 - 3;
        in_EDX[1] = uVar11;
        local_c = in_ECX;
        goto LAB_00abe242;
      }
      break;
    case (undefined *)0xabda34:
      puVar7 = local_c;
      for (; local_14 = pbVar13, uVar12 < 0x20; uVar12 = uVar12 + 8) {
        local_c = in_ECX;
        if (local_1c == 0) goto LAB_00abe260;
        bVar1 = *pbVar13;
        local_1c = local_1c - 1;
        pbVar13 = pbVar13 + 1;
        param_1 = 0;
        uVar9 = uVar9 | (uint)bVar1 << ((byte)uVar12 & 0x1f);
        puVar7 = in_ECX;
      }
      uStack_30 = uVar9 & 0xffff;
      if (~uVar9 >> 0x10 != uStack_30) {
        *puVar7 = 9;
        param_1 = 0xfffffffd;
        in_EDX[6] = (int)"invalid stored block lengths";
        puVar7[8] = uVar9;
        puVar7[7] = uVar12;
        in_EDX[1] = local_1c;
        local_c = puVar7;
        goto LAB_00abe242;
      }
      uVar12 = 0;
      puVar7[1] = uStack_30;
      local_18 = 0;
      local_c = in_ECX;
      if (uStack_30 == 0) goto LAB_00abdba4;
      *puVar7 = 2;
      break;
    case (undefined *)0xabdaa2:
      if (uVar11 == 0) {
        local_c[8] = local_18;
        local_c[7] = uVar12;
        piVar4[1] = 0;
        goto LAB_00abe242;
      }
      puVar7 = local_c;
      if (local_20 == 0) {
        local_20 = 0;
        if ((local_10 == (void *)local_c[0xb]) &&
           (pvVar2 = (void *)local_c[0xc], pvVar2 != (void *)local_c[10])) {
          local_10 = (void *)local_c[10];
          if (local_10 < pvVar2) {
            local_20 = (int)pvVar2 + (-1 - (int)local_10);
          }
          else {
            local_20 = local_c[0xb] - (int)local_10;
          }
          if (local_20 != 0) goto LAB_00abdb60;
        }
        local_c[0xd] = (uint)local_10;
        local_c = in_ECX;
        param_1 = FUN_00ad41d0(param_1);
        local_10 = (void *)local_c[0xd];
        pvVar2 = (void *)local_c[0xc];
        if (local_10 < pvVar2) {
          local_20 = (int)pvVar2 + (-1 - (int)local_10);
        }
        else {
          local_20 = local_c[0xb] - (int)local_10;
          uVar11 = local_1c;
        }
        if ((local_10 == (void *)local_c[0xb]) && (pvVar2 != (void *)local_c[10])) {
          local_10 = (void *)local_c[10];
          if (local_10 < pvVar2) {
            local_20 = (int)pvVar2 + (-1 - (int)local_10);
            uVar11 = local_1c;
          }
          else {
            local_20 = (int)local_c[0xb] - (int)local_10;
            uVar11 = local_1c;
          }
        }
        puVar7 = local_c;
        uStack_3c = param_1;
        in_ECX = local_c;
        if (local_20 == 0) {
          local_c[8] = local_18;
          local_c[7] = uVar12;
          local_8[1] = uVar11;
          in_EDX = local_8;
          pbVar13 = local_14;
          goto LAB_00abe242;
        }
      }
LAB_00abdb60:
      local_c = in_ECX;
      param_1 = 0;
      uVar9 = uVar11;
      if (puVar7[1] <= uVar11) {
        uVar9 = puVar7[1];
      }
      uVar10 = local_20;
      if (uVar9 <= local_20) {
        uVar10 = uVar9;
      }
      memcpy(local_10,local_14,uVar10);
      local_1c = uVar11 - uVar10;
      local_14 = local_14 + uVar10;
      local_10 = (void *)((int)local_10 + uVar10);
      local_20 = local_20 - uVar10;
      puVar8 = local_c + 1;
      *puVar8 = *puVar8 - uVar10;
      in_EDX = local_8;
      puVar7 = local_c;
      if (*puVar8 == 0) {
LAB_00abdba4:
        *puVar7 = -(uint)(puVar7[6] != 0) & 7;
        in_EDX = local_8;
      }
      break;
    case (undefined *)0xabdbb5:
      for (; local_1c = uVar11, local_18 = uVar9, local_14 = pbVar13, uVar12 < 0xe;
          uVar12 = uVar12 + 8) {
        local_c = in_ECX;
        if (uVar11 == 0) goto LAB_00abe260;
        bVar1 = *pbVar13;
        uVar11 = uVar11 - 1;
        pbVar13 = pbVar13 + 1;
        param_1 = 0;
        uVar9 = uVar9 | (uint)bVar1 << ((byte)uVar12 & 0x1f);
        piVar4 = in_EDX;
      }
      local_20 = uVar9 & 0x3fff;
      local_c[1] = local_20;
      uStack_3c = uVar9 & 0x1f;
      if ((uStack_3c < 0x1e) && (local_20 = local_20 >> 5 & 0x1f, local_20 < 0x1e)) {
        local_c = in_ECX;
        uVar9 = (*(code *)piVar4[8])(in_EDX[10],local_20 + uStack_3c + 0x102,4);
        local_c[3] = uVar9;
        if (uVar9 == 0) goto LAB_00abe27b;
        local_18 = local_18 >> 0xe;
        uVar12 = uVar12 - 0xe;
        local_c[2] = 0;
        *local_c = 4;
        puVar8 = local_c;
        in_ECX = local_c;
        goto LAB_00abdc69;
      }
      *local_c = 9;
      piVar4[6] = (int)"too many length or distance symbols";
      param_1 = 0xfffffffd;
      goto LAB_00abe236;
    case (undefined *)0xabdc69:
LAB_00abdc69:
      local_c = in_ECX;
      pbVar13 = local_14;
      uVar9 = local_18;
      if (puVar8[2] < (puVar8[1] >> 10) + 4) {
        do {
          for (; uVar12 < 3; uVar12 = uVar12 + 8) {
            local_18 = uVar9;
            if (uVar11 == 0) goto LAB_00abe260;
            bVar1 = *pbVar13;
            bVar6 = (byte)uVar12;
            uVar11 = uVar11 - 1;
            local_14 = pbVar13 + 1;
            param_1 = 0;
            puVar8 = local_c;
            pbVar13 = local_14;
            local_1c = uVar11;
            uVar9 = uVar9 | (uint)bVar1 << (bVar6 & 0x1f);
          }
          uVar12 = uVar12 - 3;
          *(uint *)(local_c[3] + *(int *)(&DAT_00b5dd60 + puVar8[2] * 4) * 4) = uVar9 & 7;
          local_18 = uVar9 >> 3;
          local_c[2] = local_c[2] + 1;
          puVar8 = local_c;
          uVar9 = local_18;
        } while (local_c[2] < (local_c[1] >> 10) + 4);
      }
      uVar9 = puVar8[2];
      while (uVar9 < 0x13) {
        *(undefined4 *)(local_c[3] + *(int *)(&DAT_00b5dd60 + puVar8[2] * 4) * 4) = 0;
        local_c[2] = local_c[2] + 1;
        puVar8 = local_c;
        uVar9 = local_c[2];
      }
      puStack_2c = puVar8 + 4;
      uStack_3c = 0;
      *puStack_2c = 7;
      uStack_38 = puVar8[9];
      uStack_34 = puVar8[3];
      uStack_30 = (*(code *)local_8[8])(local_8[10],0x13,4);
      if (uStack_30 == 0) {
        local_20 = 0xfffffffc;
      }
      else {
        local_20 = FUN_00ad42e0(0x13,0,0,local_c + 5,puStack_2c,uStack_38,&uStack_3c,uStack_30);
        if (local_20 == 0xfffffffd) {
          local_8[6] = (int)"oversubscribed dynamic bit lengths tree";
          (*(code *)local_8[9])(local_8[10],uStack_30);
        }
        else {
          if ((local_20 != 0xfffffffb) && (*puStack_2c != 0)) {
            (*(code *)local_8[9])(local_8[10],uStack_30);
            if (local_20 != 0) goto LAB_00abe37d;
            local_c[2] = 0;
            *local_c = 5;
            puVar8 = local_c;
            in_ECX = local_c;
LAB_00abddc6:
            local_c = in_ECX;
            uStack_28 = puVar8[1];
            if (local_c[2] < (uStack_28 & 0x1f) + (uStack_28 >> 5 & 0x1f) + 0x102) {
              do {
                uStack_3c = local_c[4];
                uVar9 = local_18;
                for (; uVar12 < uStack_3c; uVar12 = uVar12 + 8) {
                  pbVar13 = local_14;
                  if (uVar11 == 0) goto LAB_00abe260;
                  uVar11 = uVar11 - 1;
                  uVar9 = uVar9 | (uint)*local_14 << ((byte)uVar12 & 0x1f);
                  param_1 = 0;
                  local_14 = local_14 + 1;
                  local_1c = uVar11;
                }
                bVar1 = *(byte *)(local_c[5] + 1 +
                                 (*(uint *)(&DAT_00b5f660 + uStack_3c * 4) & uVar9) * 8);
                local_20 = (uint)bVar1;
                uStack_30 = *(uint *)(local_c[5] + 4 +
                                     (*(uint *)(&DAT_00b5f660 + uStack_3c * 4) & uVar9) * 8);
                if (uStack_30 < 0x10) {
                  uVar12 = uVar12 - local_20;
                  uVar9 = uVar9 >> (bVar1 & 0x1f);
                  *(uint *)(local_c[3] + local_c[2] * 4) = uStack_30;
                  local_c[2] = local_c[2] + 1;
                  local_20 = local_c[2];
                }
                else {
                  if (uStack_30 == 0x12) {
                    local_18 = 7;
                  }
                  else {
                    local_18 = uStack_30 - 0xe;
                  }
                  iStack_24 = (uint)(uStack_30 == 0x12) * 8 + 3;
                  if (uVar12 < local_18 + local_20) {
                    do {
                      pbVar13 = local_14;
                      if (local_1c == 0) goto LAB_00abe260;
                      local_1c = local_1c - 1;
                      uVar9 = uVar9 | (uint)*local_14 << ((byte)uVar12 & 0x1f);
                      param_1 = 0;
                      local_14 = local_14 + 1;
                      uVar12 = uVar12 + 8;
                    } while (uVar12 < local_18 + local_20);
                  }
                  pbVar13 = local_14;
                  uVar11 = local_1c;
                  uVar10 = uVar9 >> (bVar1 & 0x1f);
                  uVar9 = uVar10 >> ((byte)local_18 & 0x1f);
                  iStack_24 = iStack_24 + (*(uint *)(&DAT_00b5f660 + local_18 * 4) & uVar10);
                  uVar12 = uVar12 - (local_18 + local_20);
                  local_20 = local_c[2];
                  if ((local_c[1] & 0x1f) + 0x102 + (local_c[1] >> 5 & 0x1f) < local_20 + iStack_24)
                  {
LAB_00abe394:
                    local_18 = uVar9;
                    (*(code *)local_8[9])(local_8[10],local_c[3]);
                    *local_c = 9;
                    local_8[6] = (int)"invalid bit length repeat";
                    local_c[8] = local_18;
                    local_c[7] = uVar12;
                    local_8[2] = (int)(pbVar13 + (local_8[2] - *local_8));
                    local_8[1] = uVar11;
                    *local_8 = (int)pbVar13;
                    local_c[0xd] = (uint)local_10;
                    FUN_00ad41d0(0xfffffffd);
                    return;
                  }
                  iVar5 = iStack_24;
                  if (uStack_30 == 0x10) {
                    if (local_20 == 0) goto LAB_00abe394;
                    uStack_30 = *(uint *)((local_c[3] - 4) + local_20 * 4);
                  }
                  else {
                    uStack_30 = 0;
                  }
                  do {
                    *(uint *)(local_c[3] + local_20 * 4) = uStack_30;
                    local_20 = local_20 + 1;
                    iVar5 = iVar5 + -1;
                  } while (iVar5 != 0);
                  local_c[2] = local_20;
                }
                uStack_28 = local_c[1];
                uVar11 = local_1c;
                local_18 = uVar9;
              } while (local_20 < (uStack_28 & 0x1f) + (uStack_28 >> 5 & 0x1f) + 0x102);
            }
            pbVar13 = local_14;
            uStack_38 = local_c[9];
            uStack_3c = local_c[3];
            local_c[5] = 0;
            local_1c = (uStack_28 & 0x1f) + 0x101;
            puStack_2c = (uint *)&DAT_00000009;
            uStack_30 = 6;
            uStack_34 = 0;
            iStack_24 = (*(code *)local_8[8])(local_8[10],0x120,4);
            if (iStack_24 == 0) {
              uStack_28 = 0xfffffffc;
LAB_00abe42b:
              local_c[8] = local_18;
              local_c[7] = uVar12;
              local_8[1] = uVar11;
              in_EDX = local_8;
              param_1 = uStack_28;
              goto LAB_00abe242;
            }
            local_20 = FUN_00ad42e0(0x101,&DAT_00b5f728,&DAT_00b5f6a8,&uStack_40,&puStack_2c,
                                    uStack_38,&uStack_34,iStack_24);
            if (local_20 == 0) {
              if (puStack_2c == (uint *)0x0) {
LAB_00abe0f6:
                local_20 = 0xfffffffd;
                local_8[6] = (int)"incomplete literal/length tree";
                goto LAB_00abe10c;
              }
              local_20 = FUN_00ad42e0(0,&DAT_00b5e3a8,&DAT_00b5f7a8,&uStack_44,&uStack_30,uStack_38,
                                      &uStack_34,iStack_24);
              if (local_20 != 0) {
                if (local_20 == 0xfffffffd) {
                  local_8[6] = (int)"oversubscribed distance tree";
                }
                else if (local_20 == 0xfffffffb) {
                  local_20 = 0xfffffffd;
                  local_8[6] = (int)"incomplete distance tree";
                }
                else if (local_20 != 0xfffffffc) goto LAB_00abe0cd;
                goto LAB_00abe10c;
              }
              if ((uStack_30 == 0) && (0x101 < local_1c)) {
LAB_00abe0cd:
                local_20 = 0xfffffffd;
                local_8[6] = (int)"empty distance tree with lengths";
                goto LAB_00abe10c;
              }
              (*(code *)local_8[9])(local_8[10],iStack_24);
            }
            else {
              if (local_20 == 0xfffffffd) {
                local_8[6] = (int)"oversubscribed literal/length tree";
              }
              else if (local_20 != 0xfffffffc) goto LAB_00abe0f6;
LAB_00abe10c:
              (*(code *)local_8[9])(local_8[10],iStack_24);
              uStack_28 = local_20;
              if (local_20 != 0) {
                if (local_20 == 0xfffffffd) {
                  (*(code *)local_8[9])(local_8[10],local_c[3]);
                  *local_c = 9;
                }
                goto LAB_00abe42b;
              }
            }
            puVar3 = (undefined4 *)(*(code *)local_8[8])(local_8[10],1,0x1c);
            if (puVar3 == (undefined4 *)0x0) {
              local_c[8] = local_18;
              local_c[7] = uVar12;
              local_8[1] = uVar11;
              in_EDX = local_8;
              param_1 = 0xfffffffc;
              goto LAB_00abe242;
            }
            *(char *)(puVar3 + 4) = (char)puStack_2c;
            *(char *)((int)puVar3 + 0x11) = (char)uStack_30;
            puVar3[5] = uStack_40;
            *puVar3 = 0;
            puVar3[6] = uStack_44;
            local_c[1] = (uint)puVar3;
            (*(code *)local_8[9])(local_8[10],local_c[3]);
            *local_c = 6;
            piVar4 = local_8;
            puVar8 = local_c;
            in_ECX = local_c;
LAB_00abe188:
            local_c = in_ECX;
            in_EDX = local_8;
            puVar8[8] = local_18;
            puVar8[7] = uVar12;
            piVar4[1] = uVar11;
            local_8[2] = (int)(local_14 + (local_8[2] - *local_8));
            *local_8 = (int)local_14;
            puVar8[0xd] = (uint)local_10;
            iVar5 = FUN_00ad3b30(param_1);
            if (iVar5 != 1) {
              FUN_00ad41d0(iVar5);
              return;
            }
            param_1 = 0;
            (*(code *)in_EDX[9])(in_EDX[10],local_c[1]);
            local_14 = (byte *)*in_EDX;
            local_1c = in_EDX[1];
            local_18 = local_c[8];
            uVar12 = local_c[7];
            local_10 = (void *)local_c[0xd];
            if (local_10 < (void *)local_c[0xc]) {
              local_20 = (int)local_c[0xc] + (-1 - (int)local_10);
            }
            else {
              local_20 = local_c[0xb] - (int)local_10;
              in_EDX = local_8;
            }
            if (local_c[6] == 0) {
              *local_c = 0;
              puVar7 = local_c;
              break;
            }
            *local_c = 7;
            puVar8 = local_c;
            in_ECX = local_c;
LAB_00abe448:
            local_c = in_ECX;
            uVar11 = local_1c;
            puVar8[0xd] = (uint)local_10;
            uStack_44 = FUN_00ad41d0(param_1);
            local_10 = (void *)local_c[0xd];
            if ((void *)local_c[0xc] != local_10) {
              local_c[8] = local_18;
              local_c[7] = uVar12;
              local_8[1] = uVar11;
              in_EDX = local_8;
              pbVar13 = local_14;
              param_1 = uStack_44;
              goto LAB_00abe242;
            }
            *local_c = 8;
            piVar4 = local_8;
LAB_00abe4a7:
            param_1 = 1;
            goto LAB_00abe236;
          }
          local_8[6] = (int)"incomplete dynamic bit lengths tree";
          (*(code *)local_8[9])(local_8[10],uStack_30);
          local_20 = 0xfffffffd;
        }
        (*(code *)local_8[9])(local_8[10],local_c[3]);
        *local_c = 9;
      }
LAB_00abe37d:
      local_c[8] = local_18;
      local_c[7] = uVar12;
      local_8[1] = uVar11;
      in_EDX = local_8;
      param_1 = local_20;
      goto LAB_00abe242;
    case (undefined *)0xabddc6:
      goto LAB_00abddc6;
    case (undefined *)0xabe188:
      goto LAB_00abe188;
    case (undefined *)0xabe448:
      goto LAB_00abe448;
    case (undefined *)0xabe4a7:
      goto LAB_00abe4a7;
    case (undefined *)0xabe4ae:
      param_1 = 0xfffffffd;
      goto LAB_00abe236;
    }
    uVar9 = *puVar7;
    uVar11 = local_1c;
    pbVar13 = local_14;
    piVar4 = in_EDX;
    in_EDX = local_8;
    in_ECX = local_c;
  } while( true );
LAB_00abe260:
  local_c[8] = uVar9;
  local_c[7] = uVar12;
  local_8[1] = 0;
  in_EDX = local_8;
  goto LAB_00abe242;
}

