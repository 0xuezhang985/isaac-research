/* Static decompiler output; not original source. Address 0x006add70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006add70(undefined4 param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_44 [12];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_44;
  cVar3 = FUN_006acd10(param_1);
  if ((cVar3 == '\0') &&
     ((in_ECX[10] != 1 ||
      ((cVar3 = FUN_007706e0(0x278,0), cVar3 == '\0' && (cVar3 = FUN_009305f0(0x278), cVar3 == '\0')
       ))))) {
    iVar4 = FUN_006ad350(param_2,param_1);
    cVar3 = FUN_006a8db0();
    if (cVar3 != '\0') {
      piVar2 = (int *)in_ECX[0xef];
      while (piVar1 = piVar2, piVar1 != (int *)0x0) {
        in_ECX = piVar1;
        piVar2 = (int *)piVar1[0xef];
      }
    }
    uVar7 = in_ECX[0x5a];
    uVar5 = uVar7 & 0x200;
    if (((iVar4 != 0) && ((uVar7 & 1) == 0)) && ((in_ECX[0x8e] < 1 || (param_3 != '\0')))) {
      iVar8 = in_ECX[0x8a];
      if (iVar4 < 1) {
        if (iVar8 < -iVar4) {
          iVar8 = -iVar4;
        }
      }
      else {
        iVar6 = 0x78;
        if (iVar8 + iVar4 < 0x78) {
          iVar6 = iVar8 + iVar4;
        }
        if (iVar8 < iVar6) {
          iVar8 = iVar6;
        }
        uVar7 = in_ECX[0x5a];
      }
      in_ECX[0x8a] = iVar8;
      in_ECX[0x5a] = uVar7 | 0x200;
      in_ECX[0x5b] = in_ECX[0x5b];
      local_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      local_38 = 0x3f000000;
      uStack_34 = 0x3f000000;
      uStack_30 = 0x3f000000;
      uStack_2c = 0x3f800000;
      local_18 = 0x3e20a0a1;
      local_14 = 0x3e20a0a1;
      local_10 = 0x3e20a0a1;
      (**(code **)(*in_ECX + 0x3c))(&local_38,iVar8,0xff,0,1);
      if ((param_3 == '\0') && (cVar3 = FUN_006ae7a0(), cVar3 != '\0')) {
        in_ECX[0x8e] = 0xf0;
      }
    }
    FUN_006a8a20();
    if ((((0 < in_ECX[0x8a]) && (uVar5 == 0)) && (cVar3 = FUN_006ac530(), cVar3 != '\0')) &&
       (iVar4 = __RTDynamicCast(in_ECX,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
       iVar4 != 0)) {
      FUN_006a8240();
    }
  }
  return;
}

