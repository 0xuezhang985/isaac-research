/* Static decompiler output; not original source. Address 0x0067ea60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0067ea60(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_4c [4];
  float local_48;
  float local_44;
  int local_40 [13];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_4c;
  local_40[0] = param_2;
  uVar2 = FUN_006eef60();
  iVar3 = param_1;
  if ((uVar2 % 3 == 0) && (iVar3 = 4, param_1 + 1 < 4)) {
    iVar3 = param_1 + 1;
  }
  if ((0 < iVar3) && (*(int *)(in_ECX + 0xc) < 4)) {
    iVar3 = *(int *)(in_ECX + 0xc) + iVar3;
    iVar6 = 4;
    if (iVar3 < 4) {
      iVar6 = iVar3;
    }
    *(int *)(in_ECX + 0xc) = iVar6;
    if (iVar6 == 4) {
      local_48 = 3.65739e-43;
      FUN_00956780();
      FUN_0092dc30(local_48,0x3f59999a,2,0,0x3f800000,0);
      uVar4 = FUN_006eef60();
      iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
      local_48 = (float)(*(int *)(in_ECX + 0x24) % iVar3) * 40.0 + 40.0 + 0.0;
      local_44 = ((float)(*(int *)(in_ECX + 0x24) / iVar3) * 40.0 + 120.0) - 10.0;
      FUN_006fe410(1000,0xf,&local_48,&DAT_00c7b640,0,0,uVar4,0);
      if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
        *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) =
             900;
      }
      if ((*(int *)(local_40[0] + 0x24) != 0) && (iVar3 = FUN_006a9140(), iVar3 != 0)) {
        FUN_00425ac0(0xe,iVar3);
        cVar1 = FUN_007706e0(0x1a4,0);
        if (cVar1 != '\0') {
          uVar4 = FUN_00407170();
          uVar5 = FUN_00709df0(local_40);
          FUN_00700060(uVar5,0x41a00000,0,0,0,0,uVar4,iVar3,0x3f800000,1,4,0,0);
        }
      }
      iVar3 = FUN_006eef60();
      if ((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 < 0.1)
      {
        iVar3 = FUN_006eef60();
        if (((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 <
             0.25) &&
           ((cVar1 = FUN_0044bfb0(0x16), cVar1 == '\0' || (uVar2 = FUN_006eef60(), uVar2 % 5 == 0)))
           ) {
          uVar4 = FUN_006eef60();
          uVar5 = FUN_00709df0(local_40);
          FUN_006fe410(5,10,uVar5,&DAT_00c7b640,0,0,uVar4,0);
          return 1;
        }
        uVar4 = FUN_006eef60();
        uVar5 = FUN_00709df0(local_40);
        FUN_006fe410(5,0x14,uVar5,&DAT_00c7b640,0,0,uVar4,0);
      }
    }
    return 1;
  }
  return 0;
}

