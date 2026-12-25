/* Static decompiler output; not original source. Address 0x009036b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_009036b0(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 in_ECX;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  basic_istream<char,std::char_traits<char>_> local_6e4 [16];
  basic_ostream<char,std::char_traits<char>_> local_6d4 [160];
  undefined1 local_634 [8];
  int aiStack_62c [64];
  int local_52c;
  undefined *local_528 [4];
  undefined *local_518 [2];
  undefined **local_510 [2];
  basic_iostream<char,std::char_traits<char>_> local_508 [48];
  undefined4 local_4d8;
  undefined4 local_4d4;
  basic_ios<char,std::char_traits<char>_> local_4c0 [72];
  int local_478 [2];
  int local_470 [2];
  char *local_468;
  undefined **local_464;
  uint local_460;
  uint local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 local_450;
  int local_44c;
  undefined4 local_448;
  uint local_444;
  undefined4 local_440;
  undefined **local_43c;
  uint local_438;
  undefined4 local_434;
  undefined4 local_430;
  int local_42c;
  uint local_428;
  int local_424;
  int local_420;
  int local_41c;
  int *local_418;
  char local_414 [1024];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08575;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_428 = 0;
  local_434 = in_ECX;
  local_14 = uVar2;
  piVar3 = (int *)FUN_00a178d0(in_ECX,0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))(0,0,uVar2);
    iVar4 = (**(code **)(*piVar3 + 4))();
    iVar5 = FUN_00a0f4e0();
    local_424 = iVar5;
    local_438 = (**(code **)(*piVar3 + 0x14))(iVar5,iVar4,1);
    *(undefined1 *)(iVar4 + iVar5) = 0;
    (**(code **)*piVar3)(1);
    if (iVar5 != 0) {
      local_458 = 0;
      local_450 = 0;
      local_45c = local_438;
      local_460 = local_438;
      local_440 = 0;
      local_444 = 0;
      local_448 = 0;
      local_454 = 0;
      local_464 = KAGE::Filesys::BufferedStream::vftable;
      local_43c = KAGE::Filesys::BufferedStream::vftable;
      local_8 = 0;
      local_44c = iVar5;
      piVar3 = (int *)FUN_00a25090(local_434,0);
      local_418 = piVar3;
      if (piVar3 == (int *)0x0) {
        pcVar9 = "Could not open file for writing";
        local_8 = CONCAT31(local_8._1_3_,1);
      }
      else {
        local_41c = 0;
        local_430 = 0;
        FUN_00904a00();
        local_42c = 0;
        memset(local_634,0,0x10c);
        local_420 = local_52c;
LAB_00903850:
        uVar2 = local_444;
        if ((code *)local_43c[2] != FUN_00a58260) {
          uVar2 = (*(code *)local_43c[2])();
        }
        uVar6 = local_460;
        if ((code *)local_43c[1] != FUN_00a58250) {
          uVar6 = (*(code *)local_43c[1])();
        }
        if (uVar6 <= uVar2) {
          (**(code **)*piVar3)(1);
          pcVar9 = (char *)0x0;
          goto LAB_00903d19;
        }
        uVar2 = local_444;
        if ((code *)local_43c[2] != FUN_00a58260) {
          uVar2 = (*(code *)local_43c[2])();
        }
        if ((code *)local_43c[5] == FUN_00a582e0) {
          uVar6 = FUN_00a57db0(&DAT_00c94a90,1,0x1000);
        }
        else {
          uVar6 = (*(code *)local_43c[5])(&DAT_00c94a90,1,0x1000);
        }
        uVar7 = 0;
        if (uVar6 != 0) {
          while (uVar7 < 0x3ff) {
            cVar1 = (&DAT_00c94a90)[uVar7];
            local_414[uVar7] = cVar1;
            if (((cVar1 == '\0') || (uVar7 = uVar7 + 1, cVar1 == '\n')) || (uVar6 <= uVar7)) break;
          }
        }
        local_468 = local_414 + uVar7;
        *local_468 = '\0';
        if (uVar2 + uVar7 <= uVar2 + uVar6) {
          uVar6 = uVar7;
        }
        if ((code *)local_43c[3] == FUN_00a58270) {
          FUN_00a57d30(uVar6 + uVar2,0);
        }
        else {
          (*(code *)local_43c[3])(uVar6 + uVar2,0);
        }
        pcVar9 = strstr(local_414,"Application Address");
        if (pcVar9 == (char *)0x0) {
          if ((((uVar7 == 0) || (local_414[0] == '*')) ||
              ((local_414[0] == '\n' ||
               ((pcVar9 = strstr(local_414,"Current Frame"), pcVar9 != (char *)0x0 ||
                (pcVar9 = strstr(local_414,"Desync Frame"), pcVar9 != (char *)0x0)))))) ||
             (pcVar9 = strstr(local_414,"Application Version"), iVar4 = local_42c,
             pcVar9 != (char *)0x0)) {
            if (local_420 != 0) {
              FUN_00904a60(local_41c,local_430);
              memset(local_634,0,0x10c);
              local_420 = local_52c;
            }
            piVar3 = local_418;
            (**(code **)(*local_418 + 0x1c))(local_414,1,uVar7);
          }
          else {
            if (local_42c == 0) {
              pcVar9 = "Application start address not found";
              goto LAB_00903cc2;
            }
            pcVar9 = local_468 + -1;
            pcVar8 = pcVar9;
            if (local_414 < pcVar9) {
              do {
                if (*pcVar8 == '(') break;
                pcVar8 = pcVar8 + -1;
              } while (local_414 < pcVar8);
            }
            for (; (pcVar8 + 3 < pcVar9 && (*pcVar9 != ')')); pcVar9 = pcVar9 + -1) {
            }
            *pcVar9 = '\0';
            FUN_00414330(local_414);
            local_8._0_1_ = 5;
            std::basic_ostream<char,std::char_traits<char>_>::operator<<(local_6d4,FUN_00902fb0);
            FUN_00414b50();
            std::basic_istream<char,std::char_traits<char>_>::operator>>
                      (local_6e4,(__uint64 *)local_478);
            aiStack_62c[local_420] = (local_478[0] - iVar4) + local_41c;
            local_52c = local_52c + 1;
            local_8 = (uint)local_8._1_3_ << 8;
            local_420 = local_52c;
            FUN_0040d480();
            piVar3 = local_418;
          }
          goto LAB_00903850;
        }
        pcVar9 = strchr(local_414,0x3d);
        if (pcVar9 != (char *)0x0) {
          pcVar9 = pcVar9 + 4;
          do {
            pcVar8 = pcVar9;
            pcVar9 = pcVar8 + 1;
          } while (*pcVar8 != '\0');
          *pcVar8 = '\0';
          local_528[0] = &DAT_00b1b17c;
          local_518[0] = &DAT_00b1b174;
          std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
                    (local_4c0);
          local_8 = CONCAT31(local_8._1_3_,2);
          local_428 = local_428 | 1;
          std::basic_iostream<char,std::char_traits<char>_>::
          basic_iostream<char,std::char_traits<char>_>
                    ((basic_iostream<char,std::char_traits<char>_> *)local_528,
                     (basic_streambuf<char,std::char_traits<char>_> *)local_510);
          local_8 = 3;
          *(undefined ***)((int)local_528 + *(int *)(local_528[0] + 4)) =
               std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
          *(int *)((int)local_528 + *(int *)(local_528[0] + 4) + -4) =
               *(int *)(local_528[0] + 4) + -0x68;
          std::basic_streambuf<char,std::char_traits<char>_>::
          basic_streambuf<char,std::char_traits<char>_>
                    ((basic_streambuf<char,std::char_traits<char>_> *)local_510);
          local_510[0] = std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::
                         vftable;
          local_4d8 = 0;
          local_4d4 = 0;
          local_8._0_1_ = 4;
          std::basic_ostream<char,std::char_traits<char>_>::operator<<
                    ((basic_ostream<char,std::char_traits<char>_> *)local_518,FUN_00902fb0);
          FUN_00414b50();
          std::basic_istream<char,std::char_traits<char>_>::operator>>
                    ((basic_istream<char,std::char_traits<char>_> *)local_528,(__uint64 *)local_470)
          ;
          local_42c = local_470[0];
          FUN_00420a80(local_414,"Application Address = 0x%llx\n\n",local_41c,local_41c >> 0x1f);
          piVar3 = local_418;
          (**(code **)(*local_418 + 0x1c))(local_414,1,uVar7);
          local_8 = (uint)local_8._1_3_ << 8;
          *(undefined ***)((int)local_528 + *(int *)(local_528[0] + 4)) =
               std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
          *(int *)((int)local_528 + *(int *)(local_528[0] + 4) + -4) =
               *(int *)(local_528[0] + 4) + -0x68;
          FUN_004141a0();
          std::basic_iostream<char,std::char_traits<char>_>::
          ~basic_iostream<char,std::char_traits<char>_>(local_508);
          std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
                    (local_4c0);
          goto LAB_00903850;
        }
        pcVar9 = "Application start address couldn\'t be processed";
LAB_00903cc2:
        (**(code **)*local_418)(1);
        piVar3 = (int *)FUN_00a25090(local_434,0);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x1c))(local_424,1,local_438);
          (**(code **)*piVar3)(1);
        }
LAB_00903d19:
        local_8 = CONCAT31(local_8._1_3_,6);
      }
      FUN_00a648b0(0,0);
      FUN_00a58200();
      ExceptionList = local_10;
      return pcVar9;
    }
  }
  ExceptionList = local_10;
  return "Could not load input file";
}

