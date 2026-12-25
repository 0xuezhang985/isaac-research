/* Static decompiler output; not original source. Address 0x006ae0a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006ae0a0(int *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_ECX;
  int iVar7;
  undefined1 auStack_44 [7];
  char local_3d;
  int *local_3c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_44;
  local_3c = param_1;
  cVar4 = FUN_006acd10(param_1);
  if ((cVar4 == '\0') &&
     ((in_ECX[10] != 1 ||
      ((cVar4 = FUN_007706e0(0x278,0), cVar4 == '\0' && (cVar4 = FUN_009305f0(0x278), cVar4 == '\0')
       ))))) {
    iVar5 = FUN_006ad350(param_2,param_1);
    cVar4 = FUN_006a8db0();
    if (cVar4 != '\0') {
      piVar3 = (int *)in_ECX[0xef];
      while (piVar2 = piVar3, piVar2 != (int *)0x0) {
        in_ECX = piVar2;
        piVar3 = (int *)piVar2[0xef];
      }
    }
    if (((iVar5 != 0) && ((in_ECX[0x5a] & 1U) == 0)) && ((in_ECX[0x8e] < 1 || (param_3 != '\0')))) {
      local_3d = FUN_00417430(0x1000800,0);
      iVar1 = in_ECX[0x8c];
      if (iVar5 < 1) {
        iVar7 = iVar1;
        if (iVar1 < -iVar5) {
          iVar7 = -iVar5;
        }
      }
      else {
        iVar7 = 0x78;
        if (iVar1 + iVar5 < 0x78) {
          iVar7 = iVar1 + iVar5;
        }
      }
      in_ECX[0x8c] = iVar7;
      uVar6 = FUN_00435a80();
      (**(code **)(*in_ECX + 0x3c))(uVar6,iVar7,0xff,0,1);
      in_ECX[0x5a] = in_ECX[0x5a] | 0x800;
      in_ECX[0x5b] = in_ECX[0x5b];
      if ((((param_3 == '\0') && (cVar4 = FUN_006ae7a0(), iVar5 = DAT_00c71678, cVar4 != '\0')) &&
          (in_ECX[0x8e] = 0xf0, *(int *)(iVar5 + 0x26584) == 0x1e)) && (*local_3c == 1)) {
        iVar5 = in_ECX[0x8e];
        if (local_3c[1] == 0) {
          iVar5 = 0x5a;
        }
        in_ECX[0x8e] = iVar5;
      }
      FUN_006a8a20();
      if (((0 < in_ECX[0x8c]) && (local_3d == '\0')) &&
         ((cVar4 = FUN_006ac530(), cVar4 != '\0' &&
          (iVar5 = __RTDynamicCast(in_ECX,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                   &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
          iVar5 != 0)))) {
        FUN_006a8240();
      }
    }
  }
  return;
}

