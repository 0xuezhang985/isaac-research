/* Static decompiler output; not original source. Address 0x008413a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_008413a0(char *param_1,ushort *param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined *puVar6;
  ushort uVar7;
  uint uVar8;
  double dVar9;
  float in_XMM3_Da;
  int ****local_18c;
  int ****ppppiStack_188;
  uint uStack_184;
  int ***local_178 [11];
  float local_14c;
  float local_138;
  float local_124;
  float local_110;
  int ***local_108 [2];
  int local_100;
  undefined1 local_fc [16];
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined1 local_cc;
  int ***local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [4];
  int *local_bc;
  undefined1 local_b8 [4];
  int *local_b4;
  undefined1 local_b0 [4];
  int *local_ac;
  undefined1 local_a8 [4];
  int *local_a4;
  undefined1 local_a0 [4];
  int *local_9c;
  int ***local_98;
  float local_94;
  int local_90;
  undefined1 local_8c [4];
  int *local_88;
  undefined1 local_84 [4];
  int *local_80;
  undefined1 local_7c [4];
  int *local_78;
  ushort *local_74;
  int **local_70;
  int **local_6c [2];
  int ****local_64;
  int **local_60;
  int ***local_5c;
  ushort *local_58;
  int ****local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int ***local_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b02bcf;
  local_1c = ExceptionList;
  uStack_184 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_74 = param_2;
  local_54 = (int ****)0x0;
  local_70 = (int **)(uint)*param_2;
  if (*param_2 != 0) {
    cVar1 = *param_1;
    local_58 = param_2;
    local_5c = (int ***)local_70;
    local_24 = uStack_184;
    do {
      if (cVar1 == '\0') {
LAB_00841470:
        iVar2 = 8;
      }
      else {
        ppppiStack_188 = (int ****)local_6c;
        local_18c = &local_98;
        local_6c[0] = local_70;
        _Find_lower_bound<>();
        if ((*(char *)(local_90 + 0xd) != '\0') ||
           (iVar2 = local_90, ((uint)local_70 & 0xffff) < *(uint *)(local_90 + 0x10))) {
          iVar2 = *(int *)(param_1 + 0x40);
        }
        if (iVar2 == *(int *)(param_1 + 0x40)) {
          iVar2 = *(int *)(param_1 + 0x48);
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x14);
        }
        if ((iVar2 == -1) ||
           (iVar2 = (int)*(short *)(*(int *)(param_1 + 0x28) + 0x10 + iVar2 * 0x14), iVar2 == 0))
        goto LAB_00841470;
      }
      local_58 = local_58 + 1;
      local_54 = (int ****)((int)local_54 + iVar2);
      local_70 = (int **)(uint)*local_58;
      cVar1 = *param_1;
    } while (*local_58 != 0);
    local_6c[0] = (int **)((uint)local_5c & 0xffff);
    local_58 = (ushort *)(in_XMM3_Da - ((float)((uint)local_54 >> 1) + 0.0));
    local_70 = (int **)0x0;
    do {
      if (*param_1 == '\0') {
LAB_008415fb:
        uVar7 = *local_74;
LAB_00841601:
        local_6c[0] = (int **)0x8;
        local_64 = (int ****)0x0;
        local_60 = (int **)0x0;
        uVar4 = uVar7 + 1;
        local_14 = 0;
        uVar8 = uVar4 >> 5 ^ uVar4;
        local_5c = (int ***)((uVar4 >> 0xc ^ uVar8) & 7);
        local_54 = (int ****)((uVar8 >> 8 ^ uVar8) & 0xffff);
        switch(local_5c) {
        case (int ***)0x0:
          ppppiStack_188 = (int ****)0x0;
          local_18c = (int ****)0x84166a;
          FUN_0040b220();
          ppppiStack_188 = (int ****)local_a0;
          local_18c = (int ****)0x841678;
          ppppiStack_188 = (int ****)FUN_00408590();
          local_14._0_1_ = 1;
          local_18c = (int ****)0x841685;
          FUN_0040c3b0();
          local_14._0_1_ = 2;
          if (local_9c != (int *)0x0) {
            ppppiStack_188 = (int ****)0x84169e;
            cVar1 = (**(code **)(*local_9c + 0xc))();
            if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
              ppppiStack_188 = (int ****)local_a0;
              pcVar5 = DAT_00c7163c;
LAB_00841942:
              local_18c = (int ****)0x841945;
              (*pcVar5)();
            }
          }
          break;
        case (int ***)0x1:
          ppppiStack_188 = (int ****)0x0;
          local_18c = (int ****)0x8416d1;
          FUN_0040b220();
          ppppiStack_188 = (int ****)local_a8;
          local_18c = (int ****)0x8416df;
          ppppiStack_188 = (int ****)FUN_00408590();
          local_14._0_1_ = 3;
          local_18c = (int ****)0x8416ec;
          FUN_0040c3b0();
          local_14._0_1_ = 4;
          if (local_a4 != (int *)0x0) {
            ppppiStack_188 = (int ****)0x841705;
            cVar1 = (**(code **)(*local_a4 + 0xc))();
            if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
              ppppiStack_188 = (int ****)local_a8;
              pcVar5 = DAT_00c7163c;
              goto LAB_00841942;
            }
          }
          break;
        case (int ***)0x2:
          ppppiStack_188 = (int ****)0x0;
          local_18c = (int ****)0x841738;
          FUN_0040b220();
          ppppiStack_188 = (int ****)local_b0;
          local_18c = (int ****)0x841746;
          ppppiStack_188 = (int ****)FUN_00408590();
          local_14._0_1_ = 5;
          local_18c = (int ****)0x841753;
          FUN_0040c3b0();
          local_14._0_1_ = 6;
          if (local_ac != (int *)0x0) {
            ppppiStack_188 = (int ****)0x84176c;
            cVar1 = (**(code **)(*local_ac + 0xc))();
            if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
              ppppiStack_188 = (int ****)local_b0;
              pcVar5 = DAT_00c7163c;
              goto LAB_00841942;
            }
          }
          break;
        case (int ***)0x3:
          ppppiStack_188 = (int ****)0x0;
          local_18c = (int ****)0x84179f;
          FUN_0040b220();
          ppppiStack_188 = (int ****)local_b8;
          local_18c = (int ****)0x8417ad;
          ppppiStack_188 = (int ****)FUN_00408590();
          local_14._0_1_ = 7;
          local_18c = (int ****)0x8417ba;
          FUN_0040c3b0();
          local_14._0_1_ = 8;
          if (local_b4 != (int *)0x0) {
            ppppiStack_188 = (int ****)0x8417d3;
            cVar1 = (**(code **)(*local_b4 + 0xc))();
            if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
              ppppiStack_188 = (int ****)local_b8;
              pcVar5 = DAT_00c7163c;
              goto LAB_00841942;
            }
          }
          break;
        case (int ***)0x4:
          ppppiStack_188 = (int ****)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bc8);
          local_18c = (int ****)0x84180c;
          FUN_0041c770();
          ppppiStack_188 = (int ****)local_7c;
          local_14._0_1_ = 9;
          local_18c = (int ****)0x84181c;
          FUN_0040c3b0();
          local_14._0_1_ = 10;
          if (local_78 != (int *)0x0) {
            ppppiStack_188 = (int ****)0x841832;
            cVar1 = (**(code **)(*local_78 + 0xc))();
            if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
              ppppiStack_188 = (int ****)local_7c;
              pcVar5 = DAT_00c71644;
              goto LAB_00841942;
            }
          }
          break;
        case (int ***)0x5:
          ppppiStack_188 = (int ****)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bd0);
          local_18c = (int ****)0x841868;
          FUN_0041c770();
          ppppiStack_188 = (int ****)local_84;
          local_14._0_1_ = 0xb;
          local_18c = (int ****)0x841878;
          FUN_0040c3b0();
          local_14._0_1_ = 0xc;
          if (local_80 != (int *)0x0) {
            ppppiStack_188 = (int ****)0x84188e;
            cVar1 = (**(code **)(*local_80 + 0xc))();
            if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
              ppppiStack_188 = (int ****)local_84;
              pcVar5 = DAT_00c71644;
              goto LAB_00841942;
            }
          }
          break;
        case (int ***)0x6:
          ppppiStack_188 = (int ****)0x0;
          local_18c = (int ****)0x8418be;
          FUN_0040b220();
          ppppiStack_188 = (int ****)local_c0;
          local_18c = (int ****)0x8418cc;
          ppppiStack_188 = (int ****)FUN_00408590();
          local_14._0_1_ = 0xd;
          local_18c = (int ****)0x8418d9;
          FUN_0040c3b0();
          local_14._0_1_ = 0xe;
          if (local_bc != (int *)0x0) {
            ppppiStack_188 = (int ****)0x8418ee;
            cVar1 = (**(code **)(*local_bc + 0xc))();
            if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
              ppppiStack_188 = (int ****)local_c0;
              pcVar5 = DAT_00c7163c;
              goto LAB_00841942;
            }
          }
          break;
        case (int ***)0x7:
          ppppiStack_188 = (int ****)&DAT_00c798a8;
          local_18c = (int ****)0x841910;
          FUN_0040c550();
          ppppiStack_188 = (int ****)local_8c;
          local_14._0_1_ = 0xf;
          local_18c = (int ****)0x841920;
          FUN_0040c3b0();
          local_14._0_1_ = 0x10;
          if (local_88 != (int *)0x0) {
            ppppiStack_188 = (int ****)0x841932;
            cVar1 = (**(code **)(*local_88 + 0xc))();
            if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
              ppppiStack_188 = (int ****)local_8c;
              pcVar5 = DAT_00c7163c;
              goto LAB_00841942;
            }
          }
        }
        local_14 = (uint)local_14._1_3_ << 8;
        if (local_64 != (int ****)0x0) {
          uVar4 = (uint)local_64[4] >> 3;
          local_cc = 1;
          local_28 = 0;
          local_c8 = (int ***)0x41000000;
          local_c4 = 0x41800000;
          iVar2 = (int)local_54 % (int)(((uint)local_64[5] >> 4) * uVar4);
          local_94 = (float)local_58;
          ppppiStack_188 = (int ****)&piStack_38;
          local_18c = &local_c8;
          local_e8 = (float)(iVar2 / (int)uVar4) * 16.0;
          local_d8 = local_e8 + 16.0;
          local_ec = (float)(iVar2 % (int)uVar4) * 8.0;
          local_e4 = local_ec + 8.0;
          piStack_38 = (int *)0x3f800000;
          uStack_34 = 0x3f800000;
          uStack_30 = 0x3f800000;
          uStack_2c = 0x3f800000;
          local_90 = param_3;
          local_e0 = local_e8;
          local_dc = local_ec;
          local_d4 = local_e4;
          local_d0 = local_d8;
          FUN_00a10e70(&local_94);
          if (local_5c == (int ***)&DAT_00000007) {
            if (*(char *)(DAT_00c7169c + 0x2a3c2) == '\0') {
              if ((local_14c + local_138 + local_124 + local_110) * 0.25 != 0.0) {
                ppppiStack_188 = (int ****)0xb81e50;
                local_18c = (int ****)0x841aef;
                FUN_00a140c0();
                ppppiStack_188 = (int ****)0x841af7;
                FUN_00a11080();
                ppppiStack_188 = (int ****)0x0;
                local_18c = (int ****)0x841afe;
                FUN_00a13750();
                local_18c = (int ****)0x1;
                FUN_00a671b0(&uStack_48,local_178);
                ppppiStack_188 = (int ****)0x841b18;
                FUN_00a14200();
              }
              goto LAB_00841bda;
            }
            local_18c = &local_5c;
            local_5c = (int ***)0x3f800000;
            ppppiStack_188 = (int ****)&DAT_00c79398;
            if ((DAT_00c7939c & 1) == 0) {
              ppppiStack_188 = (int ****)DAT_00c379b8;
            }
            local_54 = (int ****)0x3f800000;
            DAT_00c379b8 = (undefined *)ppppiStack_188;
            FUN_00a14c00("Exposure",8);
            local_18c = (int ****)&local_54;
            FUN_00a14c00("Gamma",8);
          }
          else {
            puVar6 = &DAT_00c79118;
            if ((DAT_00c7911c & 1) == 0) {
              puVar6 = DAT_00c379b8;
            }
            local_50 = 0x3f800000;
            uStack_4c = 0x3f800000;
            uStack_48 = 0x3f800000;
            uStack_44 = 0x3f800000;
            uStack_30 = 0;
            uStack_2c = 0;
            local_18c = (int ****)0x0;
            ppppiStack_188 = (int ****)0x0;
            local_28 = 0;
            local_5c = (int ***)local_60;
            local_54 = local_64;
            local_40 = (int ***)0x0;
            uStack_3c = 0;
            piStack_38 = (int *)0x0;
            uStack_34 = 0;
            DAT_00c379b8 = puVar6;
            if ((local_60 != (int **)0x0) && (cVar1 = (*(code *)(*local_60)[1])(), cVar1 != '\0')) {
              if ((ppppiStack_188 != (int ****)0x0) &&
                 ((cVar1 = (*(code *)(*ppppiStack_188)[3])(), cVar1 != '\0' &&
                  (DAT_00c7163c != (code *)0x0)))) {
                (*DAT_00c7163c)(&local_18c);
              }
              ppppiStack_188 = (int ****)local_5c;
              local_18c = local_54;
            }
            FUN_00683060(1);
          }
          local_18c = local_178;
          ppppiStack_188 = (int ****)&DAT_00c37944;
          (*(code *)(*local_64)[5])(&local_ec);
        }
LAB_00841bda:
        local_14 = 0x11;
        if (local_60 != (int **)0x0) {
          ppppiStack_188 = (int ****)0x841bef;
          cVar1 = (*(code *)(*local_60)[3])();
          if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
            ppppiStack_188 = (int ****)&local_64;
            local_18c = (int ****)0x841c02;
            (*DAT_00c7163c)();
          }
        }
      }
      else {
        ppppiStack_188 = &local_5c;
        local_18c = local_108;
        local_5c = (int ***)local_6c[0];
        _Find_lower_bound<>();
        if ((*(char *)(local_100 + 0xd) != '\0') ||
           (iVar2 = local_100, ((uint)local_6c[0] & 0xffff) < *(uint *)(local_100 + 0x10))) {
          iVar2 = *(int *)(param_1 + 0x40);
        }
        if (iVar2 == *(int *)(param_1 + 0x40)) {
          iVar2 = *(int *)(param_1 + 0x48);
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x14);
        }
        if (iVar2 == -1) goto LAB_008415fb;
        local_6c[0] = (int **)(int)*(short *)(*(int *)(param_1 + 0x28) + 0x10 + iVar2 * 0x14);
        uVar7 = *local_74;
        if (local_6c[0] == (int **)0x0) goto LAB_00841601;
        local_70 = (int **)(uint)uVar7;
        local_40 = (int ***)0x0;
        uStack_3c = 0xffff;
        piStack_38 = (int *)0x0;
        uStack_34 = 0x3f800000;
        uStack_30 = 0xffffffff;
        uStack_2c = 0;
        local_28 = 0;
        ppppiStack_188 = (int ****)&DAT_00c3793c;
        local_18c = &local_40;
        local_14 = 0x12;
        uVar3 = FUN_00a1c480(local_fc,&local_70);
        ppppiStack_188 = &local_40;
        local_14 = CONCAT31(local_14._1_3_,0x13);
        local_18c = (int ****)param_4[4];
        FUN_00a1c7d0(uVar3,0x3f800000,0x3f800000,*param_4,param_4[1],param_4[2],param_4[3]);
        ppppiStack_188 = (int ****)0x8415eb;
        FUN_00a55d60();
        ppppiStack_188 = (int ****)0x8415f6;
        FUN_0069dac0();
      }
      local_14 = 0xffffffff;
      iVar2 = (int)local_6c[0] >> 0x1f;
      dVar9 = (double)(int)local_6c[0];
      local_74 = local_74 + 1;
      local_6c[0] = (int **)(uint)*local_74;
      local_58 = (ushort *)((float)(dVar9 + (double)(&DAT_00bacb00)[-iVar2]) + (float)local_58);
    } while (*local_74 != 0);
  }
  ExceptionList = local_1c;
  return;
}

