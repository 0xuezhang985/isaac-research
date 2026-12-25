/* Static decompiler output; not original source. Address 0x0075a700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0075a700(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte *param_4,int param_5
                 )

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 ******ppppppuVar9;
  byte *pbVar10;
  byte *pbVar11;
  int in_ECX;
  byte *pbVar12;
  byte ******ppppppbVar13;
  byte ******ppppppbVar14;
  int iVar15;
  bool bVar16;
  uint local_58;
  byte *****local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined4 *****local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afecad;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar6 = (int *)(in_ECX + 0x122c);
  local_58 = 0;
  local_14 = uVar5;
  do {
    if ((-1 < *piVar6) && ((char)piVar6[3] == '\0')) {
      iVar15 = *piVar6 * 0x130 + *(int *)(in_ECX + 0x1220);
      cVar4 = FUN_0075a2b0(iVar15,param_4,param_2,uVar5);
      if (cVar4 != '\0') {
        *(undefined1 *)(iVar15 + 0x11c) = 1;
        uVar8 = *(uint *)(param_4 + 0x14);
        if (param_5 < 0) {
          if (param_5 < -1) {
            pbVar10 = param_4;
            if (0xf < uVar8) {
              pbVar10 = *(byte **)param_4;
            }
            FUN_0040a5d0(pbVar10,0);
          }
          else {
            pbVar10 = param_4;
            if (0xf < uVar8) {
              pbVar10 = *(byte **)param_4;
            }
            pbVar11 = *(byte **)(iVar15 + 0x34);
            if (pbVar11 != (byte *)0x0) {
              pbVar7 = pbVar11;
              pbVar12 = pbVar10;
              if (0xf < *(uint *)(pbVar11 + 0x14)) {
                pbVar7 = *(byte **)pbVar11;
              }
              do {
                bVar1 = *pbVar7;
                bVar16 = bVar1 < *pbVar12;
                if (bVar1 != *pbVar12) {
LAB_0075a831:
                  uVar8 = -(uint)bVar16 | 1;
                  goto LAB_0075a836;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar7[1];
                bVar16 = bVar1 < pbVar12[1];
                if (bVar1 != pbVar12[1]) goto LAB_0075a831;
                pbVar7 = pbVar7 + 2;
                pbVar12 = pbVar12 + 2;
              } while (bVar1 != 0);
              uVar8 = 0;
LAB_0075a836:
              if ((uVar8 == 0) && ((pbVar11[0x34] == 0 || (*(char *)(iVar15 + 0x44) != '\0'))))
              goto LAB_0075a863;
            }
            cVar4 = FUN_0040a5d0(pbVar10,1);
            if (cVar4 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(iVar15 + 0x44) = 1;
            }
          }
        }
        else {
          pbVar10 = param_4;
          if (0xf < uVar8) {
            pbVar10 = *(byte **)param_4;
          }
          cVar4 = FUN_0040a5d0(pbVar10,1);
          if (((cVar4 != '\0') && (*(int *)(iVar15 + 0x34) != 0)) &&
             (FUN_00408e00(), *(int *)(iVar15 + 0x34) != 0)) {
            *(undefined1 *)(iVar15 + 0x44) = 0;
          }
        }
LAB_0075a863:
        if (*(char *)(iVar15 + 0x11e) != '\0') {
          iVar2 = *(int *)(param_4 + 0x10);
          uVar8 = 0x7fffffff - iVar2;
          if (param_5 < 0) {
            if (param_5 < -1) {
              if (uVar8 < 8) {
LAB_0075abd1:
                FUN_0040ccc0();
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
              pbVar10 = param_4;
              if (0xf < *(uint *)(param_4 + 0x14)) {
                pbVar10 = *(byte **)param_4;
              }
              FUN_00421680(param_2,iVar2,pbVar10,iVar2,"_Overlay",8);
              local_8 = 1;
              ppppppuVar9 = local_2c;
              if (0xf < local_18) {
                ppppppuVar9 = (undefined4 ******)local_2c[0];
              }
              FUN_0040aaf0(ppppppuVar9,0);
              local_8 = 0xffffffff;
              if (0xf < local_18) {
                uVar8 = local_18 + 1;
                ppppppuVar9 = (undefined4 ******)local_2c[0];
                if (0xfff < uVar8) {
                  ppppppuVar9 = (undefined4 ******)local_2c[0][-1];
                  uVar8 = local_18 + 0x24;
                  if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppppuVar9))) goto LAB_0075ab2b;
                }
                FUN_00aef15c(ppppppuVar9,uVar8);
              }
            }
            else {
              if (uVar8 < 8) goto LAB_0075abd1;
              pbVar10 = param_4;
              if (0xf < *(uint *)(param_4 + 0x14)) {
                pbVar10 = *(byte **)param_4;
              }
              FUN_00421680(param_2,iVar2,pbVar10,iVar2,"_Overlay",8);
              local_8 = 2;
              ppppppbVar13 = local_44;
              if (0xf < local_30) {
                ppppppbVar13 = (byte ******)local_44[0];
              }
              pbVar10 = *(byte **)(iVar15 + 0x54);
              if (pbVar10 == (byte *)0x0) {
LAB_0075aa3f:
                cVar4 = FUN_0040aaf0(ppppppbVar13,1);
                if (cVar4 != '\0') {
                  FUN_0040a1b0();
                  *(undefined1 *)(iVar15 + 100) = 1;
                }
              }
              else {
                ppppppbVar14 = ppppppbVar13;
                if (0xf < *(uint *)(pbVar10 + 0x14)) {
                  pbVar10 = *(byte **)pbVar10;
                }
                do {
                  bVar1 = *pbVar10;
                  bVar16 = bVar1 < *(byte *)ppppppbVar14;
                  if (bVar1 != *(byte *)ppppppbVar14) {
LAB_0075aa27:
                    uVar8 = -(uint)bVar16 | 1;
                    goto LAB_0075aa2c;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar10[1];
                  bVar16 = bVar1 < *(byte *)((int)ppppppbVar14 + 1);
                  if (bVar1 != *(byte *)((int)ppppppbVar14 + 1)) goto LAB_0075aa27;
                  pbVar10 = pbVar10 + 2;
                  ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 2);
                } while (bVar1 != 0);
                uVar8 = 0;
LAB_0075aa2c:
                if ((uVar8 != 0) ||
                   ((*(char *)(*(int *)(iVar15 + 0x54) + 0x34) != '\0' &&
                    (*(char *)(iVar15 + 100) == '\0')))) goto LAB_0075aa3f;
              }
              local_8 = 0xffffffff;
              if (0xf < local_30) {
                uVar8 = local_30 + 1;
                ppppppbVar13 = (byte ******)local_44[0];
                if (0xfff < uVar8) {
                  ppppppbVar13 = (byte ******)local_44[0][-1];
                  uVar8 = local_30 + 0x24;
                  if ((byte *)0x1f < (byte *)((int)local_44[0] + (-4 - (int)ppppppbVar13))) {
LAB_0075ab2b:
                    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                }
                FUN_00aef15c(ppppppbVar13,uVar8);
              }
              local_34 = 0;
              local_30 = 0xf;
              local_44[0] = (byte *****)((uint)local_44[0] & 0xffffff00);
            }
          }
          else {
            if (uVar8 < 8) goto LAB_0075abd1;
            pbVar10 = param_4;
            if (0xf < *(uint *)(param_4 + 0x14)) {
              pbVar10 = *(byte **)param_4;
            }
            FUN_00421680(param_2,iVar2,pbVar10,iVar2,"_Overlay",8);
            local_8 = 0;
            ppppppuVar9 = local_2c;
            if (0xf < local_18) {
              ppppppuVar9 = (undefined4 ******)local_2c[0];
            }
            cVar4 = FUN_0040aaf0(ppppppuVar9,1);
            if ((cVar4 != '\0') && (*(int *)(iVar15 + 0x54) != 0)) {
              FUN_00408e00();
            }
            local_8 = 0xffffffff;
            if (0xf < local_18) {
              uVar8 = local_18 + 1;
              ppppppuVar9 = (undefined4 ******)local_2c[0];
              if (0xfff < uVar8) {
                ppppppuVar9 = (undefined4 ******)local_2c[0][-1];
                uVar8 = local_18 + 0x24;
                if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppppuVar9))) goto LAB_0075ab2b;
              }
              FUN_00aef15c(ppppppuVar9,uVar8);
            }
          }
        }
      }
    }
    local_58 = local_58 + 1;
    piVar6 = piVar6 + 4;
  } while (local_58 < 0xf);
  if ((*(int *)(in_ECX + 0x2c) != 0) || (*(char *)(in_ECX + 0x20a9) != '\0')) {
    if (param_5 < 0) {
      if (param_5 < -1) {
        if (0xf < *(uint *)(param_4 + 0x14)) {
          param_4 = *(byte **)param_4;
        }
        FUN_0040a5d0(param_4,0);
      }
      else {
        if (0xf < *(uint *)(param_4 + 0x14)) {
          param_4 = *(byte **)param_4;
        }
        pbVar10 = *(byte **)(in_ECX + 0x7c);
        if (pbVar10 != (byte *)0x0) {
          pbVar11 = pbVar10;
          pbVar7 = param_4;
          if (0xf < *(uint *)(pbVar10 + 0x14)) {
            pbVar11 = *(byte **)pbVar10;
          }
          do {
            bVar1 = *pbVar11;
            bVar16 = bVar1 < *pbVar7;
            if (bVar1 != *pbVar7) {
LAB_0075ab86:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_0075ab8b;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar11[1];
            bVar16 = bVar1 < pbVar7[1];
            if (bVar1 != pbVar7[1]) goto LAB_0075ab86;
            pbVar11 = pbVar11 + 2;
            pbVar7 = pbVar7 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_0075ab8b:
          if (uVar5 == 0) {
            if (pbVar10[0x34] == 0) {
              ExceptionList = local_10;
              return;
            }
            if (*(char *)(in_ECX + 0x8c) != '\0') {
              ExceptionList = local_10;
              return;
            }
          }
        }
        cVar4 = FUN_0040a5d0(param_4,1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
    }
    else {
      if (0xf < *(uint *)(param_4 + 0x14)) {
        param_4 = *(byte **)param_4;
      }
      cVar4 = FUN_0040a5d0(param_4,1);
      if (((cVar4 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
         (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
        *(undefined1 *)(in_ECX + 0x8c) = 0;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

