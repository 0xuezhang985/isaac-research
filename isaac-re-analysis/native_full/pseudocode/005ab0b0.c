/* Static decompiler output; not original source. Address 0x005ab0b0 */

void FUN_005ab0b0(int param_1)

{
  int in_ECX;
  float fVar1;
  float in_XMM2_Da;
  
  fVar1 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
          *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
  FUN_00435a50();
  if (in_XMM2_Da < fVar1) {
    switch(*(undefined4 *)(in_ECX + 0xb64)) {
    case 0x6a:
    case 0x6b:
      FUN_0040a380((&PTR_s_MoveAngryLeft_00b6295c)[param_1],0);
      return;
    case 0x6c:
      FUN_0040a380((&PTR_s_AttackLeft_00b60af0)[param_1],0);
      return;
    case 0x6d:
      FUN_0040a380((&PTR_s_StunLeft_00b6296c)[param_1],0);
      return;
    default:
      FUN_0040a380((&PTR_s_MoveLeft_00b6294c)[param_1],0);
    }
  }
  return;
}

