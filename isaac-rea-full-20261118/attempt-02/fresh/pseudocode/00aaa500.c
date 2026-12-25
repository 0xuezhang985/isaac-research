/* Static decompiler output; not original source. Address 0x00aaa500 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00aaa500(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *puVar6;
  int *in_ECX;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int local_140;
  int local_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  undefined8 local_128;
  uint local_120;
  undefined4 local_110;
  uint local_10c;
  int local_108 [4];
  undefined4 local_f8;
  uint local_f4;
  uint local_f0;
  undefined4 local_e0;
  uint local_dc;
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined8 local_c8;
  uint local_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined8 local_b0;
  char local_a8 [64];
  char local_68 [68];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b14eff;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar2 = &stack0xfffffffc;
  if (in_ECX[3] != 0) {
    FUN_00aaaf50(local_24);
    puVar2 = puStack_20;
  }
  puStack_20 = puVar2;
  local_14._0_1_ = 0;
  local_14._1_3_ = 0;
  if (in_ECX[1] != 0) {
    piVar5 = *(int **)*in_ECX;
    if (piVar5 != (int *)*in_ECX) {
      do {
        if ((undefined4 *)piVar5[2] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar5[2])(1);
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)*in_ECX);
    }
    FUN_00aaac20();
  }
  local_140 = 0;
  if (0 < param_1) {
    do {
      iVar8 = in_ECX[2];
      iVar3 = FUN_00a0f4c0(0x20);
      local_14._0_1_ = 1;
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)FUN_00aba8b0(iVar8);
      }
      local_14._0_1_ = 0;
      if (puVar4[6] == 0) {
        (**(code **)*puVar4)(1);
        puVar4 = (undefined4 *)0x0;
      }
      if (puVar4 == (undefined4 *)0x0) {
        memset(local_68,0,0x40);
        FUN_00420a80(local_68,&DAT_00b1bb84,in_ECX[1]);
        pcVar7 = local_68;
        local_f8 = 0;
        local_f4 = 0xf;
        local_108[0] = 0;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_0040ccd0(local_68,(int)pcVar7 - (int)(local_68 + 1));
        local_14._0_1_ = 2;
        memset(local_a8,0,0x40);
        FUN_00420a80(local_a8,&DAT_00b1bb84,param_1);
        pcVar7 = local_a8;
        local_e0 = 0;
        local_dc = 0xf;
        local_f0 = 0;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_0040ccd0(local_a8,(int)pcVar7 - (int)(local_a8 + 1));
        local_14._0_1_ = 3;
        puVar6 = (uint *)FUN_00651b10(0,"FrameQueue: unable to create ",0x1d);
        local_d8 = *puVar6;
        uStack_d4 = puVar6[1];
        uStack_d0 = puVar6[2];
        uStack_cc = puVar6[3];
        local_c8 = *(undefined8 *)(puVar6 + 4);
        puVar6[4] = 0;
        puVar6[5] = 0xf;
        *(undefined1 *)puVar6 = 0;
        local_14._0_1_ = 4;
        piVar5 = (int *)FUN_004997f0(" frames, out of memory. Created ",0x20);
        local_138 = *piVar5;
        iStack_134 = piVar5[1];
        iStack_130 = piVar5[2];
        iStack_12c = piVar5[3];
        local_128 = *(undefined8 *)(piVar5 + 4);
        piVar5[4] = 0;
        piVar5[5] = 0xf;
        *(undefined1 *)piVar5 = 0;
        local_14._0_1_ = 5;
        FUN_00431070(iVar3,&local_138,local_108);
        local_14._0_1_ = 6;
        puVar6 = (uint *)FUN_004997f0(" frames.",8);
        local_c0 = *puVar6;
        uStack_bc = puVar6[1];
        uStack_b8 = puVar6[2];
        uStack_b4 = puVar6[3];
        local_b0 = *(undefined8 *)(puVar6 + 4);
        puVar6[4] = 0;
        puVar6[5] = 0xf;
        *(undefined1 *)puVar6 = 0;
        local_14._0_1_ = 7;
        (*(code *)PTR_FUN_00c5aa7c)(&local_c0);
        if (0xf < local_b0._4_4_) {
          uVar9 = local_b0._4_4_ + 1;
          uVar10 = local_c0;
          if (0xfff < uVar9) {
            uVar10 = *(uint *)(local_c0 - 4);
            uVar9 = local_b0._4_4_ + 0x24;
            if (0x1f < (local_c0 - uVar10) - 4) goto LAB_00aaaa49;
          }
          FUN_00aef15c(uVar10,uVar9);
        }
        local_b0 = 0xf00000000;
        local_c0 = local_c0 & 0xffffff00;
        if (0xf < local_10c) {
          uVar9 = local_10c + 1;
          uVar10 = local_120;
          if (0xfff < uVar9) {
            uVar10 = *(uint *)(local_120 - 4);
            uVar9 = local_10c + 0x24;
            if (0x1f < (local_120 - uVar10) - 4) goto LAB_00aaaa49;
          }
          FUN_00aef15c(uVar10,uVar9);
        }
        local_110 = 0;
        local_10c = 0xf;
        local_120 = local_120 & 0xffffff00;
        if (0xf < local_128._4_4_) {
          uVar10 = local_128._4_4_ + 1;
          iVar8 = local_138;
          if (0xfff < uVar10) {
            iVar8 = *(int *)(local_138 + -4);
            uVar10 = local_128._4_4_ + 0x24;
            if (0x1f < (local_138 - iVar8) - 4U) goto LAB_00aaaa49;
          }
          FUN_00aef15c(iVar8,uVar10);
        }
        if (0xf < local_c8._4_4_) {
          uVar9 = local_c8._4_4_ + 1;
          uVar10 = local_d8;
          if (0xfff < uVar9) {
            uVar10 = *(uint *)(local_d8 - 4);
            uVar9 = local_c8._4_4_ + 0x24;
            if (0x1f < (local_d8 - uVar10) - 4) goto LAB_00aaaa49;
          }
          FUN_00aef15c(uVar10,uVar9);
        }
        local_c8 = 0xf00000000;
        local_d8 = local_d8 & 0xffffff00;
        if (0xf < local_dc) {
          uVar9 = local_dc + 1;
          uVar10 = local_f0;
          if (0xfff < uVar9) {
            uVar10 = *(uint *)(local_f0 - 4);
            uVar9 = local_dc + 0x24;
            if (0x1f < (local_f0 - uVar10) - 4) goto LAB_00aaaa49;
          }
          FUN_00aef15c(uVar10,uVar9);
        }
        local_e0 = 0;
        local_dc = 0xf;
        local_f0 = local_f0 & 0xffffff00;
        if (0xf < local_f4) {
          uVar10 = local_f4 + 1;
          iVar8 = local_108[0];
          if (0xfff < uVar10) {
            iVar8 = *(int *)(local_108[0] + -4);
            uVar10 = local_f4 + 0x24;
            if (0x1f < (local_108[0] - iVar8) - 4U) {
LAB_00aaaa49:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar8,uVar10);
        }
        break;
      }
      iVar8 = *in_ECX;
      if (in_ECX[1] == 0x15555555) {
                    /* WARNING: Subroutine does not return */
        std::_Xlength_error("list too long");
      }
      local_14._0_1_ = 8;
      piVar5 = (int *)FUN_00a0f4c0(0xc);
      local_14._0_1_ = 0;
      piVar5[2] = (int)puVar4;
      in_ECX[1] = in_ECX[1] + 1;
      puVar4 = *(undefined4 **)(iVar8 + 4);
      *piVar5 = iVar8;
      local_140 = local_140 + 1;
      piVar5[1] = (int)puVar4;
      *(int **)(iVar8 + 4) = piVar5;
      *puVar4 = piVar5;
    } while (local_140 < param_1);
  }
  FUN_00aaae20();
  ExceptionList = local_1c;
  return;
}

