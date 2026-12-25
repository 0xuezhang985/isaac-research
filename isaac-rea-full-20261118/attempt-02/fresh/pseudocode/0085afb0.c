/* Static decompiler output; not original source. Address 0x0085afb0 */

void FUN_0085afb0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  char *pcVar1;
  char *pcVar2;
  
  switch(param_2) {
  case 0:
    pcVar2 = "%d_scores_solo_R+";
    break;
  case 1:
    pcVar2 = "%d_times_solo_R+";
    break;
  case 2:
    pcVar2 = "%d_scores_coop_R+";
    break;
  case 3:
    pcVar2 = "%d_times_coop_R+";
    break;
  default:
    goto switchD_0085afc2_default;
  }
  FUN_0041e420(&DAT_00c7f490,0x20,pcVar2);
switchD_0085afc2_default:
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0xf;
  *(undefined1 *)in_ECX = 0;
  pcVar2 = &DAT_00c7f490;
  do {
    pcVar1 = pcVar2;
    pcVar2 = pcVar1 + 1;
  } while (*pcVar1 != '\0');
  FUN_0040ccd0(&DAT_00c7f490,pcVar1 + -0xc7f490);
  return;
}

