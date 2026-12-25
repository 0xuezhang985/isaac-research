/* Static decompiler output; not original source. Address 0x009561e0 */

uint FUN_009561e0(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  
  uVar3 = param_1;
  if ((*(int *)(in_ECX + 8) == 2) && (DAT_00c71690 != 0)) {
    cVar1 = FUN_00864c30(param_3,1,param_1,(int)&param_1 + 3);
    if (cVar1 != '\0') {
      return param_1 >> 0x18;
    }
  }
  if (uVar3 == 0x21) {
    param_4 = 0x60;
    pcVar6 = FUN_00a207d0;
  }
  else {
    iVar4 = *(int *)(in_ECX + 0x4b3d8);
    if ((((iVar4 != *(int *)(in_ECX + 0x4b3dc)) &&
         (iVar2 = *(int *)(in_ECX + 0x4b3dc) - iVar4 >> 2, iVar2 != 0)) && (param_2 == -1)) &&
       ((char)param_4 == '\0')) {
      uVar5 = 0;
      if (iVar2 != 0) {
        do {
          cVar1 = (**(code **)(**(int **)(iVar4 + uVar5 * 4) + 0x34))(uVar3);
          if (cVar1 != '\0') {
            return 1;
          }
          uVar5 = uVar5 + 1;
          iVar4 = *(int *)(in_ECX + 0x4b3d8);
        } while (uVar5 < (uint)(*(int *)(in_ECX + 0x4b3dc) - iVar4 >> 2));
      }
      return 0;
    }
    param_4 = uVar3;
    pcVar6 = FUN_00a209e0;
  }
  uVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(param_2,pcVar6,&param_4,0,0);
  return uVar3;
}

