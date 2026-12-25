/* Static decompiler output; not original source. Address 0x006b5c10 */

void FUN_006b5c10(undefined4 param_1,undefined4 param_2,char param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int extraout_EDX;
  int *piVar7;
  
  if (((param_4 != '\0') || (cVar4 = FUN_006acd10(param_1), cVar4 == '\0')) &&
     (cVar4 = (**(code **)(*in_ECX + 0x4c))(), cVar4 == '\0')) {
    FUN_006ad350(param_2,param_1);
    cVar4 = FUN_006a8db0();
    piVar7 = in_ECX;
    if (cVar4 != '\0') {
      piVar3 = (int *)in_ECX[0xef];
      while (piVar2 = piVar3, piVar2 != (int *)0x0) {
        piVar7 = piVar2;
        piVar3 = (int *)piVar2[0xef];
      }
    }
    uVar1 = piVar7[0x5a];
    if ((param_4 != '\0') ||
       (((extraout_EDX != 0 && ((uVar1 & 1) == 0)) && ((piVar7[0x8e] < 1 || (param_3 != '\0')))))) {
      iVar5 = piVar7[0x8f];
      if (extraout_EDX < 1) {
        iVar6 = iVar5;
        if (iVar5 < -extraout_EDX) {
          iVar6 = -extraout_EDX;
        }
      }
      else {
        iVar6 = 0x96;
        if (iVar5 + extraout_EDX < 0x96) {
          iVar6 = iVar5 + extraout_EDX;
        }
      }
      piVar7[0x8f] = iVar6;
      if ((piVar7[0x5a] & 0x1000000U) == 0) {
        piVar7[0x5a] = piVar7[0x5a] | 0x1000000;
        piVar7[0x5b] = piVar7[0x5b];
        piVar7[0xee] = 0x3eaa7efa;
        FUN_006ac2a0(*(float *)(in_ECX[0xcc] + 0x38) * (float)in_ECX[0xed],DAT_00c3793c ^ 0x80000000
                     ,DAT_00c37940 ^ 0x80000000,0xffffffff);
      }
      if ((param_3 == '\0') && (cVar4 = FUN_006ae7a0(), cVar4 != '\0')) {
        piVar7[0x8e] = 0xf0;
      }
      FUN_006a8a20();
      if ((((0 < piVar7[0x8f]) && ((uVar1 & 0x1000800) == 0)) &&
          (cVar4 = FUN_006ac530(), cVar4 != '\0')) &&
         (iVar5 = __RTDynamicCast(piVar7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
         iVar5 != 0)) {
        FUN_006a8240();
      }
    }
  }
  return;
}

