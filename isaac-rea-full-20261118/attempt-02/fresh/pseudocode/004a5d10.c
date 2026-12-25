/* Static decompiler output; not original source. Address 0x004a5d10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004a5d10(undefined4 param_1,char param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined4 ***pppuVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 ****ppppuVar9;
  int *piVar10;
  int in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  uint uVar11;
  undefined4 extraout_ECX_03;
  undefined3 uVar12;
  undefined4 extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  int extraout_ECX_09;
  int extraout_ECX_10;
  int in_EDX;
  char *_Src;
  uint uVar13;
  char *_Size;
  size_t sVar14;
  undefined4 ****ppppuVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint local_4c;
  undefined4 ***local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af305d;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar8 = in_ECX;
  local_24 = uVar6;
  puVar4 = &stack0xfffffffc;
  if ((param_2 != '\0') &&
     (iVar7 = FUN_00694fb0(in_EDX,param_1,0), iVar8 = extraout_ECX, puVar4 = puStack_20, iVar7 != 0)
     ) {
    FUN_0040bd50(iVar7 + 0x74,0);
    iVar8 = extraout_ECX_00;
    puVar4 = puStack_20;
  }
  puStack_20 = puVar4;
  local_4c = 0;
  if (*(int *)(in_ECX + 0x80) != 0) {
    do {
      iVar8 = FUN_0040b220(local_4c);
      local_3c = (undefined4 ***)0x0;
      local_2c = 0;
      local_28 = 0;
      piVar10 = (int *)(iVar8 + 8);
      uVar16 = *(uint *)(iVar8 + 0x18);
      if (0xf < *(uint *)(iVar8 + 0x1c)) {
        piVar10 = (int *)*piVar10;
      }
      if (uVar16 < 0x10) {
        local_3c = (undefined4 ***)*piVar10;
        iStack_38 = piVar10[1];
        iStack_34 = piVar10[2];
        iStack_30 = piVar10[3];
        uVar13 = 0xf;
        iVar8 = extraout_ECX_01;
      }
      else {
        uVar13 = uVar16 | 0xf;
        if (0x7fffffff < uVar13) {
          uVar13 = 0x7fffffff;
        }
        local_3c = (undefined4 ***)FUN_0040cf00();
        memcpy(local_3c,piVar10,uVar16 + 1);
        iVar8 = extraout_ECX_02;
      }
      local_14 = 0;
      local_2c = uVar16;
      local_28 = uVar13;
      if (in_EDX != 0x19c) {
        ppppuVar9 = &local_3c;
        if (0xf < uVar13) {
          ppppuVar9 = (undefined4 ****)local_3c;
        }
        iVar8 = _strnicmp((char *)(ppppuVar9 + 1),"bosses",6);
        uVar13 = local_28;
        uVar16 = local_2c;
        if (iVar8 == 0) {
          if (local_2c < 4) {
LAB_004a6238:
            FUN_00499950();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          uVar17 = 6;
          if (local_2c - 4 < 6) {
            uVar17 = local_2c - 4;
          }
          if (uVar17 == 0x23) {
            ppppuVar9 = &local_3c;
            if (0xf < local_28) {
              ppppuVar9 = (undefined4 ****)local_3c;
            }
            memmove(ppppuVar9 + 1,"Bosses/AfterbirthPlus/DeliriumForms",0x23);
          }
          else {
            sVar14 = (local_2c - uVar17) - 3;
            if (uVar17 < 0x24) {
              uVar11 = -uVar17 + 0x23;
              if (local_28 - local_2c < uVar11) {
                if (0x7fffffff - local_2c < uVar11) {
                  FUN_0040ccc0();
                  goto LAB_004a6238;
                }
                uVar11 = uVar11 + local_2c;
                uVar18 = uVar11 | 0xf;
                if (uVar18 < 0x80000000) {
                  if (0x7fffffff - (local_28 >> 1) < local_28) {
                    uVar18 = 0x7fffffff;
                  }
                  else {
                    uVar1 = local_28 + (local_28 >> 1);
                    if (uVar18 < uVar1) {
                      uVar18 = uVar1;
                    }
                  }
                }
                else {
                  uVar18 = 0x7fffffff;
                }
                ppppuVar9 = (undefined4 ****)FUN_0040cf00();
                pppuVar3 = local_3c;
                sVar14 = (uVar16 - uVar17) - 3;
                local_2c = uVar11;
                local_28 = uVar18;
                if (uVar13 < 0x10) {
                  *ppppuVar9 = local_3c;
                  ppppuVar9[1] = (undefined4 ***)0x73736f42;
                  ppppuVar9[2] = (undefined4 ***)0x412f7365;
                  ppppuVar9[3] = (undefined4 ***)0x72657466;
                  ppppuVar9[4] = (undefined4 ***)0x74726962;
                  ppppuVar9[5] = (undefined4 ***)0x756c5068;
                  ppppuVar9[6] = (undefined4 ***)0x65442f73;
                  ppppuVar9[7] = (undefined4 ***)0x6972696c;
                  ppppuVar9[8] = (undefined4 ***)0x6f466d75;
                  *(undefined2 *)(ppppuVar9 + 9) = 0x6d72;
                  *(undefined1 *)((int)ppppuVar9 + 0x26) = 0x73;
                  memcpy((void *)((int)ppppuVar9 + 0x27),(void *)((int)&iStack_38 + uVar17),sVar14);
                  local_3c = ppppuVar9;
                }
                else {
                  *ppppuVar9 = (undefined4 ***)*local_3c;
                  ppppuVar9[1] = (undefined4 ***)0x73736f42;
                  ppppuVar9[2] = (undefined4 ***)0x412f7365;
                  ppppuVar9[3] = (undefined4 ***)0x72657466;
                  ppppuVar9[4] = (undefined4 ***)0x74726962;
                  ppppuVar9[5] = (undefined4 ***)0x756c5068;
                  ppppuVar9[6] = (undefined4 ***)0x65442f73;
                  ppppuVar9[7] = (undefined4 ***)0x6972696c;
                  ppppuVar9[8] = (undefined4 ***)0x6f466d75;
                  *(undefined2 *)(ppppuVar9 + 9) = 0x6d72;
                  *(undefined1 *)((int)ppppuVar9 + 0x26) = 0x73;
                  memcpy((void *)((int)ppppuVar9 + 0x27),(void *)(uVar17 + 4 + (int)local_3c),sVar14
                        );
                  uVar16 = uVar13 + 1;
                  ppppuVar15 = (undefined4 ****)pppuVar3;
                  if (0xfff < uVar16) {
                    ppppuVar15 = (undefined4 ****)pppuVar3[-1];
                    uVar16 = uVar13 + 0x24;
                    if (0x1f < (uint)((int)pppuVar3 + (-4 - (int)ppppuVar15))) goto LAB_004a622d;
                  }
                  FUN_00aef15c(ppppuVar15,uVar16);
                  local_3c = ppppuVar9;
                }
              }
              else {
                ppppuVar9 = &local_3c;
                if (0xf < local_28) {
                  ppppuVar9 = (undefined4 ****)local_3c;
                }
                _Src = (char *)((int)ppppuVar9 + uVar17 + 4);
                ppppuVar15 = ppppuVar9 + 1;
                if (((undefined4 ****)0xb1e25e < ppppuVar15) ||
                   ((char *)((int)ppppuVar9 + local_2c) < "Bosses/AfterbirthPlus/DeliriumForms")) {
                  _Size = (char *)0x23;
                }
                else if ("Bosses/AfterbirthPlus/DeliriumForms" < _Src) {
                  _Size = _Src + -0xb1e23c;
                }
                else {
                  _Size = (char *)0x0;
                }
                local_2c = local_2c + uVar11;
                memmove(_Src + uVar11,_Src,sVar14);
                memmove(ppppuVar15,"Bosses/AfterbirthPlus/DeliriumForms",(size_t)_Size);
                memcpy(_Size + (int)ppppuVar15,
                       "Bosses/AfterbirthPlus/DeliriumForms" + (int)(_Size + -uVar17 + 0x23),
                       0x23 - (int)_Size);
              }
            }
            else {
              local_2c = (local_2c - uVar17) + 0x23;
              ppppuVar9 = &local_3c;
              if (0xf < local_28) {
                ppppuVar9 = (undefined4 ****)local_3c;
              }
              memmove(ppppuVar9 + 1,"Bosses/AfterbirthPlus/DeliriumForms",0x23);
              memmove((void *)((int)ppppuVar9 + 0x27),(void *)((int)(ppppuVar9 + 1) + uVar17),sVar14
                     );
            }
          }
          ppppuVar9 = &local_3c;
          if (0xf < local_28) {
            ppppuVar9 = (undefined4 ****)local_3c;
          }
          iVar7 = FUN_00a17180(ppppuVar9);
          uVar12 = (undefined3)((uint)extraout_ECX_03 >> 8);
          if (iVar7 != 0) {
            local_14._0_1_ = 1;
            FUN_00a648b0(0,0);
            uVar12 = (undefined3)((uint)extraout_ECX_04 >> 8);
            local_14 = (uint)local_14._1_3_ << 8;
          }
          iVar8 = CONCAT31(uVar12,iVar7 != 0);
          if (iVar7 != 0) {
            FUN_0040bf30(local_4c,&local_3c);
            iVar8 = extraout_ECX_05;
          }
        }
        else {
          ppppuVar9 = &local_3c;
          if (0xf < local_28) {
            ppppuVar9 = (undefined4 ****)local_3c;
          }
          iVar7 = _strnicmp((char *)(ppppuVar9 + 1),"monsters",8);
          iVar8 = extraout_ECX_06;
          if (iVar7 == 0) {
            FUN_00499580(4,8,"Bosses/AfterbirthPlus/DeliriumForms",0x23);
            ppppuVar9 = &local_3c;
            if (0xf < local_28) {
              ppppuVar9 = (undefined4 ****)local_3c;
            }
            iVar7 = FUN_00a17180(ppppuVar9);
            uVar12 = (undefined3)((uint)extraout_ECX_07 >> 8);
            if (iVar7 != 0) {
              local_14._0_1_ = 2;
              FUN_00a648b0(0,0);
              uVar12 = (undefined3)((uint)extraout_ECX_08 >> 8);
              local_14 = (uint)local_14._1_3_ << 8;
            }
            iVar8 = CONCAT31(uVar12,iVar7 != 0);
            if (iVar7 != 0) {
              FUN_0040bf30(local_4c,&local_3c);
              iVar8 = extraout_ECX_09;
            }
          }
        }
      }
      local_14 = -1;
      if (0xf < local_28) {
        uVar16 = local_28 + 1;
        ppppuVar9 = (undefined4 ****)local_3c;
        if (0xfff < uVar16) {
          ppppuVar9 = (undefined4 ****)local_3c[-1];
          uVar16 = local_28 + 0x24;
          if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar9))) {
LAB_004a622d:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppuVar9,uVar16);
        iVar8 = extraout_ECX_10;
      }
      local_4c = local_4c + 1;
    } while (local_4c < *(uint *)(in_ECX + 0x80));
  }
  FUN_0040c000(iVar8);
  piVar10 = (int *)(in_ECX + 0x18);
  if (0xf < *(uint *)(in_ECX + 0x2c)) {
    piVar10 = (int *)*piVar10;
  }
  cVar5 = FUN_0040a5d0(piVar10,1);
  if (((cVar5 != '\0') && (*(int *)(in_ECX + 0x34) != 0)) &&
     (FUN_00408e00(uVar6), *(int *)(in_ECX + 0x34) != 0)) {
    *(undefined1 *)(in_ECX + 0x44) = 0;
  }
  ExceptionList = local_1c;
  return;
}

