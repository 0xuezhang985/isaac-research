/* Static decompiler output; not original source. Address 0x0042b7c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0042b7c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&uStack_48;
  iVar2 = (**(code **)(*in_ECX + 0x84))(1);
  if (iVar2 != 0) {
    FUN_00813520(&fStack_44,param_1,param_2,0,0,0);
    iVar1 = *(int *)(DAT_00c71678 + 0x18300);
    iVar6 = (int)((fStack_44 - 40.0) / 40.0 + 0.5);
    iVar5 = (int)((fStack_40 - 120.0) / 40.0 + 0.5);
    if ((((-1 < iVar6) && (iVar6 < *(int *)(iVar1 + 0xc))) && (-1 < iVar5)) &&
       ((iVar5 < *(int *)(iVar1 + 0x10) &&
        (uVar3 = *(int *)(iVar1 + 0xc) * iVar5 + iVar6, uVar3 < 0x1c0)))) {
      *(undefined4 *)(iVar1 + 0x76c + uVar3 * 4) = 900;
    }
    uVar4 = FUN_006eef60();
    iVar2 = FUN_006fe410(5,100,&fStack_44,&DAT_00c7b640,0,iVar2,uVar4,0);
    uStack_48 = 0x50;
    FUN_00956780();
    FUN_0092dc30(uStack_48,0x3f800000,2,0,0x3f800000,0);
    uVar4 = FUN_00407170();
    FUN_006b6550(iVar2 + 0x33c,uVar4);
    return iVar2;
  }
  return 0;
}

