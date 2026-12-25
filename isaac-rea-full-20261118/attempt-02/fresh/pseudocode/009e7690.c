/* Static decompiler output; not original source. Address 0x009e7690 */

void FUN_009e7690(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  basic_filebuf<char,std::char_traits<char>_> *in_ECX;
  int unaff_EDI;
  bool bVar5;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((((basic_filebuf<char,std::char_traits<char>_> *)**(int **)(in_ECX + 0x1c) == in_ECX + 0x3c)
      && (param_4 == 1)) && (*(int *)(in_ECX + 0x38) == 0)) {
    bVar5 = param_2 != 0;
    param_2 = param_2 + -1;
    param_3 = param_3 + -1 + (uint)bVar5;
  }
  if ((((*(int *)(in_ECX + 0x4c) != 0) && (cVar3 = FUN_009e82b0(), cVar3 != '\0')) &&
      (((param_2 == 0 && param_3 == 0 && (param_4 == 1)) ||
       (iVar4 = _fseeki64(*(FILE **)(in_ECX + 0x4c),CONCAT44(param_4,param_3),unaff_EDI), iVar4 == 0
       )))) && (iVar4 = fgetpos(*(FILE **)(in_ECX + 0x4c),(fpos_t *)&local_10), iVar4 == 0)) {
    std::basic_filebuf<char,std::char_traits<char>_>::_Reset_back(in_ECX);
    uVar1 = *(undefined4 *)(in_ECX + 0x40);
    uVar2 = *(undefined4 *)(in_ECX + 0x44);
    *param_1 = local_10;
    param_1[1] = local_c;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = uVar1;
    param_1[5] = uVar2;
    return;
  }
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  return;
}

