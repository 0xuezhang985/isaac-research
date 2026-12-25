/* Static decompiler output; not original source. Address 0x00904e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00904e70(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  HMODULE pHVar4;
  HANDLE pvVar5;
  int iVar6;
  char ****ppppcVar7;
  uint in_ECX;
  char *pcVar8;
  uint uVar9;
  char ****ppppcVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int local_b8;
  int local_ac;
  int local_a8;
  uint local_94;
  char ***local_90 [3];
  int local_84;
  int local_80;
  uint local_7c;
  char local_78 [84];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b08720;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_90[0] = (char ***)FUN_0040cf00(local_24);
  local_80 = 0x16;
  local_7c = 0x1f;
  *local_90[0] = (char **)0x79736564;
  local_90[0][1] = (char **)0x725f636e;
  local_90[0][2] = (char **)0x685f676e;
  local_90[0][3] = (char **)0x6f747369;
  local_90[0][4] = (char **)0x742e7972;
  *(undefined2 *)(local_90[0] + 5) = 0x7478;
  *(char *)((int)local_90[0] + 0x16) = '\0';
  local_14 = 0;
  puVar2 = (undefined4 *)FUN_009047f0(1);
  local_14._0_1_ = 1;
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  piVar3 = (int *)FUN_00a25090(puVar2,0);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_94) {
    uVar11 = local_94 + 1;
    iVar6 = local_a8;
    if (0xfff < uVar11) {
      iVar6 = *(int *)(local_a8 + -4);
      uVar11 = local_94 + 0x24;
      if (0x1f < (local_a8 - iVar6) - 4U) goto LAB_00904fb1;
    }
    FUN_00aef15c(iVar6,uVar11);
  }
  local_14 = -1;
  if (0xf < local_7c) {
    uVar11 = local_7c + 1;
    ppppcVar7 = (char ****)local_90[0];
    if (0xfff < uVar11) {
      ppppcVar7 = (char ****)local_90[0][-1];
      uVar11 = local_7c + 0x24;
      if ((char *)0x1f < (char *)((int)local_90[0] + (-4 - (int)ppppcVar7))) {
LAB_00904fb1:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar7,uVar11);
  }
  if (piVar3 == (int *)0x0) {
    FUN_00a112c0(8,"Failed to open RNG history log file for writing\n");
  }
  else {
    pHVar4 = GetModuleHandleA((LPCSTR)0x0);
    pvVar5 = GetCurrentProcess();
    iVar6 = K32GetModuleInformation(pvVar5,pHVar4,&local_84,0xc);
    if (iVar6 == 0) {
      local_ac = 0;
      local_b8 = -1;
    }
    else {
      local_b8 = local_80 + local_84;
      local_ac = local_84;
    }
    FUN_00420a80(local_78,"Current Frame = %d\n",*(undefined4 *)(DAT_00c7169c + 0x4b3e4));
    pcVar8 = local_78;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    (**(code **)(*piVar3 + 0x1c))(local_78,1,(int)pcVar8 - (int)(local_78 + 1));
    FUN_00420a80(local_78,"Desync Frame = %d\n",in_ECX);
    pcVar8 = local_78;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    (**(code **)(*piVar3 + 0x1c))(local_78,1,(int)pcVar8 - (int)(local_78 + 1));
    FUN_00420a80(local_78,"Application Version = %s\n",&DAT_00b784d8);
    pcVar8 = local_78;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    (**(code **)(*piVar3 + 0x1c))(local_78,1,(int)pcVar8 - (int)(local_78 + 1));
    FUN_00420a80(local_78,"Application Address = 0x%llx\n\n",local_ac,local_ac >> 0x1f);
    pcVar8 = local_78;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    (**(code **)(*piVar3 + 0x1c))(local_78,1,(int)pcVar8 - (int)(local_78 + 1));
    piVar13 = (int *)*DAT_00c79864;
    if (piVar13 != DAT_00c79864) {
      do {
        if (in_ECX < (uint)piVar13[3]) break;
        local_80 = 0;
        local_7c = 0xf;
        local_90[0] = (char ***)0x0;
        local_14 = 2;
        local_90[0] = (char ***)FUN_0040cf00();
        local_80 = 0x3d;
        local_7c = 0x3f;
        *local_90[0] = (char **)0x2a2a2a2a;
        local_90[0][1] = (char **)0x2a2a2a2a;
        local_90[0][2] = (char **)0x2a2a2a2a;
        local_90[0][3] = (char **)0x2a2a2a2a;
        local_90[0][4] = (char **)0x2a2a2a2a;
        local_90[0][5] = (char **)0x2a2a2a2a;
        local_90[0][6] = (char **)0x2a2a2a2a;
        local_90[0][7] = (char **)0x2a2a2a2a;
        local_90[0][8] = (char **)0x2a2a2a2a;
        local_90[0][9] = (char **)0x2a2a2a2a;
        local_90[0][10] = (char **)0x2a2a2a2a;
        local_90[0][0xb] = (char **)0x2a2a2a2a;
        local_90[0][0xc] = (char **)0x2a2a2a2a;
        local_90[0][0xd] = (char **)0x2a2a2a2a;
        local_90[0][0xe] = (char **)0x2a2a2a2a;
        *(char *)(local_90[0] + 0xf) = '\n';
        *(char *)((int)local_90[0] + 0x3d) = '\0';
        FUN_00420a80(local_78,"****** Generated random number %lu on frame %d ******\n",piVar13[2],
                     piVar13[3]);
        pcVar8 = local_78;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004997f0(local_78,(int)pcVar8 - (int)(local_78 + 1));
        FUN_004997f0("************************************************************\n",0x3d);
        ppppcVar7 = local_90;
        if (0xf < local_7c) {
          ppppcVar7 = (char ****)local_90[0];
        }
        (**(code **)(*piVar3 + 0x1c))(ppppcVar7,1,local_80);
        FUN_00904a60(local_ac,local_b8);
        uVar11 = local_7c;
        if (local_7c < 0x3d) {
          if (0x7fffffff - (local_7c >> 1) < local_7c) {
            uVar9 = 0x7fffffff;
          }
          else {
            uVar12 = local_7c + (local_7c >> 1);
            uVar9 = 0x3f;
            if (0x3f < uVar12) {
              uVar9 = uVar12;
            }
          }
          ppppcVar7 = (char ****)FUN_0040cf00();
          local_80 = 0x3d;
          *ppppcVar7 = (char ***)0x2a2a2a2a;
          ppppcVar7[1] = (char ***)0x2a2a2a2a;
          ppppcVar7[2] = (char ***)0x2a2a2a2a;
          ppppcVar7[3] = (char ***)0x2a2a2a2a;
          ppppcVar7[4] = (char ***)0x2a2a2a2a;
          ppppcVar7[5] = (char ***)0x2a2a2a2a;
          ppppcVar7[6] = (char ***)0x2a2a2a2a;
          ppppcVar7[7] = (char ***)0x2a2a2a2a;
          ppppcVar7[8] = (char ***)0x2a2a2a2a;
          ppppcVar7[9] = (char ***)0x2a2a2a2a;
          ppppcVar7[10] = (char ***)0x2a2a2a2a;
          ppppcVar7[0xb] = (char ***)0x2a2a2a2a;
          ppppcVar7[0xc] = (char ***)0x2a2a2a2a;
          ppppcVar7[0xd] = (char ***)0x2a2a2a2a;
          ppppcVar7[0xe] = (char ***)0x2a2a2a2a;
          *(char *)(ppppcVar7 + 0xf) = '\n';
          *(char *)((int)ppppcVar7 + 0x3d) = '\0';
          local_7c = uVar9;
          if (0xf < uVar11) {
            uVar12 = uVar11 + 1;
            ppppcVar10 = (char ****)local_90[0];
            if (0xfff < uVar12) {
              ppppcVar10 = (char ****)local_90[0][-1];
              uVar12 = uVar11 + 0x24;
              if ((char *)0x1f < (char *)((int)local_90[0] + (-4 - (int)ppppcVar10)))
              goto LAB_00904fb1;
            }
            FUN_00aef15c(ppppcVar10,uVar12);
          }
        }
        else {
          local_80 = 0x3d;
          ppppcVar7 = local_90;
          if (0xf < local_7c) {
            ppppcVar7 = (char ****)local_90[0];
          }
          memmove(ppppcVar7,"************************************************************\n",0x3d);
          *(char *)((int)ppppcVar7 + 0x3d) = '\0';
          ppppcVar7 = (char ****)local_90[0];
        }
        local_90[0] = (char ***)ppppcVar7;
        FUN_004997f0("*************************** End ****************************\n",0x3d);
        FUN_004997f0("************************************************************\n\n\n",0x3f);
        ppppcVar7 = local_90;
        if (0xf < local_7c) {
          ppppcVar7 = (char ****)local_90[0];
        }
        (**(code **)(*piVar3 + 0x1c))(ppppcVar7,1,local_80);
        local_14 = -1;
        if (0xf < local_7c) {
          uVar11 = local_7c + 1;
          ppppcVar7 = (char ****)local_90[0];
          if (0xfff < uVar11) {
            ppppcVar7 = (char ****)local_90[0][-1];
            uVar11 = local_7c + 0x24;
            if ((char *)0x1f < (char *)((int)local_90[0] + (-4 - (int)ppppcVar7)))
            goto LAB_00904fb1;
          }
          FUN_00aef15c(ppppcVar7,uVar11);
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != DAT_00c79864);
    }
    (**(code **)*piVar3)(1);
  }
  ExceptionList = local_1c;
  return;
}

