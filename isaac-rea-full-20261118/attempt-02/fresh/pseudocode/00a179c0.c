/* Static decompiler output; not original source. Address 0x00a179c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a179c0(undefined4 param_1,uint *param_2,ushort param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint *puVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  char *pcVar15;
  uint local_e64;
  undefined4 local_e60;
  undefined4 local_e5c;
  int local_e58;
  int *local_e54;
  undefined1 local_e4d;
  uint local_e4c;
  int local_e48;
  int local_e3c;
  int local_21c [128];
  undefined1 local_1c [7];
  undefined1 local_15;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11020;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_e5c = param_1;
  local_14 = uVar3;
  pbVar4 = (byte *)FUN_00a17180(param_1);
  if (pbVar4 == (byte *)0x0) {
    FUN_00a112c0(8,"Failed to open archive file \'%s\'\n",param_1);
  }
  else {
    uVar12 = 0;
    local_e64 = 0;
    if (DAT_00c37b14 != 0) {
      do {
        pbVar5 = (byte *)(&DAT_00c37a14)[uVar12 * 2];
        pbVar8 = pbVar4;
        do {
          bVar1 = *pbVar5;
          bVar14 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_00a17a60:
            uVar6 = -(uint)bVar14 | 1;
            goto LAB_00a17a65;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar14 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_00a17a60;
          pbVar5 = pbVar5 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_00a17a65:
      } while ((uVar6 != 0) && (uVar12 = uVar12 + 1, uVar12 < DAT_00c37b14));
      local_e64 = uVar12;
      if (0x1f < uVar12) {
        FUN_00a112c0(8,"Cannot load archive file \'%s\', maximum number of archive files exceeded\n"
                     ,local_e5c);
        local_8 = 0;
        FUN_00a648b0(0,0);
        ExceptionList = local_10;
        return;
      }
    }
    (&DAT_00c37a14)[local_e64 * 2] = pbVar4;
    local_e54 = (int *)0x0;
    FUN_00a17ea0(pbVar4,&local_e54);
    if ((local_e54 == (int *)0x0) &&
       (FUN_00a17f40((&DAT_00c37a14)[local_e64 * 2],&local_e54), local_e54 == (int *)0x0)) {
      FUN_00a112c0(8,"Failed to open archive file \'%s\'\n",local_e5c);
      if ((&DAT_00c37a14)[local_e64 * 2] != 0) {
        local_8 = 1;
        FUN_00a648b0(0,0);
        (&DAT_00c37a14)[local_e64 * 2] = 0;
      }
    }
    else {
      piVar11 = local_e54;
      (**(code **)(*local_e54 + 0x14))(local_1c,1,7,uVar3);
      local_15 = 0;
      local_e4d = 0;
      (**(code **)(*piVar11 + 0x14))(&local_e4d,1,1);
      (&DAT_00c37a18)[local_e64 * 8] = local_e4d;
      local_e58 = 0;
      (**(code **)(*piVar11 + 0x14))(&local_e58,4,1);
      local_e60 = 0;
      (**(code **)(*piVar11 + 0x14))(&local_e60,2,1);
      (**(code **)(*piVar11 + 0xc))(local_e58,0);
      local_e58 = 0;
      if ((ushort)local_e60 != 0) {
        do {
          puVar7 = (uint *)FUN_00a0f4c0(0x1c);
          piVar11 = local_e54;
          local_e4c = 0;
          *puVar7 = local_e64;
          (**(code **)(*local_e54 + 0x14))(&local_e4c,4,1);
          puVar7[1] = local_e4c;
          local_e4c = 0;
          (**(code **)(*piVar11 + 0x14))(&local_e4c,4,1);
          puVar7[2] = local_e4c;
          local_e4c = 0;
          (**(code **)(*piVar11 + 0x14))(&local_e4c,4,1);
          puVar7[3] = local_e4c;
          local_e4c = 0;
          (**(code **)(*piVar11 + 0x14))(&local_e4c,4,1);
          puVar7[4] = local_e4c;
          local_e4c = 0;
          (**(code **)(*piVar11 + 0x14))(&local_e4c,4,1);
          puVar7[5] = local_e4c;
          if (((ushort)local_e58 < param_3) && (*param_2 == local_e4c)) {
            uVar2 = 1;
          }
          else {
            uVar2 = 0;
          }
          *(undefined1 *)(puVar7 + 6) = uVar2;
          FUN_00a68a50(puVar7);
          local_8 = 2;
          uVar3 = 0xababeb98;
          memset(local_21c,0,0x200);
          local_e4c = *(uint *)(local_e3c + 0x10);
          do {
            uVar12 = local_e4c;
            if (0x200 < (int)local_e4c) {
              uVar12 = 0x200;
            }
            uVar6 = (**(code **)(local_e48 + 0x14))(local_21c,1,uVar12);
            iVar9 = 0;
            iVar13 = (int)(((int)(uVar6 + 3) >> 0x1f & 3U) + uVar6 + 3) >> 2;
            if (0 < iVar13) {
              do {
                piVar11 = local_21c + iVar9;
                iVar9 = iVar9 + 1;
                uVar3 = uVar3 * -0x80000000 + *piVar11 + (uVar3 >> 1);
              } while (iVar9 < iVar13);
            }
            local_e4c = local_e4c - uVar12;
          } while ((0 < (int)local_e4c) && (uVar6 == uVar12));
          if (uVar3 == *(uint *)(local_e3c + 0x14)) {
            uVar3 = puVar7[1];
            uVar6 = uVar3 & 0x7fff;
            iVar9 = *(int *)(&DAT_00c37b18 + uVar6 * 4);
            uVar12 = 0;
            if (iVar9 != 0) {
              do {
                if (((*(uint *)(iVar9 + 4) == uVar3) &&
                    (uVar10 = uVar12, *(uint *)(iVar9 + 8) == puVar7[2])) ||
                   (uVar10 = uVar12 + 1, 0x7fff < uVar12)) break;
                uVar6 = uVar6 + 1 & 0x7fff;
                iVar9 = *(int *)(&DAT_00c37b18 + uVar6 * 4);
                uVar12 = uVar10;
              } while (iVar9 != 0);
              if (0x7fff < uVar10) {
                uVar12 = puVar7[2];
                pcVar15 = "Failed to load file %x%x from \'%s\', hash table is full\n";
                goto LAB_00a17dad;
              }
            }
            *(uint **)(&DAT_00c37b18 + uVar6 * 4) = puVar7;
          }
          else {
            uVar12 = puVar7[2];
            uVar3 = puVar7[1];
            pcVar15 = "Failed to load file %x%x from \'%s\', checksum is invalid\n";
LAB_00a17dad:
            FUN_00a112c0(8,pcVar15,uVar3,uVar12,local_e5c);
            FUN_00aef15c(puVar7,0x1c);
          }
          local_8 = 0xffffffff;
          FUN_00a68b80();
          param_2 = param_2 + 1;
          local_e58 = local_e58 + 1;
          piVar11 = local_e54;
        } while ((ushort)local_e58 < (ushort)local_e60);
      }
      (**(code **)*piVar11)(1);
      if (DAT_00c37b14 < local_e64 + 1) {
        DAT_00c37b14 = local_e64 + 1;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

