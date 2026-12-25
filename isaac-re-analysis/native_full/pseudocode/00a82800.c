/* Static decompiler output; not original source. Address 0x00a82800 */

bool FUN_00a82800(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  int *in_ECX;
  int in_EDX;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  byte local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_18 = 0;
  if (*in_ECX == 0x30002) {
    local_10 = 1;
    if (in_ECX[2] != 1) {
      local_10 = 4;
    }
  }
  else {
    local_10 = 8;
  }
  if (*(int *)(in_EDX + 0x2c) == 0) {
    local_1c = in_EDX;
    (*DAT_00c74c10)(DAT_00c74bbc,0,0,&local_8);
    if (local_8 != 0) {
      iVar1 = FUN_00a69ef0();
      local_14 = iVar1;
      (*DAT_00c74c10)(DAT_00c74bbc,iVar1,local_8,&local_8);
      local_20 = FUN_00a69ef0();
      iVar5 = 0;
      local_c = 0;
      iVar4 = 0;
      if (0 < local_8) {
        puVar3 = (undefined4 *)(local_20 + 8);
        do {
          uVar6 = *(undefined4 *)(iVar1 + iVar5 * 4);
          (*DAT_00c74c0c)(DAT_00c74bbc,uVar6,0x303f,&local_24);
          if ((local_24 == 0x308e) &&
             ((*DAT_00c74c0c)(DAT_00c74bbc,uVar6,0x3033,local_28), (local_28[0] & 4) != 0)) {
            (*DAT_00c74c0c)(DAT_00c74bbc,uVar6,0x3040,&local_2c);
            if ((local_2c & local_10) == 0) {
              local_18 = 1;
            }
            else {
              (*DAT_00c74c0c)(DAT_00c74bbc,uVar6,0x3024,&local_30);
              puVar3[-2] = local_30;
              (*DAT_00c74c0c)(DAT_00c74bbc,uVar6,0x3023,&local_34);
              puVar3[-1] = local_34;
              (*DAT_00c74c0c)(DAT_00c74bbc,uVar6,0x3022,&local_38);
              *puVar3 = local_38;
              (*DAT_00c74c0c)(DAT_00c74bbc,uVar6,0x3021,&local_3c);
              puVar3[1] = local_3c;
              (*DAT_00c74c0c)(DAT_00c74bbc,uVar6,0x3025,&local_40);
              puVar3[2] = local_40;
              (*DAT_00c74c0c)(DAT_00c74bbc,uVar6,0x3026,&local_44);
              puVar3[3] = local_44;
              (*DAT_00c74c0c)(DAT_00c74bbc,uVar6,0x3031,&local_48);
              puVar3[10] = local_48;
              local_c = local_c + 1;
              puVar3[0xc] = *(undefined4 *)(local_1c + 0x38);
              puVar3[0xe] = uVar6;
              puVar3 = puVar3 + 0x11;
            }
          }
          iVar5 = iVar5 + 1;
          iVar4 = local_18;
          iVar1 = local_14;
        } while (iVar5 < local_8);
      }
      iVar5 = FUN_00a6b3c0(local_c);
      if (iVar5 == 0) {
        if (iVar4 == 0) {
          pcVar2 = "EGL: Failed to find a suitable EGLConfig";
          uVar6 = 0x10009;
        }
        else if (*in_ECX == 0x30002) {
          pcVar2 = "EGL: Failed to find support for OpenGL ES 2 or later";
          if (in_ECX[2] == 1) {
            pcVar2 = "EGL: Failed to find support for OpenGL ES 1.x";
          }
          uVar6 = 0x10006;
        }
        else {
          pcVar2 = "EGL: Failed to find support for OpenGL";
          uVar6 = 0x10006;
        }
        FUN_00a69f60(uVar6,pcVar2);
      }
      else {
        *param_1 = *(undefined4 *)(iVar5 + 0x40);
      }
      if (iVar1 != 0) {
        (*DAT_00c7368c)(iVar1,DAT_00c73690);
      }
      if (local_20 != 0) {
        (*DAT_00c7368c)(local_20,DAT_00c73690);
      }
      return iVar5 != 0;
    }
    FUN_00a69f60(0x10006,"EGL: No EGLConfigs returned");
    return false;
  }
  FUN_00a69f60(0x10009,"EGL: Stereo rendering not supported");
  return false;
}

