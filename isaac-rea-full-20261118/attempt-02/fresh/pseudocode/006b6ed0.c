/* Static decompiler output; not original source. Address 0x006b6ed0 */

undefined4 * FUN_006b6ed0(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  bool bVar5;
  bool bVar6;
  
  iVar2 = *(int *)(in_ECX + 0x28);
  if (iVar2 == 1000) {
    if (((*(int *)(in_ECX + 0x2c) == 0x85) || (*(int *)(in_ECX + 0x2c) == 0x86)) ||
       (*(int *)(in_ECX + 0x2c) == 0x8a)) goto LAB_006b6fce;
    if (*(int *)(in_ECX + 0x2c) == 0x8e) {
      if (*(int *)(in_ECX + 0x30) == 0) {
        *param_1 = 0x40;
        param_1[1] = 0;
        return param_1;
      }
    }
    else {
      if (*(int *)(in_ECX + 0x2c) == 0x9e) goto LAB_006b70a1;
      if (((*(int *)(in_ECX + 0x2c) == 99) || (*(int *)(in_ECX + 0x2c) == 0x1e)) ||
         (*(int *)(in_ECX + 0x2c) == 0x99)) goto LAB_006b6fce;
    }
    iVar3 = *(int *)(in_ECX + 0x2c);
    if (((iVar3 == 0xa8) || (iVar3 == 0x10)) || ((iVar3 == 0xa1 || (iVar3 == 0xbd))))
    goto LAB_006b6f7a;
  }
  else if (iVar2 == 7) goto LAB_006b704a;
  if (*(int *)(in_ECX + 0x35c) == 0) {
LAB_006b70a1:
    *param_1 = 0x26;
    param_1[1] = 0;
    return param_1;
  }
  if (*(int *)(in_ECX + 0x35c) == 1) {
    *param_1 = 0x25;
    param_1[1] = 0;
    return param_1;
  }
  if (iVar2 == 5) {
    if (*(int *)(in_ECX + 0x534) != 0) {
LAB_006b6fce:
      *param_1 = 0x40;
      param_1[1] = 0;
      return param_1;
    }
  }
  else if ((((iVar2 == 1000) && (*(int *)(in_ECX + 0x2c) == 0xf)) &&
           (*(int *)(in_ECX + 0x34) == 0x327)) && (cVar4 = FUN_00827b70(), cVar4 == '\0')) {
    *param_1 = 0x1b;
    param_1[1] = 0xc0000000;
    return param_1;
  }
  iVar2 = *(int *)(in_ECX + 0x28);
  if (((iVar2 == 2) || (iVar2 == 9)) || (iVar2 == 1000)) {
LAB_006b704a:
    param_1[1] = 0x40000000;
    *param_1 = 0x19;
    return param_1;
  }
  if (iVar2 == 3) {
    if (*(int *)(in_ECX + 0x2c) == 0x4f) goto LAB_006b704a;
LAB_006b7131:
    if (iVar2 == 0x32f) {
      bVar6 = *(float *)(in_ECX + 0x350) == 0.0;
      bVar5 = *(float *)(in_ECX + 0x350) < 0.0;
LAB_006b7143:
      if (!bVar5 && !bVar6) {
        *param_1 = 0x24;
        param_1[1] = 0;
        return param_1;
      }
    }
    else if (iVar2 == 0x3e) {
      if (*(int *)(in_ECX + 0x2c) == 3) {
        fVar1 = *(float *)(in_ECX + 0x350);
        param_1[1] = 0xc0000000;
        if (0.0 <= fVar1) {
          *param_1 = 0x26;
          return param_1;
        }
        if (fVar1 < -16.0) {
          *param_1 = 0x19;
          return param_1;
        }
        *param_1 = 0x80;
        return param_1;
      }
    }
    else if ((iVar2 == 1) && (cVar4 = FUN_007706e0(0x3e,0), cVar4 != '\0')) {
      *param_1 = 0x39;
      param_1[1] = 0xc0000000;
      return param_1;
    }
  }
  else {
    if (((iVar2 == 0xf0) || (iVar2 == 0xf2)) || ((iVar2 == 0xf1 || (iVar2 == 0x130))))
    goto LAB_006b6f7a;
    if (iVar2 == 0x21) {
      if (*(float *)(in_ECX + 0x380) <= 1.0) goto LAB_006b70a1;
    }
    else {
      if (iVar2 == 0x32a) {
        bVar6 = *(float *)(in_ECX + 0x350) == -3.0;
        bVar5 = *(float *)(in_ECX + 0x350) < -3.0;
        goto LAB_006b7143;
      }
      if (iVar2 == 0x32e) {
        *param_1 = 0x99;
        param_1[1] = 0;
        return param_1;
      }
      if ((iVar2 == 0x366) || (iVar2 == 0x367)) {
        *param_1 = 0x80;
        param_1[1] = 0;
        return param_1;
      }
      if (iVar2 != 0x331) goto LAB_006b7131;
      if (*(int *)(in_ECX + 0x2c) == 1) goto LAB_006b6f7a;
    }
  }
  if (*(int *)(in_ECX + 0x28) == 1) {
    cVar4 = FUN_006ac6c0();
    if (cVar4 != '\0') {
LAB_006b6f7a:
      param_1[1] = 0;
      *param_1 = 0x19;
      return param_1;
    }
  }
  else if ((((*(int *)(in_ECX + 0x28) == 5) && (*(int *)(in_ECX + 0x2c) == 100)) &&
           (*(int *)(in_ECX + 0x534) == 0)) &&
          ((*(int *)(in_ECX + 0x9c) == 0 || ((int)*(float *)(in_ECX + 0xa8) != 0)))) {
    param_1[1] = 0xc0a00000;
    *param_1 = 0x19;
    return param_1;
  }
  param_1[1] = 0xc0000000;
  *param_1 = 0x19;
  return param_1;
}

