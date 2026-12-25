/* Static decompiler output; not original source. Address 0x008d8b00 */

void FUN_008d8b00(void)

{
  float *pfVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b06005;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(bool *)(DAT_00c7169c + 0x4abc7) = (char)*in_ECX == '\0';
  local_1c = in_ECX;
  if (*(char *)((int)in_ECX + 0x11d) != '\0') {
    FUN_00409030(uVar4);
    FUN_00409030();
  }
  iVar7 = DAT_00bf9444;
  local_20 = DAT_00bf9444;
  FUN_00a20390(&local_2c,DAT_00bf9444);
  piVar2 = DAT_00c72a20;
  local_8 = 0;
  if (local_2c == (int *)0x0) {
    in_ECX[1] = 0;
    *(char *)in_ECX = '\0';
    DAT_00bf9444 = 0;
    *(undefined1 *)(DAT_00c7169c + 0x4abc7) = 1;
    iVar7 = piVar2[1];
    if (1 < (uint)(iVar7 - *piVar2 >> 2)) {
      iVar7 = iVar7 + -4;
      piVar2[1] = iVar7;
    }
    FUN_0098aa30(*(undefined4 *)(iVar7 + -4),0);
    goto LAB_008d92f5;
  }
  iVar5 = __RTDynamicCast(local_2c,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                          &KAGE::Input::InputDeviceGamepad::RTTI_Type_Descriptor,0);
  if ((iVar5 != 0) && (((*(byte *)(iVar5 + 8) & 0x20) != 0 || (*(int *)(iVar5 + 900) == 3)))) {
    FUN_008da030();
    goto LAB_008d92f5;
  }
  if ((char)*in_ECX == '\0') {
    local_18 = 0xe;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar7,FUN_00a209e0,&local_18,0);
    if (cVar3 == '\0') {
      local_18 = 0xe;
      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,&local_18,0,0);
      if (cVar3 == '\0') {
        local_24 = 0xf;
        cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar7,FUN_00a209e0,&local_24,0,0);
        if (cVar3 == '\0') {
          local_14 = 0xf;
          cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,&local_14,0,0);
          if (cVar3 == '\0') {
            local_14 = 0x16;
            cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar7,FUN_00a209e0,&local_14,0,0);
            if (cVar3 == '\0') {
              local_24 = 0x16;
              cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,&local_24,0,0);
              if (cVar3 != '\0') goto LAB_008d8ed3;
              local_18 = 0x17;
              cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar7,FUN_00a209e0,&local_18,0,0);
              if (cVar3 == '\0') {
                local_1c = (int *)&DAT_00000017;
                cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,&local_1c,0,0);
                if (cVar3 == '\0') {
                  local_14 = 0x14;
                  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                                    (iVar7,FUN_00a209e0,&local_14,0,0);
                  if (cVar3 == '\0') {
                    local_14 = 0x14;
                    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,&local_14,0,0)
                    ;
                    if (cVar3 == '\0') {
                      local_14 = 0x15;
                      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                                        (iVar7,FUN_00a209e0,&local_14,0,0);
                      if (cVar3 == '\0') {
                        local_14 = 0x15;
                        cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                                          (0,FUN_00a209e0,&local_14,0,0);
                        if (cVar3 == '\0') goto LAB_008d9290;
                      }
                      in_ECX[2] = 0;
                      goto LAB_008d9290;
                    }
                  }
                  in_ECX[2] = 1;
                  goto LAB_008d9290;
                }
              }
              iVar5 = in_ECX[1];
              if (iVar5 == 0x13) {
                iVar5 = 0;
LAB_008d8e49:
                in_ECX[1] = iVar5;
                piVar2 = DAT_00c72a20;
                if (iVar7 != 0) {
                  if (iVar5 != 0x13) {
                    if (iVar5 < 3) {
                      DAT_00c72a20[0x3dda] = -0x3b13c000;
                      *(undefined1 *)(piVar2 + 3) = 1;
                    }
                    else if (iVar5 < 0xb) {
                      DAT_00c72a20[0x3dda] = (int)(-1890.0 - ((float)iVar5 - 2.0) * 24.0);
                      *(undefined1 *)(piVar2 + 3) = 1;
                    }
                    else {
                      DAT_00c72a20[0x3dda] = -0x3afae000;
                      *(undefined1 *)(piVar2 + 3) = 1;
                    }
                    goto LAB_008d9290;
                  }
                  goto LAB_008d8f99;
                }
                goto LAB_008d8f1e;
              }
              if ((iVar7 == 0) || (iVar5 != 0xe)) {
                iVar5 = iVar5 + 1;
                goto LAB_008d8e49;
              }
              in_ECX[1] = 0x13;
            }
            else {
LAB_008d8ed3:
              iVar5 = in_ECX[1];
              if (iVar5 == 0) {
                iVar5 = 0x13;
              }
              else {
                if ((iVar7 != 0) && (iVar5 == 0x13)) {
                  in_ECX[1] = 0xe;
                  piVar2 = DAT_00c72a20;
                  DAT_00c72a20[0x3dda] = -0x3afae000;
                  *(undefined1 *)(piVar2 + 3) = 1;
                  goto LAB_008d9290;
                }
                iVar5 = iVar5 + -1;
              }
              in_ECX[1] = iVar5;
              piVar2 = DAT_00c72a20;
              if (iVar7 == 0) {
LAB_008d8f1e:
                piVar2 = DAT_00c72a20;
                if (iVar5 < 3) {
                  DAT_00c72a20[0x3dda] = -0x3b13c000;
                  *(undefined1 *)(piVar2 + 3) = 1;
                }
                else if (iVar5 < 0xd) {
                  DAT_00c72a20[0x3dda] = (int)(-1890.0 - ((float)iVar5 - 2.0) * 19.0);
                  *(undefined1 *)(piVar2 + 3) = 1;
                }
                else {
                  DAT_00c72a20[0x3dda] = -0x3afba000;
                  *(undefined1 *)(piVar2 + 3) = 1;
                }
                goto LAB_008d9290;
              }
              if (iVar5 != 0x13) {
                pfVar1 = (float *)(DAT_00c72a20 + 0x3dda);
                if (iVar5 < 3) {
                  *pfVar1 = -1890.0;
                  *(undefined1 *)(piVar2 + 3) = 1;
                }
                else if (iVar5 < 0xb) {
                  *pfVar1 = -1890.0 - ((float)iVar5 - 2.0) * 24.0;
                  *(undefined1 *)(piVar2 + 3) = 1;
                }
                else {
                  *pfVar1 = -2130.0;
                  *(undefined1 *)(piVar2 + 3) = 1;
                }
                goto LAB_008d9290;
              }
            }
