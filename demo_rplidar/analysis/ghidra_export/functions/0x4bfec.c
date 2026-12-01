
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0004bfec(undefined4 *param_1,char *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  ostream *poVar3;
  size_t sVar4;
  char *__s;
  code *pcVar5;
  int iVar6;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  bool bVar7;
  bool bVar8;
  undefined4 local_16c;
  undefined4 auStack_154 [2];
  undefined4 auStack_14c [2];
  undefined4 auStack_144 [2];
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
  
  std__ios_base__ios_base((ios_base *)local_b0);
  uVar2 = cfsetispeed;
  pcVar5 = (undefined1 *)((*(undefined1 **)&_stringstream));
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = (undefined1 *)(pwrite);
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar6 = *(int *)((*(undefined1 **)&_stringstream) + -0xc);
  local_13c = (undefined1 *)(pcVar5);
  *(undefined4 *)((int)&local_13c + iVar6) = cfsetispeed;
  std__ios__init((streambuf *)((int)&local_13c + iVar6));
  local_13c = (undefined1 *)(fprintf);
  local_b0[0] = (undefined1 *)(std__streambuf__setp);
  std__filebuf__filebuf((filebuf *)local_138);
  std__ios__init((streambuf *)local_b0);
  iVar6 = std__filebuf__open((filebuf *)local_138,*param_1,0x10);
  if (iVar6 == 0) {
    std__ios__clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),
                    *(uint *)((int)auStack_128 + *(int *)(local_13c + -0xc)) | 4);
    local_16c = extraout_r3_00;
  }
  else {
    std__ios__clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),0);
    local_16c = extraout_r3;
  }
  bVar7 = param_2 == (char *)0x0;
  iVar6 = 0;
  if (!bVar7) {
    iVar6 = param_3;
  }
  bVar1 = iVar6 < 0;
  bVar8 = param_3 == 0;
  if ((bVar7 || bVar8) || bVar1) {
    local_16c = 1;
  }
  if ((!bVar7 && !bVar8) && !bVar1) {
    local_16c = 0;
  }
  if ((bVar7 || bVar8) || bVar1) {
    ceres_24f8a8((undefined4 *)(auStack_154),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc"),(undefined4)(0x2d4));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_154)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"write ",6);
    poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,param_3));
    std____ostream_insert_char_std__char_traits_char(poVar3," fail, parameter unformat",0x19);
    ceres_24ff84((undefined4 *)(auStack_154));
    local_16c = 0;
  }
  else if (local_9c == 0) {
    std__ostream__write((char *)&local_13c,(int)param_2);
    if (local_9c << 0x1f < 0) {
      ceres_24f8a8((undefined4 *)(auStack_14c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc"),(undefined4)(0x2db));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_14c)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"write ",6);
      poVar3 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                         (poVar3,(char *)*param_1,param_1[1]));
      std____ostream_insert_char_std__char_traits_char(poVar3," ",1);
      sVar4 = strlen(param_2);
      std____ostream_insert_char_std__char_traits_char(poVar3,param_2,sVar4);
      std____ostream_insert_char_std__char_traits_char(poVar3," fail",5);
      ceres_24ff84((undefined4 *)(auStack_14c));
      printf("write %s %s fail\n",(void *)*param_1,param_2);
    }
    else {
      local_16c = 1;
    }
    iVar6 = std__filebuf__close();
    if (iVar6 == 0) {
      std__ios__clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),
                      *(uint *)((int)auStack_128 + *(int *)(local_13c + -0xc)) | 4);
    }
  }
  else {
    ceres_24f8a8((undefined4 *)(auStack_144),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc"),(undefined4)(0x2e4));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_144)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"open ",5);
    __s = (char *)((char *)*param_1);
    if (__s == (char *)0x0) {
      std__ios__clear(poVar3 + *(int *)(*(int *)poVar3 + -0xc),
                      *(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0x14) | 1);
    }
    else {
      sVar4 = strlen(__s);
      std____ostream_insert_char_std__char_traits_char(poVar3,__s,sVar4);
    }
    std____ostream_insert_char_std__char_traits_char(poVar3," fail",5);
    ceres_24ff84((undefined4 *)(auStack_144));
    printf("open %s fail\n",(void *)*param_1);
  }
  local_13c = (undefined1 *)(fprintf);
  local_b0[0] = (undefined1 *)(std__streambuf__setp);
  local_138[0] = (undefined1 *)(std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_100);
  local_138[0] = (undefined1 *)(link);
  std__locale___locale(alStack_11c);
  local_13c = (undefined1 *)(pcVar5);
  *(undefined4 *)((int)&local_13c + *(int *)(pcVar5 + -0xc)) = uVar2;
  local_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)local_b0);
  return local_16c;
}

