/* Static decompiler output; not original source. Address 0x0075a3e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0075a3e0(int param_1,undefined4 param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  byte *pbVar8;
  undefined4 ****ppppuVar9;
  byte *pbVar10;
  int in_ECX;
  byte *pbVar11;
  byte ****ppppbVar12;
  int iVar13;
  uint uVar14;
  byte ****ppppbVar15;
  int iVar16;
  bool bVar17;
  uint local_5c;
  undefined4 ***local_44 [5];
  uint local_30;
  byte ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afec65;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((param_1 < 0) ||
     (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 <= param_1)) {
    iVar13 = 0;
  }
  else {
    iVar13 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + param_1 * 4);
  }
  piVar7 = (int *)(in_ECX + 0x122c);
  local_5c = 0;
  local_14 = uVar6;
  do {
    if (((-1 < *piVar7) && ((char)piVar7[3] == '\0')) &&
       (iVar16 = *piVar7 * 0x130 + *(int *)(in_ECX + 0x1220), *(int *)(iVar16 + 0x114) == iVar13)) {
      *(undefined1 *)(iVar16 + 0x11c) = 1;
      if (param_4 < -1) {
        pbVar10 = param_3;
        if (0xf < *(uint *)(param_3 + 0x14)) {
          pbVar10 = *(byte **)param_3;
        }
        FUN_0040a5d0(pbVar10,0);
      }
      else {
        pbVar10 = param_3;
        if (0xf < *(uint *)(param_3 + 0x14)) {
          pbVar10 = *(byte **)param_3;
        }
        if (*(int *)(iVar16 + 0x34) != 0) {
          pbVar2 = *(byte **)(iVar16 + 0x34);
          pbVar8 = pbVar2;
          pbVar11 = pbVar10;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar8 = *(byte **)pbVar2;
          }
          do {
            bVar1 = *pbVar8;
            bVar17 = bVar1 < *pbVar11;
            if (bVar1 != *pbVar11) {
LAB_0075a4e4:
              uVar14 = -(uint)bVar17 | 1;
              goto LAB_0075a4e9;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar17 = bVar1 < pbVar11[1];
            if (bVar1 != pbVar11[1]) goto LAB_0075a4e4;
            pbVar8 = pbVar8 + 2;
            pbVar11 = pbVar11 + 2;
          } while (bVar1 != 0);
          uVar14 = 0;
LAB_0075a4e9:
          if ((uVar14 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(iVar16 + 0x44) != '\0'))))
          goto LAB_0075a514;
        }
        cVar5 = FUN_0040a5d0(pbVar10,1);
        if (cVar5 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(iVar16 + 0x44) = 1;
        }
      }
LAB_0075a514:
      if (*(char *)(iVar16 + 0x11e) != '\0') {
        iVar3 = *(int *)(param_3 + 0x10);
        if (param_4 < -1) {
          if (0x7fffffffU - iVar3 < 8) {
LAB_0075a6fa:
            FUN_0040ccc0(uVar6);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          pbVar10 = param_3;
          if (0xf < *(uint *)(param_3 + 0x14)) {
            pbVar10 = *(byte **)param_3;
          }
          FUN_00421680(iVar13,iVar3,pbVar10,iVar3,"_Overlay",8);
          local_8 = 1;
          ppppuVar9 = local_44;
          if (0xf < local_30) {
            ppppuVar9 = (undefined4 ****)local_44[0];
          }
          FUN_0040aaf0(ppppuVar9,0);
          local_8 = 0xffffffff;
          if (0xf < local_30) {
            uVar14 = local_30 + 1;
            ppppuVar9 = (undefined4 ****)local_44[0];
            if (0xfff < uVar14) {
              ppppuVar9 = (undefined4 ****)local_44[0][-1];
              uVar14 = local_30 + 0x24;
              if (0x1f < (uint)((int)local_44[0] + (-4 - (int)ppppuVar9))) goto LAB_0075a6d6;
            }
            FUN_00aef15c(ppppuVar9,uVar14);
          }
        }
        else {
          if (0x7fffffffU - iVar3 < 8) goto LAB_0075a6fa;
          pbVar10 = param_3;
          if (0xf < *(uint *)(param_3 + 0x14)) {
            pbVar10 = *(byte **)param_3;
          }
          FUN_00421680(iVar13,iVar3,pbVar10,iVar3,"_Overlay",8);
          local_8 = 2;
          ppppbVar15 = local_2c;
          if (0xf < local_18) {
            ppppbVar15 = (byte ****)local_2c[0];
          }
          if (*(int *)(iVar16 + 0x54) == 0) {
LAB_0075a64e:
            cVar5 = FUN_0040aaf0(ppppbVar15,1);
            if (cVar5 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(iVar16 + 100) = 1;
            }
          }
          else {
            pbVar10 = *(byte **)(iVar16 + 0x54);
            ppppbVar12 = ppppbVar15;
            if (0xf < *(uint *)(pbVar10 + 0x14)) {
              pbVar10 = *(byte **)pbVar10;
            }
            do {
              bVar1 = *pbVar10;
              bVar17 = bVar1 < *(byte *)ppppbVar12;
              if (bVar1 != *(byte *)ppppbVar12) {
LAB_0075a633:
                uVar14 = -(uint)bVar17 | 1;
                goto LAB_0075a638;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar10[1];
              bVar17 = bVar1 < *(byte *)((int)ppppbVar12 + 1);
              if (bVar1 != *(byte *)((int)ppppbVar12 + 1)) goto LAB_0075a633;
              pbVar10 = pbVar10 + 2;
              ppppbVar12 = (byte ****)((int)ppppbVar12 + 2);
            } while (bVar1 != 0);
            uVar14 = 0;
LAB_0075a638:
            if ((uVar14 != 0) ||
               ((*(char *)(*(int *)(iVar16 + 0x54) + 0x34) != '\0' &&
                (*(char *)(iVar16 + 100) == '\0')))) goto LAB_0075a64e;
          }
          local_8 = 0xffffffff;
          if (0xf < local_18) {
            uVar14 = local_18 + 1;
            ppppbVar15 = (byte ****)local_2c[0];
            if (0xfff < uVar14) {
              ppppbVar15 = (byte ****)local_2c[0][-1];
              uVar14 = local_18 + 0x24;
              if ((byte *)0x1f < (byte *)((int)local_2c[0] + (-4 - (int)ppppbVar15))) {
LAB_0075a6d6:
                local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(ppppbVar15,uVar14);
          }
          local_1c = 0;
          local_18 = 0xf;
          local_2c[0] = (byte ***)((uint)local_2c[0] & 0xffffff00);
        }
      }
    }
    local_5c = local_5c + 1;
    piVar7 = piVar7 + 4;
    if (0xe < local_5c) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}

