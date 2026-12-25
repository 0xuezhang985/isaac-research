/* Static decompiler output; not original source. Address 0x0042b560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0042b560(int *param_1,uint *param_2,uint *param_3)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *in_ECX;
  undefined8 local_38;
  int local_30;
  uint local_2c;
  int local_28;
  uint *local_24;
  uint local_20;
  uint local_1c [6];
  
  local_1c[4] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_24 = param_3;
  uVar4 = FUN_006eef60();
  local_38 = 0x900000005;
  local_20 = 7;
  if (*param_1 == 5) {
    uVar6 = *param_2;
    if (uVar6 < 0x12d) {
      if (uVar6 == 300) {
        while ((*param_3 == 0 || (cVar3 = (**(code **)(*in_ECX + 0x24))(*param_3), cVar3 != '\0')))
        {
          if (uVar4 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar4 = uVar4 >> ((byte)local_38 & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)((ulonglong)local_38 >> 0x20) & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)local_20 & 0x1f) ^ uVar4;
          uVar5 = FUN_00734180(uVar4,0x19,10,10,1);
          local_1c[1] = 5;
          local_1c[2] = 9;
          local_1c[3] = 7;
          local_1c[0] = uVar4;
          uVar6 = FUN_00865340(local_1c,uVar5,1,1,0);
          *param_3 = uVar6;
        }
      }
      else {
        if (uVar6 == 0x46) {
          uVar6 = *param_3;
          local_2c = uVar6 >> 0xb;
          while( true ) {
            if (uVar6 != 0) {
              pcVar1 = *(code **)(*in_ECX + 0x28);
              uVar5 = FUN_00734a80(uVar6,0);
              cVar3 = (*pcVar1)(uVar5);
              param_3 = local_24;
              if (cVar3 == '\0') {
                return;
              }
            }
            local_28 = DAT_00c71678 + 0x1a740;
            if (uVar4 == 0) break;
            uVar4 = uVar4 >> ((byte)local_38 & 0x1f) ^ uVar4;
            uVar4 = uVar4 << ((byte)((ulonglong)local_38 >> 0x20) & 0x1f) ^ uVar4;
            uVar4 = uVar4 >> ((byte)local_20 & 0x1f) ^ uVar4;
            uVar6 = FUN_00734900(uVar4);
            uVar6 = uVar6 | (local_2c & 1) << 0xb;
            *param_3 = uVar6;
          }
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        if (uVar6 == 100) {
          uVar4 = *param_3;
          if ((uVar4 == 0x19) ||
             (((local_20 = uVar4, FUN_004288a0(&local_38,&local_20),
               *(char *)(local_30 + 0xd) == '\0' && (*(int *)(local_30 + 0x10) <= (int)uVar4)) &&
              (local_30 != in_ECX[8])))) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if ((uVar4 == 0) || (bVar2)) {
            uVar4 = (**(code **)(*in_ECX + 0x84))(0);
            *param_3 = uVar4;
          }
        }
      }
    }
    else if (uVar6 == 0x15e) {
      while ((*param_3 == 0 || (cVar3 = (**(code **)(*in_ECX + 0x2c))(*param_3), cVar3 != '\0'))) {
        uVar4 = FUN_00733ca0(0);
        *param_3 = uVar4;
      }
    }
  }
  return;
}

