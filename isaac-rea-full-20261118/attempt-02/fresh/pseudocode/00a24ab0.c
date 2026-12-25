/* Static decompiler output; not original source. Address 0x00a24ab0 */

void FUN_00a24ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (*(code *)epoxy_glGetUniformLocation)(*(undefined4 *)(in_ECX + 0x4c),param_1);
  if (-1 < iVar1) {
    switch(param_2) {
    case 8:
      (*(code *)epoxy_glUniform1fv)(iVar1,1,param_3);
      return;
    case 9:
      (*(code *)epoxy_glUniform2fv)(iVar1,1,param_3);
      return;
    case 10:
      (*(code *)epoxy_glUniform3fv)(iVar1,1,param_3);
      return;
    case 0xb:
      (*(code *)epoxy_glUniform4fv)(iVar1,1,param_3);
      return;
    case 0xc:
      (*(code *)epoxy_glUniform1iv)(iVar1,1,param_3);
      return;
    case 0xd:
      (*(code *)epoxy_glUniform2iv)(iVar1,1,param_3);
      return;
    case 0xe:
      (*(code *)epoxy_glUniform3iv)(iVar1,1,param_3);
      return;
    case 0xf:
      (*(code *)epoxy_glUniform4iv)(iVar1,1,param_3);
      return;
    case 0x10:
      (*(code *)epoxy_glUniform1uiv)(iVar1,1,param_3);
      return;
    case 0x11:
      (*(code *)epoxy_glUniform2uiv)(iVar1,1,param_3);
      return;
    case 0x12:
      (*(code *)epoxy_glUniform3uiv)(iVar1,1,param_3);
      return;
    case 0x13:
      (*(code *)epoxy_glUniform4uiv)(iVar1,1,param_3);
      return;
    case 0x14:
      (*(code *)epoxy_glUniformMatrix2fv)(iVar1,1,0,param_3);
      return;
    case 0x15:
      (*(code *)epoxy_glUniformMatrix2x3fv)(iVar1,1,0,param_3);
      return;
    case 0x16:
      (*(code *)epoxy_glUniformMatrix2x4fv)(iVar1,1,0,param_3);
      return;
    case 0x17:
      (*(code *)epoxy_glUniformMatrix3x2fv)(iVar1,1,0,param_3);
      return;
    case 0x18:
      (*(code *)epoxy_glUniformMatrix3fv)(iVar1,1,0,param_3);
      return;
    case 0x19:
      (*(code *)epoxy_glUniformMatrix3x4fv)(iVar1,1,0,param_3);
      return;
    case 0x1a:
      (*(code *)epoxy_glUniformMatrix4x2fv)(iVar1,1,0,param_3);
      return;
    case 0x1b:
      (*(code *)epoxy_glUniformMatrix4x3fv)(iVar1,1,0,param_3);
      return;
    case 0x1c:
      (*(code *)epoxy_glUniformMatrix4fv)(iVar1,1,0,param_3);
    }
  }
  return;
}

