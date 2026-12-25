/* Static decompiler output; not original source. Address 0x00638c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00638c10(float *param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  float fVar3;
  int iVar4;
  float local_4c;
  float local_48;
  float *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_44 = param_1;
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x173) == '\0') {
    local_4c = *param_1 * 10.0;
    local_48 = -19.0 - ABS(*param_1) * 4.0;
    fVar3 = param_1[1];
    FUN_00499d60();
    fVar3 = fVar3 * 57.295776;
    piVar2 = (int *)FUN_0096f310(1,in_ECX + 0x33c,fVar3,8,&local_4c);
    FUN_0060dc40();
    (**(code **)(*piVar2 + 0x40))(fVar3 * 3.0);
    piVar2[0x138] = 0x3f000000;
    FUN_0097fc10();
    if (-0.5 < local_44[1] || local_44[1] == -0.5) {
      iVar4 = 0x453b8000;
    }
    else {
      iVar4 = -0x3ee00000;
    }
    piVar2[0xd6] = iVar4;
    if (param_2 == '\0') {
      if (*(char *)(in_ECX + 0xdc8) != '\0') {
        local_20 = 0x3f800000;
        local_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        local_40 = 0x3e4ccccd;
        uStack_3c = 0x3f800000;
        uStack_38 = 0;
        uStack_34 = 0x3f800000;
        local_1c = 0x3f800000;
        local_18 = 0;
        (**(code **)(*piVar2 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
      }
      FUN_006341a0(piVar2);
      FUN_0064bb70(piVar2);
      (**(code **)(*piVar2 + 0xc))();
      if (*(int *)(in_ECX + 0xdc0) != 0) {
        local_48 = (float)(in_ECX + 0xdc0);
        FUN_004cf210(&local_48);
      }
      *(undefined4 *)(in_ECX + 0xdc0) = piVar2;
      FUN_004cdcf0((undefined4 *)(in_ECX + 0xdc0));
      *(undefined4 *)(in_ECX + 0xd50) = 0x1e;
      if (ABS(*local_44) <= ABS(local_44[1])) {
        cVar1 = (0.0 <= local_44[1]) * '\x02' + '\x01';
      }
      else {
        cVar1 = '\x02';
        if (*local_44 < 0.0) {
          cVar1 = '\0';
        }
      }
      FUN_00614500(cVar1);
    }
  }
  else {
    piVar2 = (int *)0x0;
  }
  return piVar2;
}

