/* Static decompiler output; not original source. Address 0x009e84e0 */

_Facet_base * FUN_009e84e0(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  _Locimp *p_Var4;
  _Facet_base *p_Var5;
  locale *in_ECX;
  _Lockit local_18 [4];
  _Facet_base *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0fa96;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::_Lockit::_Lockit(local_18,0);
  local_8 = 0;
  local_14 = DAT_00c7f604;
  uVar3 = std::locale::id::operator_unsigned_int((id *)id_exref);
  iVar1 = *(int *)(in_ECX + 4);
  if (uVar3 < *(uint *)(iVar1 + 0xc)) {
    p_Var5 = *(_Facet_base **)(*(int *)(iVar1 + 8) + uVar3 * 4);
    if (p_Var5 != (_Facet_base *)0x0) goto LAB_009e85a0;
  }
  else {
    p_Var5 = (_Facet_base *)0x0;
  }
  if (*(char *)(iVar1 + 0x14) == '\0') {
LAB_009e855f:
    if (p_Var5 != (_Facet_base *)0x0) goto LAB_009e85a0;
  }
  else {
    p_Var4 = std::locale::_Getgloballocale();
    if (uVar3 < *(uint *)(p_Var4 + 0xc)) {
      p_Var5 = *(_Facet_base **)(*(int *)(p_Var4 + 8) + uVar3 * 4);
      goto LAB_009e855f;
    }
  }
  p_Var5 = local_14;
  if (local_14 == (_Facet_base *)0x0) {
    uVar3 = std::codecvt<char,char,_Mbstatet>::_Getcat((facet **)&local_14,in_ECX);
    p_Var5 = local_14;
    if (uVar3 == 0xffffffff) {
      FUN_009e6b20();
      pcVar2 = (code *)swi(3);
      p_Var5 = (_Facet_base *)(*pcVar2)();
      return p_Var5;
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    std::_Facet_Register(local_14);
    (**(code **)(*(int *)p_Var5 + 4))();
    DAT_00c7f604 = local_14;
    p_Var5 = local_14;
  }
LAB_009e85a0:
  std::_Lockit::~_Lockit(local_18);
  ExceptionList = local_10;
  return p_Var5;
}

