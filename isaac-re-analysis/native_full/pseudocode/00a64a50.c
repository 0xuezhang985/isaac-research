/* Static decompiler output; not original source. Address 0x00a64a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a64a50(int *param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_ECX;
  byte *pbVar9;
  undefined1 *puVar10;
  size_t _Size;
  int *piVar11;
  uint uVar12;
  ushort *puVar13;
  void *pvVar14;
  bool bVar15;
  ulonglong uVar16;
  char *pcVar17;
  size_t local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int *local_44;
  void *local_40;
  int *local_3c;
  void *local_38;
  undefined4 local_34;
  int *local_30;
  ushort *local_2c;
  uint local_28;
  uint local_24;
  char local_1d;
  undefined4 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b131a0;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30 = param_1;
  local_34 = param_2;
  if (param_1 != (int *)0x0) {
    local_38 = (void *)0x0;
    local_1d = '\x01';
    (**(code **)(*param_1 + 0x14))(&local_1c,1,8,local_14);
    piVar5 = &local_1c;
    pbVar9 = (byte *)&DAT_00c12980;
    uVar12 = 4;
    do {
      if (*piVar5 != *(int *)pbVar9) {
        bVar2 = (byte)*piVar5;
        bVar15 = bVar2 < *pbVar9;
        if ((((bVar2 == *pbVar9) &&
             (bVar15 = *(byte *)((int)piVar5 + 1) < pbVar9[1],
             *(byte *)((int)piVar5 + 1) == pbVar9[1])) &&
            (bVar15 = *(byte *)((int)piVar5 + 2) < pbVar9[2],
            *(byte *)((int)piVar5 + 2) == pbVar9[2])) &&
           (bVar15 = *(byte *)((int)piVar5 + 3) < pbVar9[3], *(byte *)((int)piVar5 + 3) == pbVar9[3]
           )) {
          uVar12 = 0;
        }
        else {
          uVar12 = -(uint)bVar15 | 1;
        }
        goto LAB_00a64af1;
      }
      piVar5 = piVar5 + 1;
      pbVar9 = pbVar9 + 4;
      bVar15 = 3 < uVar12;
      uVar12 = uVar12 - 4;
    } while (bVar15);
    uVar12 = 0;
LAB_00a64af1:
    if (uVar12 == 0) {
      piVar5 = (int *)FUN_00a96800();
      local_3c = piVar5;
      if (piVar5 == (int *)0x0) {
        puVar13 = (ushort *)0x0;
      }
      else {
        puVar13 = malloc(0xb8);
        if ((puVar13 != (ushort *)0x0) && (memset(puVar13,0,0xb8), puVar13 != (ushort *)0x0)) {
          memset(puVar13,0,0xb8);
        }
      }
      local_2c = puVar13;
      if (piVar5 == (int *)0x0) {
        pvVar14 = (void *)0x0;
      }
      else {
        pvVar14 = malloc(0xb8);
        if ((pvVar14 != (void *)0x0) && (memset(pvVar14,0,0xb8), pvVar14 != (void *)0x0)) {
          memset(pvVar14,0,0xb8);
        }
      }
      piVar5[0x17] = (int)local_30;
      *(undefined1 *)(piVar5 + 0x49) = 8;
      local_40 = pvVar14;
      FUN_00a96980();
      iVar6 = setjmp3(local_3c,3,&DAT_00af08ab,local_8,&FuncInfo_00bb33fc);
      puVar13 = local_2c;
      piVar5 = local_3c;
      if (iVar6 == 0) {
        uVar12 = 0;
        local_30 = (int *)0x0;
        local_24 = 0;
        if ((local_3c != (int *)0x0) && (local_2c != (ushort *)0x0)) {
          local_28 = (uint)*local_2c;
          uVar12 = (uint)(byte)local_2c[0xc];
          local_24 = (uint)local_2c[2];
          local_30 = (int *)(uint)*(byte *)((int)local_2c + 0x19);
          if (local_30 == (int *)0x3) {
            uVar8 = 1;
          }
          else {
            uVar8 = (uint)local_30 & 2 | 1;
          }
          uVar7 = uVar8 + 1;
          if ((*(byte *)((int)local_2c + 0x19) & 4) == 0) {
            uVar7 = uVar8;
          }
          if ((uint)(0x7fffffff / (ulonglong)(uVar7 * uVar12 + 7 >> 3)) < local_28) {
            FUN_00a64630();
          }
        }
        if (uVar12 == 8) {
          uVar16 = FUN_00a976e0();
          piVar11 = local_44;
          local_28 = (uint)((uVar16 & 0xffff0000ffff) >> 0x20);
          cVar3 = FUN_00a12d50(local_28,uVar16 & 0xffff0000ffff);
          if (cVar3 == '\0') {
            FUN_00a112c0(8,"Failed to load image \'%s\' because set_size failed\n",local_34);
            ExceptionList = local_10;
            return 0;
          }
          if ((piVar5 == (int *)0x0) || (puVar13 == (ushort *)0x0)) {
            local_48 = 0;
          }
          else {
            local_48 = *(uint *)(puVar13 + 6);
          }
          local_48 = local_48 / local_28;
          if ((*(byte *)(piVar5 + 0x19) & 0x40) == 0) {
            FUN_00ab33f0();
          }
          FUN_00a982d0();
          if (puVar13 == (ushort *)0x0) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(uint *)(puVar13 + 6);
          }
          local_28 = uVar12 / local_28;
          _Size = piVar11[6] * piVar11[7] * local_28;
          local_50 = (int)_Size >> 0x1f;
          local_54 = _Size;
          local_38 = (void *)FUN_00a230b0(2,&local_54);
          if (local_38 == (void *)0x0) {
            pcVar17 = 
            "Failed to load image \'%s\' because texel buffer allocation of size %d failed\n";
LAB_00a64de8:
            FUN_00a112c0(8,pcVar17,local_34,_Size);
            local_1d = 0;
                    /* WARNING: Subroutine does not return */
            longjmp(piVar5,1);
          }
          memset(local_38,0,_Size);
          iVar6 = FUN_00a0f4e0();
          uVar12 = 0;
          if ((local_24 & 0xffff) != 0) {
            do {
              *(void **)(iVar6 + uVar12 * 4) =
                   (void *)(piVar11[6] * uVar12 * local_28 + (int)local_38);
              uVar12 = uVar12 + 1;
            } while (uVar12 < (local_24 & 0xffff));
          }
          if (*(char *)((int)piVar5 + 0x11b) == '\0') {
            local_24 = 1;
          }
          else {
            piVar5[0x1a] = piVar5[0x1a] | 2;
            local_24 = 7;
          }
          uVar12 = piVar5[0x31];
          piVar5[0x32] = uVar12;
          uVar8 = uVar12;
          uVar7 = uVar12;
          local_4c = iVar6;
          local_28 = uVar12;
          do {
            for (; uVar8 != 0; uVar8 = uVar8 - 1) {
              FUN_00a96cc0(uVar7);
              uVar7 = extraout_ECX;
              uVar12 = local_28;
              iVar6 = local_4c;
            }
            local_24 = local_24 - 1;
            uVar8 = uVar12;
            uVar7 = uVar12;
          } while (local_24 != 0);
          if (iVar6 != 0) {
            local_8 = 0;
            FUN_00a648b0(0,0);
            local_8 = 0xffffffff;
          }
          piVar1 = local_30;
          piVar11 = local_44;
          local_44[10] = 0xb;
          if (local_30 == (int *)0x3) {
            local_44[10] = 0;
            iVar6 = 0;
          }
          else if (local_48 == 3) {
            local_44[10] = 6;
            iVar6 = 6;
          }
          else {
            if (local_48 != 4) {
              _Size = 8;
              pcVar17 = 
              "Failed to load image \'%s\' because it has a unsupported number of channels (%d)\n";
              goto LAB_00a64de8;
            }
            local_44[10] = 8;
            iVar6 = 8;
          }
          if ((((byte)DAT_00c798e4 & 4) != 0) && (iVar6 == 8)) {
            FUN_00a663c0(local_44[7]);
          }
          cVar3 = (**(code **)(*piVar11 + 0x58))(&local_38);
          if (cVar3 != '\0') {
            if (piVar1 == (int *)0x3) {
              uVar12 = 0;
              local_30 = (int *)0x0;
              local_24 = 0;
              local_28 = 0;
              if (local_2c != (ushort *)0x0) {
                if ((local_2c[4] & 8) != 0) {
                  local_30 = *(int **)(local_2c + 8);
                  uVar12 = (uint)local_2c[10];
                }
                if ((local_2c != (ushort *)0x0) && ((local_2c[4] & 0x10) != 0)) {
                  if (*(char *)((int)local_2c + 0x19) == '\x03') {
                    local_24 = *(uint *)(local_2c + 0x26);
                  }
                  else {
                    local_24 = 0;
                  }
                  local_28 = (uint)local_2c[0xb];
                }
              }
              uVar12 = -(uint)(uVar12 != 0) & uVar12;
              uVar8 = 0x100;
              if (uVar12 < 0x100) {
                uVar8 = uVar12;
              }
              local_48 = FUN_00a66730(1,6,8);
              uVar12 = 0;
              if (uVar8 != 0) {
                puVar10 = (undefined1 *)(local_48 + 3);
                do {
                  if ((int)uVar12 < (int)local_28) {
                    uVar4 = *(undefined1 *)(uVar12 + local_24);
                  }
                  else {
                    uVar4 = 0xff;
                  }
                  *puVar10 = uVar4;
                  uVar12 = uVar12 + 1;
                  puVar10 = puVar10 + 4;
                  piVar11 = local_44;
                } while (uVar12 < uVar8);
              }
              (**(code **)(*piVar11 + 0xc))(local_48,uVar8,0);
            }
            func_0x00a97100();
            FUN_00a973a0(&local_40);
            ExceptionList = local_10;
            return 1;
          }
          pcVar17 = "Failed to load image \'%s\' because bind_texel_data failed\n";
        }
        else {
          pcVar17 = "Failed to load image \'%s\' because the component depth is not 8-bit.\n";
        }
        FUN_00a112c0(8,pcVar17,local_34);
        local_1d = 0;
                    /* WARNING: Subroutine does not return */
        longjmp(piVar5,1);
      }
      if (local_1d != '\0') {
        FUN_00a112c0(8,"Failed to load image \'%s\' due to an internal library error\n",local_34);
      }
      if (local_38 != (void *)0x0) {
        FUN_00a23160(2,local_38);
      }
      piVar5 = local_3c;
      pvVar14 = local_40;
      FUN_00a97450(local_40);
      if (local_2c != (ushort *)0x0) {
        if ((piVar5 != (int *)0x0) && (*(void **)(local_2c + 0x1c) != (void *)0x0)) {
          free(*(void **)(local_2c + 0x1c));
        }
        free(local_2c);
        local_2c = (ushort *)0x0;
      }
      if (pvVar14 != (void *)0x0) {
        if ((piVar5 != (int *)0x0) && (*(void **)((int)pvVar14 + 0x38) != (void *)0x0)) {
          free(*(void **)((int)pvVar14 + 0x38));
        }
        free(pvVar14);
        local_40 = (void *)0x0;
      }
      if (piVar5 != (int *)0x0) {
        free(piVar5);
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

