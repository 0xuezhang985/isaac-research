/* Static decompiler output; not original source. Address 0x008576c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008576c0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 local_14;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (in_ECX[1] != 0) {
    if (*in_ECX == 0) {
      if (((char)in_ECX[0xe7] != '\0') && (*(char *)((int)in_ECX + 0x39d) != '\0')) {
        local_48 = 0xe;
        cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_48,0,0);
        if (cVar1 != '\0') {
          in_ECX[1] = 4;
          FUN_0040a380("Dissapear",0);
          if ((in_ECX[2] == 0) || (in_ECX[2] == 1)) {
            uVar3 = 0;
          }
          else {
            uVar3 = 2;
          }
          FUN_008583e0(uVar3,2);
        }
      }
      local_48 = 0xf;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_48,0,0);
      if (cVar1 == '\0') {
        return;
      }
      if ((DAT_00c71678 != 0) && (*(int *)(DAT_00c7169c + 8) == 2)) goto LAB_00857bd6;
      pcVar6 = "Dissapear";
    }
    else {
      if (*in_ECX != 1) {
        return;
      }
      local_4c = 0xe;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_4c,0,0);
      if (cVar1 == '\0') {
        local_48 = 0xf;
        cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_48,0,0);
        if (cVar1 == '\0') {
          if (in_ECX[0x92] == 0) {
            return;
          }
          local_48 = 0x18;
          cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_48,0,0);
          if (cVar1 != '\0') {
            uVar2 = in_ECX[2] + 1U & 0x80000003;
            if ((int)uVar2 < 0) {
              uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
            }
            in_ECX[2] = uVar2;
            FUN_008583e0(uVar2,in_ECX[3]);
            return;
          }
          local_48 = 0x19;
          cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_48,0,0);
          if (cVar1 == '\0') {
            local_48 = 0x14;
            cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                              (0xffffffff,FUN_00a209e0,&local_48,0,0);
            if ((cVar1 != '\0') && (cVar1 = FUN_00857c90(), cVar1 != '\0')) {
              FUN_0085af30();
              local_44 = local_44 | 2;
              iStack_28 = iStack_28 + -1;
              iVar4 = FUN_0085aeb0(local_44,uStack_40,uStack_3c,uStack_38,local_34,uStack_30,
                                   uStack_2c,iStack_28,local_24,uStack_20,uStack_1c,uStack_18,
                                   local_14);
              in_ECX[0x94] = iVar4;
              FUN_00426a50();
              FUN_0085a8b0();
              FUN_008583e0(in_ECX[2],in_ECX[3]);
              return;
            }
            local_48 = 0x15;
            cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                              (0xffffffff,FUN_00a209e0,&local_48,0,0);
            if ((cVar1 != '\0') && (cVar1 = FUN_00857e40(), cVar1 != '\0')) {
              FUN_0085af30();
              local_44 = local_44 | 2;
              iStack_28 = iStack_28 + 1;
              iVar4 = FUN_0085aeb0(local_44,uStack_40,uStack_3c,uStack_38,local_34,uStack_30,
                                   uStack_2c,iStack_28,local_24,uStack_20,uStack_1c,uStack_18,
                                   local_14);
              in_ECX[0x94] = iVar4;
              FUN_00426a50();
              FUN_0085a8b0();
              FUN_008583e0(in_ECX[2],in_ECX[3]);
              return;
            }
            local_48 = 0x16;
            cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                              (0xffffffff,FUN_00a209e0,&local_48,0,0);
            if ((cVar1 == '\0') || (in_ECX[0xeb] < 1)) {
              local_48 = 0x17;
              cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                                (0xffffffff,FUN_00a209e0,&local_48,0,0);
              if (cVar1 == '\0') {
                return;
              }
              iVar4 = FUN_00857400();
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else if (in_ECX[3] == 1) {
                iVar4 = in_ECX[0x93] + -10;
              }
              else {
                uVar3 = FUN_00857400();
                iVar4 = FUN_00a51790(uVar3);
                iVar4 = *(int *)(iVar4 + 0xc) + -10;
              }
              if (iVar4 <= in_ECX[0xeb]) {
                return;
              }
              iVar5 = in_ECX[0xeb] + 10;
              iVar4 = FUN_00857400();
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else if (in_ECX[3] == 1) {
                iVar4 = in_ECX[0x93] + -10;
              }
              else {
                uVar3 = FUN_00857400();
                iVar4 = FUN_00a51790(uVar3);
                iVar4 = *(int *)(iVar4 + 0xc) + -10;
              }
              if (iVar5 < iVar4) {
                iVar4 = iVar5;
              }
            }
            else {
              iVar5 = in_ECX[0xeb] + -10;
              iVar4 = 0;
              if (0 < iVar5) {
                iVar4 = iVar5;
              }
            }
            in_ECX[0xeb] = iVar4;
            FUN_00858610(in_ECX[2],in_ECX[3]);
            return;
          }
          iVar4 = in_ECX[3];
          if (iVar4 == 0) {
            in_ECX[3] = 2;
            iVar4 = 2;
          }
          else {
            if (iVar4 == 1) {
              in_ECX[3] = 0;
              in_ECX[0xeb] = -1;
              FUN_00858610(in_ECX[2],0);
              return;
            }
            if (iVar4 == 2) {
              in_ECX[3] = 1;
              in_ECX[0xeb] = -1;
              FUN_00858610(in_ECX[2],1);
              return;
            }
          }
          in_ECX[0xeb] = -1;
          FUN_00858610(in_ECX[2],iVar4);
          return;
        }
      }
      if ((DAT_00c71678 != 0) && (*(int *)(DAT_00c7169c + 8) == 2)) {
LAB_00857bd6:
        iVar4 = DAT_00c71678;
        FUN_00a0f550(0xff000000);
        *(undefined4 *)(iVar4 + 0x265b8) = 0x3da3d70a;
        *(undefined4 *)(iVar4 + 0x265a4) = local_74;
        *(undefined4 *)(iVar4 + 0x265a8) = local_70;
        *(undefined4 *)(iVar4 + 0x265ac) = local_6c;
        *(undefined4 *)(iVar4 + 0x265b0) = *(undefined4 *)(iVar4 + 0x265b0);
        *(undefined4 *)(iVar4 + 0x265b4) = 0;
        *(float *)(iVar4 + 0x265b0) = *(float *)(iVar4 + 0x265b0) + 0.08;
        *(undefined4 *)(iVar4 + 0x265bc) = 2;
        return;
      }
      pcVar6 = "Dissappear";
    }
    in_ECX[1] = 4;
    FUN_0040a380(pcVar6,0);
    *(undefined1 *)(in_ECX + 0xec) = 1;
  }
  return;
}

