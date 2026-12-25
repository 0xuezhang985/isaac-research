/* Static decompiler output; not original source. Address 0x00631b20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00631b20(void)

{
  size_t _Size;
  size_t *****pppppsVar1;
  size_t ******ppppppsVar2;
  size_t ****ppppsVar3;
  size_t ****ppppsVar4;
  size_t ****ppppsVar5;
  size_t ****ppppsVar6;
  size_t ****ppppsVar7;
  uint uVar8;
  code *pcVar9;
  size_t *****pppppsVar10;
  uint uVar11;
  int *piVar12;
  size_t *******pppppppsVar13;
  int iVar14;
  undefined4 uVar15;
  size_t *****in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  size_t ******ppppppsVar16;
  uint *puVar17;
  size_t ****ppppsVar18;
  size_t *******pppppppsVar19;
  float fVar20;
  size_t ****local_70;
  size_t ***local_6c;
  size_t ***local_68;
  size_t ****local_64;
  size_t ******local_60;
  size_t *****local_5c;
  size_t ******local_58;
  size_t ****local_54;
  size_t ****local_50;
  size_t *****local_4c;
  byte local_46;
  char local_45;
  int local_44 [3];
  undefined8 local_38;
  uint local_30;
  size_t ******local_2c;
  size_t *****pppppsStack_28;
  size_t *****pppppsStack_24;
  size_t *****pppppsStack_20;
  size_t *****local_1c;
  size_t *****pppppsStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6e7d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_58 = (size_t ******)in_ECX[0xb];
  ppppsVar18 = in_ECX[0xfb];
  local_38 = 0x300000005;
  local_54 = (size_t ****)0x15;
  local_50 = (size_t ****)0x0;
  do {
    if (local_58 != (size_t ******)in_ECX[0xb]) break;
    if (ppppsVar18 == (size_t ****)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
    uVar11 = (uint)ppppsVar18 >> 5 ^ (uint)ppppsVar18;
    uVar11 = uVar11 << 3 ^ uVar11;
    ppppsVar18 = (size_t ****)(uVar11 >> 0x15 ^ uVar11);
    local_50 = (size_t ****)((int)local_50 + 1);
    local_58 = *(size_t *******)(&DAT_00b64820 + ((uint)ppppsVar18 % 0x16) * 4);
  } while (local_50 < 10);
  local_4c = (size_t *****)in_ECX[0x104];
  ppppsVar3 = in_ECX[0xcf];
  local_5c = (size_t *****)in_ECX[0xf0];
  local_50 = in_ECX[0xef];
  ppppsVar7 = in_ECX[0xd];
  ppppsVar4 = in_ECX[0xd0];
  local_60 = (size_t ******)in_ECX[0xe];
  ppppsVar5 = in_ECX[0xd8];
  local_68 = (size_t ***)in_ECX[0x105];
  ppppsVar6 = in_ECX[0xd9];
  local_6c = (size_t ***)in_ECX[0x3bb];
  local_64 = (size_t ****)in_ECX;
  if (in_ECX[0x371] != (size_t ****)0x0) {
    (*(code *)(*in_ECX[0x371])[5])(local_14);
    if (in_ECX[0x371] != (size_t ****)0x0) {
      (*(code *)**in_ECX[0x371])(1);
    }
    in_ECX[0x371] = (size_t ****)0x0;
  }
  if (in_ECX[0x370] != (size_t ****)0x0) {
    (*(code *)(*in_ECX[0x370])[10])();
  }
  local_46 = *(byte *)(in_ECX + 0x35d);
  local_45 = *(char *)((int)in_ECX + 0xd75);
  FUN_00612440(in_ECX[0x35c],0);
  FUN_0062d7e0();
  FUN_006141e0();
  (*(code *)(*in_ECX)[0x11])();
  if (in_ECX[0xf2] != (size_t ****)0x0) {
    local_70 = (size_t ****)(in_ECX + 0xf2);
    FUN_004cf210(&local_70);
  }
  in_ECX[0xf2] = (size_t ****)local_4c;
  if (local_4c != (size_t *****)0x0) {
    FUN_004cdcf0(in_ECX + 0xf2);
  }
  local_4c = (size_t *****)(*in_ECX)[1];
  if (ppppsVar18 == (size_t ****)0x0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar9 = (code *)swi(3);
    (*pcVar9)();
    return;
  }
  uVar11 = (uint)ppppsVar18 >> ((byte)local_38 & 0x1f) ^ (uint)ppppsVar18;
  uVar11 = uVar11 << ((byte)((ulonglong)local_38 >> 0x20) & 0x1f) ^ uVar11;
  (*(code *)local_4c)(in_ECX[10],local_58,0,uVar11 >> ((byte)local_54 & 0x1f) ^ uVar11);
  if (((*(char *)(in_ECX + 0x35d) != '\0') && (local_46 != 0)) ||
     ((*(char *)((int)in_ECX + 0xd75) != '\0' && (local_45 != '\0')))) {
    FUN_0062d7e0();
    FUN_006141e0();
    ppppppsVar16 = (size_t ******)(in_ECX + 0xef);
    *(byte *)(in_ECX + 0x35d) = local_46;
    *(char *)((int)in_ECX + 0xd75) = local_45;
    if (*ppppppsVar16 != (size_t *****)0x0) {
      local_4c = (size_t *****)ppppppsVar16;
      FUN_004cf210(&local_4c);
    }
    *ppppppsVar16 = (size_t *****)local_50;
    if ((size_t *****)local_50 != (size_t *****)0x0) {
      FUN_004cdcf0(ppppppsVar16);
      ppppppsVar16 = (size_t ******)(local_50 + 0xf0);
      if (*ppppppsVar16 != (size_t *****)0x0) {
        local_4c = (size_t *****)ppppppsVar16;
        FUN_004cf210(&local_4c);
      }
      *ppppppsVar16 = in_ECX;
      FUN_004cdcf0(ppppppsVar16);
    }
    ppppppsVar16 = (size_t ******)(in_ECX + 0xf0);
    if (in_ECX[0xf0] != (size_t ****)0x0) {
      local_4c = (size_t *****)ppppppsVar16;
      FUN_004cf210(&local_4c);
    }
    *ppppppsVar16 = local_5c;
    if ((size_t ******)local_5c != (size_t ******)0x0) {
      FUN_004cdcf0(ppppppsVar16);
      ppppppsVar16 = (size_t ******)(local_5c + 0xef);
      if (*ppppppsVar16 != (size_t *****)0x0) {
        local_4c = (size_t *****)ppppppsVar16;
        FUN_004cf210(&local_4c);
      }
      *ppppppsVar16 = in_ECX;
      FUN_004cdcf0(ppppppsVar16);
    }
  }
  in_ECX[0xcf] = ppppsVar3;
  in_ECX[0xd0] = ppppsVar4;
  in_ECX[0xd8] = ppppsVar5;
  in_ECX[0xd] = ppppsVar7;
  in_ECX[0xe] = (size_t ****)local_60;
  in_ECX[0xd9] = ppppsVar6;
  in_ECX[0x36e] = (size_t ****)0x0;
  local_45 = '\0';
  local_50 = (size_t ****)0x0;
  if (in_ECX[0x32] != (size_t ****)0x0) {
    local_54 = (size_t ****)(in_ECX + 0x12);
    do {
      piVar12 = (int *)FUN_0040b220(local_50);
      if (*piVar12 == 0) {
        pppppsStack_18 = (size_t *****)0xf;
        local_1c = (size_t *****)0x0;
        local_2c = (size_t ******)0x0;
      }
      else {
        FUN_0040cf50(*piVar12 + 0x20);
      }
      pppppsVar1 = local_1c;
      local_8 = 0;
      local_5c = pppppsStack_18;
      if (local_1c < (size_t ******)0x4) {
        FUN_00499950();
LAB_006322e1:
        FUN_0040ccc0();
        pcVar9 = (code *)swi(3);
        (*pcVar9)();
        return;
      }
      if ((uint)((int)pppppsStack_18 - (int)local_1c) < 0x12) {
        if (0x7fffffffU - (int)local_1c < 0x12) goto LAB_006322e1;
        ppppppsVar16 = (size_t ******)((int)local_1c + 0x12U | 0xf);
        if (ppppppsVar16 < (size_t ******)0x80000000) {
          if ((size_t ******)(0x7fffffff - ((uint)pppppsStack_18 >> 1)) < pppppsStack_18) {
            ppppppsVar16 = (size_t ******)0x7fffffff;
          }
          else {
            ppppppsVar2 = (size_t ******)((int)pppppsStack_18 + ((uint)pppppsStack_18 >> 1));
            if (ppppppsVar16 < ppppppsVar2) {
              ppppppsVar16 = ppppppsVar2;
            }
          }
        }
        else {
          ppppppsVar16 = (size_t ******)0x7fffffff;
        }
        local_58 = (size_t ******)FUN_0040cf00();
        ppppppsVar2 = local_2c;
        pppppsVar10 = local_5c;
        local_1c = (size_t *****)((int)pppppsVar1 + 0x12);
        local_60 = (size_t ******)((int)pppppsVar1 - 3);
        pppppsStack_18 = (size_t *****)ppppppsVar16;
        if (local_5c < (size_t ******)0x10) {
          *local_58 = (size_t *****)local_2c;
          local_58[1] = (size_t *****)0x696d6166;
          local_58[2] = (size_t *****)0x7261696c;
          local_58[3] = (size_t *****)0x6c65642f;
          local_58[4] = (size_t *****)0x75697269;
          *(undefined2 *)(local_58 + 5) = 0x2f6d;
          memcpy((void *)((int)local_58 + 0x16U),&pppppsStack_28,(size_t)local_60);
        }
        else {
          *local_58 = *local_2c;
          local_58[1] = (size_t *****)0x696d6166;
          local_58[2] = (size_t *****)0x7261696c;
          local_58[3] = (size_t *****)0x6c65642f;
          local_58[4] = (size_t *****)0x75697269;
          *(undefined2 *)(local_58 + 5) = 0x2f6d;
          memcpy((void *)((int)local_58 + 0x16U),local_2c + 1,(size_t)local_60);
          ppppppsVar16 = (size_t ******)((int)pppppsVar10 + 1);
          pppppppsVar13 = (size_t *******)ppppppsVar2;
          if ((size_t ******)0xfff < ppppppsVar16) {
            pppppppsVar13 = (size_t *******)ppppppsVar2[-1];
            ppppppsVar16 = (size_t ******)(pppppsVar10 + 9);
            if (0x1f < (uint)((int)ppppppsVar2 + (-4 - (int)pppppppsVar13))) goto LAB_006321d1;
          }
          FUN_00aef15c(pppppppsVar13,ppppppsVar16);
        }
        local_2c = local_58;
      }
      else {
        local_60 = (size_t ******)&local_2c;
        if ((size_t ******)0xf < pppppsStack_18) {
          local_60 = local_2c;
        }
        pppppppsVar13 = (size_t *******)(local_60 + 1);
        if (((size_t *******)0xb6403d < pppppppsVar13) ||
           ((char *)((int)local_60 + (int)local_1c) < "familiar/delirium/")) {
          pppppppsVar19 = (size_t *******)0x12;
        }
        else if ("familiar/delirium/" < pppppppsVar13) {
          pppppppsVar19 = (size_t *******)(local_60 + -0x2d900a);
        }
        else {
          pppppppsVar19 = (size_t *******)0x0;
        }
        _Size = (int)local_1c - 3;
        local_1c = (size_t *****)((int)local_1c + 0x12);
        memmove((void *)((int)local_60 + 0x16),pppppppsVar13,_Size);
        pppppppsVar13 = (size_t *******)(local_60 + 1);
        memcpy(pppppppsVar13,"familiar/delirium/",(size_t)pppppppsVar19);
        memcpy((void *)((int)pppppppsVar19 + (int)pppppppsVar13),
               (void *)((int)pppppppsVar19 + 0xb6403e),0x12 - (int)pppppppsVar19);
      }
      pppppppsVar13 = (size_t *******)FUN_008f5ad0(local_44,&local_2c);
      if (&local_2c != pppppppsVar13) {
        if ((size_t ******)0xf < pppppsStack_18) {
          ppppppsVar16 = (size_t ******)((int)pppppsStack_18 + 1);
          pppppppsVar19 = (size_t *******)local_2c;
          if ((size_t ******)0xfff < ppppppsVar16) {
            pppppppsVar19 = (size_t *******)local_2c[-1];
            ppppppsVar16 = (size_t ******)(pppppsStack_18 + 9);
            if (0x1f < (uint)((int)local_2c + (-4 - (int)pppppppsVar19))) goto LAB_006321d1;
          }
          FUN_00aef15c(pppppppsVar19,ppppppsVar16);
        }
        local_2c = *pppppppsVar13;
        pppppsStack_28 = (size_t *****)pppppppsVar13[1];
        pppppsStack_24 = (size_t *****)pppppppsVar13[2];
        pppppsStack_20 = (size_t *****)pppppppsVar13[3];
        local_1c = (size_t *****)pppppppsVar13[4];
        pppppsStack_18 = (size_t *****)pppppppsVar13[5];
        pppppppsVar13[4] = (size_t ******)0x0;
        pppppppsVar13[5] = (size_t ******)0xf;
        *(undefined1 *)pppppppsVar13 = 0;
      }
      if (0xf < local_30) {
        uVar11 = local_30 + 1;
        iVar14 = local_44[0];
        if (0xfff < uVar11) {
          iVar14 = *(int *)(local_44[0] + -4);
          uVar11 = local_30 + 0x24;
          if (0x1f < (local_44[0] - iVar14) - 4U) goto LAB_006321d1;
        }
        FUN_00aef15c(iVar14,uVar11);
      }
      pppppppsVar13 = &local_2c;
      if ((size_t ******)0xf < pppppsStack_18) {
        pppppppsVar13 = (size_t *******)local_2c;
      }
      iVar14 = FUN_00a17180(pppppppsVar13);
      local_46 = iVar14 != 0;
      if (iVar14 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar17 = &DAT_00c7f618;
        }
        else {
          puVar17 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar8 = *(uint *)(iVar14 + -4);
        uVar11 = *puVar17;
        *puVar17 = *puVar17 - uVar8;
        puVar17[1] = puVar17[1] - (uint)(uVar11 < uVar8);
        free((uint *)(iVar14 + -4));
        local_8 = local_8 & 0xffffff00;
      }
      ppppsVar18 = local_50;
      uVar11 = (uint)local_46;
      if (local_46 != 0) {
        FUN_0040bf30(local_50,&local_2c);
        local_45 = '\x01';
        uVar11 = extraout_ECX;
      }
      local_8 = 0xffffffff;
      if ((size_t ******)0xf < pppppsStack_18) {
        ppppppsVar16 = (size_t ******)((int)pppppsStack_18 + 1);
        pppppppsVar13 = (size_t *******)local_2c;
        if ((size_t ******)0xfff < ppppppsVar16) {
          pppppppsVar13 = (size_t *******)local_2c[-1];
          ppppppsVar16 = (size_t ******)(pppppsStack_18 + 9);
          if (0x1f < (uint)((int)local_2c + (-4 - (int)pppppppsVar13))) {
LAB_006321d1:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppppsVar13,ppppppsVar16);
        uVar11 = extraout_ECX_00;
      }
      in_ECX = (size_t *****)local_64;
      local_50 = (size_t ****)((int)ppppsVar18 + 1);
    } while (local_50 < local_64[0x32]);
    if (local_45 != '\0') {
      FUN_0040c000(uVar11);
    }
  }
  uVar15 = FUN_006eef60();
  piVar12 = (int *)FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar15);
  fVar20 = DAT_00c37940 * 0.5;
  piVar12[0x39] = (int)(DAT_00c3793c * 0.5);
  piVar12[0x3a] = (int)fVar20;
  (**(code **)(*piVar12 + 0xc))();
  ppppsVar18 = in_ECX[0x3bb];
  pppppsVar1 = in_ECX + 0x3bb;
  if (ppppsVar18 != (size_t ****)local_6c) {
    if (ppppsVar18 != (size_t ****)0x0) {
      local_64 = (size_t ****)pppppsVar1;
      FUN_004cf210(&local_64);
    }
    *pppppsVar1 = (size_t ****)local_6c;
    ppppsVar18 = (size_t ****)0x0;
    if ((size_t ****)local_6c != (size_t ****)0x0) {
      FUN_004cdcf0(pppppsVar1);
      ppppsVar18 = *pppppsVar1;
    }
  }
  in_ECX[0x105] = (size_t ****)local_68;
  if (ppppsVar18 != (size_t ****)0x0) {
    ppppsVar3 = ppppsVar18 + 0xf1;
    if (ppppsVar18[0xf1] != (size_t ***)0x0) {
      local_68 = (size_t ***)ppppsVar3;
      FUN_004cf210(&local_68);
    }
    *ppppsVar3 = (size_t ***)in_ECX;
    FUN_004cdcf0(ppppsVar3);
  }
  *(undefined1 *)(in_ECX + 0x372) = 1;
  ExceptionList = local_10;
  return;
}

