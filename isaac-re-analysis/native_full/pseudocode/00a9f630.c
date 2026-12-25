/* Static decompiler output; not original source. Address 0x00a9f630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a9f630(int param_1,char param_2)

{
  uint uVar1;
  int *in_ECX;
  uint unaff_EBX;
  int unaff_ESI;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint unaff_EDI;
  undefined4 uStack_2c;
  uint *puStack_28;
  int iStack_24;
  int local_1c;
  undefined1 auStack_18 [12];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&uStack_2c;
  local_1c = param_1;
  uVar1 = (**(code **)(*in_ECX + 4))();
  (**(code **)(*in_ECX + 0x14))(auStack_18,0xc,1);
  uVar2 = 0xc;
  if (iStack_24 != 0x46464952) {
    FUN_00a112c0(0x10,"Not RIFF format.\n");
  }
  if (local_1c != 0x45564157) {
    FUN_00a112c0(0x10,"Not Wave format.\n");
  }
  if (0xc < uVar1) {
    do {
      (**(code **)(*in_ECX + 0x14))(&stack0xffffffcc,8,1);
      iVar3 = uVar2 + 8;
      if (unaff_ESI == 0x20746d66) {
        (**(code **)(*in_ECX + 0x14))(uStack_2c,0x10,1);
        uVar4 = uVar2 + 0x18;
        if (0x10 < unaff_EBX) {
          (**(code **)(*in_ECX + 0x14))(&stack0xffffffc8,2,1);
          iVar3 = uVar2 + 0x1a;
          uVar2 = unaff_EDI & 0xffff;
LAB_00a9f733:
          uVar4 = iVar3 + uVar2;
          if (uVar4 == uVar1) {
            return;
          }
          (**(code **)(*in_ECX + 0xc))(uVar2,1);
        }
      }
      else {
        uVar2 = unaff_EBX;
        if (unaff_ESI != 0x61746164) goto LAB_00a9f733;
        if (puStack_28 == (uint *)0x0) {
          return;
        }
        *puStack_28 = unaff_EBX;
        if (param_2 != '\0') {
          return;
        }
        (**(code **)(*in_ECX + 0x14))(puStack_28[1],1,unaff_EBX);
        uVar4 = iVar3 + unaff_EBX;
      }
      uVar2 = uVar4;
    } while (uVar4 < uVar1);
  }
  return;
}

