/* Static decompiler output; not original source. Address 0x00a8d350 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a8d350(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  int iVar5;
  float10 fVar6;
  undefined1 local_ac [32];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  float local_50;
  int *local_4c;
  char local_45;
  undefined1 local_44 [8];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14bbd;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (((char)in_ECX[0x1d] != '\0') ||
     (local_4c = (int *)FUN_00aaabb0(local_14), local_4c == (int *)0x0)) {
    ExceptionList = local_10;
    return 0;
  }
  local_45 = '\0';
LAB_00a8d3a3:
  do {
    iVar3 = -1;
    iVar5 = 0;
    do {
      if (99 < iVar5) break;
      piVar1 = in_ECX + 0x92;
      if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
        iVar3 = 0;
        break;
      }
      iVar3 = FUN_00aac980(piVar1);
      iVar5 = iVar5 + 1;
    } while (iVar3 < 0);
    if (0 < iVar3) {
      iVar3 = FUN_00adebd0(in_ECX[0x101],local_ac,&local_5c);
      if ((iVar3 == 0) || (iVar3 == 1)) {
        fVar6 = (float10)FUN_00ae2110(in_ECX[0x101],local_5c,local_58);
        local_60 = (float)fVar6;
        uVar4 = FUN_00ae2060(in_ECX[0x101],local_5c,local_58);
        fVar6 = (float10)(**(code **)(*(int *)in_ECX[10] + 4))();
        piVar1 = local_4c;
        local_50 = (float)fVar6;
        if ((local_50 <= local_60) ||
           ((*(char *)((int)in_ECX + 0x91) != '\0' || ((uVar4 & 0xf) == 0)))) {
          local_4c[1] = (int)(local_60 - (float)in_ECX[0x17]);
          local_4c[3] = in_ECX[0x25];
          local_4c[7] = uVar4;
          in_ECX[0x149] = uVar4;
          FUN_00adf8c0(in_ECX[0x101],local_44);
          local_88 = local_38;
          local_6c = local_3c;
          local_84 = local_28;
          local_68 = local_2c;
          local_80 = local_18;
          local_64 = local_1c;
          local_8c = 0;
          local_7c = 0;
          local_74 = 0;
          (**(code **)(*piVar1 + 4))(&local_8c);
          cVar2 = local_45;
          goto LAB_00a8d480;
        }
        in_ECX[0x27] = in_ECX[0x27] + 1;
      }
      goto LAB_00a8d3a3;
    }
    cVar2 = (**(code **)(*in_ECX + 0xc))();
    if (cVar2 == '\0') {
      *(undefined1 *)((int)local_4c + 9) = 0;
      cVar2 = (char)in_ECX[0x13];
LAB_00a8d480:
      if (in_ECX[8] != 0) {
        local_54 = 0;
        local_50 = (float)((uint)local_50 & 0xffffff00);
        if (in_ECX[0xd] != 0) {
          local_54 = in_ECX[0xd];
          FUN_00aaaf50();
        }
        local_8 = 0;
        (**(code **)(*in_ECX + 0x14))();
        local_8 = 0xffffffff;
        FUN_00aaae20();
      }
      if (cVar2 != '\0') {
        in_ECX[0x25] = in_ECX[0x25] + 1;
        (**(code **)(*in_ECX + 0x20))();
      }
      ExceptionList = local_10;
      return 1;
    }
  } while( true );
}

