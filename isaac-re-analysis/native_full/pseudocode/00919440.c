/* Static decompiler output; not original source. Address 0x00919440 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00919440(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  tm *ptVar5;
  uint local_2070;
  uint uStack_206c;
  int *local_2064;
  undefined1 local_205d;
  uint local_205c;
  undefined1 local_2058 [4];
  undefined4 *local_2054;
  undefined1 local_10c8 [4];
  undefined4 *local_10c4;
  undefined1 auStack_5e0 [1192];
  byte local_138;
  undefined4 local_130;
  undefined4 local_12c;
  char local_128;
  undefined1 uStack_127;
  undefined1 uStack_126;
  undefined1 uStack_125;
  char cStack_124;
  undefined1 uStack_123;
  undefined1 uStack_122;
  undefined1 uStack_121;
  char cStack_120;
  undefined1 uStack_11f;
  undefined1 uStack_11e;
  undefined1 uStack_11d;
  char cStack_11c;
  undefined1 uStack_11b;
  undefined1 uStack_11a;
  undefined1 uStack_119;
  undefined2 local_118;
  undefined2 uStack_116;
  short sStack_114;
  undefined2 uStack_112;
  undefined2 uStack_110;
  undefined2 uStack_10e;
  undefined2 uStack_10c;
  undefined2 uStack_10a;
  int local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int local_e0;
  uint local_dc;
  int local_d4;
  int local_c8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int local_90;
  uint local_8c;
  int local_84;
  int local_78;
  undefined1 local_5c [32];
  undefined1 local_3c [12];
  undefined1 local_30 [8];
  int local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar3 = DAT_00c7169c;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b09f6f;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (DAT_00c71672 == '\0') {
    uVar2 = CONCAT31((int3)((uint)ExceptionList >> 8),1);
  }
  else {
    iVar1 = DAT_00c7169c + 0x4c3f0;
    uVar2 = FUN_0091b510(local_24);
    if ((char)uVar2 != '\0') {
      iVar3 = (**(code **)(*(int *)(iVar3 + 0x4c438) + 4))();
      uVar2 = 0;
      if ((iVar3 != 0) &&
         ((DAT_00c71678 == 0 || (uVar2 = DAT_00c71678, *(int *)(DAT_00c71678 + 0x26614) < 2)))) {
        FUN_00925f80();
        local_14 = 0;
        FUN_0091adf0(local_2058);
        iVar3 = DAT_00c7169c;
        FUN_0091b720();
        FUN_009261a0(iVar3 + 0x14);
        local_14 = CONCAT31(local_14._1_3_,1);
        iVar3 = FUN_0090b070();
        if ((iVar3 != 0) && (iVar3 = FUN_004253d0(), iVar3 != 0)) {
          memset(&DAT_00c716a0,0,0xb74);
          memcpy(&DAT_00c716a0,*(void **)(iVar3 + 0x16c8),
                 *(int *)(iVar3 + 0x16cc) - (int)*(void **)(iVar3 + 0x16c8) & 0xfffffffc);
        }
        iVar3 = DAT_00c7169c;
        uVar2 = 0;
        do {
          auStack_5e0[uVar2] = 0 < (int)(&DAT_00c716a0)[uVar2];
          uVar2 = uVar2 + 1;
        } while (uVar2 < 0x2dd);
        local_14 = CONCAT31(local_14._1_3_,2);
        if (DAT_00c73674 == 0) {
          uStack_206c = 0;
          local_2070 = 0;
        }
        else {
          local_2070 = *(uint *)(DAT_00c73674 + 8);
          uStack_206c = *(uint *)(DAT_00c73674 + 0xc);
        }
        local_2064 = (int *)uStack_206c;
        local_205c = local_2070;
        FUN_00731ee0(local_30,&local_2070);
        if (((*(char *)(local_28 + 0xd) != '\0') || (local_2064 < *(uint *)(local_28 + 0x14))) ||
           ((local_2064 == (int *)*(uint *)(local_28 + 0x14) &&
            (local_205c < *(uint *)(local_28 + 0x10))))) {
          local_28 = *(int *)(iVar3 + 0x4c440);
        }
        if (local_28 != *(int *)(iVar3 + 0x4c440)) {
          FUN_00914150(&local_2070);
        }
        FUN_0091b720();
        local_14._0_1_ = 1;
        FUN_00a58040(0);
        local_14._0_1_ = 3;
        (**(code **)(local_e0 + 8))();
        (**(code **)(local_e0 + 4))(0,0xffffffff);
        local_100 = 0;
        uStack_fc = 0;
        uStack_f8 = 0;
        uStack_f4 = 0;
        local_f0 = 0;
        uStack_ec = 0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        local_14._0_1_ = 4;
        FUN_00a58040(0);
        local_14._0_1_ = 5;
        (**(code **)(local_90 + 8))();
        (**(code **)(local_90 + 4))(0,0xffffffff);
        local_b0 = 0;
        uStack_ac = 0;
        uStack_a8 = 0;
        uStack_a4 = 0;
        local_a0 = 0;
        uStack_9c = 0;
        uStack_98 = 0;
        uStack_94 = 0;
        local_14 = CONCAT31(local_14._1_3_,6);
        FUN_0091b130(local_2058,iVar1);
        FUN_0091b130(local_10c8,iVar1);
        FUN_00420a80(local_5c,"sharedsave%d.dat",*(undefined4 *)(DAT_00c7169c + 0x10));
        piVar4 = (int *)FUN_00a25090(local_5c,0);
        local_2064 = piVar4;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x1c))(&DAT_00b79dac,1,4);
          local_205d = 2;
          (**(code **)(*piVar4 + 0x1c))(&local_205d,1,1);
          local_130 = *(undefined4 *)(DAT_00c7169c + 0x4b3f8);
          local_12c = *(undefined4 *)(DAT_00c7169c + 0x4b3fc);
          local_138 = 1;
          ptVar5 = _gmtime64((__time64_t *)&local_130);
          local_138 = local_138 & 0xfc;
          local_128 = (char)ptVar5->tm_sec;
          uStack_127 = *(undefined1 *)((int)&ptVar5->tm_sec + 1);
          uStack_126 = *(undefined1 *)((int)&ptVar5->tm_sec + 2);
          uStack_125 = *(undefined1 *)((int)&ptVar5->tm_sec + 3);
          cStack_124 = (char)ptVar5->tm_min;
          uStack_123 = *(undefined1 *)((int)&ptVar5->tm_min + 1);
          uStack_122 = *(undefined1 *)((int)&ptVar5->tm_min + 2);
          uStack_121 = *(undefined1 *)((int)&ptVar5->tm_min + 3);
          cStack_120 = (char)ptVar5->tm_hour;
          uStack_11f = *(undefined1 *)((int)&ptVar5->tm_hour + 1);
          uStack_11e = *(undefined1 *)((int)&ptVar5->tm_hour + 2);
          uStack_11d = *(undefined1 *)((int)&ptVar5->tm_hour + 3);
          cStack_11c = (char)ptVar5->tm_mday;
          uStack_11b = *(undefined1 *)((int)&ptVar5->tm_mday + 1);
          uStack_11a = *(undefined1 *)((int)&ptVar5->tm_mday + 2);
          uStack_119 = *(undefined1 *)((int)&ptVar5->tm_mday + 3);
          local_118 = (undefined2)ptVar5->tm_mon;
          uStack_116 = *(undefined2 *)((int)&ptVar5->tm_mon + 2);
          sStack_114 = (short)ptVar5->tm_year;
          uStack_112 = *(undefined2 *)((int)&ptVar5->tm_year + 2);
          uStack_110 = (undefined2)ptVar5->tm_wday;
          uStack_10e = *(undefined2 *)((int)&ptVar5->tm_wday + 2);
          uStack_10c = (undefined2)ptVar5->tm_yday;
          uStack_10a = *(undefined2 *)((int)&ptVar5->tm_yday + 2);
          local_108 = ptVar5->tm_isdst;
          local_205c = (uint)local_128;
          FUN_0041e420(local_3c,0x18,"%02d_%02d_%d__%02d_%02d_%02d",
                       (int)(char)((char)local_118 + '\x01'),(int)cStack_11c,
                       (int)(short)(sStack_114 + 0x76c),(int)cStack_120,(int)cStack_124,local_205c);
          piVar4 = local_2064;
          (**(code **)(*local_2064 + 0x1c))(local_3c,1,0x18);
          local_205c = local_dc;
          (**(code **)(*piVar4 + 0x1c))(&local_205c,4,1);
          if (local_c8 != 0) {
            local_d4 = local_c8;
          }
          (**(code **)(*piVar4 + 0x1c))(local_d4,1,local_dc);
          local_205c = local_8c;
          (**(code **)(*piVar4 + 0x1c))(&local_205c,4,1);
          if (local_78 != 0) {
            local_84 = local_78;
          }
          (**(code **)(*piVar4 + 0x1c))(local_84,1,local_8c);
          (**(code **)*piVar4)(1);
        }
        FUN_00a58200();
        FUN_00a58200();
        local_14 = CONCAT31(local_14._1_3_,7);
        if (local_10c4 != (undefined4 *)0x0) {
          (**(code **)*local_10c4)(1);
        }
        FUN_00926120();
        FUN_0040d040();
        FUN_0040d040();
        local_14 = 8;
        if (local_2054 != (undefined4 *)0x0) {
          (**(code **)*local_2054)(1);
        }
        FUN_00926120();
        FUN_0040d040();
        uVar2 = FUN_0040d040();
      }
    }
    uVar2 = uVar2 & 0xffffff00;
  }
  ExceptionList = local_1c;
  return uVar2;
}

