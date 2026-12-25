/* Static decompiler output; not original source. Address 0x00759f50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00759f50(undefined4 param_1,char param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  undefined4 ****ppppuVar10;
  byte *pbVar11;
  int in_ECX;
  byte *pbVar12;
  byte ****ppppbVar13;
  uint uVar14;
  byte ****ppppbVar15;
  int iVar16;
  bool bVar17;
  uint local_58;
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
  puStack_c = &LAB_00afec25;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar6;
  iVar7 = FUN_0072fd10(param_1);
  piVar8 = (int *)(in_ECX + 0x122c);
  local_58 = 0;
  do {
    if (((-1 < *piVar8) && ((char)piVar8[3] == param_2)) &&
       (iVar16 = *piVar8 * 0x130 + *(int *)(in_ECX + 0x1220), *(int *)(iVar16 + 0x114) == iVar7)) {
      *(undefined1 *)(iVar16 + 0x11c) = 1;
      if (param_4 < 0) {
        pbVar11 = param_3;
        if (0xf < *(uint *)(param_3 + 0x14)) {
          pbVar11 = *(byte **)param_3;
        }
        if (*(int *)(iVar16 + 0x34) != 0) {
          pbVar2 = *(byte **)(iVar16 + 0x34);
          pbVar9 = pbVar2;
          pbVar12 = pbVar11;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar9 = *(byte **)pbVar2;
          }
          do {
            bVar1 = *pbVar9;
            bVar17 = bVar1 < *pbVar12;
            if (bVar1 != *pbVar12) {
LAB_0075a076:
              uVar14 = -(uint)bVar17 | 1;
              goto LAB_0075a07b;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar9[1];
            bVar17 = bVar1 < pbVar12[1];
            if (bVar1 != pbVar12[1]) goto LAB_0075a076;
            pbVar9 = pbVar9 + 2;
            pbVar12 = pbVar12 + 2;
          } while (bVar1 != 0);
          uVar14 = 0;
LAB_0075a07b:
          if ((uVar14 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(iVar16 + 0x44) != '\0'))))
          goto LAB_0075a0a6;
        }
        cVar5 = FUN_0040a5d0(pbVar11,1);
        if (cVar5 != '\0') {
          FUN_0040a1b0(uVar6);
          *(undefined1 *)(iVar16 + 0x44) = 1;
        }
      }
      else {
        pbVar11 = param_3;
        if (0xf < *(uint *)(param_3 + 0x14)) {
          pbVar11 = *(byte **)param_3;
        }
        cVar5 = FUN_0040a5d0(pbVar11,1);
        if (((cVar5 != '\0') && (*(int *)(iVar16 + 0x34) != 0)) &&
           (FUN_00408e00(), *(int *)(iVar16 + 0x34) != 0)) {
          *(undefined1 *)(iVar16 + 0x44) = 0;
        }
      }
LAB_0075a0a6:
      if (*(char *)(iVar16 + 0x11e) != '\0') {
        iVar3 = *(int *)(param_3 + 0x10);
        if (param_4 < 0) {
          if (0x7fffffffU - iVar3 < 8) goto LAB_0075a2a4;
          pbVar11 = param_3;
          if (0xf < *(uint *)(param_3 + 0x14)) {
            pbVar11 = *(byte **)param_3;
          }
          FUN_00421680(iVar7,iVar3,pbVar11,iVar3,"_Overlay",8);
          local_8 = 2;
          ppppbVar15 = local_2c;
          if (0xf < local_18) {
            ppppbVar15 = (byte ****)local_2c[0];
          }
          if (*(int *)(iVar16 + 0x54) == 0) {
LAB_0075a1fb:
            cVar5 = FUN_0040aaf0(ppppbVar15,1);
            if (cVar5 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(iVar16 + 100) = 1;
            }
          }
          else {
            pbVar11 = *(byte **)(iVar16 + 0x54);
            ppppbVar13 = ppppbVar15;
            if (0xf < *(uint *)(pbVar11 + 0x14)) {
              pbVar11 = *(byte **)pbVar11;
            }
            do {
              bVar1 = *pbVar11;
              bVar17 = bVar1 < *(byte *)ppppbVar13;
              if (bVar1 != *(byte *)ppppbVar13) {
LAB_0075a1e0:
                uVar14 = -(uint)bVar17 | 1;
                goto LAB_0075a1e5;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar11[1];
              bVar17 = bVar1 < *(byte *)((int)ppppbVar13 + 1);
              if (bVar1 != *(byte *)((int)ppppbVar13 + 1)) goto LAB_0075a1e0;
              pbVar11 = pbVar11 + 2;
              ppppbVar13 = (byte ****)((int)ppppbVar13 + 2);
            } while (bVar1 != 0);
            uVar14 = 0;
LAB_0075a1e5:
            if ((uVar14 != 0) ||
               ((*(char *)(*(int *)(iVar16 + 0x54) + 0x34) != '\0' &&
                (*(char *)(iVar16 + 100) == '\0')))) goto LAB_0075a1fb;
          }
          local_8 = 0xffffffff;
          if (0xf < local_18) {
            uVar14 = local_18 + 1;
            ppppbVar15 = (byte ****)local_2c[0];
            if (0xfff < uVar14) {
              ppppbVar15 = (byte ****)local_2c[0][-1];
              uVar14 = local_18 + 0x24;
              if ((byte *)0x1f < (byte *)((int)local_2c[0] + (-4 - (int)ppppbVar15))) {
LAB_0075a280:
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
        else {
          if (0x7fffffffU - iVar3 < 8) {
LAB_0075a2a4:
            FUN_0040ccc0();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          pbVar11 = param_3;
          if (0xf < *(uint *)(param_3 + 0x14)) {
            pbVar11 = *(byte **)param_3;
          }
          FUN_00421680(iVar7,iVar3,pbVar11,iVar3,"_Overlay",8);
          local_8 = 0;
          ppppuVar10 = local_44;
          if (0xf < local_30) {
            ppppuVar10 = (undefined4 ****)local_44[0];
          }
          cVar5 = FUN_0040aaf0(ppppuVar10,1);
          if ((cVar5 != '\0') && (*(int *)(iVar16 + 0x54) != 0)) {
            FUN_00408e00();
          }
          local_8 = 0xffffffff;
          if (0xf < local_30) {
            uVar14 = local_30 + 1;
            ppppuVar10 = (undefined4 ****)local_44[0];
            if (0xfff < uVar14) {
              ppppuVar10 = (undefined4 ****)local_44[0][-1];
              uVar14 = local_30 + 0x24;
              if (0x1f < (uint)((int)local_44[0] + (-4 - (int)ppppuVar10))) goto LAB_0075a280;
            }
            FUN_00aef15c(ppppuVar10,uVar14);
          }
        }
      }
    }
    local_58 = local_58 + 1;
    piVar8 = piVar8 + 4;
    if (0xe < local_58) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}

