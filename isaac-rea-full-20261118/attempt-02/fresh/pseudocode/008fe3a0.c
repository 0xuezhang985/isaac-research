/* Static decompiler output; not original source. Address 0x008fe3a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008fe3a0(int *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 ****ppppuVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *in_ECX;
  char *pcVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 local_278 [4];
  int *local_274;
  int local_270;
  int *local_26c;
  int *local_268;
  undefined4 *local_264;
  int *local_260;
  uint local_25c;
  char *local_258;
  undefined4 local_248;
  uint local_244;
  undefined4 ***local_240 [4];
  undefined4 local_230;
  uint local_22c;
  undefined1 local_228 [516];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b07fa8;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_274 = param_1;
  local_268 = in_ECX;
  puVar5 = &stack0xfffffffc;
  if ((param_2 != 0) && (puVar5 = &stack0xfffffffc, param_2 != 1)) {
    FUN_00a112c0(0x10,"Message type is not a notify\n",local_24);
    puVar5 = puStack_20;
  }
  puStack_20 = puVar5;
  if (*in_ECX == 0) {
    if (DAT_00c71678 != 0) {
      FUN_00a112c0(8,"[Frame: %d]  Desync detected! desyncFrame = %d \n",
                   *(undefined4 *)(DAT_00c7169c + 0x4b3e4),param_1);
      in_ECX[1] = in_ECX[1] + 1;
      in_ECX[2] = (int)param_1;
      iVar7 = FUN_0090b070();
      local_260 = *(int **)(iVar7 + 0x3bc);
      local_26c = (int *)iVar7;
      if (local_260 != (int *)0x0) {
        FUN_0041c7d0();
        FUN_00aef15c(local_260,0x18);
        *(undefined4 *)(iVar7 + 0x3bc) = 0;
      }
      *(undefined4 *)(iVar7 + 0x3c0) = 0;
      iVar8 = FUN_0090d950(param_1);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar7 + 0x3c0) = *(undefined4 *)(iVar8 + 8);
      }
      iVar7 = *(int *)(DAT_00c71678 + 0x18300);
      iVar8 = *(int *)(iVar7 + 0x1614) + -1;
      if (-1 < iVar8) {
        uVar16 = *(int *)(iVar7 + 0x1610) + iVar8;
LAB_008fe4e6:
        local_25c = (uVar16 & 0x1f) * 3;
        if (*(int **)(iVar7 + 0x1310 + (uVar16 & 0x1f) * 0x18) != param_1) goto code_r0x008fe4f9;
        local_260 = (int *)FUN_00a0f4c0(0x18);
        local_14 = 0;
        if (local_260 == (int *)0x0) {
          piVar11 = (int *)0x0;
        }
        else {
          *local_260 = *(int *)(iVar7 + 0x1310 + local_25c * 8);
          local_260[1] = 0;
          local_260[2] = 0;
          local_260[3] = 0;
          local_264 = *(undefined4 **)(iVar7 + 0x1318 + local_25c * 8);
          puVar13 = *(undefined4 **)(iVar7 + 0x1314 + local_25c * 8);
          if (puVar13 != local_264) {
            uVar16 = ((int)local_264 - (int)puVar13) / 0x38;
            if (0x4924924 < uVar16) {
              FUN_0040cee0();
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            iVar8 = FUN_0040cf00();
            local_260[1] = iVar8;
            local_260[2] = iVar8;
            local_260[3] = iVar8 + uVar16 * 0x38;
            puVar9 = (undefined4 *)local_260[1];
            do {
              uVar17 = puVar13[1];
              uVar18 = puVar13[2];
              uVar4 = puVar13[3];
              *puVar9 = *puVar13;
              puVar9[1] = uVar17;
              puVar9[2] = uVar18;
              puVar9[3] = uVar4;
              uVar17 = puVar13[5];
              uVar18 = puVar13[6];
              uVar4 = puVar13[7];
              puVar9[4] = puVar13[4];
              puVar9[5] = uVar17;
              puVar9[6] = uVar18;
              puVar9[7] = uVar4;
              uVar17 = puVar13[9];
              uVar18 = puVar13[10];
              uVar4 = puVar13[0xb];
              puVar9[8] = puVar13[8];
              puVar9[9] = uVar17;
              puVar9[10] = uVar18;
              puVar9[0xb] = uVar4;
              puVar1 = (undefined8 *)(puVar13 + 0xc);
              puVar13 = puVar13 + 0xe;
              *(undefined8 *)(puVar9 + 0xc) = *puVar1;
              puVar9 = puVar9 + 0xe;
            } while (puVar13 != local_264);
            local_260[2] = (int)puVar9;
          }
          local_260[4] = *(int *)(iVar7 + 0x1320 + local_25c * 8);
          local_260[5] = *(int *)(iVar7 + 0x1324 + local_25c * 8);
          piVar11 = local_260;
          param_1 = local_274;
        }
        local_14 = 0xffffffff;
        *(int **)((int)local_26c + 0x3bc) = piVar11;
      }
LAB_008fe61a:
      FUN_00a112c0(1,"[Frame: %d] Broadcasting MSG_DESYNC_NOTIFY: Desync Frame = %d \n",
                   *(undefined4 *)(DAT_00c7169c + 0x4b3e4),param_1);
      local_270 = param_2;
      local_26c = param_1;
      if ((param_2 != 0) && (param_2 != 1)) {
        FUN_00a112c0(0x10,"Message type is not a notify\n");
      }
      if (DAT_00c79a58 == 0) {
        FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
      }
      uVar18 = 3;
      uVar17 = 8;
      FUN_00a78160(local_278,1,&local_270,8,3);
      local_14 = 1;
      FUN_008ef1d0(local_278);
      FUN_0090eca0(8,uVar17,uVar18);
      local_14 = 2;
      if (((local_274 != (int *)0x0) && (cVar6 = (**(code **)(*local_274 + 0xc))(), cVar6 != '\0'))
         && (DAT_00c7f070 != (code *)0x0)) {
        (*DAT_00c7f070)(local_278);
      }
      local_14 = 0xffffffff;
      in_ECX = local_268;
      if (param_2 == 0) {
        local_258 = (char *)FUN_0040cf00();
        local_248 = 0x15;
        local_244 = 0x1f;
        builtin_strncpy(local_258,"desync_framestate.txt",0x16);
        local_14 = 3;
        FUN_009047f0(1);
        local_14 = 0xffffffff;
        if (0xf < local_244) {
          uVar16 = local_244 + 1;
          pcVar14 = local_258;
          if (0xfff < uVar16) {
            pcVar14 = *(char **)(local_258 + -4);
            uVar16 = local_244 + 0x24;
            if ((char *)0x1f < local_258 + (-4 - (int)pcVar14)) goto LAB_008fe802;
          }
          FUN_00aef15c(pcVar14,uVar16);
        }
        local_14 = 4;
        ppppuVar10 = local_240;
        if (0xf < local_22c) {
          ppppuVar10 = (undefined4 ****)local_240[0];
        }
        piVar11 = (int *)FUN_00a25090(ppppuVar10,0);
        local_14 = 0xffffffff;
        local_260 = piVar11;
        if (0xf < local_22c) {
          uVar16 = local_22c + 1;
          ppppuVar10 = (undefined4 ****)local_240[0];
          if (0xfff < uVar16) {
            ppppuVar10 = (undefined4 ****)local_240[0][-1];
            uVar16 = local_22c + 0x24;
            if (0x1f < (uint)((int)local_240[0] + (-4 - (int)ppppuVar10))) {
LAB_008fe802:
              local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(ppppuVar10,uVar16);
        }
        local_230 = 0;
        local_22c = 0xf;
        local_240[0] = (undefined4 ***)((uint)local_240[0] & 0xffffff00);
        in_ECX = local_268;
        if (piVar11 != (int *)0x0) {
          uVar17 = FUN_00420a80(local_228,
                                "\r\n========== DESYNCED (at frame %d), dumping frame information\r\n"
                                ,param_1);
          (**(code **)(*piVar11 + 0x1c))(local_228,1,uVar17);
          FUN_00a112c0(1,local_228);
          uVar16 = 0;
          iVar7 = *(int *)(DAT_00c71678 + 0x18300);
          iVar8 = iVar7 + 0x1310;
          if (*(int *)(iVar7 + 0x1614) != 0) {
            do {
              uVar2 = *(int *)(iVar7 + 0x1610) + uVar16;
              uVar12 = uVar2 & 0x1f;
              local_26c = (int *)(uVar12 * 3);
              if ((*(int **)(iVar8 + uVar12 * 0x18) == param_1) &&
                 ((uVar16 == *(int *)(iVar7 + 0x1614) - 1U ||
                  (*(int **)(iVar8 + (uVar2 + 1 & 0x1f) * 0x18) != param_1)))) {
                FUN_00420a80(local_228,
                             "---------- \r\nFrame %d, checksum %08x, global RNG checksum %08x %s\r\n"
                             ,*(undefined4 *)(iVar8 + uVar12 * 0x18),
                             *(undefined4 *)(iVar7 + 0x1324 + uVar12 * 0x18),
                             *(undefined4 *)(iVar7 + 0x1320 + uVar12 * 0x18),"!!DESYNCED!!");
                (**(code **)(*local_260 + 0x1c))();
                FUN_00a112c0(1,local_228);
                local_25c = 0;
                iVar15 = *(int *)(iVar7 + 0x1318 + uVar12 * 0x18) -
                         *(int *)(iVar7 + 0x1314 + uVar12 * 0x18);
                iVar8 = iVar15 >> 0x1f;
                if (iVar15 / 0x38 + iVar8 != iVar8) {
                  local_264 = (undefined4 *)0x0;
                  do {
                    puVar13 = (undefined4 *)
                              (*(int *)(iVar7 + 0x1314 + uVar12 * 0x18) + (int)local_264);
                    FUN_00420a80(local_228,
                                 "%04d: %d.%d.%d pre(%g, %g, %g, %g) post(%g, %g, %g, %g) %08x G:%08x\r\n"
                                 ,*puVar13,puVar13[1],puVar13[2],puVar13[3],
                                 (double)(float)puVar13[6],(double)(float)puVar13[7],
                                 (double)(float)puVar13[8],(double)(float)puVar13[9],
                                 (double)(float)puVar13[10],(double)(float)puVar13[0xb],
                                 (double)(float)puVar13[0xc],(double)(float)puVar13[0xd],puVar13[4],
                                 puVar13[5]);
                    (**(code **)(*local_260 + 0x1c))();
                    FUN_00a112c0(1,local_228);
                    local_25c = local_25c + 1;
                    local_264 = local_264 + 0xe;
                  } while (local_25c <
                           (uint)((*(int *)(iVar7 + 0x1318 + uVar12 * 0x18) -
                                  *(int *)(iVar7 + 0x1314 + uVar12 * 0x18)) / 0x38));
                }
                break;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(uint *)(iVar7 + 0x1614));
          }
          piVar11 = local_260;
          (**(code **)(*local_260 + 0x20))();
          (**(code **)*piVar11)(1);
          in_ECX = local_268;
        }
      }
    }
    if (*in_ECX == 0) {
      *in_ECX = 1;
    }
  }
  ExceptionList = local_1c;
  return;
code_r0x008fe4f9:
  uVar16 = uVar16 - 1;
  iVar8 = iVar8 + -1;
  if (iVar8 < 0) goto LAB_008fe61a;
  goto LAB_008fe4e6;
}

