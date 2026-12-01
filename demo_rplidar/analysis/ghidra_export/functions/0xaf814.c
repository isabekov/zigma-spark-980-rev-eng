
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000af814(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 local_184;
  undefined4 local_180;
  code *local_13c;
  code *local_138 [4];
  uint auStack_128 [3];
  locale alStack_11c [28];
  __basic_file_char a_Stack_100 [80];
  code *local_b0 [5];
  int local_9c;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  memset(&local_184,0,0x48);
  local_184 = *(undefined4 *)(param_1 + 0x46d0);
  local_180 = *(undefined4 *)(param_1 + 0x46d4);
  std__ios_base__ios_base((ios_base *)local_b0);
  uVar1 = cfsetispeed;
  pcVar3 = (undefined1 *)((*(undefined1 **)&_stringstream));
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = (undefined1 *)(pwrite);
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar2 = *(int *)((*(undefined1 **)&_stringstream) + -0xc);
  local_13c = (undefined1 *)(pcVar3);
  *(undefined4 *)((int)&local_13c + iVar2) = cfsetispeed;
  std__ios__init((streambuf *)((int)&local_13c + iVar2));
  local_13c = (undefined1 *)(fprintf);
  local_b0[0] = (undefined1 *)(std__streambuf__setp);
  std__filebuf__filebuf((filebuf *)local_138);
  std__ios__init((streambuf *)local_b0);
  iVar2 = std__filebuf__open((filebuf *)local_138,*param_2,0x14);
  if (iVar2 == 0) {
    std__ios__clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),
                    *(uint *)((int)auStack_128 + *(int *)(local_13c + -0xc)) | 4);
  }
  else {
    std__ios__clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),0);
  }
  if (local_9c == 0) {
    std__ostream__write((char *)&local_13c,(int)&local_184);
    std__ostream__write((char *)&local_13c,param_1 + 0xe80);
    std__ostream__write((char *)&local_13c,param_1 + 0x2aa8);
    iVar2 = std__filebuf__close();
    if (iVar2 == 0) {
      std__ios__clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),
                      *(uint *)((int)auStack_128 + *(int *)(local_13c + -0xc)) | 4);
    }
  }
  local_13c = (undefined1 *)(fprintf);
  local_b0[0] = (undefined1 *)(std__streambuf__setp);
  local_138[0] = (undefined1 *)(std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_100);
  local_138[0] = (undefined1 *)(link);
  std__locale___locale(alStack_11c);
  local_13c = (undefined1 *)(pcVar3);
  *(undefined4 *)((int)&local_13c + *(int *)(pcVar3 + -0xc)) = uVar1;
  local_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)local_b0);
  return;
}

