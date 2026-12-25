/* Static decompiler output; not original source. Address 0x00a8da40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a8da40(void)

{
  void *pvVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar6;
  int extraout_ECX_03;
  uint uVar7;
  void *pvVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 local_78 [16];
  undefined1 local_68 [4];
  int local_64;
  float local_58;
  undefined4 *local_54;
  undefined1 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined8 local_44;
  float local_3c;
  char local_35;
  void *local_34;
  char local_2d;
  int local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14c35;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_34 = (void *)((float)in_ECX[0x22] / (float)in_ECX[0x1c]);
  (**(code **)(*(int *)in_ECX[10] + 0x24))(local_34,local_14);
  local_35 = (**(code **)(*(int *)in_ECX[10] + 0x10))();
  if (local_35 == '\0') {
    (**(code **)(*(int *)in_ECX[10] + 0x1c))();
  }
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  *(undefined1 *)((int)in_ECX + 0x91) = 0;
  FUN_00aaaa90();
  in_ECX[0x26] = 0;
  in_ECX[0x25] = 0;
  FUN_00aac8f0();
  FUN_00adeb70(in_ECX[0x101]);
  iVar4 = FUN_00ade980(in_ECX + 0xec,in_ECX[0x100]);
  in_ECX[0x101] = iVar4;
  local_54 = (undefined4 *)0x0;
  local_50 = 0;
  local_8 = 0;
  if (in_ECX[8] != 0) {
    if ((undefined4 *)in_ECX[0xd] != (undefined4 *)0x0) {
      local_54 = (undefined4 *)in_ECX[0xd];
      FUN_00aaaf50();
    }
    FUN_00aac8f0();
    FUN_00aad330();
    FUN_00aadc80();
  }
  iVar5 = FUN_00a8e1b0(in_ECX[0x22],1);
  iVar4 = 0;
  if (0 < iVar5 + -1) {
    iVar4 = iVar5 + -1;
  }
  FUN_00a8e1b0(iVar4,0);
  local_2d = '\0';
  iVar4 = extraout_ECX;
  if (iVar5 < 2) {
    if ((((char)in_ECX[0xec] == '\x03') && (*(char *)((int)in_ECX + 0x3b1) == '\x02')) &&
       (*(char *)((int)in_ECX + 0x3b2) == '\0')) {
      local_44 = 0;
      local_44._0_4_ = 0;
      local_4c = (undefined4)local_44;
    }
    else {
      local_4c = 1;
    }
    local_48 = 0;
    FUN_00ade9f0(in_ECX[0x101],5,&local_4c,8);
    local_2d = '\x01';
    iVar4 = extraout_ECX_00;
  }
  iVar5 = in_ECX[0x22];
  while (iVar5 != 0) {
    if (((in_ECX + 0x92 == (int *)0x0) || (in_ECX[0x92] == 0)) ||
       (iVar4 = FUN_00aac980(iVar4), iVar4 < 1)) {
      cVar3 = (**(code **)(*in_ECX + 0xc))();
      iVar4 = extraout_ECX_03;
      if (cVar3 == '\0') {
        iVar4 = in_ECX[5];
        piVar9 = in_ECX + 1;
        if (0x7fffffffU - iVar4 < 0x2e) {
          FUN_0040ccc0();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        if (0xf < (uint)in_ECX[6]) {
          piVar9 = (int *)*piVar9;
        }
        FUN_00421680(local_44._4_4_,iVar4,piVar9,iVar4,
                     " [seek]: fineseeking failed, _readData failed!",0x2e);
        local_8 = CONCAT31(local_8._1_3_,1);
        (*(code *)PTR_FUN_00c5aa7c)(local_2c);
        if (0xf < local_18) {
          uVar7 = local_18 + 1;
          iVar4 = local_2c[0];
          if (0xfff < uVar7) {
            iVar4 = *(int *)(local_2c[0] + -4);
            uVar7 = local_18 + 0x24;
            if (0x1f < (local_2c[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar4,uVar7);
        }
        goto LAB_00a8e01d;
      }
    }
    else {
      if (local_2d == '\0') {
        iVar4 = extraout_ECX_01;
        if (local_64 < 0) goto LAB_00a8ddfc;
        FUN_00ade9f0(in_ECX[0x101],5,local_68,8);
        local_2d = '\x01';
      }
      iVar5 = FUN_00adebd0(in_ECX[0x101],local_78,&local_4c);
      if ((iVar5 == 0) || (iVar4 = extraout_ECX_02, iVar5 == 1)) {
        iVar5 = FUN_00ae2060(in_ECX[0x101],local_4c,local_48);
        iVar4 = in_ECX[0x22] + -1;
        if (iVar4 <= iVar5) break;
      }
    }
LAB_00a8ddfc:
    iVar5 = in_ECX[0x22];
  }
  if (in_ECX[8] != 0) {
    fVar10 = (float10)(**(code **)(*in_ECX + 0x14))();
    pvVar8 = local_34;
    while (fVar13 = (float)fVar10, local_3c = fVar13, local_34 = pvVar8, fVar13 < 0.0) {
      (**(code **)(*in_ECX + 0xc))();
      fVar10 = (float10)(**(code **)(*in_ECX + 0x14))();
      pvVar8 = local_34;
    }
    iVar6 = 0;
    iVar4 = in_ECX[0x29];
    iVar5 = in_ECX[0x2b];
    fVar14 = (float)((double)in_ECX[0x2a] + (double)(&DAT_00bacb00)[-(in_ECX[0x2a] >> 0x1f)]) *
             (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]);
    local_44 = CONCAT44(fVar14,(undefined4)local_44);
    for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
      iVar6 = iVar6 + *(int *)(iVar5 + 4);
    }
    iVar5 = in_ECX[0x2b];
    fVar12 = (float)iVar6 /
             (float)((double)(in_ECX[0x2a] * iVar4) +
                    (double)(&DAT_00bacb00)[-(in_ECX[0x2a] * iVar4 >> 0x1f)]);
    if (iVar5 != 0) {
      if ((float)pvVar8 <= fVar13 - fVar12) {
        iVar5 = 0;
        iVar4 = (int)(((fVar13 - fVar12) - (float)pvVar8) * fVar14);
        if (0 < iVar4) {
          local_34 = (void *)FUN_00a0f4e0();
          memset(local_34,0,iVar4 * 4);
          if (0 < *(int *)(in_ECX[0x2b] + 4) + iVar4) {
            do {
              *(undefined4 *)((int)local_34 + iVar5 * 4) =
                   *(undefined4 *)(*(int *)in_ECX[0x2b] + iVar5 * 4);
              iVar5 = iVar5 + 1;
            } while (iVar5 < *(int *)(in_ECX[0x2b] + 4) + iVar4);
          }
          local_8._0_1_ = 4;
          FUN_00a648b0(0,0);
          local_8 = (uint)local_8._1_3_ << 8;
          *(void **)in_ECX[0x2b] = local_34;
        }
      }
      else {
        do {
          pvVar1 = *(void **)(iVar5 + 4);
          fVar11 = (fVar13 - fVar12) + (float)(int)pvVar1 / fVar14;
          if ((float)pvVar8 <= fVar11) {
            local_34 = (void *)(int)((fVar11 - (float)pvVar8) * fVar14);
            if (pvVar1 == local_34 || (int)pvVar1 - (int)local_34 < 0) {
              if (iVar5 != 0) {
                in_ECX[0x2b] = *(int *)(iVar5 + 8);
                local_8._0_1_ = 2;
                FUN_00a648b0(0,0);
                local_8 = (uint)local_8._1_3_ << 8;
                FUN_00aef15c(iVar5,0xc);
              }
            }
            else {
              if ((int)local_34 < (int)pvVar1) {
                pvVar8 = local_34;
                iVar4 = 0;
                do {
                  iVar5 = (int)pvVar8 * 4;
                  pvVar8 = (void *)((int)pvVar8 + 1);
                  *(undefined4 *)(iVar4 + *(int *)in_ECX[0x2b]) =
                       *(undefined4 *)(*(int *)in_ECX[0x2b] + iVar5);
                  iVar5 = in_ECX[0x2b];
                  iVar4 = iVar4 + 4;
                } while ((int)pvVar8 < *(int *)(iVar5 + 4));
              }
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) - (int)local_34;
            }
            break;
          }
          local_58 = fVar12 - (float)(int)pvVar1 / fVar14;
          if (iVar5 != 0) {
            in_ECX[0x2b] = *(int *)(iVar5 + 8);
            local_8._0_1_ = 3;
            FUN_00a648b0(0,0);
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_00aef15c(iVar5,0xc);
            iVar5 = in_ECX[0x2b];
            fVar13 = local_3c;
            fVar14 = local_44._4_4_;
            pvVar8 = local_34;
          }
          fVar12 = local_58;
        } while (iVar5 != 0);
      }
    }
    in_ECX[0x149] = in_ECX[0x22];
    iVar4 = FUN_00aefca0();
    in_ECX[0x148] = iVar4;
    if (local_54 != (undefined4 *)0x0) {
      *(undefined1 *)(local_54 + 1) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_54);
      local_54 = (undefined4 *)0x0;
    }
  }
  if (local_35 == '\0') {
    (**(code **)(*(int *)in_ECX[10] + 0x18))();
  }
  in_ECX[0x22] = -1;
LAB_00a8e01d:
  FUN_00aaae20();
  ExceptionList = local_10;
  return;
}

