
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00171a28(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *__s;
  ostream *poVar2;
  void *__src;
  int iVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint __n;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 uStack_164;
  longlong local_150;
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
  
  lVar9 = FUN_0004be44();
  uVar6 = param_1[10] - param_1[9] & 0xfffffff0;
  if (*param_1 < 1) {
    __n = 0x118;
  }
  else {
    __n = uVar6 + 300;
  }
  __s = (int *)(operator_new_26d738(__n));
  memset(__s,0,__n);
  iVar5 = *param_1;
  iVar3 = param_1[3];
  __s[3] = 0;
  *__s = iVar5;
  __s[1] = __n;
  __s[4] = iVar3;
  __s[0x45] = 0;
  std__chrono___V2__system_clock__now();
  lVar10 = __aeabi_ldivmod(local_150,1000000000);
  iVar3 = *param_1;
  __s[2] = (int)lVar10;
  if (0 < iVar3) {
    FUN_0004c444((undefined1 *)((undefined1 *)(__s + 0x46)),(undefined4)(uVar6 + 0x10));
    __src = (void *)((void *)param_1[9]);
    iVar3 = param_1[10];
    iVar7 = param_1[7];
    __s[0x47] = param_1[5];
    uVar6 = iVar3 - (int)__src;
    iVar5 = param_1[6];
    iVar3 = param_1[8];
    __s[0x49] = iVar7;
    __s[0x48] = iVar5;
    __s[0x4a] = iVar3;
    if (uVar6 >> 4 != 0) {
      memcpy(__s + 0x4b,__src,uVar6);
    }
  }
  iVar3 = FUN_0004c568((int)((int)__s),(int)(__n));
  __s[0x45] = iVar3;
  std__ios_base__ios_base((ios_base *)local_b0);
  uVar1 = cfsetispeed;
  pcVar4 = (undefined1 *)((*(undefined1 **)&_stringstream));
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = (undefined1 *)(pwrite);
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar3 = *(int *)((*(undefined1 **)&_stringstream) + -0xc);
  local_13c = (undefined1 *)(pcVar4);
  *(undefined4 *)((int)&local_13c + iVar3) = cfsetispeed;
  std__ios__init((streambuf *)((int)&local_13c + iVar3));
  local_b0[0] = (undefined1 *)(std__streambuf__setp);
  local_13c = (undefined1 *)(fprintf);
  std__filebuf__filebuf((filebuf *)local_138);
  std__ios__init((streambuf *)local_b0);
  iVar3 = std__filebuf__open((filebuf *)local_138,*param_2,0x14);
  if (iVar3 == 0) {
    std__ios__clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),
                    *(uint *)((int)auStack_128 + *(int *)(local_13c + -0xc)) | 4);
  }
  else {
    std__ios__clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),0);
  }
  if (local_9c == 0) {
    std__ostream__write((char *)&local_13c,(int)__s);
    iVar3 = std__filebuf__close();
    if (iVar3 == 0) {
      std__ios__clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),
                      *(uint *)((int)auStack_128 + *(int *)(local_13c + -0xc)) | 4);
    }
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  operator_delete_f71457(__s);
  FUN_0004be44();
  ceres_24f8a8((undefined4 *)(auStack_144),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/maps_file.cc"),
               (undefined4)(0xb4));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_144)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"MapsFile::write(),file=",0x17);
  poVar2 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar2,(char *)*param_2,param_2[1]));
  std____ostream_insert_char_std__char_traits_char(poVar2,",version=",9);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*param_1));
  std____ostream_insert_char_std__char_traits_char(poVar2,",m_uniqueID=",0xc);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",bret=",6);
  poVar2 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar2,0)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",t=",3);
  uStack_164 = (undefined4)((ulonglong)lVar9 >> 0x20);
  std__ostream___M_insert_unsigned_long_long(CONCAT44(uStack_164,poVar2));
  ceres_24ff84((undefined4 *)(auStack_144));
  local_13c = (undefined1 *)(fprintf);
  local_b0[0] = (undefined1 *)(std__streambuf__setp);
  local_138[0] = (undefined1 *)(std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_100);
  local_138[0] = (undefined1 *)(link);
  std__locale___locale(alStack_11c);
  local_13c = (undefined1 *)(pcVar4);
  *(undefined4 *)((int)&local_13c + *(int *)(pcVar4 + -0xc)) = uVar1;
  local_b0[0] = (undefined1 *)(pwrite);
  std__ios_base___ios_base((ios_base *)local_b0);
  return uVar8;
}

