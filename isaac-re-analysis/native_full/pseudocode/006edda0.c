/* Static decompiler output; not original source. Address 0x006edda0 */

uint FUN_006edda0(float param_1,uint param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  undefined8 uVar7;
  
  if ((param_1 <= 0.0) || (in_EAX = 0, (param_2 & 0x1000004) == 0)) goto LAB_006edf86;
  in_EAX = FUN_0044bfb0(0x88);
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    if (*(int *)(param_4 + 0x24) != 0) {
      iVar2 = FUN_006a9140();
      in_EAX = 0;
      if (iVar2 != 0) {
        in_EAX = FUN_00771550(0x88,0);
        goto LAB_006ede17;
      }
    }
    in_EAX = in_EAX & 0xffffff00;
  }
LAB_006ede17:
  iVar2 = in_ECX[0xb];
  if (((iVar2 == 0x33) ||
      (((char)in_EAX != '\0' &&
       (((((iVar2 == 0x3c || (iVar2 == 0x32)) || (iVar2 == 0x168)) ||
         ((iVar2 == 0x35 || (iVar2 == 0x34)))) ||
        ((iVar2 == 0x36 || ((iVar2 == 0x37 || (iVar2 == 0x39)))))))))) &&
     (uVar5 = in_ECX[0xc], uVar5 != 0)) {
    iVar6 = 0;
    if (*(int *)(param_4 + 0x24) != 0) {
      uVar7 = FUN_006a89d0();
      iVar2 = (int)((ulonglong)uVar7 >> 0x20);
      iVar3 = (int)uVar7;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x28) == 1)) {
        iVar6 = iVar3;
      }
    }
    if ((iVar2 == 0x39) && (1 < uVar5)) {
      in_ECX[0xc] = uVar5 - 1;
      return uVar5 - 1 & 0xffffff00;
    }
    cVar1 = FUN_006e6e40(iVar6);
    if ((cVar1 != '\0') && (1 < *(int *)(DAT_00c71678 + 0x26614))) {
      uVar4 = FUN_006eef60();
      FUN_006fe410(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar4,0);
      FUN_00956780();
      FUN_0092dc30(0x109,0x3f333333,2,0,0x3f800000,0);
      (**(code **)(*in_ECX + 0x28))();
    }
    in_EAX = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 8);
    if ((in_EAX == 0xb) || (in_EAX == 0x11)) {
      uVar5 = FUN_00833420();
      return uVar5 & 0xffffff00;
    }
  }
  else if ((iVar2 == 0x14) && (in_ECX[0xc] == 6)) {
    in_ECX[0xc] = 2;
    in_ECX[0x153] = 0;
    in_EAX = FUN_0040a380(&DAT_00b1bc54,0);
  }
LAB_006edf86:
  return in_EAX & 0xffffff00;
}

