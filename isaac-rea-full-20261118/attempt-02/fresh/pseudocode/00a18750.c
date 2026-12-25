/* Static decompiler output; not original source. Address 0x00a18750 */

void FUN_00a18750(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int *in_ECX;
  uint uVar7;
  undefined4 local_c;
  int local_8;
  
  uVar3 = in_ECX[0x2d];
  if ((int)uVar3 < 1) {
    uVar3 = (**(code **)(*in_ECX + 0x5c))();
  }
  uVar4 = in_ECX[0x2e];
  if ((int)uVar4 < 1) {
    uVar4 = (**(code **)(*in_ECX + 0x60))();
  }
  if (((char)param_1 == '\0') && (in_ECX[0x2c] != 0)) {
    (*(code *)epoxy_glBindRenderbuffer)(0x8d41,in_ECX[0x2c]);
    (*(code *)epoxy_glGetRenderbufferParameteriv)(0x8d41,0x8d42,&param_1);
    (*(code *)epoxy_glGetRenderbufferParameteriv)(0x8d41,0x8d43,&local_8);
    if (((int)uVar3 <= param_1) && ((int)uVar4 <= local_8)) {
      return;
    }
  }
  if (in_ECX[0x2c] != 0) {
    (*(code *)epoxy_glDeleteRenderbuffers)(1,in_ECX + 0x2c);
  }
  if ((int)uVar3 < 9) {
    uVar3 = 8;
    uVar7 = 7;
    uVar5 = 4;
LAB_00a18808:
    bVar6 = 1;
    do {
      uVar7 = uVar7 | uVar5;
      bVar6 = bVar6 + 1;
      uVar5 = uVar3 >> (bVar6 & 0x1f);
    } while (uVar5 != 0);
  }
  else {
    uVar7 = uVar3 - 1;
    uVar5 = uVar3 >> 1;
    if (uVar5 != 0) goto LAB_00a18808;
  }
  param_1 = uVar7 + 1;
  if ((int)uVar4 < 9) {
    uVar4 = 8;
    uVar3 = 7;
    uVar7 = 4;
  }
  else {
    uVar3 = uVar4 - 1;
    uVar7 = uVar4 >> 1;
    if (uVar7 == 0) goto LAB_00a18850;
  }
  bVar6 = 1;
  do {
    uVar3 = uVar3 | uVar7;
    bVar6 = bVar6 + 1;
    uVar7 = uVar4 >> (bVar6 & 0x1f);
  } while (uVar7 != 0);
LAB_00a18850:
  (*(code *)epoxy_glGetIntegerv)(0x8ca6,&local_c);
  (*(code *)epoxy_glBindFramebuffer)(0x8d40,in_ECX[0x2b]);
  piVar1 = in_ECX + 0x2c;
  (*(code *)epoxy_glGenRenderbuffers)(1,piVar1);
  iVar2 = param_1;
  FUN_00a112c0(1,"Renderbuffer ID: %d size %dx%d\n",*piVar1,param_1,uVar3 + 1);
  (*(code *)epoxy_glBindRenderbuffer)(0x8d41,*piVar1);
  (*(code *)epoxy_glRenderbufferStorage)(0x8d41,0x81a6,iVar2,uVar3 + 1);
  (*(code *)epoxy_glFramebufferRenderbuffer)(0x8d40,0x8d00,0x8d41,*piVar1);
  (*(code *)epoxy_glBindFramebuffer)(0x8d40,local_c);
  return;
}

