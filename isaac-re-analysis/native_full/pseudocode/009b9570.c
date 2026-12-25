/* Static decompiler output; not original source. Address 0x009b9570 */

undefined4 * FUN_009b9570(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *extraout_ECX;
  
  iVar1 = *(int *)(DAT_00c7169c + 0x2a3f0);
  if (iVar1 == 0) {
    switch(param_2) {
    case 0:
      param_1[4] = 0;
      *param_1 = 0x3ee0e0e1;
      param_1[1] = 0x3d40c0c1;
      param_1[2] = 0x3d40c0c1;
      param_1[3] = 0x3f800000;
      return param_1;
    case 1:
      param_1[4] = 0;
      *param_1 = 0x3eb2b2b3;
      param_1[1] = 0x3ee6e6e7;
      param_1[2] = 0x3f139394;
      param_1[3] = 0x3f800000;
      return param_1;
    case 2:
      param_1[4] = 0;
      *param_1 = 0x3f1e9e9f;
      param_1[1] = 0x3f169697;
      param_1[2] = 0;
      param_1[3] = 0x3f800000;
      return param_1;
    case 3:
      param_1[4] = 0;
      *param_1 = 0x3e7cfcfd;
      param_1[1] = 0x3ebcbcbd;
      param_1[2] = 0x3e3cbcbd;
      param_1[3] = 0x3f800000;
      return param_1;
    }
  }
  else if (iVar1 == 1) {
    switch(param_2) {
    case 0:
      param_1[4] = 0;
      *param_1 = 0x3f3bbbbc;
      param_1[1] = 0x3e44c4c5;
      param_1[2] = 0x3da8a8a9;
      param_1[3] = 0x3f800000;
      return param_1;
    case 1:
      param_1[4] = 0;
      *param_1 = 0x3eb2b2b3;
      param_1[1] = 0x3f21a1a2;
      param_1[2] = 0x3f3fbfc0;
      param_1[3] = 0x3f800000;
      return param_1;
    case 2:
      param_1[4] = 0;
      *param_1 = 0x3f25a5a6;
      param_1[1] = 0x3f45c5c6;
      param_1[2] = 0x3e868687;
      param_1[3] = 0x3f800000;
      return param_1;
    case 3:
      param_1[4] = 0;
      *param_1 = 0x3ec4c4c5;
      param_1[1] = 0x3df0f0f1;
      param_1[2] = 0x3f44c4c5;
      param_1[3] = 0x3f800000;
      return param_1;
    }
  }
  else if (iVar1 == 2) {
    switch(param_2) {
    case 0:
      param_1[4] = 0;
      *param_1 = 0x3f1f9fa0;
      param_1[1] = 0x3e34b4b5;
      param_1[2] = 0x3db0b0b1;
      param_1[3] = 0x3f800000;
      return param_1;
    case 1:
      param_1[4] = 0;
      *param_1 = 0x3ca0a0a1;
      param_1[1] = 0x3efefeff;
      param_1[2] = 0x3f1f9fa0;
      param_1[3] = 0x3f800000;
      return param_1;
    case 2:
      param_1[4] = 0;
      *param_1 = 0x3ea0a0a1;
      param_1[1] = 0x3f39b9ba;
      param_1[2] = 0x3ebcbcbd;
      param_1[3] = 0x3f800000;
      return param_1;
    case 3:
      param_1[4] = 0;
      *param_1 = 0x3f0a8a8b;
      param_1[1] = 0x3da8a8a9;
      param_1[2] = 0x3f39b9ba;
      param_1[3] = 0x3f800000;
      return param_1;
    }
  }
  else if (iVar1 == 3) {
    switch(param_2) {
    case 0:
      param_1[4] = 0;
      *param_1 = 0x3f1d9d9e;
      param_1[1] = 0x3e109091;
      param_1[2] = 0x3ee8e8e9;
      param_1[3] = 0x3f800000;
      return param_1;
    case 1:
      param_1[4] = 0;
      *param_1 = 0;
      param_1[1] = 0x3e989899;
      param_1[2] = 0x3f32b2b3;
      param_1[3] = 0x3f800000;
      return param_1;
    case 2:
      param_1[4] = 0;
      *param_1 = 0x3f3bbbbc;
      param_1[1] = 0x3f1a9a9b;
      param_1[2] = 0x3db8b8b9;
      param_1[3] = 0x3f800000;
      return param_1;
    case 3:
      param_1[4] = 0;
      *param_1 = 0x3e828283;
      param_1[1] = 0x3f179798;
      param_1[2] = 0x3e9a9a9b;
      param_1[3] = 0x3f800000;
      return param_1;
    }
  }
  FUN_00a112c0(8,
               "PlayerManager::GetPlayerColorValue( ) encountered invalid ePlayerColor value (%d)\n"
               ,param_2);
  FUN_00a0f550(0xffff00ff);
  return extraout_ECX;
}