LAB_008d8f99:
            piVar2 = DAT_00c72a20;
            DAT_00c72a20[0x3dda] = -0x3afae000;
            *(undefined1 *)(piVar2 + 3) = 1;
            goto LAB_008d9290;
          }
        }
        iVar5 = 0;
        iVar7 = (uint)(iVar7 == 0) * 4 + 0xf;
        local_18 = iVar7;
        do {
          uVar4 = (&DAT_00b24010)[iVar5];
          local_1c = local_2c;
          iVar6 = local_2c[4];
          if ((uint)(local_2c[5] - iVar6 >> 4) <= uVar4) {
            FUN_00a112c0(0x10,"ActionId is out of range\n");
            iVar6 = local_1c[4];
            iVar7 = local_18;
          }
          if ((*(int *)(iVar6 + uVar4 * 0x10) == -1) && (*(int *)(iVar6 + 4 + uVar4 * 0x10) == -1))
          {
            local_1c = (int *)0xbb;
            FUN_00956780();
            FUN_0092dc30(local_1c,0x3f800000,2,0,0x3f800000,0);
            iVar7 = local_18;
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar7);
        iVar6 = DAT_00c7169c;
        if (iVar5 == iVar7) {
          in_ECX[1] = 0;
          *(char *)in_ECX = '\0';
          DAT_00bf9444 = 0;
          *(undefined1 *)(iVar6 + 0x4abc7) = 1;
          FUN_0098aec0();
          FUN_0095b180(local_20);
        }
        goto LAB_008d9290;
      }
    }
    if (in_ECX[1] == 0x13) {
      (**(code **)(*local_2c + 0x14))();
    }
    else {
      *(char *)in_ECX = '\x01';
    }
  }
  else {
    local_18 = (**(code **)(*local_2c + 0x3c))(0);
    iVar7 = DAT_00bf9444;
    if ((local_18 != -1) && (local_18 != 0xf)) {
      *(char *)in_ECX = '\0';
      FUN_00a20390(&local_34,iVar7);
      iVar7 = local_18;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_24 = 0x13;
      if (DAT_00bf9444 != 0) {
        local_24 = 0xf;
      }
      iVar5 = 0;
      do {
        uVar4 = (&DAT_00b24010)[iVar5];
        local_20 = local_34;
        iVar6 = *(int *)(local_34 + 0x10);
        if ((uint)(*(int *)(local_34 + 0x14) - iVar6 >> 4) <= uVar4) {
          FUN_00a112c0(0x10,"ActionId is out of range\n");
          iVar6 = *(int *)(local_20 + 0x10);
        }
        local_14 = *(int *)(iVar6 + 4 + uVar4 * 0x10);
        if (*(int *)(iVar6 + uVar4 * 0x10) == iVar7) {
          uVar4 = (&DAT_00b24010)[iVar5];
          local_20 = local_34;
          iVar6 = *(int *)(local_34 + 0x10);
          if ((uint)(*(int *)(local_34 + 0x14) - iVar6 >> 4) <= uVar4) {
            FUN_00a112c0(0x10,"ActionId is out of range\n");
            iVar6 = *(int *)(local_20 + 0x10);
          }
          *(undefined4 *)(iVar6 + uVar4 * 0x10) = 0xffffffff;
        }
        if (local_14 == iVar7) {
          uVar4 = (&DAT_00b24010)[iVar5];
          local_20 = local_34;
          iVar6 = *(int *)(local_34 + 0x10);
          if ((uint)(*(int *)(local_34 + 0x14) - iVar6 >> 4) <= uVar4) {
            FUN_00a112c0(0x10,"ActionId is out of range\n");
            iVar6 = *(int *)(local_20 + 0x10);
          }
          *(undefined4 *)(iVar6 + 4 + uVar4 * 0x10) = 0xffffffff;
        }
        in_ECX = local_1c;
        iVar5 = iVar5 + 1;
      } while (iVar5 < local_24);
      local_8._0_1_ = 2;
      if (((local_30 != (int *)0x0) && (cVar3 = (**(code **)(*local_30 + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c7e814 != (code *)0x0)) {
        (*DAT_00c7e814)(&local_34);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00a24330(in_ECX[2],(&DAT_00b24010)[in_ECX[1]],local_18);
    }
  }
LAB_008d9290:
  if ((in_ECX[0x12] != 0) &&
     ((6 < *(int *)(in_ECX[0x11] + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 6 < *(int *)(in_ECX[0x11] + 0x80))))) {
    iVar7 = in_ECX[0x12];
    iVar5 = *(int *)(iVar7 + 0x50);
    if ((iVar7 == 0) || ((iVar5 < 0 || (*(int *)(iVar7 + 0x1c) <= iVar5)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[0x13] + iVar5 * 4) = 0;
    FUN_00408b90(iVar5);
  }
LAB_008d92f5:
  local_8 = 3;
  if (((local_28 != (int *)0x0) && (cVar3 = (**(code **)(*local_28 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7e814 != (code *)0x0)) {
    (*DAT_00c7e814)(&local_2c);
  }
  ExceptionList = local_10;
  return;
}

